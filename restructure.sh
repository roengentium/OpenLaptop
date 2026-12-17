#!/bin/sh
# Run from the root of your OpenLaptop clone, after unzipping this package over it.
set -e
mkdir -p hardware docs
for f in *.kicad_sch *.kicad_pcb *.kicad_pro *.kicad_prl *.kicad_dru *.kicad_sym *.kicad_mod fp-lib-table sym-lib-table DRC.rpt; do
  [ -e "$f" ] && git mv "$f" hardware/ || true
done
[ -d BLB.pretty ] && git mv BLB.pretty hardware/BLB.pretty || true
for f in MCU_pin_plan.md Charger_register_setup.md PCB_setup.md Routing_plan.md Routing_result.md JOURNAL.md; do
  [ -e "$f" ] && git mv "$f" docs/ || true
done
# the xlsx copies (including "(1)") go with the BOM
mkdir -p hardware/bom
for f in BestLaptopBuild_BOM_and_budget*.xlsx; do [ -e "$f" ] && git mv "$f" hardware/bom/ || true; done
echo "Done. Open hardware/Laptop.kicad_pro in KiCad, then: git add -A && git commit"

// battery_gauge_register @ 0xc0057dc  (thumb)

undefined4
battery_gauge_register(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = uRam40000104;
  uVar2 = uRam40000100 & 0xffffe0ff;
  if (param_1 - 0x18 < 2) {
    uRam40000104 = uRam40000104 | 0x1f00;
  }
  else if (param_1 - 0x30 < 3) {
    uRam40000104 = uRam40000104 & 0xfffffbff | 0x1b00;
    uVar2 = uVar2 | 0x400;
  }
  else if (param_1 - 0x60 < 9) {
    uRam40000104 = uRam40000104 & 0xfffffdff | 0x1d00;
    uVar2 = uVar2 | 0x200;
  }
  else {
    func_0x0c00b7bc(0,4,param_3,param_1 - 0x60,param_4);
    if (param_1 < 200) {
      if ((param_1 == 0) || (uVar3 = (param_1 + 199) / param_1 - 2, 0xf < uVar3)) {
        uRam40000104 = 0x1f00;
        return 0xffffffff;
      }
      LD2OS_writeFile();
      uRam40000110 = uRam40000110 & 0xfffffff | uVar3 * 0x10000000;
      BreamHelper_EnableBlindGalSearch();
      uRam40000104 = uVar1 & 0xfffff6ff | 0x1600;
      uVar2 = uVar2 | 0x900;
    }
    else {
      uRam40000104 = uVar1 & 0xffffe7ff | 0x700;
      uVar2 = uVar2 | 0x1800;
    }
  }
  uRam40000100 = uVar2;
  uRam200819e4 = FUN_0c00579a();
  return 0;
}



// FUN_0c023234 @ 0xc023234  (FUN_0c3a2658)

undefined4 FUN_0c023234(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    func_0x0c0293f4(0,4,param_3,param_1 - 0x60,param_4);
    if (param_1 < 200) {
      if ((param_1 == 0) || (uVar3 = (param_1 + 199) / param_1 - 2, 0xf < uVar3)) {
        uRam40000104 = 0x1f00;
        return 0xffffffff;
      }
      func_0x0c028ce8();
      uRam40000110 = uRam40000110 & 0xfffffff | uVar3 * 0x10000000;
      func_0x0c028cf6();
      uRam40000104 = uVar1 & 0xfffff6ff | 0x1600;
      uVar2 = uVar2 | 0x900;
    }
    else {
      uRam40000104 = uVar1 & 0xffffe7ff | 0x700;
      uVar2 = uVar2 | 0x1800;
    }
  }
  uRam40000100 = uVar2;
  uRam200b107c = func_0x0c0231f2();
  return 0;
}



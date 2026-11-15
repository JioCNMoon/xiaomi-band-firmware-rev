// FUN_0c023348 @ 0xc023348  (FUN_0c3a2658)

undefined4 FUN_0c023348(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(param_4 + 0x104);
  uVar3 = *(uint *)(param_4 + 0x100) & 0xfffc1fff;
  if (param_1 - 0x18 < 2) {
    uRam40000104 = uVar2 | 0x3e000;
  }
  else if (param_1 - 0x30 < 3) {
    uRam40000104 = uVar2 & 0xffff7fff | 0x36000;
    uVar3 = uVar3 | 0x8000;
  }
  else {
    if (8 < param_1 - 0x60) {
      if (cRam200b08d8 == '\0') {
        func_0x0c0293f4(0,9);
      }
      else {
        *(undefined4 *)(param_4 + 0x60) = 0x20000;
      }
      if (param_1 < 200) {
        if ((param_1 == 0) || (uVar4 = (param_1 + 199) / param_1 - 2, 0xf < uVar4)) {
          uRam40000104 = 0x3e000;
          return 0xffffffff;
        }
        func_0x0c028ce8();
        uRam40000180 = uRam40000180 & 0xe1ffffff | uVar4 * 0x2000000;
        func_0x0c028cf6();
        uRam40000104 = uVar2 & 0xfffedfff | 0x2c000;
        uVar3 = uVar3 | 0x12000;
      }
      else {
        uRam40000104 = uVar2 & 0xfffcffff | 0xe000;
        uVar3 = uVar3 | 0x30000;
      }
      bVar1 = false;
      goto LAB_0c023366;
    }
    uRam40000104 = uVar2 & 0xffffbfff | 0x3a000;
    uVar3 = uVar3 | 0x4000;
  }
  bVar1 = true;
LAB_0c023366:
  uRam40000100 = uVar3;
  if (bVar1) {
    func_0x0c029554(0,9);
  }
  uRam200b1078 = func_0x0c023300();
  return 0;
}



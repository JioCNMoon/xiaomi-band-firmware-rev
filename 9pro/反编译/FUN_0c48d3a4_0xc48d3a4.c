// FUN_0c48d3a4 @ 0xc48d3a4  (thumb)

int FUN_0c48d3a4(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r3;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = (param_2 << 1) >> 0x15;
  if ((int)param_2 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = 1;
  }
  uVar5 = uVar2 - 0x3ff;
  uVar4 = param_2 & 0xfffff | 0x100000;
  if ((int)uVar5 < 0x14) {
    if ((int)uVar5 < 0) {
      if (uVar5 != 0xffffffff) {
        iVar1 = 0;
      }
      return iVar1;
    }
    uVar4 = (0x80000 >> (uVar5 & 0xff)) + uVar4 >> (0x14 - uVar5 & 0xff);
  }
  else {
    if (0x1e < uVar5) {
      iVar1 = FUN_0c486638(param_1,param_2,param_1,param_2,in_r3);
      return iVar1;
    }
    if ((int)uVar5 < 0x34) {
      uVar3 = 0x80000000 >> (uVar2 - 0x413 & 0xff);
      if (CARRY4(uVar3,param_1)) {
        uVar4 = uVar4 + 1;
      }
      uVar4 = uVar4 << (uVar2 - 0x413 & 0xff);
      if (uVar5 != 0x14) {
        uVar4 = uVar4 | uVar3 + param_1 >> (0x34 - uVar5 & 0xff);
      }
    }
    else {
      uVar4 = uVar4 << (uVar2 - 0x413 & 0xff) | param_1 << (uVar2 - 0x433 & 0xff);
    }
  }
  return uVar4 * iVar1;
}



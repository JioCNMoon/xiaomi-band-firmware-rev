// FUN_0c27d8e4 @ 0xc27d8e4  (FUN_0c3a2658)

uint FUN_0c27d8e4(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if ((int)param_1 < 0) {
    param_1 = -param_1;
    if (-1 < (int)param_2) {
      if (param_2 == 0) {
        return 0x80000001;
      }
      iVar6 = -1;
      goto LAB_0c27d902;
    }
    iVar6 = 1;
  }
  else {
    if (-1 < (int)param_2) {
      if (param_2 == 0) {
        return 0x7fffffff;
      }
      iVar6 = 1;
      goto LAB_0c27d902;
    }
    iVar6 = -1;
  }
  param_2 = -param_2;
LAB_0c27d902:
  uVar4 = (param_2 >> 1) + param_1 * 0x10000;
  if (0xffff - (param_2 >> 0x11) < param_1) {
    uVar3 = (uint)CARRY4(param_2 >> 1,param_1 * 0x10000) + (param_1 >> 0x10);
    if (uVar3 < param_2) {
      iVar1 = LZCOUNT(uVar3);
      uVar5 = 0x20 - iVar1;
      uVar2 = uVar4 << iVar1;
      uVar3 = uVar4 >> (uVar5 & 0xff) | uVar3 << iVar1;
      uVar4 = uVar3 / param_2;
      uVar3 = uVar3 - param_2 * uVar4;
      do {
        uVar3 = uVar2 >> 0x1f | uVar3 << 1;
        uVar4 = uVar4 << 1;
        if (param_2 <= uVar3) {
          uVar3 = uVar3 - param_2;
          uVar4 = uVar4 | 1;
        }
        uVar5 = uVar5 - 1;
        uVar2 = uVar2 << 1;
      } while (uVar5 != 0);
    }
    else {
      uVar4 = 0x7fffffff;
    }
  }
  else {
    uVar4 = uVar4 / param_2;
  }
  if (iVar6 != -1) {
    return uVar4;
  }
  return -uVar4;
}



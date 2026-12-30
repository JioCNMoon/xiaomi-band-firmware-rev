// FUN_0c27d7f4 @ 0xc27d7f4  (FUN_0c3a2658)

uint FUN_0c27d7f4(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if ((int)param_1 < 0) {
    iVar5 = 1;
    iVar7 = -1;
    param_1 = -param_1;
  }
  else {
    iVar5 = -1;
    iVar7 = 1;
  }
  iVar6 = iVar5;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
    iVar6 = iVar7;
    iVar7 = iVar5;
  }
  if ((int)param_3 < 0) {
    param_3 = -param_3;
LAB_0c27d82e:
    if (param_1 + param_2 < 0x20000) {
      param_3 = (param_2 * param_1) / param_3;
      if (iVar6 == -1) {
        param_3 = -param_3;
      }
      return param_3;
    }
    uVar3 = (param_1 & 0xffff) * (param_2 & 0xffff);
    uVar2 = (param_2 >> 0x10) * (param_1 & 0xffff) + (param_2 & 0xffff) * (param_1 >> 0x10);
    uVar4 = uVar2 * 0x10000;
    uVar1 = uVar3 + uVar4;
    uVar2 = (param_2 >> 0x10) * (param_1 >> 0x10) + (uVar2 >> 0x10) + (uint)CARRY4(uVar3,uVar4);
    if (uVar2 == 0) {
      uVar1 = uVar1 / param_3;
      goto LAB_0c27d81e;
    }
    if (uVar2 < param_3) {
      iVar7 = LZCOUNT(uVar2);
      uVar3 = 0x20 - iVar7;
      uVar4 = uVar1 << iVar7;
      uVar2 = uVar2 << iVar7 | uVar1 >> (uVar3 & 0xff);
      uVar1 = uVar2 / param_3;
      uVar2 = uVar2 - param_3 * uVar1;
      do {
        uVar2 = uVar4 >> 0x1f | uVar2 << 1;
        uVar1 = uVar1 << 1;
        if (param_3 <= uVar2) {
          uVar2 = uVar2 - param_3;
          uVar1 = uVar1 | 1;
        }
        uVar3 = uVar3 - 1;
        uVar4 = uVar4 << 1;
      } while (uVar3 != 0);
      goto LAB_0c27d81e;
    }
  }
  else {
    iVar6 = iVar7;
    if (param_3 != 0) goto LAB_0c27d82e;
  }
  uVar1 = 0x7fffffff;
LAB_0c27d81e:
  if (iVar6 == -1) {
    uVar1 = -uVar1;
  }
  return uVar1;
}



// FUN_0c17faec @ 0xc17faec  (thumb)

int FUN_0c17faec(uint *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_0c17fad8(param_3);
  if ((uint)((ulonglong)uVar6 >> 0x20) < ((uint)uVar6 & 0x1fffff)) {
    iVar1 = 0;
    *param_1 = 0;
  }
  else {
    uVar6 = FUN_0c17fad8((param_4 + -1) * 3 + param_3);
    if ((uint)((ulonglong)uVar6 >> 0x20) < (uint)uVar6) {
      iVar4 = param_4 + -1;
      iVar1 = 0;
      while (iVar5 = iVar1, 1 < iVar4 - iVar5) {
        iVar3 = iVar4 + iVar5;
        iVar1 = iVar3 / 2;
        uVar6 = FUN_0c17fad8((iVar3 - (iVar3 >> 0x1f) & 0xfffffffeU) + iVar1 + param_3);
        if ((uint)((ulonglong)uVar6 >> 0x20) < ((uint)uVar6 & 0x1fffff)) {
          iVar4 = iVar1;
          iVar1 = iVar5;
        }
      }
      uVar2 = FUN_0c17fad8(iVar5 * 3 + param_3);
      *param_1 = uVar2 & 0x1fffff;
      iVar1 = (uVar2 >> 0x15) + (iVar5 + 1) * 0x20;
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}



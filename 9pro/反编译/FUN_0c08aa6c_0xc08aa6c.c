// FUN_0c08aa6c @ 0xc08aa6c  (thumb)

undefined4
FUN_0c08aa6c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (0 < param_6) {
    (*(code *)((undefined4 *)*param_1)[0x10])(*(undefined4 *)*param_1,0x2c6232b7);
    return 0xfffffff9;
  }
  iVar1 = FUN_0c0897ee();
  if (iVar1 == 0) {
    uVar2 = (*(code *)param_1[0x12])(param_2,param_3);
    iVar1 = FUN_0c08a9ec(param_1,param_2,param_3,param_4,param_5,param_6,uVar2);
    if (iVar1 != 0) {
      FUN_0c0897ac(param_1,iVar1);
      if ((uint)param_1[0x14] < (uint)(param_1[0x15] << 2)) {
        return 0;
      }
      if (99999 < (uint)param_1[0x14]) {
        return 0;
      }
      FUN_0c47794c();
      return 0;
    }
LAB_0c08aac4:
    uVar2 = 0xffffffff;
  }
  else {
    if (*(int *)(iVar1 + 0x14) == param_5) {
      iVar3 = *(int *)(iVar1 + 0x10);
    }
    else {
      iVar3 = FUN_0c08a9b8(param_1 + 1,param_5);
      if (iVar3 == 0) goto LAB_0c08aac4;
      FUN_0c47784c(param_1 + 1,*(undefined4 *)(iVar1 + 0x10));
    }
    *(int *)(iVar1 + 0x14) = param_5;
    FUN_0c08a8f8(param_4,iVar3,param_5);
    *(int *)(iVar1 + 0x10) = iVar3;
    uVar2 = 0;
  }
  return uVar2;
}



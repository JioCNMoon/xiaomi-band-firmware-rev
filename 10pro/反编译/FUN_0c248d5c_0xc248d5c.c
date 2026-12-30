// FUN_0c248d5c @ 0xc248d5c  (thumb)

undefined4 FUN_0c248d5c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  *(int *)(param_1 + 0x934) = param_2;
  if (param_2 == 0) {
    if (param_3 == 0) {
      uVar2 = 0x1b;
      iVar1 = 0;
    }
    else {
      if (*(int *)(param_1 + 0x80) != 0) {
        FUN_0c25fcb0(param_1,3,2);
      }
      iVar1 = FUN_0c249094(param_1,param_3,*(undefined4 *)(param_1 + 0x920),0,
                           *(undefined4 *)(param_1 + 0x930));
      if (*(int *)(param_1 + 0x80) != 0) {
        FUN_0c25fcd8(param_1,3);
      }
      uVar2 = 0;
      if (iVar1 == 0) {
        FUN_0c23e600(param_3);
        uVar2 = 0x1b;
      }
    }
  }
  else {
    uVar2 = 0;
    iVar1 = 0;
  }
  *(int *)(param_1 + 0x924) = iVar1;
  *(byte *)(param_1 + 0x938) = *(byte *)(param_1 + 0x938) | 1;
  return uVar2;
}



// FUN_0c2fc43c @ 0xc2fc43c  (thumb)

int FUN_0c2fc43c(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 != 0) {
    uStack_18 = *param_2;
    uStack_14 = param_2[1];
    iVar1 = FUN_0c75780c(param_1,*(undefined1 *)(param_2 + 2),&uStack_18);
    if (iVar1 != 0) {
      iVar2 = FUN_0c3042a4(3);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cb5592c,0x2ccff0d0,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}



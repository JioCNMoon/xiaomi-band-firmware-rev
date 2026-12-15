// FUN_0c35f520 @ 0xc35f520  (thumb)

int FUN_0c35f520(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 != 0) {
    uStack_18 = *param_3;
    uStack_14 = param_3[1];
    iVar1 = FUN_0cb8bc60(param_2,*(undefined1 *)(param_3 + 2),&uStack_18);
    if (iVar1 != 0) {
      iVar2 = FUN_0c367338(3);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfec20,0x2cda0578,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}



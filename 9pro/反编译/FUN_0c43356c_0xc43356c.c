// FUN_0c43356c @ 0xc43356c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43356c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_2;
  iVar1 = FUN_0c1d9b80();
  if (iVar1 == 0) {
    return;
  }
  if (*unaff_r6 == 0) {
    uVar2 = 0x2c6ce08f;
  }
  else {
    uVar2 = _FUN_0c4335b8;
    if (unaff_r6[1] != 0) {
      FUN_0c068350(iVar1,*(undefined4 *)(unaff_r7 + 4),0x2c76dde6);
      goto LAB_0c43358c;
    }
  }
  FUN_0c068350(iVar1,*(undefined4 *)(unaff_r7 + 4),uVar2);
LAB_0c43358c:
  ingore_call_or_msg();
  FUN_0c1d99dc(iVar1);
  return;
}



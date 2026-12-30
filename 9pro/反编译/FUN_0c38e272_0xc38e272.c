// FUN_0c38e272 @ 0xc38e272  (thumb)

void FUN_0c38e272(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_2;
  iVar1 = FUN_0c37e1d6(param_1,0x200d5e00,unaff_r7 + 4,param_3);
  if (iVar1 != 0) {
    FUN_0c3853d0(param_1,*(undefined4 *)(unaff_r7 + 4),param_3);
  }
  return;
}



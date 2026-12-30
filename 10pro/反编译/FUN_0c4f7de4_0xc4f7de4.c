// FUN_0c4f7de4 @ 0xc4f7de4  (thumb)

int FUN_0c4f7de4(int param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  code *unaff_r6;
  int *unaff_r9;
  
  while ((iVar1 = (*unaff_r6)(param_1), iVar1 == 0 || (iVar1 = FUN_0c4f7d2c(unaff_r4), iVar1 == 0)))
  {
    param_1 = unaff_r4 + 0x12;
    unaff_r4 = param_1;
    if (param_1 == unaff_r5 + *unaff_r9 * 0x12) {
      return 0;
    }
  }
  return unaff_r4;
}



// FUN_0c433d84 @ 0xc433d84  (thumb)

void FUN_0c433d84(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  
  iVar1 = func_0x0c434c78(*(undefined4 *)(param_4 + 0x24),*param_2);
  if (iVar1 != 0) {
    ingore_call_or_msg(*(undefined4 *)(unaff_r4 + 0x24),*unaff_r5);
    ingore_call_or_msg(*(undefined4 *)(unaff_r4 + 0x30),unaff_r5[1]);
    ingore_call_or_msg(*(undefined4 *)(unaff_r4 + 0x3c),unaff_r5[2]);
    if (*(char *)(unaff_r4 + 0x44) != '\0') {
      FUN_0c44f140(*(undefined4 *)(unaff_r4 + 0x50));
      FUN_0c44f140(*(undefined4 *)(unaff_r4 + 0x5c));
    }
  }
  return;
}



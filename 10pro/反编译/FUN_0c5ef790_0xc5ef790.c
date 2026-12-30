// FUN_0c5ef790 @ 0xc5ef790  (thumb)

undefined4 FUN_0c5ef790(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int unaff_r4;
  undefined1 unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x10) = param_3;
  *(undefined1 *)(unaff_r7 + 0x11) = unaff_r5;
  FUN_0c5ed29c(0x2cbfb930,param_3);
  *(int *)(unaff_r7 + 4) = unaff_r4;
  iVar1 = FUN_0c2296fc(0x2cd4641c,unaff_r7 + 8,unaff_r7 + 4);
  if (unaff_r4 <= iVar1) {
    FUN_0c229650();
  }
  FUN_0c5ed29c(0x2cbfdd78);
  return 1;
}



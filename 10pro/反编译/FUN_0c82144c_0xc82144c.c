// FUN_0c82144c @ 0xc82144c  (thumb)

undefined4 FUN_0c82144c(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int unaff_r7;
  undefined4 *unaff_r9;
  int iStack00000000;
  
  iStack00000000 = param_2;
  uVar1 = _timer_delete();
  *(undefined1 *)(unaff_r7 + 4) = uVar1;
  iStack00000000 = unaff_r7 + 4;
  FUN_0c820b1c(*unaff_r9);
  return 1;
}



// on_ui_destroy_async @ 0xc5ee0c8  (thumb)

undefined4 on_ui_destroy_async(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c542ab0();
    if (iVar1 == 1) {
      FUN_0c5ed29c(0x2cbfb06c,param_1);
    }
    else {
      FUN_0c5ed29c(0x2cbfb078);
    }
    return 1;
  }
  FUN_0c5ed29c(0x2cbfb014);
  return 0;
}



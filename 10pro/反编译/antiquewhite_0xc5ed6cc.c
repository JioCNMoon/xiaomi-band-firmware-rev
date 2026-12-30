// antiquewhite @ 0xc5ed6cc  (thumb)

undefined4 antiquewhite(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = wm_btn_notes_cb(0x2cbfabf8,param_1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    FUN_0c5ed29c(0x2cbfac14,param_1);
    return 1;
  }
  FUN_0c5ed29c(0x2cbfac08);
  return 0;
}



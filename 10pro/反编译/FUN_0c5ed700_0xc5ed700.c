// FUN_0c5ed700 @ 0xc5ed700  (thumb)

undefined4 FUN_0c5ed700(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = wm_btn_notes_cb(0x2cbaf880,param_1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    FUN_0c5ed29c(0x2cbfac2c,param_1);
    return 1;
  }
  FUN_0c5ed29c(0x2cbfac20);
  return 0;
}



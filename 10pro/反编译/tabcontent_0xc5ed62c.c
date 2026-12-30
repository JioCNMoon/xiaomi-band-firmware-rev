// tabcontent @ 0xc5ed62c  (thumb)

undefined4 tabcontent(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = wm_btn_notes_cb(0x2cbfab48,param_1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    FUN_0c5ed29c(0x2cbfab60,param_1);
    return 1;
  }
  FUN_0c5ed29c(0x2cbfd404);
  return 0;
}



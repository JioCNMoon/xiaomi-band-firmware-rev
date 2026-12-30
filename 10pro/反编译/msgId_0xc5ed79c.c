// msgId @ 0xc5ed79c  (thumb)

undefined4 msgId(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = wm_btn_notes_cb(0x2cbfa9dc,param_1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    FUN_0c5ed29c(0x2cbfac7c,param_1);
    return 1;
  }
  FUN_0c5ed29c(0x2cbfac70);
  return 0;
}



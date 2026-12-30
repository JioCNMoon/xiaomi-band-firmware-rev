// FUN_0c5ed5f8 @ 0xc5ed5f8  (thumb)

undefined4 FUN_0c5ed5f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = wm_btn_notes_cb(0x2cbaf870,param_1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    FUN_0c5ed29c(0x2cbfab38,param_1);
    return 1;
  }
  FUN_0c5ed29c(0x2cbfab28);
  return 0;
}



// heartres_btn_cancel_pause @ 0xc168e64  (thumb)

undefined4
heartres_btn_cancel_pause
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c14ac72(*param_6,param_6[1]);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = handle_home_key_clicked(param_1,param_5,param_3,param_4,param_5,param_6);
  }
  return uVar2;
}



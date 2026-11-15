// handle_key_long_pressed_cancel @ 0xc16a854  (thumb)

undefined4 handle_key_long_pressed_cancel(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 auStack_8 [4];
  
  iVar1 = videography_bt_state(param_1,auStack_8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    auStack_8[0] = 0;
    uVar2 = 0xffffffff;
  }
  *param_2 = auStack_8[0];
  return uVar2;
}



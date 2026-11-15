// screen_session_set_touch_palm @ 0xc37cd54  (thumb)

void screen_session_set_touch_palm(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c3b4d30(param_2);
  *(undefined4 *)(param_1 + 0x270) = uVar1;
  *(byte *)(param_1 + 0x274) = *(byte *)(param_1 + 0x274) | 2;
  return;
}



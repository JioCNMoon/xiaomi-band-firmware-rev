// monkey_update_uinput_playback @ 0xc0451f0  (thumb)

void monkey_update_uinput_playback(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_118 [260];
  
  uVar1 = 0x2c5eb7df;
  if ((char)param_1[2] == '\0') {
    uVar1 = 0x2c62996e;
  }
  func_0x0c068350(auStack_118,0x100,0x2c5da94b,*(undefined4 *)(*param_1 * 8 + 0x2c5db938),uVar1,
                  param_2);
  ubutton_write(param_1,auStack_118,*(undefined4 *)(*param_1 * 8 + 0x2c5db934));
  return;
}



// screen_user_activity_ms @ 0xc3fafcc  (thumb)

void screen_user_activity_ms(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  param_1 = param_1 + 0x10;
  do {
    if ((int)((uint)(*(float *)(param_1 + -0x10) < 0.0) << 0x1f) < 0) {
      *(undefined4 *)(param_1 + -0x10) = 0;
    }
    if ((int)((uint)(*(float *)(param_1 + -0xc) < 0.0) << 0x1f) < 0) {
      *(undefined4 *)(param_1 + -0xc) = 0;
    }
    if ((int)((uint)(*(float *)(param_1 + -8) < 0.0) << 0x1f) < 0) {
      *(undefined4 *)(param_1 + -8) = 0;
    }
    uVar1 = uVar1 + 4;
    if ((int)((uint)(*(float *)(param_1 + -4) < 0.0) << 0x1f) < 0) {
      *(undefined4 *)(param_1 + -4) = 0;
    }
    param_1 = param_1 + 0x10;
  } while (uVar1 < param_2);
  return;
}



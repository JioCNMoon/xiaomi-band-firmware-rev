// screen_session_set_auto_brightness @ 0xc37cb38  (thumb)

undefined4 screen_session_set_auto_brightness(int param_1)

{
  FUN_0c382d5a();
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0c1c2784();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 0;
}



// uv_topic_gesture_cb @ 0xc7f5a04  (thumb)

/* WARNING: Possible PIC construction at 0x0c7f5a20: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7f5a24) */

void uv_topic_gesture_cb(int param_1)

{
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_0c8a6348();
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  FUN_0c7f4f08(param_1);
  (*(code *)0x1c0654a9)(param_1 + 0x5c);
  return;
}



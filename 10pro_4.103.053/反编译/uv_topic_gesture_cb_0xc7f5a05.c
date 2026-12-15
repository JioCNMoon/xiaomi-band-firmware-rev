// uv_topic_gesture_cb @ 0xc7f5a05  (thumb)

/* WARNING: Possible PIC construction at 0x0c7f5a20: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7f5a24) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uv_topic_gesture_cb(int param_1)

{
  if (*(int *)(param_1 + 0x58) != 0) {
    func_0x0c8a6348();
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  func_0x0c7f4f08(param_1);
                    /* WARNING: Could not recover jumptable at 0x0c5973e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5973ec)(param_1 + 0x5c);
  return;
}



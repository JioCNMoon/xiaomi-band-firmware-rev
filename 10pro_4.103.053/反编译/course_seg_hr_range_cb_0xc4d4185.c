// course_seg_hr_range_cb @ 0xc4d4185  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void course_seg_hr_range_cb(int param_1)

{
  if ((code *)**(undefined4 **)(param_1 + 0xc) == _LAB_0c4d41b0) {
    *(undefined4 *)(param_1 + 0xc) = _LAB_0c4d41b4;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c4d41ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0xc))(param_1 + 0xc);
  return;
}



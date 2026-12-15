// course_seg_hr_range_cb @ 0xc4d4184  (thumb)

void course_seg_hr_range_cb(int param_1)

{
  if ((code *)**(undefined4 **)(param_1 + 0xc) == (code *)&UNK_0c4d4235) {
    *(undefined4 *)(param_1 + 0xc) = 0x2cdb44d4;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c4d41ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0xc))(param_1 + 0xc);
  return;
}



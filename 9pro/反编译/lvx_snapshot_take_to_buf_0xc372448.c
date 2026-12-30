// lvx_snapshot_take_to_buf @ 0xc372448  (thumb)

int lvx_snapshot_take_to_buf(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined4 *)(param_1 + 0x10) = param_3;
    param_3 = 0;
  }
  if (in_ZR == '\0') {
    *(undefined4 *)(param_4 + 4) = param_3;
  }
  trial_restore_last_wf();
  return unaff_r4 + 0x14;
}



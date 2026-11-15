// dev_state_changed_cb @ 0xc1bf000  (thumb)

void dev_state_changed_cb(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int unaff_r4;
  int unaff_r6;
  
  *param_1 = unaff_r4;
  *(undefined4 *)(unaff_r6 + 0x24) = param_4;
  *(undefined4 *)(unaff_r4 + 0x14) = 0;
  sVar1 = func_0x0c1d78fc(0);
  *(short *)(unaff_r4 + 0x18) = sVar1 + -1;
  sVar1 = func_0x0c1d7920(0);
  *(short *)(unaff_r4 + 0x1a) = sVar1 + -1;
  return;
}



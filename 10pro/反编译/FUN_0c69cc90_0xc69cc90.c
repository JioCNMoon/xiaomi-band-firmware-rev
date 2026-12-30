// FUN_0c69cc90 @ 0xc69cc90  (thumb)

void FUN_0c69cc90(int param_1,undefined2 param_2,char param_3,int param_4)

{
  int unaff_r4;
  uint unaff_r5;
  
  *(undefined2 *)(param_4 + 0xc) = param_2;
  *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) + *(float *)(param_1 + 0x18);
  *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) + *(float *)(param_1 + 0x14);
  if (unaff_r5 != 0) {
    *(char *)(param_4 + 0x12) = (char)(0x3c / unaff_r5) * param_3;
  }
  *(int *)(unaff_r4 + 4) = param_4;
  *(short *)(unaff_r4 + 2) = *(short *)(unaff_r4 + 2) + -1;
  aod_alarm_cb();
  return;
}



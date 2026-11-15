// watch_sport_rope_skipping @ 0xc1bbb70  (thumb)

void watch_sport_rope_skipping(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short *psVar1;
  
  psVar1 = (short *)FUN_0c1ba580(param_2,param_1 + 0x14,param_3,param_4,param_4);
  if (*(int *)(param_1 + 8) != 0) {
    *psVar1 = *psVar1 - *(short *)(*(int *)(param_1 + 8) + 0x14);
    psVar1[2] = *(short *)(*(int *)(param_1 + 8) + 0x14) + psVar1[2];
    psVar1[1] = psVar1[1] - *(short *)(*(int *)(param_1 + 8) + 0x14);
    psVar1[3] = *(short *)(*(int *)(param_1 + 8) + 0x14) + psVar1[3];
  }
  return;
}



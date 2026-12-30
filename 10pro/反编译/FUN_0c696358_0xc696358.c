// FUN_0c696358 @ 0xc696358  (thumb)

void FUN_0c696358(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  uint in_r12;
  int in_lr;
  
  for (; param_4 = (int)(char)param_4, param_4 < (int)in_r12; param_4 = param_4 + 1) {
    *(short *)(*(int *)(param_2 + 0x1a) + (param_4 + in_lr) * 4 + 2) =
         (short)*(undefined4 *)(unaff_r4 + param_4 * 4);
    *(short *)(*(int *)(param_2 + 0x1a) + (param_4 + in_lr) * 4) =
         (short)((uint)*(undefined4 *)(unaff_r4 + param_4 * 4) >> 0x10);
    in_r12 = (uint)*(byte *)(param_1 + 2);
  }
  *(short *)(param_2 + 0x12) = *(short *)(param_2 + 0x12) + 1;
  return;
}



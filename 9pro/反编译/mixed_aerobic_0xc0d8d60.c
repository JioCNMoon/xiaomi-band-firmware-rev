// mixed_aerobic @ 0xc0d8d60  (thumb)

void mixed_aerobic(int param_1,int *param_2,int param_3,int *param_4)

{
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int in_r12;
  int in_lr;
  
  while( true ) {
    for (; param_1 != in_r12; param_1 = param_1 + 1) {
      *(char *)(unaff_r10 + param_1) =
           (char)((uint)(*(int *)(unaff_r6 + (*(byte *)(unaff_r8 + param_1) + 0x100) * 4) +
                         *(int *)(unaff_r6 + (uint)*(byte *)(in_lr + param_1) * 4) +
                        *(int *)(unaff_r6 + (*(byte *)(unaff_r9 + param_1) + 0x200) * 4)) >> 0x10);
    }
    unaff_r5 = unaff_r5 + -1;
    if (unaff_r5 < 0) break;
    in_lr = *(int *)((int)param_4 + *param_2 + param_3);
    unaff_r10 = *param_4;
    unaff_r8 = *(int *)((int)param_4 + param_2[1] + param_3);
    unaff_r9 = *(int *)((int)param_4 + param_2[2] + param_3);
    param_1 = 0;
    param_4 = param_4 + 1;
  }
  return;
}



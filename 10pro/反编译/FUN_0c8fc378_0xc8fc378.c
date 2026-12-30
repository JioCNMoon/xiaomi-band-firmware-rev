// FUN_0c8fc378 @ 0xc8fc378  (thumb)

void FUN_0c8fc378(uint param_1,int param_2,int param_3,int param_4)

{
  int *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int in_r12;
  int in_lr;
  
  do {
    param_3 = param_3 + in_r12;
    *(int *)(param_3 + 4) = param_4;
    *(undefined4 *)(param_3 + 8) = unaff_r5;
    param_1 = param_1 + 1;
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(unaff_r7 + 0x14);
    param_3 = *unaff_r4;
    param_4 = param_4 + in_lr;
    in_r12 = in_r12 + 0x10;
    if (((uint)(unaff_r4[1] - param_3 >> 4) <= param_1) || (unaff_r9 == param_1)) {
      unaff_r10 = unaff_r10 + 1;
      param_2 = param_2 - *(int *)(unaff_r7 + 4);
      if (*(int *)(unaff_r7 + 8) == unaff_r10) {
        return;
      }
      param_4 = *(int *)(unaff_r8 + 0x7c);
      in_r12 = param_1 * 0x10;
      unaff_r9 = *(int *)(unaff_r7 + 0xc) + param_1;
      *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc);
    }
    *(int *)(param_3 + in_r12) = param_2;
  } while( true );
}



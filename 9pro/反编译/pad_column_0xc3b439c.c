// pad_column @ 0xc3b439c  (thumb)

undefined4 pad_column(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int in_r12;
  uint in_lr;
  
  do {
    if (param_3 == unaff_r6) {
      return 1;
    }
    do {
      unaff_r4 = unaff_r4 + 1;
      while (unaff_r8 == unaff_r4) {
        param_4 = *(int *)(param_4 + 4);
        if (param_4 == in_r12) {
          return 0;
        }
        unaff_r4 = 0;
        if (param_1 == 4) {
          unaff_r8 = *(int *)(param_4 + 0x14);
          unaff_r9 = *(int *)(param_4 + 0x18);
        }
        else {
          unaff_r8 = *(int *)(param_4 + 0xc);
          unaff_r9 = *(int *)(param_4 + 0x10);
        }
      }
      uVar1 = *(uint *)(unaff_r9 + unaff_r4 * 4);
    } while ((uVar1 / in_lr != *(int *)(param_2 + 0x14) + 0x76cU) ||
            ((uVar1 - in_lr * (uVar1 / in_lr)) / unaff_r5 != *(int *)(param_2 + 0x10) + 1U));
    param_3 = uVar1 - unaff_r5 * (uVar1 / unaff_r5);
    unaff_r6 = *(int *)(param_2 + 0xc);
  } while( true );
}



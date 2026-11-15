// pad_right @ 0xc3b437a  (thumb)

undefined4 pad_right(int param_1,int param_2,uint param_3,int param_4)

{
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int in_r12;
  uint in_lr;
  
  while (((unaff_r10 != unaff_r6 + 0x76cU ||
          ((param_3 - in_lr * unaff_r10) / unaff_r5 != *(int *)(param_2 + 0x10) + 1U)) ||
         (param_3 - unaff_r5 * (param_3 / unaff_r5) != *(int *)(param_2 + 0xc)))) {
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
    param_3 = *(uint *)(unaff_r9 + unaff_r4 * 4);
    unaff_r6 = *(int *)(param_2 + 0x14);
    unaff_r10 = param_3 / in_lr;
  }
  return 1;
}



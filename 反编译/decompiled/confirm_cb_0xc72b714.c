/* confirm_cb @ 0xc72b714 */

void confirm_cb(int *param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint in_r12;
  int *in_lr;
  
  do {
    uVar1 = param_2 + param_4 * -4 & 0xff;
    if (unaff_r4 == param_3) {
      in_lr[2] = unaff_r6;
    }
    in_lr[4] = unaff_r6;
    if (in_r12 == uVar1) {
      do {
        param_1 = (int *)*param_1;
        if (param_1 == (int *)0x0) {
          func_0x0c780cb4();
          return;
        }
        uVar1 = (uint)*(byte *)(param_1 + 1);
        in_r12 = (uint)*(byte *)((int)param_1 + 5);
      } while ((uVar1 == in_r12) && (*(char *)((int)param_1 + 6) == '\0'));
    }
    param_2 = uVar1 + 1;
    in_lr = param_1 + uVar1 * 5;
    param_4 = (uint)((ulonglong)unaff_r5 * (ulonglong)param_2 >> 0x24) * 5;
    param_3 = in_lr[2];
  } while( true );
}


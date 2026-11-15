/* gui_release_context_resource @ 0xc03f854 */

undefined4
gui_release_context_resource
          (int param_1,uint *param_2,undefined4 param_3,undefined4 param_4,uint param_5,uint param_6
          ,uint param_7,uint param_8,uint param_9,uint param_10,int param_11,int param_12,
          int param_13,int param_14,uint param_15,int param_16)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  uint uVar2;
  uint uVar3;
  int unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int in_r12;
  int in_lr;
  
  uVar1 = (int)param_2 << 0xc;
  do {
    *(uint *)(unaff_r5 + param_16 * 4) = uVar1 | (in_lr / param_1 + param_6) * 0x100;
    unaff_r9 = unaff_r9 + param_14;
    unaff_r8 = unaff_r8 + param_13;
    in_lr = in_lr + param_12;
    in_r12 = in_r12 + param_11;
    while (param_1 <= unaff_r6) {
      param_7 = param_10;
      param_6 = param_9;
      param_5 = param_8;
      if (*(int *)(unaff_r4 + 0x40) - 1U <= unaff_r10) {
        for (uVar1 = *(uint *)(unaff_r4 + *(int *)(unaff_r4 + 0x40) * 4 + 0x40); uVar1 < 0x400;
            uVar1 = uVar1 + 1) {
          *(undefined4 *)(unaff_r5 + uVar1 * 4) =
               *(undefined4 *)(unaff_r4 + (*(int *)(unaff_r4 + 0x40) + -1) * 4);
        }
        return 0;
      }
      *(uint *)(unaff_r5 + param_2[0x11] * 4) = *param_2;
      uVar1 = param_2[1];
      unaff_r10 = unaff_r10 + 1;
      uVar2 = (uVar1 << 8) >> 0x18;
      uVar3 = (uVar1 << 0x10) >> 0x18;
      unaff_r9 = (uVar1 >> 0x18) - param_15;
      unaff_r8 = uVar2 - param_8;
      in_lr = uVar3 - param_9;
      unaff_r6 = 1;
      in_r12 = (uVar1 & 0xff) - param_10;
      param_1 = param_2[0x12] - param_2[0x11];
      param_2 = param_2 + 1;
      unaff_r7 = param_15;
      param_8 = uVar2;
      param_9 = uVar3;
      param_10 = uVar1 & 0xff;
      param_11 = in_r12;
      param_12 = in_lr;
      param_13 = unaff_r8;
      param_14 = unaff_r9;
      param_15 = uVar1 >> 0x18;
    }
    param_16 = unaff_r6 + param_2[0x10];
    unaff_r6 = unaff_r6 + 1;
    uVar1 = (unaff_r8 / param_1 + param_5) * 0x10000 | (unaff_r9 / param_1 + unaff_r7) * 0x1000000 |
            in_r12 / param_1 + param_7;
  } while( true );
}


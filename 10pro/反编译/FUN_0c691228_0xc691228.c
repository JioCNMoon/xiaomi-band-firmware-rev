// FUN_0c691228 @ 0xc691228  (thumb)

void FUN_0c691228(undefined4 param_1,int param_2,short *param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,int *param_8,int param_9,int param_10,int param_11,
                 int param_12)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar4;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  int in_lr;
  int in_stack_0000002c;
  int in_stack_00000030;
  undefined4 in_stack_0000009c;
  int in_stack_00000108;
  
  do {
    iVar3 = (int)*(short *)(in_stack_0000002c + param_2 * 4);
    iVar4 = (int)*(short *)(in_stack_0000002c + param_2 * 4 + 2);
    sVar1 = *(short *)((int)unaff_r6 + 6);
    unaff_r6 = unaff_r6 + 1;
    *param_3 = *param_3 + (short)((param_4 * iVar3 - sVar1 * iVar4) + 0x4000 >> 0xf);
    param_3[1] = param_3[1] + (short)(param_4 * iVar4 + iVar3 * sVar1 + 0x4000 >> 0xf);
    if (unaff_r5 == in_lr) {
      param_10 = param_10 + 1;
      param_3 = (short *)((int)param_3 + param_7);
      in_r12 = in_r12 + in_stack_00000030;
      if (unaff_r5 == param_10) {
        unaff_r7 = unaff_r7 + unaff_r4;
        unaff_r11 = unaff_r11 + 1;
        while (param_9 <= unaff_r11) {
          do {
            unaff_r8 = unaff_r8 + 1;
            unaff_r10 = unaff_r10 + param_12;
            if (in_stack_00000108 <= unaff_r8) {
              return;
            }
          } while (unaff_r5 < 0x12);
          unaff_r7 = 0;
          param_11 = *param_8;
          unaff_r11 = 0;
        }
        iVar4 = 0;
        psVar2 = (short *)&stack0x0000009c;
        iVar3 = unaff_r11;
        do {
          *(undefined4 *)psVar2 = *(undefined4 *)(unaff_r10 + iVar3 * 4);
          if (param_8[1] == 0) {
            *psVar2 = (short)((0x7fff / unaff_r5) * (int)*psVar2 + 0x4000 >> 0xf);
            psVar2[1] = (short)((0x7fff / unaff_r5) * (int)psVar2[1] + 0x4000 >> 0xf);
          }
          iVar4 = iVar4 + 1;
          iVar3 = iVar3 + param_9;
          psVar2 = psVar2 + 2;
        } while (unaff_r5 != iVar4);
        param_3 = (short *)(unaff_r10 + unaff_r11 * 4);
        param_10 = 0;
        in_r12 = unaff_r7;
      }
      in_lr = 1;
      param_2 = 0;
      unaff_r6 = &stack0x0000009c;
      *(undefined4 *)param_3 = in_stack_0000009c;
    }
    param_2 = param_2 + in_r12;
    if (param_11 <= param_2) {
      param_2 = param_2 - param_11;
    }
    param_4 = (int)*(short *)(unaff_r6 + 1);
    in_lr = in_lr + 1;
  } while( true );
}



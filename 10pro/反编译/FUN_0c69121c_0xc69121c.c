// FUN_0c69121c @ 0xc69121c  (thumb)

void FUN_0c69121c(undefined4 param_1,int param_2,short *param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,int *param_8,int param_9,int param_10,int param_11,
                 int param_12)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar5;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  int in_lr;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  int in_stack_0000002c;
  int in_stack_00000030;
  undefined4 in_stack_0000009c;
  int in_stack_00000108;
  
  do {
    if ((bool)in_ZR || in_NG != in_OV) {
      param_2 = param_2 - param_4;
    }
    sVar1 = *(short *)(unaff_r6 + 1);
    in_lr = in_lr + 1;
    iVar4 = (int)*(short *)(in_stack_0000002c + param_2 * 4);
    iVar5 = (int)*(short *)(in_stack_0000002c + param_2 * 4 + 2);
    sVar2 = *(short *)((int)unaff_r6 + 6);
    unaff_r6 = unaff_r6 + 1;
    *param_3 = *param_3 + (short)((sVar1 * iVar4 - sVar2 * iVar5) + 0x4000 >> 0xf);
    param_3[1] = param_3[1] + (short)(sVar1 * iVar5 + iVar4 * sVar2 + 0x4000 >> 0xf);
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
        iVar5 = 0;
        psVar3 = (short *)&stack0x0000009c;
        iVar4 = unaff_r11;
        do {
          *(undefined4 *)psVar3 = *(undefined4 *)(unaff_r10 + iVar4 * 4);
          if (param_8[1] == 0) {
            *psVar3 = (short)((0x7fff / unaff_r5) * (int)*psVar3 + 0x4000 >> 0xf);
            psVar3[1] = (short)((0x7fff / unaff_r5) * (int)psVar3[1] + 0x4000 >> 0xf);
          }
          iVar5 = iVar5 + 1;
          iVar4 = iVar4 + param_9;
          psVar3 = psVar3 + 2;
        } while (unaff_r5 != iVar5);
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
    in_OV = SBORROW4(param_11,param_2);
    in_NG = param_11 - param_2 < 0;
    in_ZR = param_11 == param_2;
    param_4 = param_11;
  } while( true );
}



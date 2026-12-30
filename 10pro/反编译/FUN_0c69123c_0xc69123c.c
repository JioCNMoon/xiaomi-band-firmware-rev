// FUN_0c69123c @ 0xc69123c  (thumb)

void FUN_0c69123c(undefined4 param_1,int param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  int in_lr;
  char in_ZR;
  int in_stack_00000008;
  int *in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_0000002c;
  int in_stack_00000030;
  undefined4 in_stack_0000009c;
  int in_stack_00000108;
  
  do {
    sVar1 = *(short *)((int)unaff_r6 + 6);
    unaff_r6 = unaff_r6 + 1;
    *param_3 = *param_3 +
               (short)((in_stack_00000020 * in_stack_00000024 - sVar1 * unaff_r9) + 0x4000 >> 0xf);
    param_3[1] = param_3[1] +
                 (short)(in_stack_00000020 * unaff_r9 + in_stack_00000024 * sVar1 + 0x4000 >> 0xf);
    if (in_ZR != '\0') {
      in_stack_00000014 = in_stack_00000014 + 1;
      param_3 = (short *)((int)param_3 + in_stack_00000008);
      in_r12 = in_r12 + in_stack_00000030;
      if (unaff_r5 == in_stack_00000014) {
        unaff_r7 = unaff_r7 + unaff_r4;
        unaff_r11 = unaff_r11 + 1;
        while (in_stack_00000010 <= unaff_r11) {
          do {
            unaff_r8 = unaff_r8 + 1;
            unaff_r10 = unaff_r10 + in_stack_0000001c;
            if (in_stack_00000108 <= unaff_r8) {
              return;
            }
          } while (unaff_r5 < 0x12);
          unaff_r7 = 0;
          in_stack_00000018 = *in_stack_0000000c;
          unaff_r11 = 0;
        }
        iVar3 = 0;
        psVar4 = (short *)&stack0x0000009c;
        iVar2 = unaff_r11;
        do {
          *(undefined4 *)psVar4 = *(undefined4 *)(unaff_r10 + iVar2 * 4);
          if (in_stack_0000000c[1] == 0) {
            *psVar4 = (short)((0x7fff / unaff_r5) * (int)*psVar4 + 0x4000 >> 0xf);
            psVar4[1] = (short)((0x7fff / unaff_r5) * (int)psVar4[1] + 0x4000 >> 0xf);
          }
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + in_stack_00000010;
          psVar4 = psVar4 + 2;
        } while (unaff_r5 != iVar3);
        param_3 = (short *)(unaff_r10 + unaff_r11 * 4);
        in_stack_00000014 = 0;
        in_r12 = unaff_r7;
      }
      in_lr = 1;
      param_2 = 0;
      unaff_r6 = &stack0x0000009c;
      *(undefined4 *)param_3 = in_stack_0000009c;
    }
    param_2 = param_2 + in_r12;
    if (in_stack_00000018 <= param_2) {
      param_2 = param_2 - in_stack_00000018;
    }
    in_stack_00000020 = (int)*(short *)(unaff_r6 + 1);
    in_lr = in_lr + 1;
    in_ZR = unaff_r5 == in_lr;
    in_stack_00000024 = (int)*(short *)(in_stack_0000002c + param_2 * 4);
    unaff_r9 = (int)*(short *)(in_stack_0000002c + param_2 * 4 + 2);
  } while( true );
}



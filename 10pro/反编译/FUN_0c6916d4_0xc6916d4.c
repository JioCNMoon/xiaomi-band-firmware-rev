// FUN_0c6916d4 @ 0xc6916d4  (thumb)

void FUN_0c6916d4(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  short unaff_r11;
  short in_r12;
  int in_lr;
  undefined4 in_s15;
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uStack00000024;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  
  while( true ) {
    sVar1 = *(short *)(param_2 + unaff_r7 * 4);
    sVar2 = (short)((uint)(((unaff_r5 * unaff_r10 -
                            (int)(short)(in_r12 + sVar1) * (int)*(short *)(unaff_r6 + 0x27e)) +
                           0x4000) * 2) >> 0x10);
    *(short *)(unaff_r6 + -4) = sVar2 + unaff_r11;
    sVar3 = (short)((uint)((in_stack_00000004 * *(short *)(unaff_r6 + 0x27e) +
                            unaff_r10 * (short)(in_r12 + sVar1) + 0x4000) * 2) >> 0x10);
    *(short *)(unaff_r6 + -2) = (sVar1 - in_r12) + sVar3;
    unaff_r7 = unaff_r7 + 1;
    *(short *)(unaff_r4 + 0x388) = unaff_r11 - sVar2;
    *(short *)(unaff_r4 + 0x38a) = (in_r12 - sVar1) + sVar3;
    unaff_r4 = unaff_r4 + -4;
    if (in_stack_00000008 < unaff_r7) break;
    sVar1 = *(short *)(in_stack_0000000c + unaff_r7 * 4);
    unaff_r10 = (int)*(short *)(unaff_r6 + 0x280);
    unaff_r11 = sVar1 + *(short *)(in_lr + -10);
    unaff_r5 = (int)(short)(sVar1 - *(short *)(in_lr + -10));
    in_r12 = *(short *)(in_lr + -8);
    unaff_r6 = unaff_r6 + 4;
    in_lr = in_lr + -4;
    in_stack_00000004 = unaff_r5;
  }
  uStack00000030 = in_stack_00000018;
  uStack0000002c = in_stack_00000014;
  uStack00000024 = in_s15;
  FUN_0c69129e();
  FUN_0c69068c(uStack00000024,1,param_1 + 8,param_1);
  return;
}



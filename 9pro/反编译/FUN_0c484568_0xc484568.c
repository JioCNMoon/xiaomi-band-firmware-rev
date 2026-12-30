// FUN_0c484568 @ 0xc484568  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c484568(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined4 in_lr;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  undefined4 in_fpscr;
  undefined4 in_s8;
  undefined4 in_s9;
  undefined4 in_s10;
  undefined4 in_s11;
  undefined4 in_s12;
  undefined4 in_s13;
  undefined4 in_s14;
  undefined4 in_s15;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined4 unaff_s18;
  undefined4 unaff_s19;
  undefined4 unaff_s20;
  undefined4 unaff_s21;
  undefined4 unaff_s22;
  undefined4 unaff_s23;
  undefined4 unaff_s24;
  undefined4 unaff_s25;
  undefined4 unaff_s26;
  undefined4 unaff_s27;
  undefined4 unaff_s28;
  undefined4 unaff_s29;
  undefined4 unaff_s30;
  undefined4 unaff_s31;
  
  *(int *)(param_9 + 0x70) = param_9;
  *(undefined4 *)(param_9 + 0x74) = param_10;
  *(undefined4 *)(param_9 + 0x78) = param_11;
  *(undefined4 *)(param_9 + 0x7c) = param_12;
  *(undefined4 *)(param_9 + 0x80) = in_r12;
  *(undefined4 *)(param_9 + 0x84) = in_lr;
  *(undefined4 *)(param_9 + 0x88) = in_lr;
  uVar3 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar3 = uVar3 | uVar2 & 0x1f;
  }
  *(uint *)(param_9 + 0x8c) = uVar3;
  *(undefined4 *)(param_9 + 0x90) = param_1;
  *(undefined4 *)(param_9 + 0x94) = param_2;
  *(undefined4 *)(param_9 + 0x98) = param_3;
  *(undefined4 *)(param_9 + 0x9c) = param_4;
  *(undefined4 *)(param_9 + 0xa0) = param_5;
  *(undefined4 *)(param_9 + 0xa4) = param_6;
  *(undefined4 *)(param_9 + 0xa8) = param_7;
  *(undefined4 *)(param_9 + 0xac) = param_8;
  *(undefined4 *)(param_9 + 0xb0) = in_s8;
  *(undefined4 *)(param_9 + 0xb4) = in_s9;
  *(undefined4 *)(param_9 + 0xb8) = in_s10;
  *(undefined4 *)(param_9 + 0xbc) = in_s11;
  *(undefined4 *)(param_9 + 0xc0) = in_s12;
  *(undefined4 *)(param_9 + 0xc4) = in_s13;
  *(undefined4 *)(param_9 + 200) = in_s14;
  *(undefined4 *)(param_9 + 0xcc) = in_s15;
  *(undefined4 *)(param_9 + 0xd0) = in_fpscr;
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  *(BADSPACEBASE **)param_9 = register0x00000054;
  *(undefined4 *)(param_9 + 4) = uVar4;
  *(undefined4 *)(param_9 + 8) = unaff_r4;
  *(undefined4 *)(param_9 + 0xc) = unaff_r5;
  *(undefined4 *)(param_9 + 0x10) = unaff_r6;
  *(undefined4 *)(param_9 + 0x14) = unaff_r7;
  *(undefined4 *)(param_9 + 0x18) = unaff_r8;
  *(undefined4 *)(param_9 + 0x1c) = unaff_r9;
  *(undefined4 *)(param_9 + 0x20) = unaff_r10;
  *(undefined4 *)(param_9 + 0x24) = unaff_r11;
  *(undefined4 *)(param_9 + 0x28) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x2c) = unaff_s16;
  *(undefined4 *)(param_9 + 0x30) = unaff_s17;
  *(undefined4 *)(param_9 + 0x34) = unaff_s18;
  *(undefined4 *)(param_9 + 0x38) = unaff_s19;
  *(undefined4 *)(param_9 + 0x3c) = unaff_s20;
  *(undefined4 *)(param_9 + 0x40) = unaff_s21;
  *(undefined4 *)(param_9 + 0x44) = unaff_s22;
  *(undefined4 *)(param_9 + 0x48) = unaff_s23;
  *(undefined4 *)(param_9 + 0x4c) = unaff_s24;
  *(undefined4 *)(param_9 + 0x50) = unaff_s25;
  *(undefined4 *)(param_9 + 0x54) = unaff_s26;
  *(undefined4 *)(param_9 + 0x58) = unaff_s27;
  *(undefined4 *)(param_9 + 0x5c) = unaff_s28;
  *(undefined4 *)(param_9 + 0x60) = unaff_s29;
  *(undefined4 *)(param_9 + 100) = unaff_s30;
  *(undefined4 *)(param_9 + 0x68) = unaff_s31;
  isThreadModePrivileged();
  isUsingMainStack();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



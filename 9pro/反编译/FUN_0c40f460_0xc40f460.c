// FUN_0c40f460 @ 0xc40f460  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c40f460(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  int in_lr;
  undefined1 in_pc;
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  undefined4 in_cr4;
  undefined4 in_cr6;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = param_4;
  if (in_OV) {
    *unaff_r11 = param_1;
    unaff_r11[1] = param_2;
    unaff_r11[2] = (int)unaff_r5;
    unaff_r11[3] = unaff_r10;
    unaff_r11[4] = (int)register0x00000054;
    unaff_r11[5] = in_lr;
    unaff_r11 = unaff_r11 + 6;
    uVar2 = param_4 - 0x18c;
    coprocessor_storelong(4,in_cr6,param_4);
  }
  if (in_ZR || in_NG != in_OV) {
    *(BADSPACEBASE **)(unaff_r7 + -4) = register0x00000054;
    *(int **)(unaff_r7 + -8) = unaff_r11;
    *(undefined4 *)(unaff_r7 + -0xc) = unaff_r9;
    *(int *)(unaff_r7 + -0x10) = unaff_r8;
    *(int *)(unaff_r7 + -0x14) = param_2;
    param_3 = (uint)unaff_r5 & (int)unaff_r5 << 0x16;
  }
  uVar1 = param_3;
  if (in_OV) {
    coprocessor_store(8,in_cr6,uVar2);
    uVar1 = param_3 - 0x4c;
    coprocessor_store(4,in_cr4,param_3);
    *(int *)(uVar2 + 0xa8) = param_2;
    puVar3 = (undefined1 *)(uVar2 + 0x318);
    *(int *)(uVar2 + 0xb43) = unaff_r6;
    uVar2 = uVar2 - 0x5d3;
    *puVar3 = (char)unaff_r6;
    unaff_r6 = (uVar2 >> 0x19) - ((int)unaff_r11 + (uint)!in_CY);
  }
  if (in_NG != in_OV) {
    software_interrupt(0xe7d8);
  }
  if (in_CY) {
    coprocessor_loadlong(5,in_cr4,unaff_r6);
    coprocessor_loadlong(5,in_cr4,unaff_r6 + -0x154);
    *(int **)(param_1 + -0x537) = unaff_r11;
  }
  if (!in_OV) {
    *unaff_r5 = unaff_r4;
  }
  if (in_NG) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined1 *)(unaff_r8 + 0x8a0) = in_pc;
                    /* WARNING: Could not recover jumptable at 0x0c40f4a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar1,uVar2);
  return;
}



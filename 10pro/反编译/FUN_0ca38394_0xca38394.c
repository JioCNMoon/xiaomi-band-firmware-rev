// FUN_0ca38394 @ 0xca38394  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca38394(int param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  bool bVar2;
  int unaff_r7;
  int unaff_r8;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined8 in_d2;
  undefined8 in_d24;
  
  bVar2 = (bool)hasExclusiveAccess((int *)(param_1 + 0x248));
  if (bVar2) {
    *(int *)(param_1 + 0x248) = unaff_r7;
  }
  uVar1 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + 4) = uVar1;
  *(int *)(unaff_r8 + 0x248) = unaff_r7;
  *(uint *)(unaff_r8 + 0x24c) = (uint)!bVar2;
  *(undefined2 *)(param_3 + 4) = uVar1;
  *(undefined2 *)(param_3 + 4) = uVar1;
  coprocessor_moveto(0xf,3,4,unaff_r7,in_cr12,in_cr2);
  coprocessor_moveto(0xf,4,4,unaff_r7 + -0xe0,in_cr8,in_cr2);
  *(short *)(param_3 + 4) = (short)(unaff_r7 + -0xe0);
  coprocessor_movefromRt(0xf,5,4,in_cr4,in_cr2);
  coprocessor_movefromRt(0xf,6,4,in_cr8,in_cr2);
  VectorReciprocalStep(in_d24,in_d2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



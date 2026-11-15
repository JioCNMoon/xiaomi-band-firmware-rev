//  @ 0xc4fb44c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4fb44c(void)

{
  int unaff_r7;
  int unaff_r8;
  uint in_r12;
  undefined4 in_pc;
  char in_NG;
  undefined1 in_CY;
  char in_OV;
  undefined8 uVar1;
  undefined8 in_d19;
  undefined8 in_d25;
  
  func_0x0c4fabb8();
  if (in_NG == in_OV) {
    software_interrupt(0x2b0c4);
  }
  if ((bool)in_CY && in_r12 + !(bool)in_CY != 0x3f) {
    uVar1 = VectorAdd(in_d19,in_d25,8,0);
    SatQ(uVar1,8,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(unaff_r8 + -0x107) = in_pc;
                    /* WARNING: Could not recover jumptable at 0x0c20174e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(in_r12 & unaff_r7 << 2))();
  return;
}



// FUN_0ca383b4 @ 0xca383b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca383b4(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 unaff_r7;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined8 in_d2;
  undefined8 in_d24;
  
  coprocessor_moveto(0xf,4,4,unaff_r7,in_cr8,in_cr2);
  *(short *)(param_3 + 4) = (short)unaff_r7;
  coprocessor_movefromRt(0xf,5,4,in_cr4,in_cr2);
  coprocessor_movefromRt(0xf,6,4,in_cr8,in_cr2);
  VectorReciprocalStep(in_d24,in_d2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



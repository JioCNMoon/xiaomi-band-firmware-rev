// FUN_0c2f4aa4 @ 0xc2f4aa4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2f4aa4(void)

{
  undefined4 uVar1;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined1 in_q1 [16];
  undefined8 in_d4;
  undefined1 in_q6 [16];
  undefined4 unaff_s28;
  undefined1 auVar2 [16];
  undefined1 in_q15 [16];
  
  coprocessor_function(0xc,6,3,in_cr2,in_cr1,in_cr14);
  uVar1 = VectorGetElement(in_d4,3,2,0);
  auVar2 = VectorDoubleMultiplyLong(in_q6,uVar1,2,0);
  SatQ(auVar2,2,0);
  coprocessor_function(0xc,0xc,3,in_cr2,in_cr15,in_cr14);
  SHA1HashUpdateMajority(in_q1,unaff_s28,in_q15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



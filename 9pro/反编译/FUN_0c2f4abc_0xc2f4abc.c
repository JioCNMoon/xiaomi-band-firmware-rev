// FUN_0c2f4abc @ 0xc2f4abc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2f4abc(void)

{
  undefined4 uVar1;
  undefined4 unaff_r5;
  undefined4 in_cr4;
  undefined8 in_d2;
  undefined8 uVar2;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  
  uVar1 = VectorGetElement(in_d2,3,2,0);
  uVar2 = VectorDoubleMultiplyLong(unaff_d10,uVar1,2,0);
  SatQ(uVar2,2,0);
  coprocessor_moveto2(0xc,4,0xd,unaff_r5,in_cr4);
  uVar1 = VectorGetElement(unaff_d8,1,4,0);
  uVar2 = VectorDoubleMultiplyLong(unaff_d8,uVar1,4,0);
  SatQ(uVar2,4,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



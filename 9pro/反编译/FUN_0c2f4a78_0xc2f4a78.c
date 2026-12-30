// FUN_0c2f4a78 @ 0xc2f4a78  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2f4a78(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r11;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined1 in_q1 [16];
  undefined8 in_d4;
  undefined1 in_q6 [16];
  undefined4 unaff_s28;
  undefined1 auVar2 [16];
  undefined1 in_q15 [16];
  
  coprocessor_load(0xc,in_cr2,param_2 + -0x1b8);
  coprocessor_loadlong(0xc,in_cr2,param_4 + -0x1b8);
  coprocessor_loadlong(0xc,in_cr2,param_2 + -0x370);
  coprocessor_store(0xc,in_cr2,unaff_r11 + 0x1b8);
  coprocessor_store(0xc,in_cr2,unaff_r5 + 0x1b8);
  coprocessor_storelong(0xc,in_cr2,unaff_r4 + 0x1b8);
  coprocessor_storelong(0xc,in_cr2,unaff_r4 + 0x1b8);
  coprocessor_function(0xc,0,3,in_cr2,in_cr15,in_cr14);
  coprocessor_function2(0xc,8,3,in_cr2,in_cr4,in_cr14);
  coprocessor_function(0xc,0,3,in_cr2,in_cr2,in_cr14);
  coprocessor_function2(0xc,1,3,in_cr2,in_cr7,in_cr14);
  coprocessor_function(0xc,6,3,in_cr2,in_cr1,in_cr14);
  uVar1 = VectorGetElement(in_d4,3,2,0);
  auVar2 = VectorDoubleMultiplyLong(in_q6,uVar1,2,0);
  SatQ(auVar2,2,0);
  coprocessor_function(0xc,0xc,3,in_cr2,in_cr15,in_cr14);
  SHA1HashUpdateMajority(in_q1,unaff_s28,in_q15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



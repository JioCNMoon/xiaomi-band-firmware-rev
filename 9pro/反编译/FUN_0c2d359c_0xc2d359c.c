// FUN_0c2d359c @ 0xc2d359c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2d359c(void)

{
  int in_r12;
  int in_lr;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined4 in_cr13;
  
  coprocessor_store(0xc,in_cr2,in_lr + 0x1b4);
  coprocessor_storelong(0xc,in_cr2,in_r12 + 0x1b4);
  coprocessor_function2(0xc,0,3,in_cr2,in_cr3,in_cr13);
  coprocessor_function2(0xc,2,3,in_cr2,in_cr5,in_cr13);
  coprocessor_function2(0xc,5,3,in_cr2,in_cr3,in_cr13);
  coprocessor_function2(0xc,7,3,in_cr2,in_cr12,in_cr13);
  coprocessor_function2(0xc,10,3,in_cr2,in_cr4,in_cr13);
  coprocessor_function2(0xc,0xd,3,in_cr2,in_cr2,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



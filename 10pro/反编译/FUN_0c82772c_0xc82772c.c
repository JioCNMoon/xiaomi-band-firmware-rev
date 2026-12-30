// FUN_0c82772c @ 0xc82772c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c82772c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  if (param_2 == 0) {
    param_2 = report_screen_on_count_power_event(0x2c);
    FUN_0c85103c();
  }
  FUN_0c8245b0(param_1,param_2,param_3);
  iVar1 = FUN_0c21cd2c(*(int *)(param_1 + 4) + 0x15c);
  if (iVar1 == 0) {
    FUN_0c8340f0(param_1 + 0x10);
    FUN_0c830b14(param_1 + 0x10);
    FUN_0c85a798();
    return 1;
  }
  FUN_0c85475c(3,0x2cc960e0,0x2cc0f070,0xa6,0x2cc9ff0c,0x2cc9fec0,0x2cb343d8,0x2cc9fe84);
  FUN_0c124180(0x2cc9fa88,0xa6,0);
  coprocessor_function2(0xc,8,6,in_cr2,in_cr4,in_cr9);
  coprocessor_function2(0xc,0xc,6,in_cr2,in_cr0,in_cr9);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



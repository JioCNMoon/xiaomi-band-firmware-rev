// FUN_0c438280 @ 0xc438280  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c438280(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  *unaff_r5 = param_3;
  unaff_r5[1] = param_4;
  unaff_r5[2] = unaff_r4;
  unaff_r5[3] = unaff_r5;
  coprocessor_storelong(0xc,in_cr2,unaff_r4 + -0x1d8);
  coprocessor_storelong(0xc,in_cr2,unaff_r4 + -0x1d8);
  coprocessor_moveto(0xc,7,3,param_3,in_cr0,in_cr6);
  coprocessor_moveto(0xc,0,3,param_3,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



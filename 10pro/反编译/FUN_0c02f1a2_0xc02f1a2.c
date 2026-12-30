// FUN_0c02f1a2 @ 0xc02f1a2  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c02f1a2(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 unaff_r5;
  
  software_bkpt(0xfc);
  *(undefined4 *)(param_3 + 0x28) = unaff_r5;
  software_bkpt(0x92);
  software_bkpt(0x77);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// FUN_0c3ff78a @ 0xc3ff78a  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3ff78a(undefined4 param_1,int param_2,int param_3)

{
  undefined2 unaff_r5;
  
  *(undefined2 *)(param_3 * 2) = unaff_r5;
  *(undefined2 *)(param_2 + 0x10) = 0x82;
  software_bkpt(0xfc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// FUN_0c203038 @ 0xc203038  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c203038(undefined4 param_1,int param_2)

{
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  
  *(undefined4 *)(param_2 + 0x164) = unaff_r5;
  *(undefined4 *)(param_2 + 0x168) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// FUN_0c309010 @ 0xc309010  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c309010(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r7;
  
  *(int *)(param_1 + 0x70) = unaff_r4;
  *(int *)(unaff_r5 + 0x70) = unaff_r4;
  *(int *)(param_4 + 0x6c) = unaff_r4;
  *(undefined4 *)(unaff_r4 + 0x58) = unaff_r7;
  *(undefined4 *)(unaff_r5 + 0x58) = param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



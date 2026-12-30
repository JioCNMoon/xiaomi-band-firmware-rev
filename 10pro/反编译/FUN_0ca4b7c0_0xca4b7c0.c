// FUN_0ca4b7c0 @ 0xca4b7c0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca4b7c0(undefined2 param_1,undefined2 *param_2,int param_3)

{
  undefined2 unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  software_bkpt(0x50);
  if (!in_ZR && in_NG == in_OV) {
    *param_2 = param_1;
  }
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



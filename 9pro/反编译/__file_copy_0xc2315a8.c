// __file_copy @ 0xc2315a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void __file_copy(int param_1)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  
  if (unaff_r6 == 0) {
    if ((param_1 == 0) || (iVar1 = func_0x0c1c073c(param_1,1,-unaff_r5), iVar1 == 0)) {
      func_0x0c06b0e8(3,0x2c63b1de,0x2c6a2d1d,0x2c6a48a8);
    }
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



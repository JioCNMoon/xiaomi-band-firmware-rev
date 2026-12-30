// FUN_0c032608 @ 0xc032608  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c032608(int param_1)

{
  undefined2 unaff_r4;
  int unaff_r5;
  
  if (!SBORROW4(unaff_r5,0x13)) {
    *(undefined2 *)(param_1 + 0xc) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}



// FUN_0c02753c @ 0xc02753c  (FUN_0c3a2658)

void FUN_0c02753c(int param_1)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_1 == 0x18) {
      func_0x0c0291dc(2);
    }
    FUN_0c027516();
    if (pcRam200b26d8 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c027558. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam200b26d8)();
      return;
    }
  }
  return;
}



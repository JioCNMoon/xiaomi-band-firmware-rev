// FUN_0c97114c @ 0xc97114c  (thumb)

void FUN_0c97114c(uint param_1)

{
  byte bStack_9;
  
  if (pcRam2011c1a8 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c971152. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2011c1a8)();
    return;
  }
  if (param_1 != 0) {
    do {
      bStack_9 = 0;
      do {
        bStack_9 = bStack_9 + 1;
      } while (bStack_9 < 9);
      param_1 = param_1 - 1 & 0xffff;
    } while (param_1 != 0);
    return;
  }
  return;
}



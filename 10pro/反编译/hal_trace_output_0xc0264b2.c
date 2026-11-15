// hal_trace_output @ 0xc0264b2  (FUN_0c3a2658)

void hal_trace_output(int param_1)

{
  char in_NG;
  
  if ((in_NG != '\0') && (pcRam200b26cc != (code *)0x0)) {
    (*pcRam200b26cc)(0x50);
  }
  if ((param_1 << 0x11 < 0) && (pcRam200b26d0 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c0264d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200b26d0)(0x51);
    return;
  }
  return;
}



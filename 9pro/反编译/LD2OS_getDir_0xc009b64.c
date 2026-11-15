// LD2OS_getDir @ 0xc009b64  (thumb)

void LD2OS_getDir(int param_1)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_1 == 0x18) {
      func_0x0c00b4d0(2);
    }
    FUN_0c009b3e();
    if (pcRam20082b5c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c009b80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam20082b5c)();
      return;
    }
  }
  return;
}



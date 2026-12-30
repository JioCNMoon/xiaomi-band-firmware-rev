// FUN_0c008abe @ 0xc008abe  (thumb)

void FUN_0c008abe(int param_1)

{
  char in_NG;
  
  if ((in_NG != '\0') && (pcRam20082b64 != (code *)0x0)) {
    (*pcRam20082b64)(0x50);
  }
  if ((param_1 << 0x11 < 0) && (pcRam20082b68 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c008ade. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam20082b68)(0x51);
    return;
  }
  return;
}



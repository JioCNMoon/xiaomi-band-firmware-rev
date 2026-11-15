// FUN_0c027560 @ 0xc027560  (FUN_0c3a2658)

void FUN_0c027560(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_0c027516();
  if (iVar1 == 0) {
    if (bRam200b265a - 1 < 2) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
  }
  else if (iVar1 == 1) {
    bVar2 = (bRam200b265a & 0xfd) == 0;
  }
  else {
    bVar2 = false;
  }
  if (pcRam200b2660 != (code *)0x0) {
    (*pcRam200b2660)();
  }
  if ((bVar2) && (pcRam200b265c != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c02758a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200b265c)(0x53);
    return;
  }
  return;
}



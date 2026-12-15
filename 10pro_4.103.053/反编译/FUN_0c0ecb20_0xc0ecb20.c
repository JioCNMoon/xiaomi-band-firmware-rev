// FUN_0c0ecb20 @ 0xc0ecb20  (thumb)

void FUN_0c0ecb20(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_0c0ecad6();
  if (iVar1 == 0) {
    if (bRam200b950a - 1 < 2) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
  }
  else if (iVar1 == 1) {
    bVar2 = (bRam200b950a & 0xfd) == 0;
  }
  else {
    bVar2 = false;
  }
  if (pcRam200b9510 != (code *)0x0) {
    (*pcRam200b9510)();
  }
  if ((bVar2) && (pcRam200b950c != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c0ecb4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200b950c)(0x53);
    return;
  }
  return;
}



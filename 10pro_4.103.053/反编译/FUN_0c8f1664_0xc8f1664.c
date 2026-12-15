// FUN_0c8f1664 @ 0xc8f1664  (thumb)

void FUN_0c8f1664(void)

{
  code *pcVar1;
  int iVar2;
  
  if (cRam2011870c != '\0') {
    iVar2 = 0;
    do {
      pcVar1 = *(code **)(iRam20118708 + iVar2 * 4 + 0x204);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x1e);
    return;
  }
  return;
}



// FUN_0c9e25ac @ 0xc9e25ac  (thumb)

void FUN_0c9e25ac(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    pcVar1 = *(code **)(iRam20140848 + iVar2 * 4 + 0x204);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)();
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x1e);
  return;
}



// FUN_0c8f166a @ 0xc8f166a  (thumb)

void FUN_0c8f166a(void)

{
  code *pcVar1;
  int iVar2;
  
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



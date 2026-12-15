// FUN_0c9dc00e @ 0xc9dc00e  (thumb)

undefined4 FUN_0c9dc00e(void)

{
  int iVar1;
  int iVar2;
  char in_ZR;
  
  if (in_ZR != '\0') {
    iVar2 = 0;
    iVar1 = 0x2012761c;
    do {
      if (*(char *)(iVar1 + 0x10) != '\0') {
        *(undefined1 *)(iVar2 + 0x201275f0) = 1;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x7c;
    } while (iVar2 != 8);
  }
  return 0;
}



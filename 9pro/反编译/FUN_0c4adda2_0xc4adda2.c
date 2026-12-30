// FUN_0c4adda2 @ 0xc4adda2  (thumb)

undefined4 FUN_0c4adda2(void)

{
  int iVar1;
  int iVar2;
  char in_ZR;
  
  if (in_ZR != '\0') {
    iVar2 = 0;
    iVar1 = 0x200eaa98;
    do {
      if (*(char *)(iVar1 + 0xc) != '\0') {
        *(undefined1 *)(iVar2 + 0x200eae58) = 1;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x78;
    } while (iVar2 != 8);
  }
  return 0;
}



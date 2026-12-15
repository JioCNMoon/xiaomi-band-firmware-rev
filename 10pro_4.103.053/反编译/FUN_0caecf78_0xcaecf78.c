// FUN_0caecf78 @ 0xcaecf78  (thumb)

undefined4 FUN_0caecf78(void)

{
  int iVar1;
  
  iVar1 = iRam2013f26c;
  if (iRam2013f26c != 0) {
    if (*(char *)(iRam2013f26c + 0x618) != '\0') {
      *(undefined2 *)(iRam2013f26c + 0xae) = 0;
      *(undefined1 *)(iVar1 + 0xb0) = 0;
      *(undefined2 *)(iVar1 + 0x6c) = 0;
      *(undefined1 *)(iVar1 + 0x6e) = 0;
    }
    *(undefined2 *)(iVar1 + 0x8c) = 0;
    *(undefined2 *)(iVar1 + 0xa8) = 0;
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *(undefined4 *)(iVar1 + 100) = 0;
  }
  return 0;
}



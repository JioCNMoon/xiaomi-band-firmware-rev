// FUN_0c7c14d8 @ 0xc7c14d8  (thumb)

void FUN_0c7c14d8(void)

{
  int iVar1;
  
  iVar1 = func_0x0c596b58();
  if ((iVar1 != 0) && (iRam201120cc != 0)) {
    if (*(char *)(iRam201120cc + 0x89) == '\0') {
      FUN_0ca4ef40(4,0,0x2cc9d4ac,0x2cc92be8,0x2cde5d0c);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc9d4f4,0x2cc92be8,0x2cde5d0c);
    *(undefined1 *)(iRam201120cc + 0x88) = 1;
  }
  return;
}



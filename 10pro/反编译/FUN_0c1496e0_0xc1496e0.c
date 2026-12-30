// FUN_0c1496e0 @ 0xc1496e0  (thumb)

int FUN_0c1496e0(void)

{
  int iVar1;
  
  iVar1 = iRam200b24d4;
  if (iRam200b24d4 != 0) {
    if (*(char *)(iRam200b24d4 + 0x3c) == '\x03') {
      iVar1 = *(int *)(iRam200b24d4 + 0x2c);
    }
    else {
      iVar1 = -3;
    }
  }
  return iVar1;
}



// FUN_0ca6b228 @ 0xca6b228  (thumb)

int FUN_0ca6b228(void)

{
  int iVar1;
  
  iVar1 = *(int *)(iRam200b8060 + 8);
  if (iVar1 != 0) {
    if (*(char *)(iRam200b8060 + 0x48) == '\x03') {
      iVar1 = *(int *)(iVar1 + 4);
    }
    else {
      iVar1 = -3;
    }
  }
  return iVar1;
}



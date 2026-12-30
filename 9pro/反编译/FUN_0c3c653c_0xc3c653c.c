// FUN_0c3c653c @ 0xc3c653c  (thumb)

int FUN_0c3c653c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0x200d29d0;
  do {
    if (*(int *)(iVar1 + 0x14) == param_1) {
      return (int)(char)iVar2;
    }
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x30;
  } while (iVar2 != 0x14);
  return -1;
}



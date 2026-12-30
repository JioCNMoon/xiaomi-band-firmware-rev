// FUN_0c10ed80 @ 0xc10ed80  (thumb)

int FUN_0c10ed80(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 6;
  iVar1 = 0x200bc1f8;
  do {
    if (*(byte *)(iVar1 + 0x40c) == param_1) {
      return iVar1 + 0x40c;
    }
    iVar2 = iVar2 + -1;
    iVar1 = iVar1 + 8;
  } while (iVar2 != 0);
  return 0;
}



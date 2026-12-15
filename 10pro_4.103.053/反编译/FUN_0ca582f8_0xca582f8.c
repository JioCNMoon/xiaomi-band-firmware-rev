// FUN_0ca582f8 @ 0xca582f8  (thumb)

short FUN_0ca582f8(int param_1)

{
  short sVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  
  sVar1 = *(short *)(param_1 + 0x50);
  if (sVar1 != 0) {
    iVar4 = *(int *)(param_1 + 0x44);
    iVar2 = *(byte *)(iVar4 + 5) + 0x10;
    bVar3 = *(byte *)(iVar4 + iVar2) & 0x70;
    if ((*(char *)(param_1 + 0x2d) == '\x01') ||
       ((bVar3 == 0x40 && (*(int *)(iVar2 + iVar4 + 0x10) == *(int *)(param_1 + 0x34))))) {
      while( true ) {
        if (bVar3 != 0x40) {
          *(undefined2 *)(param_1 + 0x50) = 0;
          return 1;
        }
        FUN_0ca5845c(param_1);
        if (*(short *)(param_1 + 0x50) == 0) break;
        bVar3 = *(byte *)(*(int *)(param_1 + 0x44) + (uint)*(byte *)(*(int *)(param_1 + 0x44) + 5) +
                         0x10) & 0x70;
      }
      return 1;
    }
    sVar1 = 0;
  }
  return sVar1;
}



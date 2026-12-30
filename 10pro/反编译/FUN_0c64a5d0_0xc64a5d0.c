// FUN_0c64a5d0 @ 0xc64a5d0  (thumb)

int FUN_0c64a5d0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_20 [6];
  char cStack_1a;
  
  iVar3 = 0;
  cStack_1a = '\0';
  FUN_0c2e9048(auStack_20,param_1);
  iVar2 = iRam200df400;
  if (iRam200df400 != 0x200df3fc) {
    do {
      iVar1 = FUN_0c2e8f5c(iVar2 + 8,auStack_20);
      if ((iVar1 == 0) && (*(char *)(iVar2 + 0x5a) == cStack_1a)) {
        iVar3 = iVar2;
      }
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0x200df3fc);
    if (iVar3 != 0) {
      return iVar3 + 0x14;
    }
  }
  return 0;
}



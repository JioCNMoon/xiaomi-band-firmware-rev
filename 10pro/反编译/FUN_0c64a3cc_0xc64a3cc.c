// FUN_0c64a3cc @ 0xc64a3cc  (thumb)

undefined2 FUN_0c64a3cc(undefined4 param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_20 [6];
  char cStack_1a;
  
  cStack_1a = param_2;
  FUN_0c2e9048(auStack_20,param_1);
  if (iRam200df400 != 0x200df3fc) {
    iVar3 = 0;
    iVar2 = iRam200df400;
    do {
      iVar1 = FUN_0c2e8f5c(iVar2 + 8,auStack_20);
      if ((iVar1 == 0) && (*(char *)(iVar2 + 0x5a) == cStack_1a)) {
        iVar3 = iVar2;
      }
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0x200df3fc);
    if (iVar3 != 0) {
      return *(undefined2 *)(iVar3 + 0x54);
    }
  }
  return 0xffff;
}



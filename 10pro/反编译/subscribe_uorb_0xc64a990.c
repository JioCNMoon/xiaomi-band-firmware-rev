// subscribe_uorb @ 0xc64a990  (FUN_0c3a2658)

undefined4 subscribe_uorb(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_20 [6];
  char cStack_1a;
  
  cStack_1a = param_4;
  func_0x0c2e9048(auStack_20,param_3);
  if (iRam200df400 != 0x200df3fc) {
    iVar3 = 0;
    iVar2 = iRam200df400;
    do {
      iVar1 = func_0x0c2e8f5c(iVar2 + 8,auStack_20);
      if ((iVar1 == 0) && (*(char *)(iVar2 + 0x5a) == cStack_1a)) {
        iVar3 = iVar2;
      }
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0x200df3fc);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x68) != 0)) {
      func_0x0c2239dc();
      return 1;
    }
  }
  return 0;
}



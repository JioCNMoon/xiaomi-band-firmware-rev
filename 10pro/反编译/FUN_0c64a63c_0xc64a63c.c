// FUN_0c64a63c @ 0xc64a63c  (thumb)

undefined4 FUN_0c64a63c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined1 auStack_30 [6];
  char cStack_2a;
  
  if (param_2 == 0) {
    uVar4 = 3000;
    puVar5 = &UNK_0c709e41;
  }
  else {
    uVar4 = 10000;
    puVar5 = &UNK_0c70a041;
  }
  cStack_2a = (char)param_2;
  FUN_0c2e9048(auStack_30,param_1);
  if (iRam200df400 != 0x200df3fc) {
    iVar3 = 0;
    iVar2 = iRam200df400;
    do {
      iVar1 = FUN_0c2e8f5c(iVar2 + 8,auStack_30);
      if ((iVar1 == 0) && (*(char *)(iVar2 + 0x5a) == cStack_2a)) {
        iVar3 = iVar2;
      }
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0x200df3fc);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x68) != 0)) {
      FUN_0c2e9048(*(int *)(iVar3 + 0x68) + 0x88,param_1);
      FUN_0c223b84(*(undefined4 *)(iVar3 + 0x68),puVar5,uVar4,0,0,0);
      return 1;
    }
  }
  return 0;
}



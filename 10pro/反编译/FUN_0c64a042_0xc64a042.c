// FUN_0c64a042 @ 0xc64a042  (thumb)

void FUN_0c64a042(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined1 auStack_28 [6];
  char cStack_22;
  
  param_1 = param_1 + 0x88;
  uVar1 = FUN_0c646a4c();
  iVar2 = FUN_0c2e8f5c(param_1,uVar1);
  if (iVar2 != 0) {
    return;
  }
  cStack_22 = '\x01';
  FUN_0c2e9048(auStack_28,param_1);
  iVar2 = 0;
  iVar4 = iRam200df400;
  if (iRam200df400 == 0x200df3fc) {
LAB_0c64a118:
    cVar5 = '\0';
    cStack_22 = '\0';
    FUN_0c2e9048(auStack_28,param_1);
    if (iRam200df400 == 0x200df3fc) goto LAB_0c64a0ea;
LAB_0c64a0ba:
    iVar4 = 0;
    iVar2 = iRam200df400;
    do {
      iVar3 = FUN_0c2e8f5c(iVar2 + 8,auStack_28);
      if ((iVar3 == 0) && (*(char *)(iVar2 + 0x5a) == cStack_22)) {
        iVar4 = iVar2;
      }
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0x200df3fc);
    if ((iVar4 != 0) && (bVar6 = cVar5 != '\0', cVar5 = *(char *)(iVar4 + 0x5b), bVar6)) {
      return;
    }
  }
  else {
    do {
      iVar3 = FUN_0c2e8f5c(iVar4 + 8,auStack_28);
      if ((iVar3 == 0) && (*(char *)(iVar4 + 0x5a) == cStack_22)) {
        iVar2 = iVar4;
      }
      iVar4 = *(int *)(iVar4 + 4);
    } while (iVar4 != 0x200df3fc);
    if (iVar2 == 0) goto LAB_0c64a118;
    cVar5 = *(char *)(iVar2 + 0x5b);
    cStack_22 = '\0';
    FUN_0c2e9048(auStack_28,param_1);
    if (iRam200df400 != 0x200df3fc) goto LAB_0c64a0ba;
  }
  if (cVar5 != '\0') {
    return;
  }
LAB_0c64a0ea:
  FUN_0c130d20(6,0x2cc13f38,0x2cc10980,0x2cd4a6f0);
  FUN_0c64de18(param_1,0x48,0x60,3,500,0,0);
  return;
}



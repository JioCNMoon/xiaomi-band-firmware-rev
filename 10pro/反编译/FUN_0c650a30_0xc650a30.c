// FUN_0c650a30 @ 0xc650a30  (thumb)

undefined4 FUN_0c650a30(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = iRam200dfb04;
  if (iRam200dfb04 != 0x200dfb00) {
    do {
      iVar2 = FUN_0c2e8f5c(iVar3 + 8,param_1);
      if (iVar2 == 0) {
        FUN_0c2e9048(param_2,iVar3 + 0x10);
        return 1;
      }
      piVar1 = (int *)(iVar3 + 4);
      iVar3 = *piVar1;
    } while (*piVar1 != 0x200dfb00);
  }
  return 0;
}



// FUN_0ca219bc @ 0xca219bc  (thumb)

undefined4 FUN_0ca219bc(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  iVar3 = *(int *)(param_1 + 0x5c);
  piVar6 = (int *)(iVar3 + param_2 * 8);
  if (piVar6[1] != 0) {
    FUN_0ca57f88();
    iVar3 = *(int *)(param_1 + 0x5c);
    piVar6 = (int *)(iVar3 + param_2 * 8);
  }
  iVar5 = *piVar6;
  iVar1 = *(ushort *)(param_1 + 0x58) - 1;
  if (param_2 != iVar1) {
    piVar4 = (int *)(iVar3 + iVar1 * 8);
    iVar3 = piVar4[1];
    *piVar6 = *piVar4;
    piVar6[1] = iVar3;
  }
  *(short *)(param_1 + 0x58) = (short)iVar1;
  if (*(byte *)(iVar5 + 0x18) == 0) {
    FUN_0ca57f88(*(undefined4 *)(iVar5 + 0x5c));
  }
  else {
    cVar2 = *(char *)(iVar5 + 0x58) + -1;
    *(char *)(iVar5 + 0x58) = cVar2;
    if ((*(char *)(iVar5 + 0x19) != '\0') || (cVar2 != '\0')) {
      return 3;
    }
    if ((*(byte *)(iVar5 + 0x18) & 0xfd) == 1) {
      FUN_0ca57f88(*(undefined4 *)(iVar5 + 0x60));
    }
  }
  FUN_0ca4284c(iVar5);
  FUN_0ca57f88(iVar5);
  return 2;
}



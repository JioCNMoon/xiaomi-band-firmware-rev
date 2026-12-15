// FUN_0c54ba50 @ 0xc54ba50  (thumb)

int FUN_0c54ba50(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iStack_14;
  
  iVar1 = *(int *)(param_1 + 0x18d4);
  while (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x18d4) = *(undefined4 *)(iVar1 + 0x10);
    FUN_0ca57f88();
    iVar1 = *(int *)(param_1 + 0x18d4);
  }
  iVar1 = param_1 + 0x38;
  iStack_14 = 0;
  if ((iVar1 == 0) || (1 < *(int *)(param_1 + 0x48) - 1U)) {
    iVar2 = 0x16;
  }
  else {
    if (*(short *)(param_1 + 0x4c) != 0) {
      return 0x10;
    }
    iVar2 = FUN_0ca46210(iVar1,&iStack_14);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    else {
      if (iStack_14 < 0) {
        return 0x10;
      }
      iVar1 = FUN_0ca46224(iVar1);
      if (iVar1 != 0) {
        piVar3 = (int *)FUN_0ca40254();
        iVar2 = *piVar3;
      }
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
    }
  }
  return iVar2;
}



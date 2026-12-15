// FUN_0ca2e594 @ 0xca2e594  (thumb)

void FUN_0ca2e594(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8);
  if (0 < *(int *)(iVar4 + 0xdc4)) {
    iVar3 = 0;
    puVar2 = *(undefined4 **)(iVar4 + 0xdc0);
    do {
      piVar1 = *(undefined4 **)(iVar4 + 0xdc0) + iVar3;
      iVar3 = iVar3 + 7;
      if ((param_1 == *piVar1) && (param_2 == puVar2[1])) {
        *(int *)(iVar4 + 0xe9c) = *(int *)(iVar4 + 0xe9c) + 1;
        *puVar2 = 0;
        return;
      }
      puVar2 = puVar2 + 7;
    } while (iVar3 != *(int *)(iVar4 + 0xdc4) * 7);
  }
  return;
}



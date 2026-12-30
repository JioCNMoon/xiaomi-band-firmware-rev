// FUN_0c689fac @ 0xc689fac  (thumb)

int FUN_0c689fac(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  
  pcVar3 = *(char **)(param_1 + 0xc);
  if (*pcVar3 != 'T') {
    return 0;
  }
  pcVar5 = pcVar3 + 1;
  *(char **)(param_1 + 0xc) = pcVar5;
  if (pcVar3[1] == '_') {
    iVar1 = 0;
  }
  else {
    if (pcVar3[1] == 'n') {
      return 0;
    }
    iVar1 = FUN_0c689abc();
    iVar1 = iVar1 + 1;
    if (iVar1 < 0) {
      return 0;
    }
    pcVar5 = *(char **)(param_1 + 0xc);
    if (*pcVar5 != '_') {
      return 0;
    }
  }
  iVar4 = *(int *)(param_1 + 0x14);
  *(char **)(param_1 + 0xc) = pcVar5 + 1;
  if (*(int *)(param_1 + 0x18) <= iVar4) {
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x10);
  iVar2 = iVar6 + iVar4 * 0x14;
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(int *)(param_1 + 0x14) = iVar4 + 1;
  *(undefined1 *)(iVar6 + iVar4 * 0x14) = 5;
  *(int *)(iVar2 + 0xc) = iVar1;
  return iVar2;
}



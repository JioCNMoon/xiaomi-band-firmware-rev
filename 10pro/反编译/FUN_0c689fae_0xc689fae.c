// FUN_0c689fae @ 0xc689fae  (thumb)

int FUN_0c689fae(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  if (*param_3 != 'T') {
    return 0;
  }
  pcVar4 = param_3 + 1;
  *(char **)(param_1 + 0xc) = pcVar4;
  if (param_3[1] == '_') {
    iVar1 = 0;
  }
  else {
    if (param_3[1] == 'n') {
      return 0;
    }
    iVar1 = FUN_0c689abc();
    iVar1 = iVar1 + 1;
    if (iVar1 < 0) {
      return 0;
    }
    pcVar4 = *(char **)(param_1 + 0xc);
    if (*pcVar4 != '_') {
      return 0;
    }
  }
  iVar3 = *(int *)(param_1 + 0x14);
  *(char **)(param_1 + 0xc) = pcVar4 + 1;
  if (*(int *)(param_1 + 0x18) <= iVar3) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x10);
  iVar2 = iVar5 + iVar3 * 0x14;
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(int *)(param_1 + 0x14) = iVar3 + 1;
  *(undefined1 *)(iVar5 + iVar3 * 0x14) = 5;
  *(int *)(iVar2 + 0xc) = iVar1;
  return iVar2;
}



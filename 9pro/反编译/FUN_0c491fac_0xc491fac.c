// FUN_0c491fac @ 0xc491fac  (thumb)

int FUN_0c491fac(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  pcVar4 = *(char **)(param_1 + 0xc);
  if (*pcVar4 != 'T') {
    return 0;
  }
  *(char **)(param_1 + 0xc) = pcVar4 + 1;
  if (pcVar4[1] == '_') {
    pcVar4 = pcVar4 + 2;
    iVar1 = 0;
  }
  else {
    if (pcVar4[1] == 'n') {
      return 0;
    }
    iVar1 = FUN_0c491b0c();
    iVar1 = iVar1 + 1;
    if (iVar1 < 0) {
      return 0;
    }
    if (**(char **)(param_1 + 0xc) != '_') {
      return 0;
    }
    pcVar4 = *(char **)(param_1 + 0xc) + 1;
  }
  *(char **)(param_1 + 0xc) = pcVar4;
  iVar3 = *(int *)(param_1 + 0x14);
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



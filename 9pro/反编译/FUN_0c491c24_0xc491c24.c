// FUN_0c491c24 @ 0xc491c24  (thumb)

undefined4 FUN_0c491c24(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)(param_1 + 0xc);
  if (*pcVar2 != '_') {
    return 1;
  }
  *(char **)(param_1 + 0xc) = pcVar2 + 1;
  if (pcVar2[1] == '_') {
    *(char **)(param_1 + 0xc) = pcVar2 + 2;
    iVar1 = FUN_0c491b0c();
    if (-1 < iVar1) {
      if (iVar1 < 10) {
        return 1;
      }
      if (**(char **)(param_1 + 0xc) == '_') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        return 1;
      }
    }
  }
  else {
    iVar1 = FUN_0c491b0c();
    if (-1 < iVar1) {
      return 1;
    }
  }
  return 0;
}



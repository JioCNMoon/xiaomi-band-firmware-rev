// FUN_0c689bc0 @ 0xc689bc0  (thumb)

undefined4 FUN_0c689bc0(int param_1)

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
    iVar1 = FUN_0c689abc();
    if (-1 < iVar1) {
      if (9 < iVar1) {
        if (**(char **)(param_1 + 0xc) != '_') {
          return 0;
        }
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      }
      return 1;
    }
  }
  else {
    iVar1 = FUN_0c689abc();
    if (-1 < iVar1) {
      return 1;
    }
  }
  return 0;
}



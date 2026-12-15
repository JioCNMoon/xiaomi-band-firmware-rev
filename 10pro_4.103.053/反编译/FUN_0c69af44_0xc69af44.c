// FUN_0c69af44 @ 0xc69af44  (thumb)

void FUN_0c69af44(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x16cc) == 0) {
    if (param_2 == 0) {
      return;
    }
    iVar1 = FUN_0c8a620c(0xe0000006,0x2cc64ea4);
    *(int *)(param_1 + 0x16cc) = iVar1;
    if (iVar1 == 0) {
      return;
    }
  }
  else if (param_2 == 0) {
    if (*(char *)(param_1 + 0x16d0) == '\0') {
      return;
    }
    FUN_0c8a64dc();
    *(undefined1 *)(param_1 + 0x16d0) = 0;
    return;
  }
  if (*(char *)(param_1 + 0x16d0) != '\0') {
    return;
  }
  FUN_0c8a641c();
  *(undefined1 *)(param_1 + 0x16d0) = 1;
  return;
}



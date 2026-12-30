// FUN_0c17e218 @ 0xc17e218  (FUN_0c3a2658)

void FUN_0c17e218(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = func_0x0c4c85b0();
  if (0 < iVar1 + -1) {
    pcVar2 = (char *)(param_1 + iVar1);
    do {
      pcVar2 = pcVar2 + -1;
      if (*pcVar2 != '/') {
        return;
      }
      *pcVar2 = '\0';
    } while (pcVar2 != (char *)(param_1 + 1));
  }
  return;
}



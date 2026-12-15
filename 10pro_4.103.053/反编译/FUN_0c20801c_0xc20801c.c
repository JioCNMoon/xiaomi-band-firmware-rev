// FUN_0c20801c @ 0xc20801c  (thumb)

void FUN_0c20801c(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = func_0x0c5975d8();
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



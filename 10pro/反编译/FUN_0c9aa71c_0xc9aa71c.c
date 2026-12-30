// FUN_0c9aa71c @ 0xc9aa71c  (thumb)

void FUN_0c9aa71c(code *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = iRam200eb684;
  if (iRam200eb684 != 0) {
    do {
      (*param_1)(iVar2);
      piVar1 = (int *)(iVar2 + 0x44);
      iVar2 = *piVar1;
    } while (*piVar1 != 0);
  }
  return;
}



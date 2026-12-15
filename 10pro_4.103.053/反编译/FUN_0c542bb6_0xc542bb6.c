// FUN_0c542bb6 @ 0xc542bb6  (thumb)

int FUN_0c542bb6(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = func_0x0c5975d8();
  pcVar2 = (char *)(param_1 + iVar1);
  do {
    iVar3 = iVar1;
    if (iVar3 == 0) {
      iVar3 = 1;
      goto LAB_0c542bd6;
    }
    pcVar2 = pcVar2 + -1;
    iVar1 = iVar3 + -1;
  } while (*pcVar2 == '/');
  iVar3 = iVar3 + 1;
LAB_0c542bd6:
  iVar1 = FUN_0ca57fd4(iVar3);
  if (iVar1 != 0) {
    FUN_0ca4ecfc(iVar1,param_1,iVar3);
  }
  return iVar1;
}



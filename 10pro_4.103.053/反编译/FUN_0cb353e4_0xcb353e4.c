// FUN_0cb353e4 @ 0xcb353e4  (thumb)

void FUN_0cb353e4(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char acStack_44 [56];
  
  iVar4 = param_1;
  if (param_1 < 0) {
    iVar4 = -param_1;
  }
  iVar2 = 0;
  do {
    iVar3 = iVar2;
    acStack_44[iVar3] = (char)iVar4 + (char)(iVar4 / 10) * -10 + '0';
    bVar1 = 9 < iVar4;
    iVar4 = iVar4 / 10;
    iVar2 = iVar3 + 1;
  } while (bVar1);
  iVar4 = 0;
  for (; -1 < iVar3; iVar3 = iVar3 + -1) {
    *(char *)(param_2 + iVar4) = acStack_44[iVar3];
    iVar4 = iVar4 + 1;
  }
  if (param_1 != 0) {
    *(undefined1 *)(param_2 + iVar4) = 0x30;
    *(undefined1 *)(param_2 + iVar4 + 1) = 0x30;
    *(undefined1 *)(param_2 + iVar4 + 2) = 0x30;
    iVar4 = iVar4 + 3;
  }
  *(undefined1 *)(param_2 + iVar4) = 0;
  return;
}



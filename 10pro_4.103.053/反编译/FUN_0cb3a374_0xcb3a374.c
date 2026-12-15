// FUN_0cb3a374 @ 0xcb3a374  (thumb)

void FUN_0cb3a374(int param_1,int param_2,int param_3)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(param_2 + -1);
  iVar1 = param_3 * 2;
  iVar2 = param_1;
  while (iVar2 != param_1 + iVar1) {
    pcVar3 = pcVar3 + 1;
    FUN_0cb3a356((int)*pcVar3);
    iVar2 = extraout_r1 + 2;
  }
  *(undefined1 *)(param_1 + param_3 * 2) = 0;
  return;
}



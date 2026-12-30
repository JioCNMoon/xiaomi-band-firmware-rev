// FUN_0c6f8f20 @ 0xc6f8f20  (thumb)

void FUN_0c6f8f20(int param_1,int param_2,int param_3)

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
    FUN_0c6f8f02((int)*pcVar3);
    iVar2 = extraout_r1 + 2;
  }
  *(undefined1 *)(param_1 + param_3 * 2) = 0;
  return;
}



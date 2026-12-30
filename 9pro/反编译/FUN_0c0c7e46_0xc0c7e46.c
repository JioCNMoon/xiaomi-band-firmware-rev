// FUN_0c0c7e46 @ 0xc0c7e46  (thumb)

void FUN_0c0c7e46(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  short sVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = *param_4;
  iVar1 = param_4[1];
  param_3 = param_3 + 6;
  while (bVar5 = param_2 != 0, param_2 = param_2 + -1, bVar5) {
    sVar3 = *(short *)(param_3 + -4);
    puVar2 = (undefined1 *)((*(short *)(param_3 + -6) * 3 - iVar1 * param_1) + iVar4);
    while( true ) {
      sVar3 = sVar3 + -1;
      if (sVar3 == -1) break;
      *puVar2 = *(undefined1 *)(param_3 + -2);
      puVar2 = puVar2 + 3;
    }
    param_3 = param_3 + 6;
  }
  return;
}



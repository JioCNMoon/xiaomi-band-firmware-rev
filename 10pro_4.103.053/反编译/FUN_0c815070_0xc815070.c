// FUN_0c815070 @ 0xc815070  (thumb)

int FUN_0c815070(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  uVar3 = param_1[2];
  if ((param_1[3] != uVar3) && (param_3 != 0)) {
    iVar1 = 0;
    puVar2 = (undefined1 *)(param_2 + -1);
    do {
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
      *puVar2 = *(undefined1 *)(*param_1 + uVar3);
      uVar3 = param_1[2] + 1U & param_1[1];
      param_1[2] = uVar3;
      if (param_3 == iVar1) {
        return iVar1;
      }
    } while (uVar3 != param_1[3]);
    return iVar1;
  }
  return 0;
}



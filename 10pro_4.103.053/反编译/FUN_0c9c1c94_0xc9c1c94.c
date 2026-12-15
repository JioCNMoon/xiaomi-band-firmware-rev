// FUN_0c9c1c94 @ 0xc9c1c94  (thumb)

int FUN_0c9c1c94(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_lr;
  
  piVar1 = (int *)(param_1 + 4);
  iVar2 = *piVar1;
  if (iVar2 == -1) {
    return 0;
  }
  while( true ) {
    iVar3 = *piVar1;
    if (iVar3 == iVar2) {
      *piVar1 = iVar2 + 1;
      in_lr = 0;
    }
    if (iVar3 == iVar2 && in_lr == 0) break;
    iVar2 = iVar3;
    if (iVar3 == -1) {
      return 0;
    }
  }
  return param_1;
}



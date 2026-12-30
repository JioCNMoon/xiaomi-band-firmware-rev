// FUN_0c21e6c4 @ 0xc21e6c4  (thumb)

int FUN_0c21e6c4(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0) {
    iVar2 = 0;
    iVar3 = param_1 + param_2 * 8;
    do {
      piVar1 = (int *)(param_1 + 4);
      param_1 = param_1 + 8;
      iVar2 = iVar2 + *piVar1;
    } while (iVar3 != param_1);
    return iVar2;
  }
  return 0;
}



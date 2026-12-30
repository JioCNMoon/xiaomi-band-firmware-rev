// FUN_0c4bdd9e @ 0xc4bdd9e  (thumb)

undefined4 FUN_0c4bdd9e(int param_1,int param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = param_4;
  while ((*piVar1 != param_1 || (piVar1[1] != param_2))) {
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 4;
    if (iVar2 == 0x1d) {
      return 0;
    }
  }
  *param_3 = param_4[iVar2 * 4 + 3] + 0x20;
  return 1;
}



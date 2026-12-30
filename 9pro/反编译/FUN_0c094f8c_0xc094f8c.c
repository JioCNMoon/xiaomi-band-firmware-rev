// FUN_0c094f8c @ 0xc094f8c  (thumb)

void FUN_0c094f8c(int param_1)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r1_00;
  int ****ppppiVar2;
  int ***pppiVar3;
  bool bVar4;
  int ***pppiStack_18;
  int ***pppiStack_14;
  
  FUN_0c094f54();
  ppppiVar2 = *(int *****)(param_1 + -0x20);
  pppiStack_18 = (int ***)&pppiStack_18;
  pppiStack_14 = (int ***)&pppiStack_18;
  if ((int ****)(param_1 + -0x20) != ppppiVar2) {
    pppiStack_14 = *(int ****)(param_1 + -0x1c);
    *pppiStack_14 = (int **)&pppiStack_18;
    pppiVar3 = ppppiVar2[1];
    *(int ****)(param_1 + -0x1c) = pppiVar3;
    *pppiVar3 = (int **)(param_1 + -0x20);
    ppppiVar2[1] = (int ***)&pppiStack_18;
    pppiStack_18 = (int ***)ppppiVar2;
  }
  FUN_0c094f70(param_1 + -0x18);
  uVar1 = extraout_r1;
  while ((int ****)pppiStack_18 != &pppiStack_18) {
    pppiVar3 = (int ***)*pppiStack_18;
    *pppiStack_18[1] = (int *)pppiVar3;
    pppiVar3[1] = pppiStack_18[1];
    bVar4 = pppiStack_18[-3] == (int **)&UNK_0c1140e9;
    if (bVar4) {
      uVar1 = 0xffffff83;
    }
    if (!bVar4) {
      uVar1 = 0;
    }
    (*(code *)pppiStack_18[-2])(pppiStack_18 + -3,uVar1);
    uVar1 = extraout_r1_00;
  }
  return;
}



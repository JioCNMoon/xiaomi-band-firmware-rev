// FUN_0c979d98 @ 0xc979d98  (thumb)

void FUN_0c979d98(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar3 = *(int **)**(undefined4 **)(param_1 + 0x2c);
  if (param_2 < 1) {
LAB_0c979dee:
    piVar3[0xc] = *piVar3;
    return;
  }
  iVar4 = (*(int *)(param_1 + 0xe4) * 100) / param_2;
  piVar3[0xd] = iVar4;
  if (((*(int *)(param_1 + 0xe4) < 200) || (param_2 < 1000)) || (iVar1 = piVar3[4], iVar1 < iVar4))
  goto LAB_0c979dee;
  iVar5 = piVar3[5];
  if (iVar5 < iVar4) {
    iVar6 = *piVar3;
    iVar2 = piVar3[1];
  }
  else {
    iVar1 = piVar3[6];
    if (iVar1 < iVar4) {
      iVar6 = piVar3[1];
      goto LAB_0c979de6;
    }
    iVar5 = piVar3[7];
    if (iVar4 <= iVar5) {
      iVar1 = piVar3[8];
      if (iVar1 < iVar4) {
        iVar6 = piVar3[2];
      }
      else {
        iVar6 = piVar3[3];
        if (piVar3[9] < iVar4) {
          iVar6 = ((iVar6 - piVar3[2]) * (iVar4 - iVar1)) / (piVar3[9] - iVar1) + piVar3[2];
        }
      }
      goto LAB_0c979de6;
    }
    iVar6 = piVar3[1];
    iVar2 = piVar3[2];
  }
  iVar6 = ((iVar4 - iVar1) * (iVar2 - iVar6)) / (iVar5 - iVar1) + iVar6;
LAB_0c979de6:
  piVar3[0xc] = iVar6;
  return;
}



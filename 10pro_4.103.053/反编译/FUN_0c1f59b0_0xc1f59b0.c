// FUN_0c1f59b0 @ 0xc1f59b0  (thumb)

int FUN_0c1f59b0(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 auStack_30 [2];
  int *piStack_28;
  
  iVar1 = FUN_0c28756c(param_2,0);
  if (iVar1 < 0) {
    iVar1 = -5;
  }
  else {
    if (param_3 != 0) {
      FUN_0c287694(iVar1,1000000 / param_3);
    }
    if (param_4 != 0) {
      FUN_0c287704(iVar1,param_4);
    }
    piVar2 = (int *)FUN_0ca58054(0x14);
    piVar2[2] = param_1;
    piVar2[3] = param_2;
    piVar2[4] = iVar1;
    iVar3 = *(int *)(param_1 + 0x1c);
    auStack_30[0] = 1;
    *piVar2 = param_1 + 0x18;
    piVar2[1] = iVar3;
    **(int **)(param_1 + 0x1c) = (int)piVar2;
    *(int **)(param_1 + 0x1c) = piVar2;
    piStack_28 = piVar2;
    iVar3 = FUN_0ca27048(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4),1,iVar1,auStack_30);
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cbd5874,iVar3);
      piVar4 = (int *)piVar2[1];
      *(int **)(*piVar2 + 4) = piVar4;
      *piVar4 = *piVar2;
      FUN_0ca57f88(piVar2);
      return iVar3;
    }
  }
  return iVar1;
}



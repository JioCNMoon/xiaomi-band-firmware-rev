// FUN_0c34a776 @ 0xc34a776  (thumb)

void FUN_0c34a776(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  
  if (param_1[0xd] != 0) {
    param_2[2] = param_1[6];
    piVar4 = (int *)param_1[0xd];
    pcVar5 = *(code **)(*piVar4 + 8);
    uVar1 = (**(code **)(*param_1 + 0x2c))();
    (*pcVar5)(piVar4,uVar1,param_2);
    iVar2 = param_2[1];
    iVar3 = param_2[2];
    param_1[0x12] = *param_2;
    param_1[0x13] = iVar2;
    param_1[0x14] = iVar3;
  }
  return;
}



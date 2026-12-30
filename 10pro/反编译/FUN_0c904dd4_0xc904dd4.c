// FUN_0c904dd4 @ 0xc904dd4  (thumb)

void FUN_0c904dd4(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  FUN_0c8d17f8();
  FUN_0c8fc59c(param_1);
  piVar4 = (int *)param_1[0x9b];
  piVar1 = (int *)param_1[0x9a];
  while (piVar1 != piVar4) {
    iVar3 = *piVar1;
    iVar2 = (**(code **)(*param_1 + 0xe0))(param_1);
    if (iVar2 != 0) {
      FUN_0c8f85c4(iVar3 + 0x228,1);
    }
    FUN_0c8f917c(iVar3);
    tv_avg_create(iVar3);
    FUN_0c8f9334(iVar3);
    piVar1 = piVar1 + 1;
  }
  return;
}



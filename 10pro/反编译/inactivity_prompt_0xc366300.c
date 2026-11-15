// inactivity_prompt @ 0xc366300  (FUN_0c3a2658)

void inactivity_prompt(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  piVar1 = *(int **)(iVar2 + 0x10);
  *(int **)(*(int *)(iVar2 + 0x14) + 100) = piVar1;
  (**(code **)(*piVar1 + 0x1c))(piVar1,iVar2,param_3,*(code **)(*piVar1 + 0x1c),param_4);
  *(undefined4 *)(*(int *)(iVar2 + 0x14) + 100) = 0;
  (**(code **)(**(int **)(iVar2 + 0x14) + 0x5c))();
  (**(code **)(**(int **)(iVar2 + 0x14) + 0x60))();
  return;
}



// FUN_0c4188e4 @ 0xc4188e4  (thumb)

void FUN_0c4188e4(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 in_cr2;
  
  coprocessor_load(0xc,in_cr2,param_4 + 0x1cc);
  piVar1 = (int *)FUN_0c4916d8(0x20);
  *piVar1 = 0;
  piVar2 = (int *)param_2[4];
  if (piVar2 == (int *)0x0) {
    piVar1[6] = 0;
  }
  else if (piVar2 == param_2) {
    piVar1[6] = (int)(piVar1 + 2);
    (**(code **)(*piVar2 + 0xc))();
  }
  else {
    piVar1[6] = (int)piVar2;
    param_2[4] = 0;
  }
  iVar3 = *param_1;
  piVar1[1] = (int)param_1;
  *piVar1 = iVar3;
  *(int **)(iVar3 + 4) = piVar1;
  *param_1 = (int)piVar1;
  param_1[2] = param_1[2] + 1;
  return;
}



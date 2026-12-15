// FUN_0c388e70 @ 0xc388e70  (thumb)

void FUN_0c388e70(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2[1];
  iVar3 = param_2[2];
  param_1[10] = *param_2;
  param_1[0xb] = iVar2;
  param_1[0xc] = iVar3;
  *(byte *)((int)param_1 + 0x16) = *(byte *)((int)param_1 + 0x16) | 4;
  if ((uint)(param_1[0xf] - param_1[0xe]) < 5) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x18))();
    (**(code **)(*piVar1 + 0x14))(piVar1,0);
    (**(code **)(*param_1 + 0x1c))(param_1,piVar1);
    piVar1 = (int *)(**(code **)(*param_1 + 0x18))(param_1);
    if (param_1[8] != 0) {
      (**(code **)(*piVar1 + 0x14))(piVar1,*(undefined4 *)(param_1[8] + 0x18));
    }
                    /* WARNING: Could not recover jumptable at 0x0c388e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1c))(param_1,piVar1);
    return;
  }
  return;
}



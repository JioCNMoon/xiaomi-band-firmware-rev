// FUN_0c4ede98 @ 0xc4ede98  (thumb)

void FUN_0c4ede98(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  code *pcVar5;
  int *piStack_30;
  char cStack_2c;
  
  if (*(int *)(param_1 + 0x9c) == *(int *)(param_1 + 0xa4)) {
    piVar1 = (int *)*param_2;
    *param_2 = 0;
    (**(code **)(*piVar1 + 8))(piVar1);
                    /* WARNING: Could not recover jumptable at 0x0c4edf4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 4))(piVar1);
    return;
  }
  *(char *)(param_1 + 0xc5) = '\x01';
  piVar3 = *(int **)(param_1 + 0xa4);
  piVar4 = (int *)*param_2;
  pcVar5 = *(code **)(*piVar3 + 8);
  *param_2 = 0;
  piVar1 = (int *)FUN_0c9c1e5c(0xc);
  piStack_30 = piVar1;
  if (piVar1 == (int *)0x0) {
    (*pcVar5)(piVar3,&piStack_30);
    if (piStack_30 != (int *)0x0) {
      iVar2 = *piStack_30;
      piStack_30 = piVar1;
      (**(code **)(iVar2 + 4))();
      piVar1 = piStack_30;
    }
    piStack_30 = piVar1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
  }
  else {
    piVar1[2] = (int)piVar4;
    piVar1[1] = param_1;
    *piVar1 = 0x2cdb4c40;
    (*pcVar5)(piVar3,&piStack_30);
    piVar1 = piStack_30;
    if (piStack_30 != (int *)0x0) {
      piStack_30 = (int *)0x0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  piStack_30 = (int *)(param_1 + 200);
  cStack_2c = '\x01';
  FUN_0c9c1db4();
  while (*(char *)(param_1 + 0xc5) != '\0') {
    FUN_0c9b1a5c(param_1 + 0x108,&piStack_30);
  }
  if (cStack_2c == '\0') {
    return;
  }
  FUN_0c9c1dcc(piStack_30);
  return;
}



// FUN_0c090210 @ 0xc090210  (thumb)

void FUN_0c090210(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_24;
  
  piVar3 = (int *)((int *)param_1[0x39])[1];
  piVar2 = (int *)param_1[0x39];
  while (piVar1 = piVar3, piVar2 != param_1 + 0x38) {
    iVar4 = *piVar2;
    *(int *)piVar2[1] = iVar4;
    *(int *)(iVar4 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    if ((code *)piVar2[2] != (code *)0x0) {
      (*(code *)piVar2[2])(piVar2[9],0xffffff83,piVar2 + 4,piVar2[3]);
    }
    FUN_0c070790(piVar2 + -0x19);
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  if ((*(char *)(param_1[0x3b] + 8) != '\0') && (iVar4 = *param_1, iVar4 != 0)) {
    *(int *)param_1[1] = iVar4;
    *(int *)(iVar4 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  iVar4 = param_1[0x3b];
  if (*(int *)(iVar4 + 4) != 0) {
    auStack_34[0] = 2;
    uStack_30 = 8;
    uStack_2c = 0;
    uStack_3c = 3;
    puStack_24 = &uStack_3c;
    piStack_38 = param_1 + 0x27;
    (**(code **)(iVar4 + 4))(iVar4,0,auStack_34);
  }
  FUN_0c070790(param_1);
  return;
}



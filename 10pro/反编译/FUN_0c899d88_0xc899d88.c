// FUN_0c899d88 @ 0xc899d88  (thumb)

undefined4 FUN_0c899d88(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_3c;
  int aiStack_30 [4];
  int *piStack_20;
  
  piVar1 = *(int **)(param_1 + 8);
  if (*(code **)(*piVar1 + 0x38) == (code *)&UNK_0c95b345) {
    iVar4 = *(int *)(param_1 + 0x10);
    iVar5 = *(int *)(param_1 + 0x14);
    iVar3 = piVar1[4];
    iVar6 = piVar1[2];
    piStack_20 = (int *)0x0;
    piStack_20 = (int *)FUN_0c689664(0x18);
    if (piStack_20 != (int *)0x0) {
      *piStack_20 = 0x2cdb2764;
      piStack_20[2] = iVar3;
      piStack_20[3] = iStack_3c;
      piStack_20[4] = iVar4;
      piStack_20[5] = iVar5;
    }
    FUN_0c88e374(iVar6 + 0x4c,aiStack_30);
    if (piStack_20 == aiStack_30) {
      (**(code **)(aiStack_30[0] + 0x10))();
    }
    else if (piStack_20 != (int *)0x0) {
      (**(code **)(*piStack_20 + 0x14))();
    }
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,param_1 + 0x10);
  return uVar2;
}



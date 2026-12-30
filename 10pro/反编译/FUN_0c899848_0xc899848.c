// FUN_0c899848 @ 0xc899848  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c899848(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int aiStack_30 [4];
  int *piStack_20;
  
  piVar2 = *(int **)(param_1 + 8);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  if (*(code **)(*piVar2 + 0x4c) == _FUN_0c8998c4) {
    iVar3 = piVar2[2];
    iVar4 = piVar2[4];
    piStack_20 = (int *)0x0;
    piStack_20 = (int *)FUN_0c689664(0x18);
    if (piStack_20 != (int *)0x0) {
      *(undefined8 *)(piStack_20 + 4) = uVar5;
      piStack_20[2] = iVar4;
      *piStack_20 = 0x2cdb2818;
    }
    FUN_0c88e374(iVar3 + 0x4c,aiStack_30);
    if (piStack_20 == aiStack_30) {
      (**(code **)(aiStack_30[0] + 0x10))();
    }
    else if (piStack_20 != (int *)0x0) {
      (**(code **)(*piStack_20 + 0x14))();
    }
    return 0;
  }
  uVar1 = (**(code **)(*piVar2 + 0x4c))((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),piVar2);
  return uVar1;
}



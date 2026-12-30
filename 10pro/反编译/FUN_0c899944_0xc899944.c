// FUN_0c899944 @ 0xc899944  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c899944(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int aiStack_38 [4];
  int *piStack_28;
  
  piVar2 = *(int **)(param_1 + 8);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  if (*(code **)(*piVar2 + 0x48) == _FUN_0c8999d0) {
    iVar3 = piVar2[2];
    iVar4 = piVar2[4];
    piStack_28 = (int *)0x0;
    piStack_28 = (int *)FUN_0c689664(0x20);
    if (piStack_28 != (int *)0x0) {
      *(undefined8 *)(piStack_28 + 4) = uVar5;
      *(undefined8 *)(piStack_28 + 6) = uVar6;
      piStack_28[2] = iVar4;
      *piStack_28 = 0x2cdb27f4;
    }
    FUN_0c88e374(iVar3 + 0x4c,aiStack_38);
    if (piStack_28 == aiStack_38) {
      (**(code **)(aiStack_38[0] + 0x10))();
    }
    else if (piStack_28 != (int *)0x0) {
      (**(code **)(*piStack_28 + 0x14))();
    }
    return 0;
  }
  uVar1 = (**(code **)(*piVar2 + 0x48))
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                     (int)((ulonglong)uVar6 >> 0x20),piVar2);
  return uVar1;
}



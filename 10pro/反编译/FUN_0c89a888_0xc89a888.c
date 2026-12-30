// FUN_0c89a888 @ 0xc89a888  (thumb)

undefined4 FUN_0c89a888(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int aiStack_48 [4];
  int *piStack_38;
  
  piVar2 = *(int **)(param_1 + 8);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  uVar7 = *(undefined8 *)(param_1 + 0x20);
  uVar8 = *(undefined8 *)(param_1 + 0x28);
  if (*(code **)(*piVar2 + 0x10) == (code *)&UNK_0c95ae65) {
    iVar3 = piVar2[2];
    iVar4 = piVar2[4];
    piStack_38 = (int *)0x0;
    piStack_38 = (int *)FUN_0c689664(0x30);
    if (piStack_38 != (int *)0x0) {
      *(undefined8 *)(piStack_38 + 4) = uVar5;
      *(undefined8 *)(piStack_38 + 6) = uVar6;
      *(undefined8 *)(piStack_38 + 8) = uVar7;
      *(undefined8 *)(piStack_38 + 10) = uVar8;
      piStack_38[2] = iVar4;
      *piStack_38 = 0x2cdb25b4;
    }
    FUN_0c88e374(iVar3 + 0x4c,aiStack_48);
    if (piStack_38 == aiStack_48) {
      (**(code **)(aiStack_48[0] + 0x10))();
    }
    else if (piStack_38 != (int *)0x0) {
      (**(code **)(*piStack_38 + 0x14))();
    }
    return 0;
  }
  uVar1 = (**(code **)(*piVar2 + 0x10))
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                     (int)((ulonglong)uVar6 >> 0x20),(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),
                     (int)uVar8,(int)((ulonglong)uVar8 >> 0x20),piVar2);
  return uVar1;
}



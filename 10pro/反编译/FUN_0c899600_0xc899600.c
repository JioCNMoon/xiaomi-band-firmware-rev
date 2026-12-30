// FUN_0c899600 @ 0xc899600  (thumb)

undefined4 FUN_0c899600(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int aiStack_58 [4];
  int *piStack_48;
  
  piVar2 = *(int **)(param_1 + 8);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  uVar7 = *(undefined8 *)(param_1 + 0x20);
  uVar8 = *(undefined8 *)(param_1 + 0x28);
  uVar9 = *(undefined8 *)(param_1 + 0x30);
  uVar10 = *(undefined8 *)(param_1 + 0x38);
  if (*(code **)(*piVar2 + 0x54) == (code *)&UNK_0c95b6b9) {
    iVar3 = piVar2[2];
    iVar4 = piVar2[4];
    piStack_48 = (int *)0x0;
    piStack_48 = (int *)FUN_0c689664(0x40);
    if (piStack_48 != (int *)0x0) {
      *(undefined8 *)(piStack_48 + 4) = uVar5;
      *(undefined8 *)(piStack_48 + 6) = uVar6;
      *(undefined8 *)(piStack_48 + 8) = uVar7;
      *(undefined8 *)(piStack_48 + 10) = uVar8;
      *(undefined8 *)(piStack_48 + 0xc) = uVar9;
      *(undefined8 *)(piStack_48 + 0xe) = uVar10;
      piStack_48[2] = iVar4;
      *piStack_48 = 0x2cdb2860;
    }
    FUN_0c88e374(iVar3 + 0x4c,aiStack_58);
    if (piStack_48 == aiStack_58) {
      (**(code **)(aiStack_58[0] + 0x10))();
    }
    else if (piStack_48 != (int *)0x0) {
      (**(code **)(*piStack_48 + 0x14))();
    }
    return 0;
  }
  uVar1 = (**(code **)(*piVar2 + 0x54))
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                     (int)((ulonglong)uVar6 >> 0x20),(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),
                     (int)uVar8,(int)((ulonglong)uVar8 >> 0x20),piVar2);
  return uVar1;
}



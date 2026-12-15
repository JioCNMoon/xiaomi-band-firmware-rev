// FUN_0c4ddc24 @ 0xc4ddc24  (thumb)

undefined8 FUN_0c4ddc24(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  
  uVar6 = *param_1;
  iVar1 = FUN_0c4c0eac(uVar6);
  piVar7 = *(int **)(iVar1 + 0x8c);
  uVar8 = FUN_0c4ddaa4(param_1,param_2);
  uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar2 = (undefined4)uVar8;
  if (*(code **)(*piVar7 + 0x20) != (code *)0xc4dd425) {
    (**(code **)(*piVar7 + 0x20))(piVar7,uVar6);
  }
  iVar1 = FUN_0c4c0ef4(uVar2,uVar4);
  if (iVar1 == 0) {
    uVar9 = FUN_0c4c1718(uVar6);
    uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar3 = (undefined4)uVar9;
    FUN_0c4c1b5c(uVar6,uVar5,uVar3,uVar5,0x2cbf3694);
    uVar8 = *(undefined8 *)(param_1 + 2);
    uVar9 = (**(code **)(*piVar7 + 0x18))(piVar7,uVar6,uVar2,uVar4,uVar8,uVar9,0);
    uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
    FUN_0c4c1044(uVar6,(int)((ulonglong)uVar9 >> 0x20),uVar2,uVar4);
    if ((int)uVar9 != 0) {
      uVar9 = CONCAT44(uVar10,0x2cbf3694);
      uVar8 = FUN_0c4c204c(uVar6);
      FUN_0c4c1044(uVar6,(int)((ulonglong)uVar8 >> 0x20),uVar3,uVar5,uVar9);
      return uVar8;
    }
    FUN_0c4c1044(uVar6,extraout_r1,uVar3,uVar5);
  }
  return 0;
}



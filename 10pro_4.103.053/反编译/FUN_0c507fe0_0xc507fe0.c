// FUN_0c507fe0 @ 0xc507fe0  (thumb)

ulonglong FUN_0c507fe0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,undefined8 *param_7)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar7 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x70) + 0x14);
  uVar8 = FUN_0c4c1718(uVar7);
  iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0xf0);
  uVar5 = *(undefined4 *)(iVar4 + 0x18);
  uVar6 = *(undefined4 *)(iVar4 + 0x1c);
  uVar9 = FUN_0c51a3bc(uVar7,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x70) + 0x18),
                       param_5,0);
  uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
  FUN_0c530668(uVar7,uVar2,uVar5,uVar6,uVar9);
  uVar10 = FUN_0c4c0ef4(param_3,param_4);
  uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 0xc) + 0x8c);
    (**(code **)(*piVar1 + 0x18))(piVar1,uVar7,param_3,param_4,uVar5,uVar6,uVar8,param_6);
    uVar3 = extraout_r1;
  }
  if (param_7 != (undefined8 *)0x0) {
    *param_7 = uVar9;
    return uVar8 & 0xffffffff;
  }
  FUN_0c4c1044(uVar7,uVar3,(int)uVar9,uVar2);
  return uVar8 & 0xffffffff;
}



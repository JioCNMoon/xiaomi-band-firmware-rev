// FUN_0c1d7698 @ 0xc1d7698  (thumb)

void FUN_0c1d7698(int param_1,undefined4 param_2,int *param_3,uint param_4,byte *param_5,
                 undefined4 param_6,int *param_7,uint param_8)

{
  int iVar1;
  int iVar2;
  int *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar3;
  int *extraout_r1_02;
  int *extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar4 = *(undefined4 *)(param_1 + 0xc0);
  uVar5 = *(undefined4 *)(param_1 + 0xc4);
  if (0xfffffff4 < param_4) {
    *param_3 = *param_3 + 1;
  }
  iVar1 = func_0x0c4c85b0(param_5);
  if (((iVar1 != 0) && (*param_5 - 0x30 < 10)) ||
     (iVar2 = FUN_0c1b48dc(*(undefined4 *)(param_1 + 0x10),param_5), iVar2 == 0)) {
    uVar6 = FUN_0c1d4b50(param_1,param_5,iVar1);
    if ((int)((ulonglong)uVar6 >> 0x20) == 6) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0c1b5f30(*(undefined4 *)(param_1 + 0x10),(int)uVar6);
    }
  }
  FUN_0c1c86a8(param_1,0x2703,uVar4,uVar5,iVar2);
  piVar3 = extraout_r1;
  if ((0xfffffff4 < param_4) && (iVar1 = *param_3, *param_3 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1,param_3,param_4);
    piVar3 = extraout_r1_03;
  }
  if (0xd3 < iVar2) {
    piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar2 * 4);
    iVar1 = *piVar3;
    *piVar3 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b3ab0();
      piVar3 = extraout_r1_02;
    }
  }
  if (param_8 < 0xfffffff5) {
    FUN_0c1c86a8(param_1,piVar3,param_3,param_4,0x3d);
  }
  else {
    *param_7 = *param_7 + 1;
    FUN_0c1c86a8(param_1,piVar3,param_3,param_4,0x3d);
    iVar1 = *param_7;
    *param_7 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,param_7,param_8);
    }
  }
  if (param_4 < 0xfffffff5) {
    FUN_0c1c86a8(param_1,0x2703,param_7,param_8,0x3e);
    return;
  }
  *param_3 = *param_3 + 1;
  FUN_0c1c86a8(param_1,0x2703,param_7,param_8,0x3e);
  iVar2 = *param_3;
  iVar1 = iVar2 + -1;
  *param_3 = iVar1;
  if (iVar1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1_01,param_3,param_4);
    iVar2 = *param_3 + -1;
    *param_3 = iVar2;
    uVar4 = extraout_r1_04;
  }
  else {
    iVar2 = iVar2 + -2;
    *param_3 = iVar2;
    uVar4 = extraout_r1_01;
  }
  if (iVar2 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,param_3,param_4);
    return;
  }
  return;
}



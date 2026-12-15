// FUN_0c226a98 @ 0xc226a98  (thumb)

undefined4
FUN_0c226a98(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  if (param_5 == 0) {
    uVar9 = FUN_0c223e3c();
    iVar5 = (int)(uVar9 >> 0x20);
    if (iVar5 == 6) {
      return 0xffffffff;
    }
    uVar7 = 0;
    if (iVar5 - 2U < 2) {
      return 0;
    }
    uVar8 = 0x300000000;
  }
  else {
    uVar8 = *(undefined8 *)(*(int *)(param_1 + 0x10) + 0x80);
    *(undefined8 *)(*(int *)(param_1 + 0x10) + 0x80) = 0x200000000;
    uVar9 = FUN_0c223e3c();
    iVar5 = (int)(uVar9 >> 0x20);
    if ((iVar5 == 6) || (iVar5 - 2U < 2)) {
      uVar7 = 0xffffffff;
      goto LAB_0c226b56;
    }
    uVar7 = 0xffffffff;
  }
  uVar2 = (undefined4)(uVar9 >> 0x20);
  piVar6 = (int *)uVar9;
  uVar10 = FUN_0c21b9d8(param_1,uVar2,piVar6,uVar2,param_3,param_4,0x300000000,0,0,2);
  iVar3 = (int)(uVar10 >> 0x20);
  piVar1 = (int *)uVar10;
  iVar5 = iVar3;
  if ((0xfffffff4ffffffff < uVar9) && (iVar4 = *piVar6, *piVar6 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar3,piVar6,uVar2);
    iVar5 = extraout_r1_00;
  }
  if (param_5 == 0) {
    if (iVar3 == 6) {
      return 0xffffffff;
    }
    if (iVar3 != -1) {
      FUN_0c22687c(param_1,0x2cbe2f54);
      if (uVar10 < 0xfffffff500000000) {
        return 0xffffffff;
      }
      uVar7 = 0xffffffff;
      iVar5 = extraout_r1;
    }
    iVar4 = *piVar1;
    *piVar1 = iVar4 + -1;
    if (0 < iVar4 + -1) {
      return uVar7;
    }
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar5,piVar1,iVar3);
    return uVar7;
  }
  if ((0xfffffff4ffffffff < uVar10) && (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar5,piVar1,iVar3);
  }
LAB_0c226b56:
  iVar5 = *(int *)(param_1 + 0x10);
  if ((0xfffffff4 < *(uint *)(iVar5 + 0x84)) &&
     (iVar3 = **(int **)(iVar5 + 0x80) + -1, **(int **)(iVar5 + 0x80) = iVar3, iVar3 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
  }
  *(undefined8 *)(iVar5 + 0x80) = uVar8;
  return uVar7;
}



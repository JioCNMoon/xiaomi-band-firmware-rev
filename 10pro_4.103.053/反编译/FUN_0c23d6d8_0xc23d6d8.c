// FUN_0c23d6d8 @ 0xc23d6d8  (thumb)

undefined4
FUN_0c23d6d8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 *param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uStack_40;
  int iStack_3c;
  ulonglong uStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  
  uVar5 = *param_6;
  iVar4 = param_6[1];
  uStack_40 = param_3;
  iStack_3c = param_4;
  if (param_4 - 2U < 2) {
    uVar5 = FUN_0c22687c(param_1,0x2cbe2378);
    return uVar5;
  }
  if (1 < iVar4 - 2U) {
    uVar11 = 0;
    uVar7 = FUN_0c223e3c(param_1,0,uVar5,iVar4,param_7);
    iVar3 = (int)((ulonglong)uVar7 >> 0x20);
    if (iVar3 == 6) {
      return 0;
    }
    if (param_7 == 0xca) {
      uVar10 = FUN_0c228014(param_1,iVar3,uVar5,iVar4);
      if ((int)uVar10 < 0) {
        FUN_0c214a60(param_1,(int)((ulonglong)uVar10 >> 0x20),(int)uVar7,iVar3);
        return 0;
      }
    }
    if (1 < iVar3 - 2U) {
      uVar5 = FUN_0c2211e8(param_1,1,(int)uVar7,iVar3,uVar5,iVar4,1,&uStack_40,uVar11);
      return uVar5;
    }
  }
  uStack_38 = FUN_0c21a550(param_1,0,uStack_40,iStack_3c,0);
  if ((int)(uStack_38 >> 0x20) == 6) {
    return 0;
  }
  uStack_30 = uVar5;
  iStack_2c = iVar4;
  if (param_7 == 0xca) {
    uVar5 = func_0x0c5975d8(0x2cbbd4d4);
    uVar9 = FUN_0c2310e4(param_1,0x2cbbd4d4,uVar5);
    iVar4 = (int)(uVar9 >> 0x20);
    piVar6 = (int *)uVar9;
    if (iVar4 == 6) goto LAB_0c23d8a8;
    uVar5 = *(undefined4 *)(param_1 + 0x48);
    uVar11 = *(undefined4 *)(param_1 + 0x4c);
    uVar12 = 2;
    uVar7 = CONCAT44(&uStack_30,2);
    uStack_28 = uVar9;
    uVar8 = FUN_0c23d2cc(param_1);
    if ((0xfffffff4ffffffff < uVar9) && (iVar3 = *piVar6, *piVar6 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar8 >> 0x20),piVar6,iVar4,uVar5,uVar11,
                   uVar7,uVar12);
    }
  }
  else {
    uVar11 = *(undefined4 *)(param_1 + 0x4c);
    uVar8 = FUN_0c23d2cc(param_1);
  }
  iVar4 = (int)(uVar8 >> 0x20);
  piVar6 = (int *)uVar8;
  if (iVar4 != 6) {
    uVar9 = FUN_0c223e3c(param_1,0,piVar6,iVar4,param_7,uVar11,uVar8,0);
    iVar3 = (int)(uVar9 >> 0x20);
    piVar1 = (int *)uVar9;
    if (iVar3 == 6) {
      uVar7 = CONCAT44(6,piVar1);
    }
    else {
      uVar7 = FUN_0c21b9d8(param_1,iVar3,piVar1,iVar3,uVar8,0x300000000,1,&uStack_38,2);
      if ((0xfffffff4ffffffff < uVar9) && (iVar2 = *piVar1, *piVar1 = iVar2 + -1, iVar2 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar7 >> 0x20),piVar1,iVar3);
      }
    }
    uVar5 = (undefined4)uVar7;
    if ((0xfffffff4ffffffff < uVar8) && (iVar3 = *piVar6, *piVar6 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar7 >> 0x20),piVar6,iVar4);
    }
    if (0xfffffff4ffffffff < uStack_38) {
      iVar4 = *(int *)uStack_38;
      *(int *)uStack_38 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
        return uVar5;
      }
      return uVar5;
    }
    return uVar5;
  }
LAB_0c23d8a8:
  if ((0xfffffff4ffffffff < uStack_38) &&
     (iVar4 = *(int *)uStack_38, *(int *)uStack_38 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
  }
  return 0;
}



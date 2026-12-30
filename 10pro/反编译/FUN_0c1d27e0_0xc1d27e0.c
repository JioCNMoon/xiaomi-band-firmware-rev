// FUN_0c1d27e0 @ 0xc1d27e0  (thumb)

undefined4 FUN_0c1d27e0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar5;
  int *piVar6;
  int iVar7;
  int unaff_r9;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  
  if (param_4 != -1) {
    uVar2 = ActResBP(param_1,0x2cb3bc8c);
    return uVar2;
  }
  iVar7 = 0;
  uVar2 = 0x38;
  uVar8 = FUN_0c1c7794();
  iVar4 = (int)(uVar8 >> 0x20);
  piVar6 = (int *)uVar8;
  if (iVar4 == 3) {
    iVar4 = *(int *)(param_1 + 0x10);
    if (0x93 < *(uint *)(iVar4 + 0x2c)) {
      iVar3 = *(int *)(iVar4 + 0x38);
      piVar6 = *(int **)(iVar3 + 0x24c);
      if (((*(byte *)((int)piVar6 + 0xb) & 0xc0) != 0x40) && (piVar6[1] == -0x80000000)) {
        piVar6 = *(int **)(iVar3 + 0xc4);
      }
      uVar9 = CONCAT44(0xfffffff9,piVar6);
      *piVar6 = *piVar6 + 1;
      goto LAB_0c1d2840;
    }
LAB_0c1d2962:
    uVar9 = CONCAT44(iVar7,unaff_r9);
    FUN_0c124180(0x2cb3a3ec,0xca6,0,iVar4,uVar2);
    iVar4 = extraout_r1_01;
LAB_0c1d296e:
    piVar6 = (int *)uVar9;
    iVar7 = *piVar6;
    *piVar6 = iVar7 + -1;
    if (iVar7 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,piVar6,(int)(uVar9 >> 0x20));
    }
    return 0;
  }
  uVar9 = FUN_0c1bdc28(param_1,iVar4,piVar6,iVar4,0);
  iVar7 = (int)(uVar9 >> 0x20);
  iVar3 = iVar7;
  if ((0xfffffff4ffffffff < uVar8) && (iVar5 = *piVar6, *piVar6 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar7,piVar6,iVar4);
    iVar3 = extraout_r1;
  }
  if (iVar7 == 6) {
    return 0;
  }
LAB_0c1d2840:
  iVar7 = (int)(uVar9 >> 0x20);
  unaff_r9 = (int)uVar9;
  uVar2 = 0x35;
  uVar11 = 0;
  uVar8 = FUN_0c1c7794(param_1,iVar3,param_3,0xffffffff,0x35);
  iVar4 = (int)(uVar8 >> 0x20);
  piVar6 = (int *)uVar8;
  if (iVar4 == 3) {
    iVar4 = *(int *)(param_1 + 0x10);
    if (*(uint *)(iVar4 + 0x2c) < 0x32) goto LAB_0c1d2962;
    piVar6 = *(int **)(*(int *)(iVar4 + 0x38) + 0xc4);
    uVar10 = CONCAT44(0xfffffff9,piVar6);
    *piVar6 = *piVar6 + 1;
    iVar4 = 3;
    uVar1 = CONCAT44(0xfffffff9,piVar6);
    if ((iVar7 == -7) &&
       (uVar1 = CONCAT44(0xfffffff9,piVar6), (*(uint *)(unaff_r9 + 4) & 0x7fffffff) == 0))
    goto LAB_0c1d289a;
LAB_0c1d2940:
    uVar10 = uVar1;
    if ((*(uint *)((int)uVar10 + 4) & 0x7fffffff) == 0) goto LAB_0c1d289a;
  }
  else {
    uVar10 = FUN_0c1bdc28(param_1,iVar4,piVar6,iVar4,0);
    iVar3 = (int)((ulonglong)uVar10 >> 0x20);
    iVar4 = iVar3;
    if (0xfffffff4ffffffff < uVar8) {
      iVar4 = *piVar6 + -1;
      *piVar6 = iVar4;
      if (iVar4 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
        iVar4 = extraout_r1_00;
      }
    }
    if (iVar3 == 6) {
      if (uVar9 < 0xfffffff500000000) {
        return 0;
      }
      goto LAB_0c1d296e;
    }
    if ((iVar7 == -7) && ((*(uint *)(unaff_r9 + 4) & 0x7fffffff) == 0)) goto LAB_0c1d289a;
    uVar1 = uVar10;
    if (iVar3 == -7) goto LAB_0c1d2940;
  }
  uVar9 = FUN_0c1d2620(param_1,0x2cb31d9c,unaff_r9,iVar7,0x2cb345fc);
  iVar4 = (int)(uVar9 >> 0x20);
LAB_0c1d289a:
  uVar2 = FUN_0c1beb58(param_1,iVar4,(int)uVar9,(int)(uVar9 >> 0x20),uVar10,param_3,param_4,uVar11);
  return uVar2;
}



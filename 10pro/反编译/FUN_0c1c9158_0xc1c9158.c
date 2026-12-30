// FUN_0c1c9158 @ 0xc1c9158  (thumb)

undefined4
FUN_0c1c9158(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,int *param_7,uint param_8)

{
  longlong lVar1;
  int *piVar2;
  int *piVar3;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uStack_38;
  
  lVar13 = CONCAT44(param_6,param_5);
  if (param_6 == param_5 >> 0x1f) {
LAB_0c1c917a:
    uVar8 = 0;
    if ((int)(uint)lVar13 < 0) {
      uStack_38 = 0;
      lVar1 = lVar13;
LAB_0c1c91be:
      piVar3 = (int *)lVar1;
      uVar11 = FUN_0c1bdc28(param_1,(int)((ulonglong)lVar1 >> 0x20),piVar3,uVar8,1);
      iVar6 = (int)((ulonglong)uVar11 >> 0x20);
      if (iVar6 == 6) goto LAB_0c1c934e;
LAB_0c1c91d6:
      iVar7 = (int)uVar11;
      iVar6 = *(int *)(param_1 + 0x10);
      if ((int)((ulonglong)uVar11 >> 0x20) == -8) {
        while (uVar12 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xb),*(undefined4 *)(iVar7 + 0xc)) &
                        0xc0ffffffff, (*(byte *)(iVar7 + 0xb) & 0xc0) != 0xc0) {
          iVar10 = *(int *)(*(int *)(iVar6 + 0x34) +
                           (*(int *)(iVar6 + 0x24) - 1U & *(uint *)(iVar7 + 8) & 0x3fffffff) * 4);
          iVar4 = *(int *)(*(int *)(iVar6 + 0x38) + iVar10 * 4);
          uVar12 = CONCAT44(iVar4,iVar10);
          while( true ) {
            if (iVar4 == iVar7) goto LAB_0c1c91ea;
            if (iVar10 == 0) break;
            iVar10 = *(int *)(iVar4 + 0xc);
            iVar4 = *(int *)(*(int *)(iVar6 + 0x38) + iVar10 * 4);
            uVar12 = CONCAT44(iVar4,iVar10);
          }
LAB_0c1c938a:
          iVar7 = 0;
          iVar6 = FUN_0c124180(0x2cb3a3ec,0xb02);
        }
      }
      else {
        uVar12 = FUN_0c1b5f30(iVar6,iVar7);
      }
LAB_0c1c91ea:
      uVar9 = (uint)uVar12;
      if (0xfffffff4 < uStack_38) {
LAB_0c1c9374:
        iVar6 = *piVar3 + -1;
        uVar12 = CONCAT44(iVar6,uVar9);
        *piVar3 = iVar6;
        if (iVar6 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar6,piVar3);
          uVar12 = CONCAT44(extraout_r1_00,uVar9);
        }
      }
      iVar6 = (int)(uVar12 >> 0x20);
      uVar9 = (uint)uVar12;
      if (uVar9 == 0) {
LAB_0c1c934e:
        if ((0xfffffff4 < param_8) && (iVar7 = *param_7, *param_7 = iVar7 + -1, iVar7 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar6,param_7,param_8);
        }
        return 0xffffffff;
      }
      goto LAB_0c1c91f8;
    }
    uVar9 = (uint)lVar13 | 0x80000000;
    uVar11 = FUN_0c1c86a8(param_1,0x6707,param_3,param_4,uVar9);
    if (param_8 < 0xfffffff5) {
      return (int)uVar11;
    }
LAB_0c1c9226:
    uVar8 = (undefined4)uVar11;
    iVar6 = *param_7;
    *param_7 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar11 >> 0x20),param_7,param_8)
      ;
    }
  }
  else {
    lVar13 = FUN_0c67de50(param_5);
    uVar9 = (uint)((ulonglong)lVar13 >> 0x20);
    piVar3 = (int *)lVar13;
    lVar1 = (ulonglong)uVar9 << 0x20;
    if (0x7fefffff < (uVar9 & 0x7fffffff) &&
        (uint)(piVar3 == (int *)0x0) <= 0x7ff00000 - (uVar9 & 0x7fffffff)) {
      uVar8 = 0xfffffff4;
      uStack_38 = 0xfffffff4;
      goto LAB_0c1c91be;
    }
    uStack_38 = uVar9 + 0x8007fff4;
    if (uStack_38 == 0) goto LAB_0c1c917a;
    if (uStack_38 != 0xfffffff8) {
      uVar11 = FUN_0c1bdc28(param_1,uVar9,piVar3,uStack_38,1);
      if ((int)((ulonglong)uVar11 >> 0x20) == 6) {
        iVar6 = 6;
        if ((0xfffffff4 < uStack_38) && (iVar7 = *piVar3, *piVar3 = iVar7 + -1, iVar7 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,piVar3);
          iVar6 = extraout_r1;
        }
        goto LAB_0c1c934e;
      }
      goto LAB_0c1c91d6;
    }
    piVar2 = (int *)(*(byte *)((int)piVar3 + 0xb) & 0xc0);
    iVar6 = *(int *)(param_1 + 0x10);
    uVar9 = piVar3[3];
    if (piVar2 != (int *)0xc0) {
      uVar9 = *(uint *)(*(int *)(iVar6 + 0x34) +
                       (*(int *)(iVar6 + 0x24) - 1U & piVar3[2] & 0x3fffffffU) * 4);
      piVar2 = *(int **)(*(int *)(iVar6 + 0x38) + uVar9 * 4);
      while (piVar3 != piVar2) {
        if (uVar9 == 0) goto LAB_0c1c938a;
        uVar9 = piVar2[3];
        piVar2 = *(int **)(*(int *)(iVar6 + 0x38) + uVar9 * 4);
      }
    }
    if ((int)uVar9 < 0xd4) goto LAB_0c1c9374;
    piVar5 = *(int **)(*(int *)(iVar6 + 0x38) + uVar9 * 4);
    *piVar5 = *piVar5 + 1;
    iVar6 = *piVar3;
    *piVar3 = iVar6 + -1;
    if (0 < iVar6 + -1) {
      uVar11 = FUN_0c1c86a8(param_1,0x6707,param_3,param_4,uVar9);
      uVar8 = (undefined4)uVar11;
      if (param_8 < 0xfffffff5) goto LAB_0c1c9306;
      goto LAB_0c1c9226;
    }
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar2,piVar3,0xfffffff8);
LAB_0c1c91f8:
    uVar11 = FUN_0c1c86a8(param_1,0x6707,param_3,param_4,uVar9);
    uVar8 = (undefined4)uVar11;
    if (0xfffffff4 < param_8) goto LAB_0c1c9226;
  }
  if ((int)uVar9 < 0xd4) {
    return uVar8;
  }
LAB_0c1c9306:
  piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + uVar9 * 4);
  iVar6 = *piVar3 + -1;
  *piVar3 = iVar6;
  if (iVar6 < 1) {
    FUN_0c1b3ab0();
  }
  return uVar8;
}



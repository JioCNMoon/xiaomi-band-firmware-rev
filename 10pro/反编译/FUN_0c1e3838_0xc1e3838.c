// FUN_0c1e3838 @ 0xc1e3838  (thumb)

ulonglong FUN_0c1e3838(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      int param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  ulonglong *extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined4 uVar13;
  undefined4 uStack_2c;
  
  if (param_5 == 0) {
    uVar13 = 200;
    uVar10 = FUN_0c1c7794();
    if ((int)(uVar10 >> 0x20) == 6) {
      return CONCAT44(6,(int)uVar10);
    }
  }
  else {
    uVar13 = 0xd3;
    uVar10 = FUN_0c1c7794();
    iVar6 = (int)(uVar10 >> 0x20);
    if (iVar6 == 6) {
      return uVar10;
    }
    if (iVar6 - 2U < 2) {
      uVar10 = FUN_0c1c7794(param_1,200,param_3,param_4,200);
      iVar6 = (int)(uVar10 >> 0x20);
      piVar8 = (int *)uVar10;
      if (iVar6 == 6) {
        return uVar10;
      }
      uVar11 = FUN_0c1bf0a8(param_1,2,piVar8,iVar6,param_3,param_4,0,3,0,0,2);
      iVar5 = (int)(uVar11 >> 0x20);
      piVar9 = (int *)uVar11;
      if (iVar5 == 6) {
        if ((0xfffffff4ffffffff < uVar10) && (iVar5 = *piVar8, *piVar8 = iVar5 + -1, iVar5 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,piVar8,iVar6);
        }
LAB_0c1e3aec:
        return CONCAT44(6,piVar9);
      }
      if (iVar5 == -1) {
        uVar2 = CONCAT44(0xffffffff,piVar9);
        uVar1 = CONCAT44(0xffffffff,piVar9);
        uVar11 = CONCAT44(0xffffffff,piVar9);
        if ((0xfffffff4ffffffff < uVar10) && (iVar5 = *piVar8, *piVar8 = iVar5 + -1, iVar5 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),0xffffffff,piVar8,iVar6);
          goto LAB_0c1e3a70;
        }
        uVar10 = FUN_0c1c7794(param_1,0x6c,piVar9,0xffffffff,0x6c,param_4,piVar9,0xffffffff,0);
        if ((int)(uVar10 >> 0x20) == 6) {
          puVar3 = (ulonglong *)0x6;
          uVar12 = 0x600000000;
          goto LAB_0c1e39b0;
        }
LAB_0c1e3968:
        uVar13 = (undefined4)(uVar10 >> 0x20);
        uStack_2c = (undefined4)uVar10;
        uVar12 = FUN_0c1e167c(param_1,0x30,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x180),
                              *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x184),0x30);
        iVar5 = (int)(uVar12 >> 0x20);
        iVar6 = (int)uVar12;
        uVar2 = uVar1;
        if (iVar5 == 6) {
          FUN_0c1b8294(param_1,6,uStack_2c,uVar13);
          puVar3 = extraout_r1;
        }
        else {
          puVar3 = (ulonglong *)FUN_0c1d4020(param_1,0x10);
          if (puVar3 != (ulonglong *)0x0) {
            if (uVar1 < 0xfffffff500000000) {
              *puVar3 = uVar1;
              puVar3[1] = uVar10;
              if (iVar5 != -1) {
                return uVar12;
              }
              *(ulonglong **)(iVar6 + 0x20) = puVar3;
              return uVar12;
            }
            *(int *)uVar1 = *(int *)uVar1 + 1;
            *puVar3 = uVar1;
            puVar3[1] = uVar10;
            if (iVar5 == -1) {
              *(ulonglong **)(iVar6 + 0x20) = puVar3;
            }
            goto LAB_0c1e39b0;
          }
          FUN_0c1b8294(param_1,0,iVar6,iVar5);
          FUN_0c1b8294(param_1,extraout_r1_00,uStack_2c,uVar13);
          uVar12 = 0x600000000;
        }
      }
      else {
        if ((0xfffffff4ffffffff < uVar11) && (iVar7 = *piVar9, *piVar9 = iVar7 + -1, iVar7 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar5,piVar9,iVar5);
        }
        uVar11 = ActResBP(param_1,0x2cb3bc8c);
        iVar5 = (int)(uVar11 >> 0x20);
        piVar9 = (int *)uVar11;
        if ((0xfffffff4ffffffff < uVar10) && (iVar7 = *piVar8, *piVar8 = iVar7 + -1, iVar7 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar5,piVar8,iVar6);
        }
        if (iVar5 == 6) goto LAB_0c1e3aec;
LAB_0c1e3a70:
        uVar10 = FUN_0c1c7794(param_1,0x6c,(int)uVar11,(int)(uVar11 >> 0x20),0x6c,param_4,uVar11,0);
        uVar1 = uVar11;
        if ((int)(uVar10 >> 0x20) != 6) goto LAB_0c1e3968;
        puVar3 = (ulonglong *)0x6;
        uVar12 = 0x600000000;
        uVar2 = uVar11;
      }
      if (uVar2 < 0xfffffff500000000) {
        return uVar12;
      }
LAB_0c1e39b0:
      piVar8 = (int *)uVar2;
      iVar6 = *piVar8;
      *piVar8 = iVar6 + -1;
      if (iVar6 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),puVar3,piVar8,(int)(uVar2 >> 0x20));
      }
      return uVar12;
    }
  }
  iVar6 = (int)(uVar10 >> 0x20);
  piVar8 = (int *)uVar10;
  if (iVar6 == -1) {
    uVar4 = (uint)*(ushort *)((int)piVar8 + 6);
    if (uVar4 == 0xd) {
LAB_0c1e39d6:
      uVar10 = FUN_0c1bf0a8(param_1,0,piVar8,0xffffffff,param_3,param_4,0,3,0,0,2);
      iVar6 = (int)(uVar10 >> 0x20);
      piVar9 = (int *)uVar10;
      if ((iVar6 != 6) && (iVar6 != -1)) {
        if ((0xfffffff4ffffffff < uVar10) && (iVar5 = *piVar9, *piVar9 = iVar5 + -1, iVar5 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar6,piVar9,iVar6);
        }
        uVar10 = ActResBP(param_1,0x2cb3bc8c);
      }
      iVar6 = *piVar8;
      *piVar8 = iVar6 + -1;
      if (0 < iVar6 + -1) {
        return uVar10;
      }
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)(uVar10 >> 0x20),piVar8,0xffffffff);
      return uVar10;
    }
    if (uVar4 == 0x29) {
      if (*(char *)(piVar8[8] + 0x10) != '\0') goto LAB_0c1e39d6;
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar4 * 0x18 + 0x10) != 0)
    goto LAB_0c1e39d6;
  }
  else if (uVar10 < 0xfffffff500000000) goto LAB_0c1e38b0;
  iVar5 = *piVar8;
  *piVar8 = iVar5 + -1;
  if (iVar5 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar6,piVar8,iVar6,uVar13);
  }
LAB_0c1e38b0:
  uVar10 = ActResBP(param_1,0x2cb3b728);
  return uVar10;
}



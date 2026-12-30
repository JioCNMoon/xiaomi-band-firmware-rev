// FUN_0c1e7234 @ 0xc1e7234  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0c1e7234(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            uint param_6,uint param_7,uint param_8,uint param_9,uint param_10,int param_11)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *extraout_r1;
  undefined4 extraout_r1_00;
  int *extraout_r1_01;
  int *extraout_r1_02;
  int *extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  uint uVar14;
  int iStack_48;
  undefined1 auStack_40 [28];
  
  if ((int)param_10 < (int)(uint)(param_9 == 0)) {
    return 0;
  }
  if (param_11 == -1) {
    uVar8 = (param_9 + param_7) - 1;
    uVar9 = param_10 + (uint)(param_9 + param_7 != 0) + param_8 + CARRY4(param_9,param_7) + -1;
    uVar6 = (param_9 + param_5) - 1;
    uVar7 = param_10 + (uint)(param_9 + param_5 != 0) + param_6 + CARRY4(param_9,param_5) + -1;
    iVar5 = uVar9 - (0x7fffffff >= uVar8);
    if (uVar9 != 0 || uVar9 < (0x7fffffff < uVar8)) goto LAB_0c1e760a;
LAB_0c1e74e0:
    uVar12 = FUN_0c1ce93c(param_1,param_10,param_3,param_4,uVar8 | 0x80000000);
    if (0 < (int)uVar12) {
      uVar12 = FUN_0c1c7bf8(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4,uVar8,uVar9);
      iVar5 = (int)((ulonglong)uVar12 >> 0x20);
      if (iVar5 != 6) goto LAB_0c1e75c8;
      return 0xffffffff;
    }
    if ((int)uVar12 != 0) {
      return 0xffffffff;
    }
    iVar5 = uVar7 - (0x7fffffff >= uVar6);
    if (uVar7 == 0 && (0x7fffffff < uVar6) <= uVar7) goto LAB_0c1e766c;
    while( true ) {
      FUN_0c12a8bc(auStack_40,0x18,0x2cb4278c,iVar5,uVar6,uVar7);
      uVar2 = func_0x0c4c85b0(auStack_40);
      uVar12 = FUN_0c1d4b50(param_1,auStack_40,uVar2);
      if ((int)((ulonglong)uVar12 >> 0x20) == 6) {
        return 0xffffffff;
      }
      uVar12 = FUN_0c1b5b34(*(undefined4 *)(param_1 + 0x10),(int)uVar12,1);
      iVar5 = (int)uVar12;
      if (iVar5 == 0) {
        return 0xffffffff;
      }
      uVar13 = FUN_0c1e452c(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4);
      piVar4 = (int *)uVar13;
      if ((int)(uVar13 >> 0x20) == 6) break;
      iVar3 = FUN_0c1dee08(param_1,piVar4,iVar5);
      if ((0xfffffff4ffffffff < uVar13) &&
         (iVar10 = *piVar4, *piVar4 = iVar10 + -1, iVar10 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar4,piVar4);
      }
      if (iVar3 == 0) {
        ActResBP(param_1,0x2cb3b75c);
        break;
      }
      uVar14 = uVar8;
      uVar1 = uVar9;
      if ((0xd3 < iVar5) &&
         (piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar5 * 4),
         iVar5 = *piVar4 + -1, *piVar4 = iVar5, iVar5 < 1)) {
        FUN_0c1b3ab0();
      }
      while( true ) {
        while( true ) {
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          uVar8 = uVar14 - 1;
          uVar9 = (uVar1 - 1) + (uint)(uVar14 != 0);
          bVar11 = uVar6 == 0;
          uVar6 = uVar6 - 1;
          uVar7 = uVar7 - bVar11;
          if (uVar1 == param_8 && uVar14 == param_7) {
            return 0;
          }
          iVar5 = uVar9 - (0x7fffffff >= uVar8);
          param_10 = param_7;
          if (uVar9 == 0 && (0x7fffffff < uVar8) <= uVar9) goto LAB_0c1e74e0;
LAB_0c1e760a:
          uVar14 = uVar9;
          FUN_0c12a8bc(auStack_40,0x18,0x2cb4278c,iVar5,uVar8,uVar9);
          uVar2 = func_0x0c4c85b0(auStack_40);
          uVar12 = FUN_0c1d4b50(param_1,auStack_40,uVar2);
          if ((int)((ulonglong)uVar12 >> 0x20) == 6) {
            return 0xffffffff;
          }
          uVar12 = FUN_0c1b5b34(*(undefined4 *)(param_1 + 0x10),(int)uVar12,1);
          iVar3 = (int)uVar12;
          if (iVar3 == 0) {
            return 0xffffffff;
          }
          uVar12 = FUN_0c1ce93c(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4,iVar3);
          if ((int)uVar12 < 1) break;
          uVar12 = FUN_0c1c7794(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4,iVar3,
                                uVar14,param_3,param_4,0);
          iVar5 = (int)((ulonglong)uVar12 >> 0x20);
          uVar2 = (undefined4)uVar12;
          uVar12 = CONCAT44(iVar3,uVar2);
          if (iVar5 == 6) goto joined_r0x0c1e76ec;
          if (0xd3 < iVar3) {
            iVar10 = *(int *)(param_1 + 0x10);
            piVar4 = *(int **)(*(int *)(iVar10 + 0x38) + iVar3 * 4);
            iVar3 = *piVar4 + -1;
            uVar12 = CONCAT44(iVar3,uVar2);
            *piVar4 = iVar3;
            if (iVar3 < 1) {
              FUN_0c1b3ab0(iVar10,piVar4);
              uVar12 = CONCAT44(extraout_r1_04,uVar2);
            }
          }
LAB_0c1e75c8:
          iVar3 = FUN_0c1e0230(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4,uVar6,uVar7,
                               (int)uVar12,iVar5);
          uVar14 = uVar8;
          uVar1 = uVar9;
        }
        if ((0xd3 < iVar3) &&
           (piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar3 * 4),
           iVar5 = *piVar4 + -1, *piVar4 = iVar5, iVar5 < 1)) {
          FUN_0c1b3ab0();
        }
        if ((int)uVar12 != 0) {
          return 0xffffffff;
        }
        iVar5 = uVar7 - (0x7fffffff >= uVar6);
        if (uVar7 != 0 || uVar7 < (0x7fffffff < uVar6)) break;
LAB_0c1e766c:
        uVar13 = FUN_0c1e452c(param_1,uVar6 | 0x80000000,param_3,param_4);
        piVar4 = (int *)uVar13;
        if ((int)(uVar13 >> 0x20) == 6) {
          return 0xffffffff;
        }
        iVar3 = FUN_0c1dee08(param_1,piVar4,uVar6 | 0x80000000);
        if ((0xfffffff4ffffffff < uVar13) && (iVar5 = *piVar4, *piVar4 = iVar5 + -1, iVar5 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar4,piVar4);
        }
        uVar14 = uVar8;
        uVar1 = uVar9;
        if (iVar3 == 0) goto LAB_0c1e73d2;
      }
    }
    if (iVar5 < 0xd4) {
      return 0xffffffff;
    }
LAB_0c1e758e:
    piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar5 * 4);
LAB_0c1e7596:
    iVar5 = *piVar4;
    *piVar4 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      FUN_0c1b3ab0();
    }
    return 0xffffffff;
  }
  uVar6 = param_9 + param_7;
  uVar7 = param_10 + param_8 + CARRY4(param_9,param_7);
LAB_0c1e7276:
  if (param_8 == 0 && (0x7fffffff < param_7) <= param_8) {
    uVar12 = FUN_0c1ce93c(param_1,param_10,param_3,param_4,param_7 | 0x80000000);
    piVar4 = (int *)((ulonglong)uVar12 >> 0x20);
    if (0 < (int)uVar12) {
      uVar12 = FUN_0c1c7bf8(param_1,piVar4,param_3,param_4,param_7,param_8);
      iVar3 = (int)((ulonglong)uVar12 >> 0x20);
      if (iVar3 == 6) {
        return 0xffffffff;
      }
      goto LAB_0c1e734a;
    }
    if ((int)uVar12 != 0) {
      return 0xffffffff;
    }
LAB_0c1e729e:
    if (param_6 == 0 && (0x7fffffff < param_5) <= param_6) {
      uVar13 = FUN_0c1e452c(param_1,piVar4,param_3,param_4);
      piVar4 = (int *)uVar13;
      if ((int)(uVar13 >> 0x20) == 6) {
        return 0xffffffff;
      }
      iStack_48 = FUN_0c1dee08(param_1,piVar4,param_5 | 0x80000000);
      if ((0xfffffff4ffffffff < uVar13) && (iVar5 = *piVar4, *piVar4 = iVar5 + -1, iVar5 + -1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar4,piVar4);
        piVar4 = extraout_r1_02;
      }
      if (iStack_48 == 0) {
LAB_0c1e73d2:
        ActResBP(param_1,0x2cb3b75c);
        return 0xffffffff;
      }
    }
    else {
      FUN_0c12a8bc(auStack_40,0x18,0x2cb4278c,param_6 - (0x7fffffff >= param_5),param_5,param_6);
      uVar2 = func_0x0c4c85b0(auStack_40);
      uVar12 = FUN_0c1d4b50(param_1,auStack_40,uVar2);
      if ((int)((ulonglong)uVar12 >> 0x20) == 6) {
        return 0xffffffff;
      }
      uVar12 = FUN_0c1b5b34(*(undefined4 *)(param_1 + 0x10),(int)uVar12,1);
      iVar3 = (int)uVar12;
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      uVar13 = FUN_0c1e452c(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4);
      piVar4 = (int *)uVar13;
      if ((int)(uVar13 >> 0x20) == 6) goto joined_r0x0c1e76ec;
      iStack_48 = FUN_0c1dee08(param_1,piVar4,iVar3);
      if ((0xfffffff4ffffffff < uVar13) && (iVar5 = *piVar4, *piVar4 = iVar5 + -1, iVar5 + -1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar4,piVar4);
        piVar4 = extraout_r1_01;
      }
      if (iStack_48 == 0) {
        ActResBP(param_1,0x2cb3b75c);
joined_r0x0c1e76ec:
        if (iVar3 < 0xd4) {
          return 0xffffffff;
        }
        piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar3 * 4);
        goto LAB_0c1e7596;
      }
      if (0xd3 < iVar3) {
        piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar3 * 4);
        iVar5 = *piVar4;
        *piVar4 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c1b3ab0();
          piVar4 = extraout_r1;
        }
      }
    }
    uVar12 = CONCAT44(piVar4,iStack_48);
  }
  else {
    uVar8 = param_8;
    FUN_0c12a8bc(auStack_40,0x18,0x2cb4278c,param_8 - (0x7fffffff >= param_7),param_7,param_8);
    uVar2 = func_0x0c4c85b0(auStack_40);
    uVar12 = FUN_0c1d4b50(param_1,auStack_40,uVar2);
    if ((int)((ulonglong)uVar12 >> 0x20) == 6) {
      return 0xffffffff;
    }
    uVar12 = FUN_0c1b5b34(*(undefined4 *)(param_1 + 0x10),(int)uVar12,1);
    iVar5 = (int)uVar12;
    if (iVar5 == 0) {
      return 0xffffffff;
    }
    uVar12 = FUN_0c1ce93c(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4,iVar5);
    piVar4 = (int *)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 < 1) {
      if (0xd3 < iVar5) {
        piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar5 * 4);
        iVar5 = *piVar4;
        *piVar4 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c1b3ab0();
          piVar4 = extraout_r1_03;
        }
      }
      if ((int)uVar12 != 0) {
        return 0xffffffff;
      }
      goto LAB_0c1e729e;
    }
    uVar12 = FUN_0c1c7794(param_1,param_4,param_3,param_4,iVar5,uVar8,param_3,param_4,0);
    iVar3 = (int)((ulonglong)uVar12 >> 0x20);
    uVar2 = (undefined4)uVar12;
    if (iVar3 == 6) {
      if (iVar5 < 0xd4) {
        return 0xffffffff;
      }
      goto LAB_0c1e758e;
    }
    if (0xd3 < iVar5) {
      iVar10 = *(int *)(param_1 + 0x10);
      piVar4 = *(int **)(*(int *)(iVar10 + 0x38) + iVar5 * 4);
      uVar12 = CONCAT44(piVar4,uVar2);
      iVar5 = *piVar4;
      *piVar4 = iVar5 + -1;
      if (iVar5 + -1 < 1) {
        FUN_0c1b3ab0(iVar10);
        uVar12 = CONCAT44(extraout_r1_00,uVar2);
      }
    }
LAB_0c1e734a:
    uVar12 = FUN_0c1e0230(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4,param_5,param_6,
                          (int)uVar12,iVar3);
  }
  param_10 = (uint)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 < 0) {
    return 0xffffffff;
  }
  bVar11 = 0xfffffffe < param_7;
  param_7 = param_7 + 1;
  param_8 = param_8 + bVar11;
  bVar11 = 0xfffffffe < param_5;
  param_5 = param_5 + 1;
  param_6 = param_6 + bVar11;
  if (param_8 == uVar7 && param_7 == uVar6) {
    return 0;
  }
  goto LAB_0c1e7276;
}



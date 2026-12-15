// FUN_0c241d04 @ 0xc241d04  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0c241d04(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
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
    if (uVar9 != 0 || uVar9 < (0x7fffffff < uVar8)) goto LAB_0c2420da;
LAB_0c241fb0:
    uVar12 = FUN_0c22af5c(param_1,param_10,param_3,param_4,uVar8 | 0x80000000);
    if (0 < (int)uVar12) {
      uVar12 = FUN_0c2242c0(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4,uVar8,uVar9);
      iVar5 = (int)((ulonglong)uVar12 >> 0x20);
      if (iVar5 != 6) goto LAB_0c242098;
      return 0xffffffff;
    }
    if ((int)uVar12 != 0) {
      return 0xffffffff;
    }
    iVar5 = uVar7 - (0x7fffffff >= uVar6);
    if (uVar7 == 0 && (0x7fffffff < uVar6) <= uVar7) goto LAB_0c24213c;
    while( true ) {
      FUN_0ca46938(auStack_40,0x18,0x2cbe9dcc,iVar5,uVar6,uVar7);
      uVar2 = func_0x0c5975d8(auStack_40);
      uVar12 = FUN_0c2310e4(param_1,auStack_40,uVar2);
      if ((int)((ulonglong)uVar12 >> 0x20) == 6) {
        return 0xffffffff;
      }
      uVar12 = FUN_0c213b6c(*(undefined4 *)(param_1 + 0x10),(int)uVar12,1);
      iVar5 = (int)uVar12;
      if (iVar5 == 0) {
        return 0xffffffff;
      }
      uVar13 = FUN_0c23f2f4(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4);
      piVar4 = (int *)uVar13;
      if ((int)(uVar13 >> 0x20) == 6) break;
      iVar3 = FUN_0c23ab4c(param_1,piVar4,iVar5);
      if ((0xfffffff4ffffffff < uVar13) &&
         (iVar10 = *piVar4, *piVar4 = iVar10 + -1, iVar10 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar4,piVar4);
      }
      if (iVar3 == 0) {
        FUN_0c22687c(param_1,0x2cbe2aa4);
        break;
      }
      uVar14 = uVar8;
      uVar1 = uVar9;
      if ((0xd3 < iVar5) &&
         (piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar5 * 4),
         iVar5 = *piVar4 + -1, *piVar4 = iVar5, iVar5 < 1)) {
        FUN_0c210220();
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
          if (uVar9 == 0 && (0x7fffffff < uVar8) <= uVar9) goto LAB_0c241fb0;
LAB_0c2420da:
          uVar14 = uVar9;
          FUN_0ca46938(auStack_40,0x18,0x2cbe9dcc,iVar5,uVar8,uVar9);
          uVar2 = func_0x0c5975d8(auStack_40);
          uVar12 = FUN_0c2310e4(param_1,auStack_40,uVar2);
          if ((int)((ulonglong)uVar12 >> 0x20) == 6) {
            return 0xffffffff;
          }
          uVar12 = FUN_0c213b6c(*(undefined4 *)(param_1 + 0x10),(int)uVar12,1);
          iVar3 = (int)uVar12;
          if (iVar3 == 0) {
            return 0xffffffff;
          }
          uVar12 = FUN_0c22af5c(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4,iVar3);
          if ((int)uVar12 < 1) break;
          uVar12 = FUN_0c223e3c(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4,iVar3,
                                uVar14,param_3,param_4,0);
          iVar5 = (int)((ulonglong)uVar12 >> 0x20);
          uVar2 = (undefined4)uVar12;
          uVar12 = CONCAT44(iVar3,uVar2);
          if (iVar5 == 6) goto joined_r0x0c2421bc;
          if (0xd3 < iVar3) {
            iVar10 = *(int *)(param_1 + 0x10);
            piVar4 = *(int **)(*(int *)(iVar10 + 0x38) + iVar3 * 4);
            iVar3 = *piVar4 + -1;
            uVar12 = CONCAT44(iVar3,uVar2);
            *piVar4 = iVar3;
            if (iVar3 < 1) {
              FUN_0c210220(iVar10,piVar4);
              uVar12 = CONCAT44(extraout_r1_04,uVar2);
            }
          }
LAB_0c242098:
          iVar3 = FUN_0c23bfd0(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4,uVar6,uVar7,
                               (int)uVar12,iVar5);
          uVar14 = uVar8;
          uVar1 = uVar9;
        }
        if ((0xd3 < iVar3) &&
           (piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar3 * 4),
           iVar5 = *piVar4 + -1, *piVar4 = iVar5, iVar5 < 1)) {
          FUN_0c210220();
        }
        if ((int)uVar12 != 0) {
          return 0xffffffff;
        }
        iVar5 = uVar7 - (0x7fffffff >= uVar6);
        if (uVar7 != 0 || uVar7 < (0x7fffffff < uVar6)) break;
LAB_0c24213c:
        uVar13 = FUN_0c23f2f4(param_1,uVar6 | 0x80000000,param_3,param_4);
        piVar4 = (int *)uVar13;
        if ((int)(uVar13 >> 0x20) == 6) {
          return 0xffffffff;
        }
        iVar3 = FUN_0c23ab4c(param_1,piVar4,uVar6 | 0x80000000);
        if ((0xfffffff4ffffffff < uVar13) && (iVar5 = *piVar4, *piVar4 = iVar5 + -1, iVar5 + -1 < 1)
           ) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar4,piVar4);
        }
        uVar14 = uVar8;
        uVar1 = uVar9;
        if (iVar3 == 0) goto LAB_0c241ea2;
      }
    }
    if (iVar5 < 0xd4) {
      return 0xffffffff;
    }
LAB_0c24205e:
    piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar5 * 4);
LAB_0c242066:
    iVar5 = *piVar4;
    *piVar4 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      FUN_0c210220();
    }
    return 0xffffffff;
  }
  uVar6 = param_9 + param_7;
  uVar7 = param_10 + param_8 + CARRY4(param_9,param_7);
LAB_0c241d46:
  if (param_8 == 0 && (0x7fffffff < param_7) <= param_8) {
    uVar12 = FUN_0c22af5c(param_1,param_10,param_3,param_4,param_7 | 0x80000000);
    piVar4 = (int *)((ulonglong)uVar12 >> 0x20);
    if (0 < (int)uVar12) {
      uVar12 = FUN_0c2242c0(param_1,piVar4,param_3,param_4,param_7,param_8);
      iVar3 = (int)((ulonglong)uVar12 >> 0x20);
      if (iVar3 == 6) {
        return 0xffffffff;
      }
      goto LAB_0c241e1a;
    }
    if ((int)uVar12 != 0) {
      return 0xffffffff;
    }
LAB_0c241d6e:
    if (param_6 == 0 && (0x7fffffff < param_5) <= param_6) {
      uVar13 = FUN_0c23f2f4(param_1,piVar4,param_3,param_4);
      piVar4 = (int *)uVar13;
      if ((int)(uVar13 >> 0x20) == 6) {
        return 0xffffffff;
      }
      iStack_48 = FUN_0c23ab4c(param_1,piVar4,param_5 | 0x80000000);
      if ((0xfffffff4ffffffff < uVar13) && (iVar5 = *piVar4, *piVar4 = iVar5 + -1, iVar5 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar4,piVar4);
        piVar4 = extraout_r1_02;
      }
      if (iStack_48 == 0) {
LAB_0c241ea2:
        FUN_0c22687c(param_1,0x2cbe2aa4);
        return 0xffffffff;
      }
    }
    else {
      FUN_0ca46938(auStack_40,0x18,0x2cbe9dcc,param_6 - (0x7fffffff >= param_5),param_5,param_6);
      uVar2 = func_0x0c5975d8(auStack_40);
      uVar12 = FUN_0c2310e4(param_1,auStack_40,uVar2);
      if ((int)((ulonglong)uVar12 >> 0x20) == 6) {
        return 0xffffffff;
      }
      uVar12 = FUN_0c213b6c(*(undefined4 *)(param_1 + 0x10),(int)uVar12,1);
      iVar3 = (int)uVar12;
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      uVar13 = FUN_0c23f2f4(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4);
      piVar4 = (int *)uVar13;
      if ((int)(uVar13 >> 0x20) == 6) goto joined_r0x0c2421bc;
      iStack_48 = FUN_0c23ab4c(param_1,piVar4,iVar3);
      if ((0xfffffff4ffffffff < uVar13) && (iVar5 = *piVar4, *piVar4 = iVar5 + -1, iVar5 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar4,piVar4);
        piVar4 = extraout_r1_01;
      }
      if (iStack_48 == 0) {
        FUN_0c22687c(param_1,0x2cbe2aa4);
joined_r0x0c2421bc:
        if (iVar3 < 0xd4) {
          return 0xffffffff;
        }
        piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar3 * 4);
        goto LAB_0c242066;
      }
      if (0xd3 < iVar3) {
        piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar3 * 4);
        iVar5 = *piVar4;
        *piVar4 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c210220();
          piVar4 = extraout_r1;
        }
      }
    }
    uVar12 = CONCAT44(piVar4,iStack_48);
  }
  else {
    uVar8 = param_8;
    FUN_0ca46938(auStack_40,0x18,0x2cbe9dcc,param_8 - (0x7fffffff >= param_7),param_7,param_8);
    uVar2 = func_0x0c5975d8(auStack_40);
    uVar12 = FUN_0c2310e4(param_1,auStack_40,uVar2);
    if ((int)((ulonglong)uVar12 >> 0x20) == 6) {
      return 0xffffffff;
    }
    uVar12 = FUN_0c213b6c(*(undefined4 *)(param_1 + 0x10),(int)uVar12,1);
    iVar5 = (int)uVar12;
    if (iVar5 == 0) {
      return 0xffffffff;
    }
    uVar12 = FUN_0c22af5c(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4,iVar5);
    piVar4 = (int *)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 < 1) {
      if (0xd3 < iVar5) {
        piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar5 * 4);
        iVar5 = *piVar4;
        *piVar4 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c210220();
          piVar4 = extraout_r1_03;
        }
      }
      if ((int)uVar12 != 0) {
        return 0xffffffff;
      }
      goto LAB_0c241d6e;
    }
    uVar12 = FUN_0c223e3c(param_1,param_4,param_3,param_4,iVar5,uVar8,param_3,param_4,0);
    iVar3 = (int)((ulonglong)uVar12 >> 0x20);
    uVar2 = (undefined4)uVar12;
    if (iVar3 == 6) {
      if (iVar5 < 0xd4) {
        return 0xffffffff;
      }
      goto LAB_0c24205e;
    }
    if (0xd3 < iVar5) {
      iVar10 = *(int *)(param_1 + 0x10);
      piVar4 = *(int **)(*(int *)(iVar10 + 0x38) + iVar5 * 4);
      uVar12 = CONCAT44(piVar4,uVar2);
      iVar5 = *piVar4;
      *piVar4 = iVar5 + -1;
      if (iVar5 + -1 < 1) {
        FUN_0c210220(iVar10);
        uVar12 = CONCAT44(extraout_r1_00,uVar2);
      }
    }
LAB_0c241e1a:
    uVar12 = FUN_0c23bfd0(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4,param_5,param_6,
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
  goto LAB_0c241d46;
}



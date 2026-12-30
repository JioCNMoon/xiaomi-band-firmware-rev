// FUN_0c2051c0 @ 0xc2051c0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0c2051c0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *extraout_r1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  int *extraout_r1_02;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  
  iVar6 = param_1[4];
  iVar8 = *param_1;
  if (iVar6 == -0x7d) {
    iVar6 = param_1[8];
    if (iVar6 - 2U < 2) {
      if (iVar6 == 3) {
        piVar5 = (int *)0x1;
        piVar4 = piVar5;
      }
      else {
        piVar5 = (int *)0x0;
        piVar4 = (int *)0x1;
      }
    }
    else {
      if (iVar6 != 1) goto LAB_0c205342;
      piVar5 = (int *)0x0;
      piVar4 = (int *)0x2;
    }
LAB_0c205374:
    iVar6 = FUN_0c202a4c(param_1);
    if (iVar6 != 0) {
      return 0x600000000;
    }
    return CONCAT44(piVar4,piVar5);
  }
  if (iVar6 + 0x7c < 0 == SCARRY4(iVar6,0x7c)) {
    if (iVar6 == 0x5b) {
      iVar6 = FUN_0c202a4c();
      if (iVar6 != 0) {
        return 0x600000000;
      }
      **(int **)(iVar8 + 0x24) = **(int **)(iVar8 + 0x24) + 1;
      uVar9 = FUN_0c1f02fc(iVar8);
      iVar6 = (int)((ulonglong)uVar9 >> 0x20);
      if (iVar6 == 6) {
        return 0x600000000;
      }
      if (param_1[4] != 0x5d) {
        iVar7 = 0;
        do {
          uVar10 = FUN_0c2051c0(param_1);
          piVar4 = (int *)((ulonglong)uVar10 >> 0x20);
          if (piVar4 == (int *)0x6) goto LAB_0c2052f2;
          if (iVar7 < 0) {
            uVar12 = FUN_0c67ddb8(iVar7);
            piVar4 = (int *)((ulonglong)uVar12 >> 0x20);
            iVar2 = (int)uVar12;
            if (((uint)piVar4 & 0x7fffffff) < 0x7ff00000 ||
                0x7ff00000 - ((uint)piVar4 & 0x7fffffff) < (uint)(iVar2 == 0)) {
              piVar5 = piVar4 + -0x1ffe0003;
            }
            else {
              piVar5 = (int *)0xfffffff4;
              iVar2 = 0;
            }
          }
          else {
            piVar5 = (int *)0x0;
            iVar2 = iVar7;
          }
          uVar10 = FUN_0c1c9408(iVar8,piVar4,(int)uVar9,iVar6,iVar2,piVar5,uVar10,7);
          piVar4 = (int *)((ulonglong)uVar10 >> 0x20);
          if ((int)uVar10 < 0) goto LAB_0c2052f2;
          if (param_1[4] != 0x2c) {
            if (param_1[4] != 0x5d) {
              uVar10 = FUN_0c202220(param_1,0x2cb3bf24,0x5d);
              goto joined_r0x0c2054d0;
            }
            break;
          }
          uVar10 = FUN_0c202a4c(param_1);
          piVar4 = (int *)((ulonglong)uVar10 >> 0x20);
          if ((int)uVar10 != 0) goto LAB_0c2052f2;
          iVar7 = iVar7 + 1;
        } while ((param_1[0x13] == 0) || (param_1[4] != 0x5d));
      }
    }
    else {
      if (iVar6 != 0x7b) {
        if (iVar6 == -0x56) {
          FUN_0c202220(param_1,0x2cb3c248);
          return 0x600000000;
        }
LAB_0c205342:
        FUN_0c202220(param_1,0x2cb3c260,param_1[0xe] - param_1[6]);
        return 0x600000000;
      }
      iVar6 = FUN_0c202a4c();
      if (iVar6 != 0) {
        return 0x600000000;
      }
      uVar9 = FUN_0c1e167c(iVar8,1,*(undefined4 *)(*(int *)(iVar8 + 0x28) + 8),
                           *(undefined4 *)(*(int *)(iVar8 + 0x28) + 0xc),1);
      piVar5 = (int *)((ulonglong)uVar9 >> 0x20);
      if (piVar5 == (int *)0x6) {
        return 0x600000000;
      }
      iVar6 = param_1[4];
      piVar4 = piVar5;
      while (iVar6 != 0x7d) {
        do {
          if (iVar6 == -0x7f) {
            uVar10 = FUN_0c1bea80(iVar8,piVar4,param_1[8],param_1[9]);
            piVar4 = (int *)((ulonglong)uVar10 >> 0x20);
            iVar6 = (int)uVar10;
            if (iVar6 == 0) goto LAB_0c2052f2;
          }
          else {
            if ((param_1[0x13] == 0) || (iVar6 != -0x7d)) {
              FUN_0c202220(param_1,0x2cb3c230);
              piVar4 = extraout_r1_02;
              goto LAB_0c2052f2;
            }
            iVar6 = param_1[8];
            if (0xd3 < iVar6) {
              piVar4 = *(int **)(*(int *)(*(int *)(iVar8 + 0x10) + 0x38) + iVar6 * 4);
              *piVar4 = *piVar4 + 1;
            }
          }
          uVar10 = FUN_0c202a4c(param_1);
          piVar4 = (int *)((ulonglong)uVar10 >> 0x20);
          if ((int)uVar10 != 0) {
LAB_0c20547c:
            if (0xd3 < iVar6) {
              FUN_0c1b64b4(*(undefined4 *)(iVar8 + 0x10),iVar6);
              piVar4 = extraout_r1_00;
            }
            goto LAB_0c2052f2;
          }
          if (param_1[4] == 0x3a) {
            uVar10 = FUN_0c202a4c(param_1);
          }
          else {
            uVar10 = FUN_0c202220(param_1,0x2cb3bf24,0x3a);
          }
          piVar4 = (int *)((ulonglong)uVar10 >> 0x20);
          if ((int)uVar10 != 0) goto LAB_0c20547c;
          uVar11 = FUN_0c2051c0(param_1);
          piVar3 = (int *)(uVar11 >> 0x20);
          piVar1 = (int *)uVar11;
          piVar4 = piVar3;
          if (piVar3 == (int *)0x6) goto LAB_0c20547c;
          uVar10 = FUN_0c1c86a8(iVar8,piVar3,(int)uVar9,piVar5,iVar6);
          piVar4 = (int *)((ulonglong)uVar10 >> 0x20);
          if ((0xfffffff4ffffffff < uVar11) &&
             (iVar7 = *piVar1, *piVar1 = iVar7 + -1, piVar4 = piVar1, iVar7 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(iVar8 + 0x10),piVar1,piVar1,piVar3);
            piVar4 = extraout_r1_01;
          }
          if (0xd3 < iVar6) {
            FUN_0c1b64b4(*(undefined4 *)(iVar8 + 0x10),iVar6);
            piVar4 = extraout_r1;
          }
          if ((int)uVar10 < 0) goto LAB_0c2052f2;
          if (param_1[4] != 0x2c) {
            if (param_1[4] == 0x7d) goto LAB_0c2052ea;
            uVar10 = FUN_0c202220(param_1,0x2cb3bf24,0x7d);
            goto joined_r0x0c2054d0;
          }
          uVar10 = FUN_0c202a4c(param_1);
          piVar4 = (int *)((ulonglong)uVar10 >> 0x20);
          if ((int)uVar10 != 0) goto LAB_0c2052f2;
          iVar6 = param_1[4];
        } while (param_1[0x13] == 0);
      }
    }
LAB_0c2052ea:
    uVar10 = FUN_0c202a4c(param_1);
  }
  else {
    if (iVar6 != -0x80) {
      if (iVar6 != -0x7f) goto LAB_0c205342;
      piVar4 = param_1 + 8;
      piVar5 = (int *)*piVar4;
      uVar9 = *(undefined8 *)piVar4;
      uVar10 = *(undefined8 *)piVar4;
      piVar4 = (int *)param_1[9];
      if ((int *)param_1[9] < (int *)0xfffffff5) goto LAB_0c205374;
      *piVar5 = *piVar5 + 1;
      uVar12 = FUN_0c202a4c();
      piVar4 = (int *)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) {
        return uVar10;
      }
      goto LAB_0c2052f8;
    }
    uVar9 = *(undefined8 *)(param_1 + 8);
    uVar10 = FUN_0c202a4c();
  }
joined_r0x0c2054d0:
  piVar4 = (int *)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 == 0) {
    return uVar9;
  }
LAB_0c2052f2:
  if ((uint)((ulonglong)uVar9 >> 0x20) < 0xfffffff5) {
    return 0x600000000;
  }
LAB_0c2052f8:
  piVar5 = (int *)uVar9;
  iVar6 = *piVar5;
  *piVar5 = iVar6 + -1;
  if (iVar6 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(iVar8 + 0x10),piVar4,piVar5,(int)((ulonglong)uVar9 >> 0x20));
  }
  return 0x600000000;
}



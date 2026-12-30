// FUN_0c871de8 @ 0xc871de8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c871de8(int *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  
  uVar1 = param_3 - 1;
  if ((uVar1 & param_3) == 0) {
    uVar6 = uVar1 & 1;
    piVar9 = *(int **)(param_1[0x39] + uVar6 * 4);
  }
  else {
    uVar6 = param_3 - 1;
    if (uVar6 != 0) {
      uVar6 = 1;
    }
    piVar9 = *(int **)(param_1[0x39] + uVar6 * 4);
  }
  if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
    if ((uVar1 & param_3) == 0) {
      do {
        if (piVar9[1] == 1) {
          if (piVar9[2] == 1) goto LAB_0c871e46;
        }
        else if (uVar6 != (piVar9[1] & uVar1)) {
          return 1;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
    else {
      uVar1 = piVar9[1];
      if (uVar1 == 1) goto LAB_0c871e3c;
      while( true ) {
        if (param_3 <= uVar1) {
          uVar1 = uVar1 - param_3 * (uVar1 / param_3);
        }
        if (uVar6 != uVar1) break;
        while( true ) {
          piVar9 = (int *)*piVar9;
          if (piVar9 == (int *)0x0) {
            return 1;
          }
          uVar1 = piVar9[1];
          if (uVar1 != 1) break;
LAB_0c871e3c:
          if (piVar9[2] == 1) goto LAB_0c871e46;
        }
      }
    }
  }
  return 1;
LAB_0c871e46:
  iVar15 = *param_1;
  uVar2 = func_0x0c4c8100(*(undefined4 *)(iVar15 + 0x14));
  iVar15 = monitor_start(iVar15,uVar2);
  iVar3 = FUN_0c96fbec(param_2);
  if (iVar15 == iVar3) {
    return 0;
  }
  piVar11 = (int *)param_1[0x42];
  piVar19 = (int *)param_1[0x43];
  iVar7 = piVar9[3];
  if (*(byte *)(piVar9 + 6) < 9) {
    iVar8 = *(int *)((uint)*(byte *)(piVar9 + 6) * 4 + 0x2cdb1aac);
  }
  else {
    iVar8 = 0x1c05a0f5;
  }
  iVar10 = piVar9[4];
  iVar4 = piVar9[5];
  if (piVar11 != piVar19) {
    if (piVar11 != (int *)0x0) {
      piVar11[6] = iVar10;
      *piVar11 = iVar8;
      piVar11[10] = iVar7;
      piVar11[7] = iVar4;
      piVar11[3] = (int)(piVar9 + 6);
      piVar11[4] = iVar15;
      piVar11[5] = iVar3;
      piVar11[2] = (int)param_1;
      piVar11[1] = (int)&UNK_0c933745;
      piVar11[8] = 1;
      *(undefined2 *)(piVar11 + 9) = 0;
    }
    param_1[0x42] = (int)(piVar11 + 0xb);
    return 0;
  }
  piVar18 = (int *)param_1[0x41];
  uVar6 = (int)piVar11 - (int)piVar18;
  iVar13 = (int)uVar6 >> 2;
  uVar1 = iVar13 * -0x45d1745d + 1;
  if (0x5d1745d < uVar1) {
    heapcheck();
    *(undefined1 *)(*(ushort *)((int)param_1 + (0x1c - iVar8)) + 0x11) = 0xe8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar6 < 0x7fffffbd) {
    if ((uint)(iVar13 * 0x745d1746) < uVar1) {
      iVar13 = uVar6 + 0x2c;
    }
    else {
      if (iVar13 * 0x745d1746 == 0) {
        iVar5 = 0;
        iVar13 = 0;
        goto LAB_0c871f4a;
      }
      iVar13 = iVar13 * 8;
    }
  }
  else {
    iVar13 = -4;
  }
  iVar5 = FUN_0c689664(iVar13);
  piVar18 = (int *)param_1[0x41];
  piVar11 = (int *)param_1[0x42];
  piVar19 = (int *)param_1[0x43];
  iVar13 = iVar5 + iVar13;
LAB_0c871f4a:
  piVar14 = (int *)(iVar5 + uVar6);
  if (piVar14 != (int *)0x0) {
    *(int *)(iVar5 + uVar6) = iVar8;
    piVar14[5] = iVar3;
    piVar14[6] = iVar10;
    piVar14[3] = (int)(piVar9 + 6);
    piVar14[4] = iVar15;
    piVar14[7] = iVar4;
    piVar14[2] = (int)param_1;
    piVar14[10] = iVar7;
    piVar14[8] = 1;
    *(undefined2 *)(piVar14 + 9) = 0;
    piVar14[1] = (int)&UNK_0c933745;
  }
  piVar16 = piVar14 + 0xb;
  piVar9 = piVar11;
  piVar17 = piVar14;
  if (piVar11 != piVar18) {
    do {
      piVar12 = piVar9 + -0xb;
      iVar15 = piVar9[-10];
      iVar3 = piVar9[-9];
      iVar7 = piVar9[-8];
      piVar17[-0xb] = *piVar12;
      piVar17[-10] = iVar15;
      piVar17[-9] = iVar3;
      piVar17[-8] = iVar7;
      iVar15 = piVar9[-6];
      iVar3 = piVar9[-5];
      iVar7 = piVar9[-4];
      piVar17[-7] = piVar9[-7];
      piVar17[-6] = iVar15;
      piVar17[-5] = iVar3;
      piVar17[-4] = iVar7;
      iVar15 = piVar9[-2];
      iVar3 = piVar9[-1];
      piVar17[-3] = piVar9[-3];
      piVar17[-2] = iVar15;
      piVar17[-1] = iVar3;
      piVar9 = piVar12;
      piVar17 = piVar17 + -0xb;
    } while (piVar18 != piVar12);
    piVar14 = piVar14 + (((uint)((int)piVar11 + (-0x2c - (int)piVar18)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
  }
  param_1[0x41] = (int)piVar14;
  param_1[0x42] = (int)piVar16;
  param_1[0x43] = iVar13;
  if (piVar18 != (int *)0x0) {
    FUN_0c688864(piVar18,(int)piVar19 - (int)piVar18);
  }
  return 0;
}



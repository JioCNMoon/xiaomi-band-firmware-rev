// FUN_0c3eab24 @ 0xc3eab24  (thumb)

undefined4 FUN_0c3eab24(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  
  uVar5 = param_1[0x3a];
  if (uVar5 == 0) {
    return 1;
  }
  uVar4 = uVar5 - 1;
  if ((uVar4 & uVar5) == 0) {
    uVar9 = uVar4 & 8;
    iVar1 = uVar9 << 2;
  }
  else {
    if (uVar5 < 9) {
      uVar9 = 8 - uVar5 * (8 / uVar5);
      piVar7 = *(int **)(param_1[0x39] + uVar9 * 4);
      goto joined_r0x0c3eac24;
    }
    iVar1 = 0x20;
    uVar9 = 8;
  }
  piVar7 = *(int **)(param_1[0x39] + iVar1);
joined_r0x0c3eac24:
  if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
    if ((uVar4 & uVar5) == 0) {
      do {
        if (piVar7[1] == 8) {
          if (piVar7[2] == 8) goto LAB_0c3eab88;
        }
        else if (uVar9 != (piVar7[1] & uVar4)) {
          return 1;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
    else {
      uVar4 = piVar7[1];
      if (uVar4 == 8) goto LAB_0c3eab7e;
      while( true ) {
        if (uVar5 <= uVar4) {
          uVar4 = uVar4 - uVar5 * (uVar4 / uVar5);
        }
        if (uVar9 != uVar4) break;
        while( true ) {
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) {
            return 1;
          }
          uVar4 = piVar7[1];
          if (uVar4 != 8) break;
LAB_0c3eab7e:
          if (piVar7[2] == 8) goto LAB_0c3eab88;
        }
      }
    }
  }
  return 1;
LAB_0c3eab88:
  uVar5 = func_0x0c596490(*(undefined4 *)(*param_1 + 8),1);
  iVar1 = func_0x0c597140(param_2,0x2cbf9550);
  uVar4 = (uint)(iVar1 == 0);
  if (uVar5 == uVar4) {
    return 0;
  }
  piVar10 = (int *)param_1[0x42];
  piVar18 = (int *)param_1[0x43];
  iVar1 = piVar7[3];
  if (*(byte *)(piVar7 + 6) < 9) {
    iVar6 = *(int *)((uint)*(byte *)(piVar7 + 6) * 4 + 0x2cdaa058);
  }
  else {
    iVar6 = 0x1c05e571;
  }
  iVar8 = piVar7[4];
  iVar2 = piVar7[5];
  if (piVar10 != piVar18) {
    if (piVar10 != (int *)0x0) {
      piVar10[6] = iVar8;
      *piVar10 = iVar6;
      piVar10[10] = iVar1;
      piVar10[7] = iVar2;
      piVar10[3] = (int)(piVar7 + 6);
      piVar10[4] = uVar5;
      piVar10[5] = uVar4;
      piVar10[2] = (int)param_1;
      piVar10[1] = (int)&UNK_0c3ebbed;
      piVar10[8] = 1;
      *(undefined2 *)(piVar10 + 9) = 0;
    }
    param_1[0x42] = (int)(piVar10 + 0xb);
    return 0;
  }
  piVar17 = (int *)param_1[0x41];
  uVar15 = (int)piVar10 - (int)piVar17;
  iVar13 = (int)uVar15 >> 2;
  uVar9 = iVar13 * -0x45d1745d + 1;
  if (0x5d1745d < uVar9) {
    iVar1 = 0xc3ead5f;
    FUN_0ca47fd4();
    param_1[0x41] = uVar4 + iVar6;
    param_1[0x42] = iVar13 * -0x45d1745d;
    param_1[0x43] = iVar1;
    if (piVar17 != (int *)0x0) {
      FUN_0c9c1eac(piVar17,iVar2 - (int)piVar17);
    }
    return 0;
  }
  if (uVar15 < 0x7fffffbd) {
    if ((uint)(iVar13 * 0x745d1746) < uVar9) {
      iVar13 = uVar15 + 0x2c;
    }
    else {
      if (iVar13 * 0x745d1746 == 0) {
        iVar3 = 0;
        iVar13 = 0;
        goto LAB_0c3eac9e;
      }
      iVar13 = iVar13 * 8;
    }
  }
  else {
    iVar13 = -4;
  }
  iVar3 = FUN_0c9c1e5c(iVar13);
  piVar17 = (int *)param_1[0x41];
  piVar10 = (int *)param_1[0x42];
  piVar18 = (int *)param_1[0x43];
  iVar13 = iVar3 + iVar13;
LAB_0c3eac9e:
  piVar14 = (int *)(iVar3 + uVar15);
  if (piVar14 != (int *)0x0) {
    *(int *)(iVar3 + uVar15) = iVar6;
    piVar14[5] = uVar4;
    piVar14[6] = iVar8;
    piVar14[3] = (int)(piVar7 + 6);
    piVar14[4] = uVar5;
    piVar14[7] = iVar2;
    piVar14[2] = (int)param_1;
    piVar14[10] = iVar1;
    piVar14[8] = 1;
    *(undefined2 *)(piVar14 + 9) = 0;
    piVar14[1] = (int)&UNK_0c3ebbed;
  }
  piVar12 = piVar14 + 0xb;
  piVar7 = piVar10;
  piVar16 = piVar14;
  if (piVar10 != piVar17) {
    do {
      piVar11 = piVar7 + -0xb;
      iVar1 = piVar7[-10];
      iVar6 = piVar7[-9];
      iVar2 = piVar7[-8];
      piVar16[-0xb] = *piVar11;
      piVar16[-10] = iVar1;
      piVar16[-9] = iVar6;
      piVar16[-8] = iVar2;
      iVar1 = piVar7[-6];
      iVar6 = piVar7[-5];
      iVar2 = piVar7[-4];
      piVar16[-7] = piVar7[-7];
      piVar16[-6] = iVar1;
      piVar16[-5] = iVar6;
      piVar16[-4] = iVar2;
      iVar1 = piVar7[-2];
      iVar6 = piVar7[-1];
      piVar16[-3] = piVar7[-3];
      piVar16[-2] = iVar1;
      piVar16[-1] = iVar6;
      piVar7 = piVar11;
      piVar16 = piVar16 + -0xb;
    } while (piVar17 != piVar11);
    piVar14 = piVar14 + (((uint)((int)piVar10 + (-0x2c - (int)piVar17)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
  }
  param_1[0x41] = (int)piVar14;
  param_1[0x42] = (int)piVar12;
  param_1[0x43] = iVar13;
  if (piVar17 != (int *)0x0) {
    FUN_0c9c1eac(piVar17,(int)piVar18 - (int)piVar17);
  }
  return 0;
}



// FUN_0c3ea8a8 @ 0xc3ea8a8  (thumb)

undefined4 FUN_0c3ea8a8(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  
  uVar7 = param_1[0x3a];
  if (uVar7 == 0) {
    return 1;
  }
  uVar1 = uVar7 - 1;
  if ((uVar1 & uVar7) == 0) {
    uVar5 = uVar1 & 4;
    iVar9 = uVar5 << 2;
  }
  else {
    if (uVar7 < 5) {
      uVar5 = 4 - uVar7 * (4 / uVar7);
      piVar8 = *(int **)(param_1[0x39] + uVar5 * 4);
      goto joined_r0x0c3ea9ba;
    }
    iVar9 = 0x10;
    uVar5 = 4;
  }
  piVar8 = *(int **)(param_1[0x39] + iVar9);
joined_r0x0c3ea9ba:
  if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
    if ((uVar1 & uVar7) == 0) {
      do {
        if (piVar8[1] == 4) {
          if (piVar8[2] == 4) goto LAB_0c3ea90c;
        }
        else if (uVar5 != (piVar8[1] & uVar1)) {
          return 1;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
    else {
      uVar1 = piVar8[1];
      if (uVar1 == 4) goto LAB_0c3ea902;
      while( true ) {
        if (uVar7 <= uVar1) {
          uVar1 = uVar1 - uVar7 * (uVar1 / uVar7);
        }
        if (uVar5 != uVar1) break;
        while( true ) {
          piVar8 = (int *)*piVar8;
          if (piVar8 == (int *)0x0) {
            return 1;
          }
          uVar1 = piVar8[1];
          if (uVar1 != 4) break;
LAB_0c3ea902:
          if (piVar8[2] == 4) goto LAB_0c3ea90c;
        }
      }
    }
  }
  return 1;
LAB_0c3ea90c:
  iVar9 = (**(code **)(*(int *)*param_1 + 8))();
  if (iVar9 == 0x29) {
    iVar9 = *param_1;
    iVar2 = *(int *)(*(int *)(iVar9 + 0xf4) + 0x20);
    if (iVar2 == 0) goto LAB_0c3ea9e6;
    uVar7 = func_0x0c596100(iVar2,0);
  }
  else {
    iVar9 = *param_1;
LAB_0c3ea9e6:
    uVar7 = func_0x0c596100(*(undefined4 *)(iVar9 + 8),0);
  }
  uVar7 = uVar7 & 0xff;
  uVar1 = FUN_0c4abcb0(param_2);
  if (uVar7 == uVar1) {
    return 0;
  }
  piVar10 = (int *)param_1[0x42];
  piVar18 = (int *)param_1[0x43];
  iVar9 = piVar8[3];
  if (*(byte *)(piVar8 + 6) < 9) {
    iVar2 = *(int *)((uint)*(byte *)(piVar8 + 6) * 4 + 0x2cdaa058);
  }
  else {
    iVar2 = 0x1c05e571;
  }
  uVar5 = piVar8[4];
  iVar3 = piVar8[5];
  if (piVar10 != piVar18) {
    if (piVar10 != (int *)0x0) {
      piVar10[6] = uVar5;
      *piVar10 = iVar2;
      piVar10[10] = iVar9;
      piVar10[7] = iVar3;
      piVar10[3] = (int)(piVar8 + 6);
      piVar10[4] = uVar7;
      piVar10[5] = uVar1;
      piVar10[2] = (int)param_1;
      piVar10[1] = (int)&UNK_0c3ebc19;
      piVar10[8] = 1;
      *(undefined2 *)(piVar10 + 9) = 0;
    }
    param_1[0x42] = (int)(piVar10 + 0xb);
    return 0;
  }
  piVar17 = (int *)param_1[0x41];
  uVar15 = (int)piVar10 - (int)piVar17;
  iVar13 = (int)uVar15 >> 2;
  uVar6 = iVar13 * -0x45d1745d + 1;
  if (0x5d1745d < uVar6) {
    iVar9 = 0xc3eab09;
    FUN_0ca47fd4();
    param_1[0x41] = uVar7 + ((uVar5 >> 2) * 0xc3eac6c & 0x3fffffff) * iVar2 + iVar2;
    param_1[0x42] = iVar13 * -0x45d1745d;
    param_1[0x43] = iVar9;
    if (piVar17 != (int *)0x0) {
      FUN_0c9c1eac(piVar17,iVar3 - (int)piVar17);
    }
    return 0;
  }
  if (uVar15 < 0x7fffffbd) {
    if ((uint)(iVar13 * 0x745d1746) < uVar6) {
      iVar13 = uVar15 + 0x2c;
    }
    else {
      if (iVar13 * 0x745d1746 == 0) {
        iVar4 = 0;
        iVar13 = 0;
        goto LAB_0c3eaa48;
      }
      iVar13 = iVar13 * 8;
    }
  }
  else {
    iVar13 = -4;
  }
  iVar4 = FUN_0c9c1e5c(iVar13);
  piVar17 = (int *)param_1[0x41];
  piVar10 = (int *)param_1[0x42];
  piVar18 = (int *)param_1[0x43];
  iVar13 = iVar4 + iVar13;
LAB_0c3eaa48:
  piVar14 = (int *)(iVar4 + uVar15);
  if (piVar14 != (int *)0x0) {
    *(int *)(iVar4 + uVar15) = iVar2;
    piVar14[5] = uVar1;
    piVar14[6] = uVar5;
    piVar14[3] = (int)(piVar8 + 6);
    piVar14[4] = uVar7;
    piVar14[7] = iVar3;
    piVar14[2] = (int)param_1;
    piVar14[10] = iVar9;
    piVar14[8] = 1;
    *(undefined2 *)(piVar14 + 9) = 0;
    piVar14[1] = (int)&UNK_0c3ebc19;
  }
  piVar12 = piVar14 + 0xb;
  piVar8 = piVar10;
  piVar16 = piVar14;
  if (piVar10 != piVar17) {
    do {
      piVar11 = piVar8 + -0xb;
      iVar9 = piVar8[-10];
      iVar2 = piVar8[-9];
      iVar3 = piVar8[-8];
      piVar16[-0xb] = *piVar11;
      piVar16[-10] = iVar9;
      piVar16[-9] = iVar2;
      piVar16[-8] = iVar3;
      iVar9 = piVar8[-6];
      iVar2 = piVar8[-5];
      iVar3 = piVar8[-4];
      piVar16[-7] = piVar8[-7];
      piVar16[-6] = iVar9;
      piVar16[-5] = iVar2;
      piVar16[-4] = iVar3;
      iVar9 = piVar8[-2];
      iVar2 = piVar8[-1];
      piVar16[-3] = piVar8[-3];
      piVar16[-2] = iVar9;
      piVar16[-1] = iVar2;
      piVar8 = piVar11;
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



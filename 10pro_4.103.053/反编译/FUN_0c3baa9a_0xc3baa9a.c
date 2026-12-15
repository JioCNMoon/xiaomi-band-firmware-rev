// FUN_0c3baa9a @ 0xc3baa9a  (thumb)

undefined4 FUN_0c3baa9a(void)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar14;
  int unaff_r7;
  uint uVar15;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  
code_r0x0c3baa9a:
  FUN_0ca47fd4();
LAB_0c3baa9e:
  piVar11 = *(int **)(unaff_r7 + 0x20);
  if (unaff_r10 < piVar11) {
    piVar13 = *(int **)(unaff_r7 + 0x28);
    iVar12 = ((int)piVar11 - (int)unaff_r10 >> 2) + 1 >> 1;
    unaff_r11 = piVar13 + iVar12;
    if (unaff_r10 == piVar13) {
      unaff_r10 = unaff_r10 + iVar12;
    }
    else {
      func_0x0c595c58(unaff_r11,piVar13);
      unaff_r10 = unaff_r10 + iVar12;
    }
  }
  else {
    iVar4 = (int)piVar11 - *(int *)(unaff_r7 + 0x28);
    iVar12 = iVar4 >> 2;
    uVar8 = iVar12 * 2;
    if (uVar8 == 0) {
      uVar8 = 4;
      iVar12 = 4;
      *(undefined4 *)(unaff_r7 + 0x40) = 4;
    }
    else {
      if (0x3fffffff < uVar8) goto code_r0x0c3baa9a;
      iVar12 = iVar12 << 3;
      *(int *)(unaff_r7 + 0x40) = iVar12;
      uVar8 = uVar8 + 3 & 0xfffffffc;
    }
    *(int *)(unaff_r7 + 0x34) = iVar4;
    iVar12 = FUN_0c9c1e5c(iVar12);
    iVar4 = (int)unaff_r10 - (int)unaff_r11;
    piVar11 = (int *)(uVar8 + iVar12);
    unaff_r10 = (int *)((int)piVar11 + iVar4);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    if (piVar11 != unaff_r10) {
      uVar8 = iVar4 - 4;
      if ((uVar8 < 0x19) || (piVar11 == unaff_r11 + 1)) {
        piVar13 = unaff_r11 + -1;
        piVar2 = piVar11;
        do {
          piVar13 = piVar13 + 1;
          piVar10 = piVar2 + 1;
          *piVar2 = *piVar13;
          piVar2 = piVar10;
        } while (unaff_r10 != piVar10);
      }
      else {
        uVar8 = (uVar8 >> 2) + 1;
        *(int **)(unaff_r7 + 0x34) = unaff_r4;
        piVar13 = unaff_r11;
        piVar2 = piVar11;
        do {
          iVar4 = piVar13[1];
          *piVar2 = *piVar13;
          piVar2[1] = iVar4;
          piVar2 = piVar2 + 2;
          piVar13 = piVar13 + 2;
        } while (piVar2 != piVar11 + (uVar8 & 0xfffffffe));
        unaff_r4 = *(int **)(unaff_r7 + 0x34);
        if ((uVar8 & 1) != 0) {
          piVar11[uVar8 & 0xfffffffe] = unaff_r11[uVar8 & 0xfffffffe];
        }
      }
    }
    if (*(int *)(unaff_r7 + 0x28) != 0) {
      FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),uVar5);
    }
    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x40) + iVar12;
    *(int *)(unaff_r7 + 0x28) = iVar12;
    unaff_r11 = piVar11;
  }
LAB_0c3ba8c0:
  iVar12 = *(int *)(unaff_r7 + 0x38);
  piVar11 = unaff_r11 + -1;
  *piVar11 = (int)unaff_r9;
  uVar5 = *(undefined4 *)(iVar12 + (int)unaff_r4);
  *(int **)(unaff_r7 + 0x34) = unaff_r11;
  iVar12 = *unaff_r11;
  uVar8 = 0x55;
  unaff_r9 = (int *)((int)unaff_r10 - (int)piVar11 >> 2);
  *(undefined4 *)(unaff_r7 + 0x40) = 0x54;
  if (unaff_r10 != piVar11) goto LAB_0c3ba47c;
LAB_0c3ba8ea:
  iVar4 = 0;
  piVar13 = unaff_r10;
  unaff_r11 = piVar11;
  if (iVar12 != 0) goto LAB_0c3ba49c;
LAB_0c3ba8f2:
  iVar4 = *(int *)(*(int *)(unaff_r7 + 0x34) + -4) + 0xff0;
  piVar13 = unaff_r10;
  unaff_r11 = piVar11;
LAB_0c3ba49c:
  iVar12 = unaff_r5[1];
  *(undefined4 *)(iVar4 + -0x30) = uVar5;
  *(int *)(iVar4 + -0x2c) = iVar12;
  *(int *)(iVar4 + -0x28) = unaff_r5[2];
  *(int *)(iVar4 + -0x24) = unaff_r5[3];
  *(undefined4 *)(iVar4 + -0x18) = 0;
  *(int *)(iVar4 + -0x20) = unaff_r5[4];
  unaff_r5[4] = 0;
  *(int *)(iVar4 + -0x1c) = unaff_r5[5];
  unaff_r5[5] = 0;
  *(int *)(iVar4 + -0x18) = unaff_r5[6];
  unaff_r5[6] = 0;
  *(undefined4 *)(iVar4 + -0xc) = 0;
  unaff_r4 = (int *)(*(int *)(unaff_r7 + 0x44) + *(int *)(unaff_r7 + 0x40));
  *(int *)(iVar4 + -0x14) = unaff_r5[7];
  unaff_r5[7] = 0;
  *(int *)(iVar4 + -0x10) = unaff_r5[8];
  unaff_r5[8] = 0;
  *(int *)(iVar4 + -0xc) = unaff_r5[9];
  unaff_r5[9] = 0;
  *(int *)(iVar4 + -8) = unaff_r5[10];
  *(short *)(iVar4 + -4) = (short)unaff_r5[0xb];
  *(undefined1 *)(iVar4 + -2) = *(undefined1 *)((int)unaff_r5 + 0x2e);
  unaff_r5 = (int *)(unaff_r11[(uint)unaff_r4 / 0x55] + ((uint)unaff_r4 % 0x55) * 0x30);
  iVar12 = unaff_r5[7];
  if (iVar12 != 0) {
    unaff_r5[8] = iVar12;
    FUN_0c9c1eac(iVar12,unaff_r5[9] - iVar12);
  }
  iVar12 = unaff_r5[4];
  if (iVar12 != 0) {
    unaff_r5[5] = iVar12;
    FUN_0c9c1eac(iVar12,unaff_r5[6] - iVar12);
  }
  if (piVar13 == unaff_r11) {
    iVar12 = 0;
  }
  else {
    iVar12 = (int)unaff_r9 * 0x55 + -1;
  }
  unaff_r9 = (int *)(iVar12 - (int)unaff_r4);
  if ((int *)0xa9 < unaff_r9) {
    piVar13 = piVar13 + -1;
    FUN_0c9c1eac(*piVar13,0xff0);
  }
FUN_0c3ba2fa:
  uVar8 = *(int *)(unaff_r7 + 0x3c) + 1;
  *(uint *)(unaff_r7 + 0x3c) = uVar8;
  unaff_r10 = piVar13;
  if (((uVar8 & 0xfff) == 0) && (*(int *)(unaff_r7 + 0x30) <= (int)uVar8 >> 0xc))
  goto code_r0x0c3baa9a;
  iVar12 = *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44);
  uVar8 = iVar12 - 1;
  *(int *)(unaff_r7 + 0x34) = iVar12;
  uVar15 = uVar8 / 0x55;
  uVar8 = uVar8 % 0x55;
  unaff_r5 = (int *)(unaff_r11[uVar15] + uVar8 * 0x30);
  piVar11 = (int *)unaff_r5[10];
  *(int *)(unaff_r7 + 0x38) = unaff_r11[uVar15];
  unaff_r9 = unaff_r11 + uVar15;
  unaff_r4 = (int *)(uVar8 * 0x30);
  if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar11 + 8))(piVar11,unaff_r5);
  }
  uVar5 = *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + (int)unaff_r4);
  switch(uVar5) {
  case 0xfffffc18:
    iVar12 = unaff_r5[2];
    if (((*(int *)(unaff_r7 + 0x14) != 0) && (*(int *)(unaff_r7 + 0x24) == iVar12)) ||
       ((*(int *)(unaff_r7 + 0x10) != 0 && (*(int *)(unaff_r7 + 0x1c) != iVar12))))
    goto FUN_0c3ba3a8;
    if ((*(int *)(unaff_r7 + 0x2c) == 0) || (*(int *)(unaff_r7 + 0x18) < iVar12 - unaff_r5[1])) {
      *(int *)(unaff_r7 + 0x18) = iVar12 - unaff_r5[1];
      if (*(int *)(unaff_r7 + 0x18) == *(int *)(unaff_r7 + 0x30)) goto LAB_0c3ba7ac;
    }
    else if (*(int *)(unaff_r7 + 0x18) == *(int *)(unaff_r7 + 0x30)) {
LAB_0c3ba7ac:
      if (unaff_r11 == piVar13) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(uint *)(unaff_r7 + 0x34);
        uVar15 = *(uint *)(unaff_r7 + 0x40) / 0x55;
        iVar4 = unaff_r11[uVar8 / 0x55];
        iVar12 = unaff_r11[uVar15] + (*(uint *)(unaff_r7 + 0x40) % 0x55) * 0x30;
        piVar11 = unaff_r11 + uVar15;
        while (iVar12 != iVar4 + (uVar8 % 0x55) * 0x30) {
          iVar16 = *(int *)(iVar12 + 0x1c);
          if (iVar16 != 0) {
            *(int *)(iVar12 + 0x20) = iVar16;
            FUN_0c9c1eac(iVar16,*(int *)(iVar12 + 0x24) - iVar16);
          }
          iVar16 = *(int *)(iVar12 + 0x10);
          if (iVar16 != 0) {
            *(int *)(iVar12 + 0x14) = iVar16;
            FUN_0c9c1eac(iVar16,*(int *)(iVar12 + 0x18) - iVar16);
          }
          iVar12 = iVar12 + 0x30;
          if (iVar12 - *piVar11 == 0xff0) {
            iVar12 = piVar11[1];
            piVar11 = piVar11 + 1;
          }
        }
        for (; uVar8 = (int)piVar13 - (int)unaff_r11, 8 < uVar8; unaff_r11 = unaff_r11 + 1) {
          FUN_0c9c1eac(*unaff_r11,0xff0);
        }
      }
LAB_0c3ba842:
      piVar11 = *(int **)(unaff_r7 + 0xc);
      iVar4 = *(int *)(unaff_r7 + 0x24);
      iVar12 = *(int *)(unaff_r7 + 0x30);
      *(int *)*piVar11 = iVar4;
      *(int *)(*piVar11 + 4) = iVar12 + iVar4;
      iVar12 = *piVar11;
      *(undefined4 *)(unaff_r7 + 0x2c) = 1;
      *(undefined1 *)(iVar12 + 8) = 1;
LAB_0c3ba41c:
      while (8 < uVar8) {
        FUN_0c9c1eac(*unaff_r11,0xff0);
        uVar8 = (int)piVar13 - (int)(unaff_r11 + 1);
        unaff_r11 = unaff_r11 + 1;
      }
      for (; piVar13 != unaff_r11; unaff_r11 = unaff_r11 + 1) {
        FUN_0c9c1eac(*unaff_r11,0xff0);
      }
      iVar12 = *(int *)(unaff_r7 + 0x28);
      if (iVar12 == 0) {
        return *(undefined4 *)(unaff_r7 + 0x2c);
      }
      FUN_0c9c1eac(iVar12,*(int *)(unaff_r7 + 0x20) - iVar12);
      return *(undefined4 *)(unaff_r7 + 0x2c);
    }
    unaff_r4 = (int *)((int)unaff_r4 + *unaff_r9);
    iVar12 = unaff_r4[7];
    if (iVar12 != 0) {
      unaff_r4[8] = iVar12;
      FUN_0c9c1eac(iVar12,unaff_r4[9] - iVar12);
    }
    iVar12 = unaff_r4[4];
    if (iVar12 != 0) {
      unaff_r4[5] = iVar12;
      FUN_0c9c1eac(iVar12,unaff_r4[6] - iVar12);
    }
    *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + -1;
    if (unaff_r11 == piVar13) {
      iVar12 = 0;
    }
    else {
      iVar12 = (((int)piVar13 - (int)unaff_r11 & 0xfffffffcU) + ((int)piVar13 - (int)unaff_r11 >> 2)
               ) * 0x11 + -1;
    }
    if ((uint)(iVar12 - (*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44))) < 0xaa) {
      *(undefined4 *)(unaff_r7 + 0x2c) = 1;
    }
    else {
      piVar13 = piVar13 + -1;
      FUN_0c9c1eac(*piVar13,0xff0);
      *(undefined4 *)(unaff_r7 + 0x2c) = 1;
    }
    break;
  case 0xfffffc19:
  case 0xfffffc1e:
  case 0xfffffc21:
    goto FUN_0c3ba2fa;
  default:
    goto code_r0x0c3baa9a;
  case 0xfffffc1d:
    goto FUN_0c3ba44e;
  case 0xfffffc1f:
FUN_0c3ba3a8:
    unaff_r4 = (int *)((int)unaff_r4 + *unaff_r9);
    iVar12 = unaff_r4[7];
    if (iVar12 != 0) {
      unaff_r4[8] = iVar12;
      FUN_0c9c1eac(iVar12,unaff_r4[9] - iVar12);
    }
    iVar12 = unaff_r4[4];
    if (iVar12 != 0) {
      unaff_r4[5] = iVar12;
      FUN_0c9c1eac(iVar12,unaff_r4[6] - iVar12);
    }
    *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + -1;
    if (unaff_r11 == piVar13) {
      uVar8 = -(*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44));
    }
    else {
      uVar8 = ((((int)piVar13 - (int)unaff_r11 & 0xfffffffcU) + ((int)piVar13 - (int)unaff_r11 >> 2)
               ) * 0x11 + -1) - (*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44));
    }
    if (0xa9 < uVar8) {
      piVar13 = piVar13 + -1;
      FUN_0c9c1eac(*piVar13,0xff0);
    }
    break;
  case 0xfffffc20:
    *(undefined4 *)(unaff_r7 + 0x48) = 0xfffffc20;
    *(int *)(unaff_r7 + 0x50) = unaff_r5[2];
    *(int *)(unaff_r7 + 0x54) = unaff_r5[3];
    *(int *)(unaff_r7 + 0x4c) = unaff_r5[1];
    *(undefined4 *)(unaff_r7 + 0x60) = 0;
    piVar11 = (int *)unaff_r5[4];
    unaff_r4 = (int *)unaff_r5[5];
    unaff_r9 = (int *)((int)unaff_r4 - (int)piVar11);
    *(undefined4 *)(unaff_r7 + 0x58) = 0;
    *(undefined4 *)(unaff_r7 + 0x5c) = 0;
    if (unaff_r9 != (int *)0x0) {
      if ((int)unaff_r9 < 0) goto code_r0x0c3baa9a;
      piVar2 = (int *)FUN_0c9c1e5c(unaff_r9);
      *(int *)(unaff_r7 + 0x60) = (int)piVar2 + (int)unaff_r9;
      *(int **)(unaff_r7 + 0x58) = piVar2;
      if (piVar11 != unaff_r4) {
        piVar10 = piVar11;
        piVar14 = piVar2;
        if (piVar2 == (int *)0x0) {
          if (unaff_r4 != piVar11 + 3) {
            piVar10 = piVar11 + 3;
            piVar14 = (int *)0xc;
            goto LAB_0c3ba65a;
          }
        }
        else {
LAB_0c3ba65a:
          do {
            iVar12 = piVar10[1];
            iVar4 = piVar10[2];
            piVar9 = piVar10 + 3;
            *piVar14 = *piVar10;
            piVar14[1] = iVar12;
            piVar14[2] = iVar4;
            piVar10 = piVar9;
            piVar14 = piVar14 + 3;
          } while (unaff_r4 != piVar9);
        }
        piVar2 = piVar2 + ((((uint)((int)unaff_r4 + (-0xc - (int)piVar11)) >> 2) * 0x2aaaaaab &
                           0x3fffffff) + 1) * 3;
      }
      *(int **)(unaff_r7 + 0x5c) = piVar2;
    }
    *(undefined4 *)(unaff_r7 + 0x6c) = 0;
    unaff_r4 = (int *)unaff_r5[7];
    unaff_r9 = (int *)unaff_r5[8];
    iVar12 = (int)unaff_r9 - (int)unaff_r4;
    *(undefined4 *)(unaff_r7 + 100) = 0;
    *(undefined4 *)(unaff_r7 + 0x68) = 0;
    if (iVar12 != 0) {
      if (iVar12 < 0) goto code_r0x0c3baa9a;
      piVar11 = (int *)FUN_0c9c1e5c(iVar12);
      piVar2 = (int *)(iVar12 + (int)piVar11);
      *(int **)(unaff_r7 + 100) = piVar11;
      *(int **)(unaff_r7 + 0x6c) = piVar2;
      if (unaff_r4 != unaff_r9) {
        piVar10 = piVar11;
        piVar14 = unaff_r4 + 2;
        if (piVar11 == (int *)0x0) {
          unaff_r4 = unaff_r4 + 4;
          piVar11 = piVar2;
          if (piVar2 == (int *)0x8) goto LAB_0c3ba6da;
          piVar10 = (int *)0x8;
          piVar14 = unaff_r4;
        }
        do {
          iVar12 = piVar14[-1];
          *piVar10 = piVar14[-2];
          piVar10[1] = iVar12;
          piVar10 = piVar10 + 2;
          unaff_r4 = piVar14 + 2;
          piVar11 = piVar2;
          piVar14 = unaff_r4;
        } while (piVar2 != piVar10);
      }
LAB_0c3ba6da:
      *(int **)(unaff_r7 + 0x68) = piVar11;
    }
    piVar11 = (int *)unaff_r5[10];
    *(short *)(unaff_r7 + 0x74) = (short)unaff_r5[0xb];
    uVar1 = *(undefined1 *)((int)unaff_r5 + 0x2e);
    *(int **)(unaff_r7 + 0x70) = piVar11;
    *(undefined1 *)(unaff_r7 + 0x76) = uVar1;
    (**(code **)(*piVar11 + 0xc))(piVar11,1,unaff_r5);
    (**(code **)(**(int **)(unaff_r7 + 0x70) + 0xc))(*(int **)(unaff_r7 + 0x70),0,unaff_r7 + 0x48);
    piVar11 = (int *)((int)piVar13 - (int)unaff_r11);
    piVar2 = unaff_r9;
    if (unaff_r11 == piVar13) {
      if (*(int *)(unaff_r7 + 0x34) == 0) goto LAB_0c3ba91c;
    }
    else {
      if (*(uint *)(unaff_r7 + 0x34) == ((int)piVar11 >> 2) * 0x55 - 1U) {
LAB_0c3ba91c:
        if (*(uint *)(unaff_r7 + 0x40) < 0x55) {
          piVar10 = (int *)((int)*(int **)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x28));
          *(int **)(unaff_r7 + 0x38) = piVar10;
          unaff_r5 = (int *)((int)piVar10 >> 2);
          if (piVar11 < piVar10) {
            if (piVar13 == *(int **)(unaff_r7 + 0x20)) {
              *(int **)(unaff_r7 + 8) = piVar11;
              iVar12 = FUN_0c9c1e5c(0xff0);
              piVar11 = *(int **)(unaff_r7 + 0x28);
              iVar4 = *(int *)(unaff_r7 + 8);
              if (piVar11 == unaff_r11) {
                uVar8 = (int)unaff_r5 * 2;
                if (uVar8 == 0) {
                  piVar13 = (int *)0x4;
                  unaff_r5 = piVar13;
                }
                else {
                  if (0x3fffffff < uVar8) goto code_r0x0c3baa9a;
                  piVar13 = (int *)(uVar8 + 3 & 0xfffffffc);
                  unaff_r5 = (int *)((int)unaff_r5 << 3);
                }
                *(int *)(unaff_r7 + 8) = iVar4;
                piVar11 = (int *)FUN_0c9c1e5c(unaff_r5);
                iVar4 = *(int *)(unaff_r7 + 8);
                unaff_r4 = (int *)((int)piVar13 + (int)piVar11);
                piVar13 = (int *)((int)unaff_r4 + iVar4);
                *(int *)(unaff_r7 + 0x20) = (int)piVar11 + (int)unaff_r5;
                if (unaff_r4 != piVar13) {
                  if ((iVar4 - 4U < 0x19) || (unaff_r4 == unaff_r11 + 1)) {
                    piVar2 = unaff_r11 + -1;
                    piVar10 = unaff_r4;
                    do {
                      piVar2 = piVar2 + 1;
                      piVar14 = piVar10 + 1;
                      *piVar10 = *piVar2;
                      piVar10 = piVar14;
                    } while (piVar13 != piVar14);
                  }
                  else {
                    uVar8 = (iVar4 - 4U >> 2) + 1;
                    unaff_r5 = unaff_r4 + (uVar8 & 0xfffffffe);
                    piVar2 = unaff_r11;
                    piVar10 = unaff_r4;
                    do {
                      iVar16 = piVar2[1];
                      *piVar10 = *piVar2;
                      piVar10[1] = iVar16;
                      piVar10 = piVar10 + 2;
                      piVar2 = piVar2 + 2;
                    } while (unaff_r5 != piVar10);
                    if ((int)(uVar8 * -0x80000000) < 0) {
                      unaff_r4[uVar8 & 0xfffffffe] = unaff_r11[uVar8 & 0xfffffffe];
                    }
                  }
                }
                if (*(int *)(unaff_r7 + 0x28) != 0) {
                  *(int *)(unaff_r7 + 8) = iVar4;
                  FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x38));
                  iVar4 = *(int *)(unaff_r7 + 8);
                }
                piVar2 = *(int **)(unaff_r7 + 0x20);
                unaff_r4[-1] = iVar12;
                if (piVar2 == piVar13) goto LAB_0c3baef2;
                *(int **)(unaff_r7 + 0x28) = piVar11;
                unaff_r11 = unaff_r4;
              }
              else {
                unaff_r11[-1] = iVar12;
                unaff_r4 = unaff_r11;
LAB_0c3baef2:
                if (piVar11 < unaff_r4) {
                  unaff_r11 = unaff_r4 + -(((int)unaff_r4 - (int)piVar11 >> 2) + 1 >> 1);
                  if (iVar4 != 0) {
                    *(int *)(unaff_r7 + 0x38) = iVar4;
                    func_0x0c595c58(unaff_r11,unaff_r4);
                    iVar4 = *(int *)(unaff_r7 + 0x38);
                  }
                  *(int **)(unaff_r7 + 0x28) = piVar11;
                  piVar13 = (int *)((int)unaff_r11 + iVar4);
                }
                else {
                  unaff_r9 = (int *)(*(int *)(unaff_r7 + 0x20) - (int)piVar11);
                  unaff_r5 = (int *)((int)unaff_r9 >> 2);
                  unaff_r11 = (int *)((int)unaff_r5 << 1);
                  if (unaff_r11 == (int *)0x0) {
                    unaff_r5 = (int *)0x4;
                    uVar8 = 0;
                  }
                  else {
                    unaff_r10 = piVar13;
                    if ((int *)0x3fffffff < unaff_r11) goto code_r0x0c3baa9a;
                    unaff_r5 = (int *)((int)unaff_r5 << 3);
                    uVar8 = (uint)unaff_r11 & 0xfffffffc;
                  }
                  *(int *)(unaff_r7 + 0x38) = iVar4;
                  iVar4 = FUN_0c9c1e5c(unaff_r5);
                  unaff_r11 = (int *)(uVar8 + iVar4);
                  piVar13 = (int *)((int)unaff_r11 + (int)*(int **)(unaff_r7 + 0x38));
                  bVar17 = unaff_r11 != piVar13;
                  piVar2 = *(int **)(unaff_r7 + 0x38);
                  if (bVar17) {
                    piVar2 = unaff_r11;
                  }
                  *(int *)(unaff_r7 + 0x28) = iVar4;
                  *(int *)(unaff_r7 + 0x20) = iVar4 + (int)unaff_r5;
                  while (bVar17) {
                    if (piVar2 != (int *)0x0) {
                      *piVar2 = *unaff_r4;
                    }
                    piVar2 = piVar2 + 1;
                    bVar17 = piVar2 != piVar13;
                    unaff_r4 = unaff_r4 + 1;
                  }
                  FUN_0c9c1eac(piVar11,unaff_r9);
                  if (piVar13 == (int *)0x0) {
                    piVar2 = unaff_r9;
                    piVar11 = (int *)0x4;
                    goto LAB_0c3ba9bc;
                  }
                }
              }
              *piVar13 = iVar12;
              piVar2 = unaff_r9;
              piVar11 = piVar13 + 1;
            }
            else {
              iVar12 = FUN_0c9c1e5c(0xff0);
              if (piVar13 != (int *)0x0) {
                *piVar13 = iVar12;
              }
              piVar11 = piVar13 + 1;
            }
          }
          else {
            if ((int)unaff_r5 << 1 == 0) {
              unaff_r5 = (int *)0x4;
            }
            else {
              if (0x3fffffff < (uint)((int)unaff_r5 << 1)) goto code_r0x0c3baa9a;
              unaff_r5 = (int *)((int)unaff_r5 << 3);
            }
            *(int **)(unaff_r7 + 0x20) = piVar11;
            unaff_r9 = (int *)FUN_0c9c1e5c(unaff_r5);
            unaff_r4 = (int *)((int)unaff_r9 + *(int *)(unaff_r7 + 0x20));
            *(int *)(unaff_r7 + 0x20) = (int)unaff_r9 + (int)unaff_r5;
            iVar12 = FUN_0c9c1e5c(0xff0);
            piVar2 = unaff_r9;
            if (unaff_r4 == *(int **)(unaff_r7 + 0x20)) {
              if (unaff_r4 <= unaff_r9) {
                unaff_r4 = (int *)((int)unaff_r5 >> 1);
                if (unaff_r4 < (int *)0x40000000) {
                  *(int *)(unaff_r7 + 8) = iVar12;
                  piVar2 = (int *)FUN_0c9c1e5c(((int)unaff_r5 >> 2) * 8);
                  *(int **)(unaff_r7 + 0x20) = piVar2 + ((int)unaff_r5 >> 2) * 2;
                  FUN_0c9c1eac(unaff_r9,unaff_r5);
                  unaff_r4 = (int *)(((uint)unaff_r4 & 0xfffffffc) + (int)piVar2);
                  iVar12 = *(int *)(unaff_r7 + 8);
                  goto LAB_0c3bab72;
                }
                goto code_r0x0c3baa9a;
              }
              unaff_r4 = unaff_r4 + -(((int)piVar11 >> 2) + 1 >> 1);
LAB_0c3bab78:
              unaff_r5 = unaff_r4 + 1;
              *unaff_r4 = iVar12;
              piVar2 = unaff_r9;
            }
            else {
LAB_0c3bab72:
              unaff_r9 = piVar2;
              if (unaff_r4 != (int *)0x0) goto LAB_0c3bab78;
              unaff_r5 = (int *)0x4;
            }
            if (unaff_r11 != piVar13) {
              piVar11 = *(int **)(unaff_r7 + 0x20);
              unaff_r9 = piVar2;
              do {
                piVar10 = unaff_r4;
                piVar2 = unaff_r9;
                if (unaff_r4 == unaff_r9) {
                  if (unaff_r5 < piVar11) {
                    iVar12 = ((int)piVar11 - (int)unaff_r5 >> 2) + 1 >> 1;
                    piVar10 = unaff_r9 + iVar12;
                    unaff_r10 = (int *)(iVar12 * 4);
                    if (unaff_r5 == unaff_r9) {
                      unaff_r5 = unaff_r5 + iVar12;
                    }
                    else {
                      func_0x0c595c58(piVar10,unaff_r9);
                      unaff_r5 = unaff_r5 + iVar12;
                    }
                  }
                  else {
                    iVar12 = (int)piVar11 - (int)unaff_r4 >> 2;
                    uVar8 = iVar12 * 2;
                    if (uVar8 == 0) {
                      uVar8 = 4;
                      iVar12 = 4;
                      *(undefined4 *)(unaff_r7 + 0x20) = 4;
                    }
                    else {
                      if (0x3fffffff < uVar8) goto code_r0x0c3baa9a;
                      iVar12 = iVar12 << 3;
                      *(int *)(unaff_r7 + 0x20) = iVar12;
                      uVar8 = uVar8 + 3 & 0xfffffffc;
                    }
                    *(int *)(unaff_r7 + 8) = (int)piVar11 - (int)unaff_r4;
                    piVar2 = (int *)FUN_0c9c1e5c(iVar12);
                    iVar12 = (int)unaff_r5 - (int)unaff_r4;
                    piVar10 = (int *)(uVar8 + (int)piVar2);
                    unaff_r5 = (int *)((int)piVar10 + iVar12);
                    uVar5 = *(undefined4 *)(unaff_r7 + 8);
                    if (piVar10 != unaff_r5) {
                      uVar8 = iVar12 - 4;
                      if ((uVar8 < 0x19) || (piVar10 == unaff_r4 + 1)) {
                        piVar11 = unaff_r4 + -1;
                        piVar14 = piVar10;
                        do {
                          piVar11 = piVar11 + 1;
                          piVar9 = piVar14 + 1;
                          *piVar14 = *piVar11;
                          piVar14 = piVar9;
                        } while (unaff_r5 != piVar9);
                      }
                      else {
                        uVar8 = (uVar8 >> 2) + 1;
                        *(uint *)(unaff_r7 + 8) = uVar8;
                        piVar11 = unaff_r4;
                        piVar14 = piVar10;
                        do {
                          iVar12 = piVar11[1];
                          *piVar14 = *piVar11;
                          piVar14[1] = iVar12;
                          piVar14 = piVar14 + 2;
                          piVar11 = piVar11 + 2;
                        } while (piVar14 != piVar10 + (uVar8 & 0xfffffffe));
                        uVar8 = *(uint *)(unaff_r7 + 8) & 0xfffffffe;
                        if ((int)(*(uint *)(unaff_r7 + 8) << 0x1f) < 0) {
                          piVar10[uVar8] = unaff_r4[uVar8];
                        }
                      }
                    }
                    if (unaff_r9 != (int *)0x0) {
                      FUN_0c9c1eac(unaff_r9,uVar5);
                    }
                    piVar11 = (int *)(*(int *)(unaff_r7 + 0x20) + (int)piVar2);
                    unaff_r10 = piVar2;
                  }
                }
                piVar13 = piVar13 + -1;
                unaff_r4 = piVar10 + -1;
                *unaff_r4 = *piVar13;
                unaff_r9 = piVar2;
              } while (piVar13 != unaff_r11);
              *(int **)(unaff_r7 + 0x20) = piVar11;
            }
            if (*(int *)(unaff_r7 + 0x28) != 0) {
              FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x38));
            }
            *(int **)(unaff_r7 + 0x28) = piVar2;
            piVar11 = unaff_r5;
            unaff_r11 = unaff_r4;
          }
        }
        else {
          *(uint *)(unaff_r7 + 0x40) = *(uint *)(unaff_r7 + 0x40) - 0x55;
          piVar2 = unaff_r11 + 1;
          unaff_r5 = (int *)*unaff_r11;
          unaff_r11 = piVar2;
          if (piVar13 == *(int **)(unaff_r7 + 0x20)) {
            piVar10 = *(int **)(unaff_r7 + 0x28);
            if (piVar2 <= piVar10) {
              unaff_r9 = (int *)((int)piVar13 - (int)piVar10);
              unaff_r4 = (int *)((int)unaff_r9 >> 2);
              uVar8 = (int)unaff_r4 << 1;
              if (uVar8 == 0) {
                unaff_r4 = (int *)0x4;
                uVar8 = 0;
              }
              else {
                if (0x3fffffff < uVar8) goto code_r0x0c3baa9a;
                unaff_r4 = (int *)((int)unaff_r4 << 3);
                uVar8 = uVar8 & 0xfffffffc;
              }
              iVar12 = FUN_0c9c1e5c(unaff_r4);
              unaff_r11 = (int *)(uVar8 + iVar12);
              piVar13 = (int *)((int)unaff_r11 + ((int)piVar13 - (int)piVar2));
              bVar17 = unaff_r11 != piVar13;
              if (bVar17) {
                piVar11 = unaff_r11;
              }
              *(int *)(unaff_r7 + 0x20) = iVar12 + (int)unaff_r4;
              while (bVar17) {
                if (piVar11 != (int *)0x0) {
                  *piVar11 = *piVar2;
                }
                piVar11 = piVar11 + 1;
                bVar17 = piVar11 != piVar13;
                piVar2 = piVar2 + 1;
              }
              FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x28),unaff_r9);
              *(int *)(unaff_r7 + 0x28) = iVar12;
              goto LAB_0c3ba9a8;
            }
            iVar12 = *(int *)(unaff_r7 + 0x20) - (int)piVar2;
            unaff_r11 = piVar2 + -(((int)piVar2 - (int)piVar10 >> 2) + 1 >> 1);
            if (iVar12 != 0) {
              unaff_r11 = (int *)func_0x0c595c58(unaff_r11,piVar2,iVar12);
            }
            piVar13 = (int *)(iVar12 + (int)unaff_r11);
LAB_0c3ba9b0:
            piVar11 = piVar13 + 1;
            *piVar13 = (int)unaff_r5;
            piVar2 = unaff_r9;
          }
          else {
LAB_0c3ba9a8:
            if (piVar13 != (int *)0x0) goto LAB_0c3ba9b0;
            piVar11 = (int *)0x4;
            piVar2 = unaff_r9;
          }
          *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x44) + *(int *)(unaff_r7 + 0x40);
        }
LAB_0c3ba9bc:
        unaff_r9 = piVar2;
        piVar13 = piVar11;
        if (piVar11 == unaff_r11) goto LAB_0c3ba862;
        piVar11 = unaff_r11 + *(uint *)(unaff_r7 + 0x34) / 0x55;
      }
      else {
        piVar11 = unaff_r11 + *(uint *)(unaff_r7 + 0x34) / 0x55;
      }
      iVar12 = *piVar11;
      uVar8 = *(uint *)(unaff_r7 + 0x34) % 0x55;
      unaff_r4 = (int *)(uVar8 * 0x30);
      iVar4 = iVar12 + uVar8 * 0x30;
      unaff_r9 = piVar2;
      if (iVar4 != 0) {
        *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + 1;
        *(undefined4 *)(iVar12 + (int)unaff_r4) = *(undefined4 *)(unaff_r7 + 0x48);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(iVar4 + 0x18) = 0;
        *(undefined4 *)(iVar4 + 4) = uVar5;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x50);
        *(undefined4 *)(iVar4 + 0x24) = 0;
        *(undefined4 *)(iVar4 + 8) = uVar5;
        *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(unaff_r7 + 0x54);
        *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(unaff_r7 + 0x5c);
        *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(unaff_r7 + 0x60);
        *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(unaff_r7 + 100);
        *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(unaff_r7 + 0x68);
        *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(unaff_r7 + 0x6c);
        *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(unaff_r7 + 0x70);
        *(undefined2 *)(iVar4 + 0x2c) = *(undefined2 *)(unaff_r7 + 0x74);
        *(undefined1 *)(iVar4 + 0x2e) = *(undefined1 *)(unaff_r7 + 0x76);
        break;
      }
    }
LAB_0c3ba862:
    iVar12 = *(int *)(unaff_r7 + 100);
    *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + 1;
    if (iVar12 != 0) {
      *(int *)(unaff_r7 + 0x68) = iVar12;
      FUN_0c9c1eac(iVar12,*(int *)(unaff_r7 + 0x6c) - iVar12);
    }
    iVar12 = *(int *)(unaff_r7 + 0x58);
    if (iVar12 != 0) {
      *(int *)(unaff_r7 + 0x5c) = iVar12;
      FUN_0c9c1eac(iVar12,*(int *)(unaff_r7 + 0x60) - iVar12);
    }
  }
  if (*(int *)(unaff_r7 + 0x44) == 0) {
    uVar8 = (int)piVar13 - (int)unaff_r11;
    if (*(int *)(unaff_r7 + 0x2c) == 0) goto LAB_0c3ba41c;
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x18);
    goto LAB_0c3ba842;
  }
  goto FUN_0c3ba2fa;
FUN_0c3ba44e:
  uVar8 = *(uint *)(unaff_r7 + 0x40);
  uVar15 = (int)piVar13 - (int)unaff_r11;
  unaff_r9 = (int *)((int)uVar15 >> 2);
  if (uVar8 != 0) {
    *(uint *)(unaff_r7 + 0x40) = uVar8 - 1;
    iVar12 = unaff_r11[uVar8 / 0x55];
    *(int **)(unaff_r7 + 0x34) = unaff_r11 + uVar8 / 0x55;
    piVar11 = unaff_r11;
    goto LAB_0c3ba476;
  }
  if (unaff_r11 != piVar13) {
    unaff_r9 = (int *)((int)unaff_r9 * 0x55);
    *(int *)(unaff_r7 + 0x40) = (int)unaff_r9 + -1;
  }
  if (0x54 < (uint)(*(int *)(unaff_r7 + 0x40) - *(int *)(unaff_r7 + 0x44))) {
    unaff_r10 = piVar13 + -1;
    unaff_r9 = (int *)*unaff_r10;
    if (*(int **)(unaff_r7 + 0x28) == unaff_r11) goto LAB_0c3baa9e;
    goto LAB_0c3ba8c0;
  }
  uVar8 = *(int *)(unaff_r7 + 0x20) - (int)*(int **)(unaff_r7 + 0x28);
  iVar12 = (int)uVar8 >> 2;
  if (uVar8 <= uVar15) {
    if (iVar12 << 1 == 0) {
      iVar12 = 4;
    }
    else {
      if (0x3fffffff < (uint)(iVar12 << 1)) goto code_r0x0c3baa9a;
      iVar12 = iVar12 << 3;
    }
    *(uint *)(unaff_r7 + 0x40) = uVar8;
    puVar3 = (undefined4 *)FUN_0c9c1e5c(iVar12);
    *(undefined4 **)(unaff_r7 + 8) = puVar3;
    *(int *)(unaff_r7 + 0x20) = (int)puVar3 + iVar12;
    uVar5 = FUN_0c9c1e5c(0xff0);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
    if (puVar3 == (undefined4 *)0x0) {
      if (unaff_r11 != piVar13) {
        unaff_r10 = (int *)0x4;
        goto LAB_0c3babf4;
      }
      piVar11 = *(int **)(unaff_r7 + 8);
      unaff_r9 = (int *)0x1;
      *(int **)(unaff_r7 + 0x34) = piVar11;
      unaff_r10 = (int *)0x4;
      uVar8 = 0x2a;
      *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
    }
    else {
      unaff_r10 = puVar3 + 1;
      *puVar3 = uVar5;
      if (unaff_r11 == piVar13) {
        piVar11 = *(int **)(unaff_r7 + 8);
        unaff_r9 = (int *)0x1;
        *(int **)(unaff_r7 + 0x34) = piVar11;
        uVar8 = 0x2a;
        *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
      }
      else {
LAB_0c3babf4:
        piVar2 = *(int **)(unaff_r7 + 8);
        *(int **)(unaff_r7 + 0x34) = unaff_r5;
        piVar14 = *(int **)(unaff_r7 + 0x20);
        *(undefined4 *)(unaff_r7 + 8) = uVar6;
        *(int **)(unaff_r7 + 4) = unaff_r4;
        piVar10 = unaff_r10;
        unaff_r9 = unaff_r11;
        unaff_r11 = piVar2;
        do {
          piVar9 = piVar2;
          piVar11 = unaff_r11;
          if (piVar10 == piVar14) {
            if (piVar2 < unaff_r11) {
              iVar12 = (int)piVar14 - (int)unaff_r11;
              piVar11 = unaff_r11 + -(((int)unaff_r11 - (int)piVar2 >> 2) + 1 >> 1);
              if (iVar12 != 0) {
                piVar11 = (int *)func_0x0c595c58(piVar11,unaff_r11,iVar12);
              }
              piVar10 = (int *)(iVar12 + (int)piVar11);
              goto LAB_0c3bac04;
            }
            unaff_r4 = (int *)((int)piVar10 - (int)piVar2);
            unaff_r5 = (int *)((int)unaff_r4 >> 2);
            uVar8 = (int)unaff_r5 << 1;
            if (uVar8 == 0) {
              iVar12 = 4;
              uVar8 = 0;
            }
            else {
              unaff_r10 = piVar13;
              if (0x3fffffff < uVar8) goto code_r0x0c3baa9a;
              iVar12 = (int)unaff_r5 << 3;
              uVar8 = uVar8 & 0xfffffffc;
            }
            *(uint *)(unaff_r7 + 0x40) = uVar8;
            uVar18 = FUN_0c9c1e5c(iVar12);
            piVar9 = (int *)uVar18;
            piVar11 = (int *)(*(int *)(unaff_r7 + 0x40) + (int)piVar9);
            piVar10 = (int *)(((int)piVar10 - (int)unaff_r11) + (int)piVar11);
            bVar17 = piVar11 != piVar10;
            piVar7 = (int *)((ulonglong)uVar18 >> 0x20);
            if (bVar17) {
              piVar7 = piVar11;
            }
            piVar14 = (int *)(iVar12 + (int)piVar9);
            while (bVar17) {
              if (piVar7 != (int *)0x0) {
                *piVar7 = *unaff_r11;
              }
              piVar7 = piVar7 + 1;
              bVar17 = piVar7 != piVar10;
              unaff_r11 = unaff_r11 + 1;
            }
            if (piVar2 != (int *)0x0) {
              *(int **)(unaff_r7 + 0x20) = piVar11;
              *(int **)(unaff_r7 + 0x40) = piVar9;
              FUN_0c9c1eac(piVar2,unaff_r4);
              piVar11 = *(int **)(unaff_r7 + 0x20);
              piVar9 = *(int **)(unaff_r7 + 0x40);
            }
            if (piVar10 != (int *)0x0) goto LAB_0c3bac04;
            unaff_r10 = (int *)0x4;
          }
          else {
LAB_0c3bac04:
            unaff_r10 = piVar10 + 1;
            *piVar10 = *unaff_r9;
          }
          unaff_r9 = unaff_r9 + 1;
          piVar2 = piVar9;
          piVar10 = unaff_r10;
          unaff_r11 = piVar11;
        } while (unaff_r9 != piVar13);
        uVar6 = *(undefined4 *)(unaff_r7 + 8);
        *(int **)(unaff_r7 + 0x20) = piVar14;
        unaff_r4 = *(int **)(unaff_r7 + 4);
        unaff_r5 = *(int **)(unaff_r7 + 0x34);
        *(int **)(unaff_r7 + 8) = piVar9;
        if ((int)unaff_r10 - (int)piVar11 == 4) {
          unaff_r9 = (int *)0x1;
          uVar8 = 0x2a;
          *(int **)(unaff_r7 + 0x34) = piVar11;
          *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
        }
        else {
          uVar8 = 0x55;
          *(undefined4 *)(unaff_r7 + 0x40) = 0x54;
          unaff_r9 = (int *)((int)unaff_r10 - (int)piVar11 >> 2);
          *(int **)(unaff_r7 + 0x34) = piVar11 + 1;
        }
      }
    }
    if (*(int *)(unaff_r7 + 0x28) != 0) {
      FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),uVar6);
    }
    uVar5 = *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + (int)unaff_r4);
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 8);
    iVar12 = **(int **)(unaff_r7 + 0x34);
    goto LAB_0c3ba476;
  }
  if (*(int **)(unaff_r7 + 0x28) == unaff_r11) {
    *(uint *)(unaff_r7 + 0x34) = uVar15;
    *(uint *)(unaff_r7 + 0x40) = uVar8;
    iVar4 = FUN_0c9c1e5c(0xff0);
    if (piVar13 == *(int **)(unaff_r7 + 0x20)) {
      unaff_r9 = (int *)(iVar12 << 1);
      if (unaff_r9 == (int *)0x0) {
        iVar12 = 4;
      }
      else {
        if ((int *)0x3fffffff < unaff_r9) goto code_r0x0c3baa9a;
        iVar12 = iVar12 << 3;
        unaff_r9 = (int *)((uint)unaff_r9 & 0xfffffffc);
      }
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x34);
      *(int *)(unaff_r7 + 8) = iVar4;
      *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x40);
      piVar11 = (int *)FUN_0c9c1e5c(iVar12);
      piVar2 = (int *)((int)piVar11 + (int)unaff_r9);
      piVar13 = (int *)((int)piVar2 + *(int *)(unaff_r7 + 0x20));
      *(int **)(unaff_r7 + 0x34) = piVar2;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x40);
      iVar4 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r7 + 0x20) = (int)piVar11 + iVar12;
      if (piVar2 != piVar13) {
        piVar2 = *(int **)(unaff_r7 + 0x34);
        do {
          if (piVar2 != (int *)0x0) {
            *piVar2 = *unaff_r11;
          }
          piVar2 = piVar2 + 1;
          unaff_r11 = unaff_r11 + 1;
        } while (piVar2 != piVar13);
      }
      if (*(int *)(unaff_r7 + 0x28) != 0) {
        *(int *)(unaff_r7 + 0x40) = iVar4;
        FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),uVar5);
        iVar4 = *(int *)(unaff_r7 + 0x40);
      }
      iVar12 = iRam00000000;
      if (piVar13 != (int *)0x0) {
        *(int **)(unaff_r7 + 0x28) = piVar11;
        goto LAB_0c3bae86;
      }
      if (piVar11 == *(int **)(unaff_r7 + 0x34)) {
        piVar2 = *(int **)(unaff_r7 + 0x20);
        *(int **)(unaff_r7 + 0x28) = piVar11;
        goto LAB_0c3bb112;
      }
LAB_0c3bb1b2:
      *(int **)(unaff_r7 + 0x28) = piVar11;
    }
    else {
      iVar12 = iRam00000000;
      if (piVar13 == (int *)0x0) {
LAB_0c3bb10c:
        piVar2 = *(int **)(unaff_r7 + 0x20);
        piVar11 = unaff_r11;
        if (piVar2 <= piVar13) {
          iVar16 = (int)piVar2 - *(int *)(unaff_r7 + 0x28);
          iVar4 = iVar16 >> 2;
          *(int *)(unaff_r7 + 0x40) = iVar16;
          uVar8 = iVar4 * 2;
          if (uVar8 == 0) {
            uVar15 = 4;
            uVar8 = uVar15;
          }
          else {
            unaff_r10 = piVar13;
            if (0x3fffffff < uVar8) goto code_r0x0c3baa9a;
            uVar15 = uVar8 + 3 & 0xfffffffc;
            uVar8 = iVar4 << 3;
          }
          *(int *)(unaff_r7 + 0x20) = iVar12;
          piVar11 = (int *)FUN_0c9c1e5c(uVar8);
          iVar4 = (int)piVar13 - (int)unaff_r11;
          piVar2 = (int *)((int)piVar11 + uVar15);
          piVar13 = (int *)((int)piVar2 + iVar4);
          *(int **)(unaff_r7 + 0x34) = piVar2;
          iVar12 = *(int *)(unaff_r7 + 0x20);
          if (piVar2 != piVar13) {
            uVar15 = iVar4 - 4;
            if ((uVar15 < 0x19) || (piVar2 = *(int **)(unaff_r7 + 0x34), piVar2 == unaff_r11 + 1)) {
              piVar2 = unaff_r11 + -1;
              piVar10 = *(int **)(unaff_r7 + 0x34);
              do {
                piVar2 = piVar2 + 1;
                piVar14 = piVar10 + 1;
                *piVar10 = *piVar2;
                piVar10 = piVar14;
              } while (piVar13 != piVar14);
            }
            else {
              uVar15 = (uVar15 >> 2) + 1;
              piVar14 = piVar2 + (uVar15 & 0xfffffffe);
              piVar10 = unaff_r11;
              do {
                iVar4 = piVar10[1];
                *piVar2 = *piVar10;
                piVar2[1] = iVar4;
                piVar2 = piVar2 + 2;
                piVar10 = piVar10 + 2;
              } while (piVar2 != piVar14);
              if ((int)(uVar15 * -0x80000000) < 0) {
                *(int *)(*(int *)(unaff_r7 + 0x34) + (uVar15 & 0xfffffffe) * 4) =
                     unaff_r11[uVar15 & 0xfffffffe];
              }
            }
          }
          if (*(int *)(unaff_r7 + 0x28) != 0) {
            *(int *)(unaff_r7 + 0x20) = iVar12;
            FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x40));
            iVar12 = *(int *)(unaff_r7 + 0x20);
          }
          *(uint *)(unaff_r7 + 0x20) = (int)piVar11 + uVar8;
          goto LAB_0c3bb1b2;
        }
LAB_0c3bb112:
        iVar4 = ((int)piVar2 - (int)piVar13 >> 2) + 1 >> 1;
        *(int **)(unaff_r7 + 0x34) = piVar11 + iVar4;
        if (piVar13 == piVar11) {
          piVar13 = piVar13 + iVar4;
        }
        else {
          *(int *)(unaff_r7 + 0x40) = iVar12;
          piVar13 = piVar13 + iVar4;
          func_0x0c595c58(*(undefined4 *)(unaff_r7 + 0x34),piVar11);
          iVar12 = *(int *)(unaff_r7 + 0x40);
        }
      }
      else {
        piVar11 = *(int **)(unaff_r7 + 0x28);
        *(int **)(unaff_r7 + 0x34) = piVar11;
LAB_0c3bae86:
        iVar12 = iVar4;
        unaff_r11 = piVar11;
        if (piVar11 == *(int **)(unaff_r7 + 0x34)) goto LAB_0c3bb10c;
      }
    }
    piVar11 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
    *piVar11 = iVar12;
    unaff_r10 = piVar13;
  }
  else {
    iVar12 = FUN_0c9c1e5c(0xff0);
    *(int **)(unaff_r7 + 0x34) = unaff_r11;
    piVar11 = unaff_r11 + -1;
    *piVar11 = iVar12;
  }
  uVar5 = *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + (int)unaff_r4);
  if ((int)unaff_r10 - (int)piVar11 == 4) {
    unaff_r9 = (int *)0x1;
    uVar8 = 0x2a;
    *(int **)(unaff_r7 + 0x34) = piVar11;
    *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x40) = 0x54;
    uVar8 = 0x55;
    iVar12 = **(int **)(unaff_r7 + 0x34);
    unaff_r9 = (int *)((int)unaff_r10 - (int)piVar11 >> 2);
  }
LAB_0c3ba476:
  if (unaff_r10 == piVar11) goto LAB_0c3ba8ea;
LAB_0c3ba47c:
  iVar4 = iVar12 + (uVar8 % 0x55) * 0x30;
  piVar13 = unaff_r10;
  unaff_r11 = piVar11;
  if (iVar4 == iVar12) goto LAB_0c3ba8f2;
  goto LAB_0c3ba49c;
}



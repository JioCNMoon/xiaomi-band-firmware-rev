// FUN_0c3ba3a8 @ 0xc3ba3a8  (thumb)

undefined4 FUN_0c3ba3a8(void)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *unaff_r4;
  int *piVar11;
  int *unaff_r5;
  int iVar12;
  int *piVar13;
  int unaff_r7;
  uint uVar14;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  
code_r0x0c3ba3a8:
  unaff_r4 = (int *)((int)unaff_r4 + *unaff_r9);
  iVar3 = unaff_r4[7];
  if (iVar3 != 0) {
    unaff_r4[8] = iVar3;
    FUN_0c9c1eac(iVar3,unaff_r4[9] - iVar3);
  }
  iVar3 = unaff_r4[4];
  if (iVar3 != 0) {
    unaff_r4[5] = iVar3;
    FUN_0c9c1eac(iVar3,unaff_r4[6] - iVar3);
  }
  *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + -1;
  if (unaff_r11 == unaff_r10) {
    uVar8 = -(*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44));
  }
  else {
    uVar8 = ((((int)unaff_r10 - (int)unaff_r11 & 0xfffffffcU) +
             ((int)unaff_r10 - (int)unaff_r11 >> 2)) * 0x11 + -1) -
            (*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44));
  }
  if (0xa9 < uVar8) {
    unaff_r10 = unaff_r10 + -1;
    FUN_0c9c1eac(*unaff_r10,0xff0);
  }
LAB_0c3ba3f8:
  if (*(int *)(unaff_r7 + 0x44) != 0) {
FUN_0c3ba2fa:
    uVar8 = *(int *)(unaff_r7 + 0x3c) + 1;
    *(uint *)(unaff_r7 + 0x3c) = uVar8;
    piVar11 = unaff_r10;
    if (((uVar8 & 0xfff) != 0) || ((int)uVar8 >> 0xc < *(int *)(unaff_r7 + 0x30))) {
      iVar3 = *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44);
      uVar8 = iVar3 - 1;
      *(int *)(unaff_r7 + 0x34) = iVar3;
      uVar14 = uVar8 / 0x55;
      uVar8 = uVar8 % 0x55;
      unaff_r5 = (int *)(unaff_r11[uVar14] + uVar8 * 0x30);
      piVar2 = (int *)unaff_r5[10];
      *(int *)(unaff_r7 + 0x38) = unaff_r11[uVar14];
      unaff_r9 = unaff_r11 + uVar14;
      unaff_r4 = (int *)(uVar8 * 0x30);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,unaff_r5);
      }
      goto LAB_0c3ba34e;
    }
    goto FUN_0c3baa9a;
  }
  uVar8 = (int)unaff_r10 - (int)unaff_r11;
  if (*(int *)(unaff_r7 + 0x2c) == 0) goto LAB_0c3ba41c;
  *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x18);
  goto LAB_0c3ba842;
LAB_0c3ba34e:
  uVar5 = *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + (int)unaff_r4);
  switch(uVar5) {
  case 0xfffffc18:
    goto FUN_0c3ba57a;
  case 0xfffffc19:
  case 0xfffffc1e:
  case 0xfffffc21:
    goto FUN_0c3ba2fa;
  default:
FUN_0c3baa9a:
    do {
      FUN_0ca47fd4();
      piVar2 = unaff_r11;
code_r0x0c3baa9e:
      piVar10 = *(int **)(unaff_r7 + 0x20);
      if (piVar11 < piVar10) {
        piVar2 = *(int **)(unaff_r7 + 0x28);
        iVar3 = ((int)piVar10 - (int)piVar11 >> 2) + 1 >> 1;
        unaff_r11 = piVar2 + iVar3;
        if (piVar11 == piVar2) {
          piVar11 = piVar11 + iVar3;
        }
        else {
          func_0x0c595c58(unaff_r11,piVar2);
          piVar11 = piVar11 + iVar3;
        }
        goto LAB_0c3ba8c0;
      }
      iVar12 = (int)piVar10 - *(int *)(unaff_r7 + 0x28);
      iVar3 = iVar12 >> 2;
      uVar8 = iVar3 * 2;
      if (uVar8 == 0) {
        uVar8 = 4;
        iVar3 = 4;
        *(undefined4 *)(unaff_r7 + 0x40) = 4;
        goto LAB_0c3baac6;
      }
      unaff_r11 = piVar2;
    } while (0x3fffffff < uVar8);
    iVar3 = iVar3 << 3;
    *(int *)(unaff_r7 + 0x40) = iVar3;
    uVar8 = uVar8 + 3 & 0xfffffffc;
LAB_0c3baac6:
    *(int *)(unaff_r7 + 0x34) = iVar12;
    iVar3 = FUN_0c9c1e5c(iVar3);
    iVar12 = (int)piVar11 - (int)piVar2;
    unaff_r11 = (int *)(uVar8 + iVar3);
    piVar11 = (int *)((int)unaff_r11 + iVar12);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    if (unaff_r11 != piVar11) {
      uVar8 = iVar12 - 4;
      if ((uVar8 < 0x19) || (unaff_r11 == piVar2 + 1)) {
        piVar2 = piVar2 + -1;
        piVar10 = unaff_r11;
        do {
          piVar2 = piVar2 + 1;
          piVar9 = piVar10 + 1;
          *piVar10 = *piVar2;
          piVar10 = piVar9;
        } while (piVar11 != piVar9);
      }
      else {
        uVar8 = (uVar8 >> 2) + 1;
        *(int **)(unaff_r7 + 0x34) = unaff_r4;
        piVar10 = piVar2;
        piVar9 = unaff_r11;
        do {
          iVar12 = piVar10[1];
          *piVar9 = *piVar10;
          piVar9[1] = iVar12;
          piVar9 = piVar9 + 2;
          piVar10 = piVar10 + 2;
        } while (piVar9 != unaff_r11 + (uVar8 & 0xfffffffe));
        unaff_r4 = *(int **)(unaff_r7 + 0x34);
        if ((uVar8 & 1) != 0) {
          unaff_r11[uVar8 & 0xfffffffe] = piVar2[uVar8 & 0xfffffffe];
        }
      }
    }
    if (*(int *)(unaff_r7 + 0x28) != 0) {
      FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),uVar5);
    }
    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x40) + iVar3;
    *(int *)(unaff_r7 + 0x28) = iVar3;
LAB_0c3ba8c0:
    iVar3 = *(int *)(unaff_r7 + 0x38);
    piVar2 = unaff_r11 + -1;
    *piVar2 = (int)unaff_r9;
    uVar5 = *(undefined4 *)(iVar3 + (int)unaff_r4);
    *(int **)(unaff_r7 + 0x34) = unaff_r11;
    iVar3 = *unaff_r11;
    uVar8 = 0x55;
    unaff_r9 = (int *)((int)piVar11 - (int)piVar2 >> 2);
    *(undefined4 *)(unaff_r7 + 0x40) = 0x54;
    if (piVar11 != piVar2) goto LAB_0c3ba47c;
code_r0x0c3ba8ea:
    iVar12 = 0;
    unaff_r10 = piVar11;
    if (iVar3 != 0) goto LAB_0c3ba49c;
    break;
  case 0xfffffc1d:
    uVar8 = *(uint *)(unaff_r7 + 0x40);
    uVar14 = (int)unaff_r10 - (int)unaff_r11;
    unaff_r9 = (int *)((int)uVar14 >> 2);
    if (uVar8 == 0) {
      if (unaff_r11 != unaff_r10) {
        unaff_r9 = (int *)((int)unaff_r9 * 0x55);
        *(int *)(unaff_r7 + 0x40) = (int)unaff_r9 + -1;
      }
      if (0x54 < (uint)(*(int *)(unaff_r7 + 0x40) - *(int *)(unaff_r7 + 0x44))) {
        piVar11 = unaff_r10 + -1;
        unaff_r9 = (int *)*piVar11;
        piVar2 = unaff_r11;
        if (*(int **)(unaff_r7 + 0x28) == unaff_r11) goto code_r0x0c3baa9e;
        goto LAB_0c3ba8c0;
      }
      uVar8 = *(int *)(unaff_r7 + 0x20) - (int)*(int **)(unaff_r7 + 0x28);
      iVar3 = (int)uVar8 >> 2;
      if (uVar8 <= uVar14) {
        if (iVar3 << 1 == 0) {
          iVar3 = 4;
        }
        else {
          if (0x3fffffff < (uint)(iVar3 << 1)) goto FUN_0c3baa9a;
          iVar3 = iVar3 << 3;
        }
        *(uint *)(unaff_r7 + 0x40) = uVar8;
        puVar4 = (undefined4 *)FUN_0c9c1e5c(iVar3);
        *(undefined4 **)(unaff_r7 + 8) = puVar4;
        *(int *)(unaff_r7 + 0x20) = (int)puVar4 + iVar3;
        uVar5 = FUN_0c9c1e5c(0xff0);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
        if (puVar4 == (undefined4 *)0x0) {
          if (unaff_r11 != unaff_r10) {
            piVar11 = (int *)0x4;
            goto code_r0x0c3babf4;
          }
          piVar2 = *(int **)(unaff_r7 + 8);
          unaff_r9 = (int *)0x1;
          *(int **)(unaff_r7 + 0x34) = piVar2;
          piVar11 = (int *)0x4;
          uVar8 = 0x2a;
          *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
        }
        else {
          piVar11 = puVar4 + 1;
          *puVar4 = uVar5;
          if (unaff_r11 == unaff_r10) {
            piVar2 = *(int **)(unaff_r7 + 8);
            unaff_r9 = (int *)0x1;
            *(int **)(unaff_r7 + 0x34) = piVar2;
            uVar8 = 0x2a;
            *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
          }
          else {
code_r0x0c3babf4:
            piVar10 = *(int **)(unaff_r7 + 8);
            *(int **)(unaff_r7 + 0x34) = unaff_r5;
            piVar13 = *(int **)(unaff_r7 + 0x20);
            *(undefined4 *)(unaff_r7 + 8) = uVar6;
            *(int **)(unaff_r7 + 4) = unaff_r4;
            piVar9 = piVar11;
            unaff_r9 = unaff_r11;
            unaff_r11 = piVar10;
            do {
              piVar7 = piVar10;
              piVar2 = unaff_r11;
              if (piVar9 == piVar13) {
                if (piVar10 < unaff_r11) {
                  iVar3 = (int)piVar13 - (int)unaff_r11;
                  piVar2 = unaff_r11 + -(((int)unaff_r11 - (int)piVar10 >> 2) + 1 >> 1);
                  if (iVar3 != 0) {
                    piVar2 = (int *)func_0x0c595c58(piVar2,unaff_r11,iVar3);
                  }
                  piVar9 = (int *)(iVar3 + (int)piVar2);
                  goto code_r0x0c3bac04;
                }
                unaff_r4 = (int *)((int)piVar9 - (int)piVar10);
                unaff_r5 = (int *)((int)unaff_r4 >> 2);
                uVar8 = (int)unaff_r5 << 1;
                if (uVar8 == 0) {
                  iVar3 = 4;
                  uVar8 = 0;
                }
                else {
                  piVar11 = unaff_r10;
                  if (0x3fffffff < uVar8) goto FUN_0c3baa9a;
                  iVar3 = (int)unaff_r5 << 3;
                  uVar8 = uVar8 & 0xfffffffc;
                }
                *(uint *)(unaff_r7 + 0x40) = uVar8;
                uVar17 = FUN_0c9c1e5c(iVar3);
                piVar7 = (int *)uVar17;
                piVar2 = (int *)(*(int *)(unaff_r7 + 0x40) + (int)piVar7);
                piVar9 = (int *)(((int)piVar9 - (int)unaff_r11) + (int)piVar2);
                bVar16 = piVar2 != piVar9;
                piVar11 = (int *)((ulonglong)uVar17 >> 0x20);
                if (bVar16) {
                  piVar11 = piVar2;
                }
                piVar13 = (int *)(iVar3 + (int)piVar7);
                while (bVar16) {
                  if (piVar11 != (int *)0x0) {
                    *piVar11 = *unaff_r11;
                  }
                  piVar11 = piVar11 + 1;
                  bVar16 = piVar11 != piVar9;
                  unaff_r11 = unaff_r11 + 1;
                }
                if (piVar10 != (int *)0x0) {
                  *(int **)(unaff_r7 + 0x20) = piVar2;
                  *(int **)(unaff_r7 + 0x40) = piVar7;
                  FUN_0c9c1eac(piVar10,unaff_r4);
                  piVar2 = *(int **)(unaff_r7 + 0x20);
                  piVar7 = *(int **)(unaff_r7 + 0x40);
                }
                if (piVar9 != (int *)0x0) goto code_r0x0c3bac04;
                piVar11 = (int *)0x4;
              }
              else {
code_r0x0c3bac04:
                piVar11 = piVar9 + 1;
                *piVar9 = *unaff_r9;
              }
              unaff_r9 = unaff_r9 + 1;
              piVar10 = piVar7;
              piVar9 = piVar11;
              unaff_r11 = piVar2;
            } while (unaff_r9 != unaff_r10);
            uVar6 = *(undefined4 *)(unaff_r7 + 8);
            *(int **)(unaff_r7 + 0x20) = piVar13;
            unaff_r4 = *(int **)(unaff_r7 + 4);
            unaff_r5 = *(int **)(unaff_r7 + 0x34);
            *(int **)(unaff_r7 + 8) = piVar7;
            if ((int)piVar11 - (int)piVar2 == 4) {
              unaff_r9 = (int *)0x1;
              uVar8 = 0x2a;
              *(int **)(unaff_r7 + 0x34) = piVar2;
              *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
            }
            else {
              uVar8 = 0x55;
              *(undefined4 *)(unaff_r7 + 0x40) = 0x54;
              unaff_r9 = (int *)((int)piVar11 - (int)piVar2 >> 2);
              *(int **)(unaff_r7 + 0x34) = piVar2 + 1;
            }
          }
        }
        if (*(int *)(unaff_r7 + 0x28) != 0) {
          FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),uVar6);
        }
        uVar5 = *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + (int)unaff_r4);
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 8);
        iVar3 = **(int **)(unaff_r7 + 0x34);
        goto code_r0x0c3ba476;
      }
      if (*(int **)(unaff_r7 + 0x28) == unaff_r11) {
        *(uint *)(unaff_r7 + 0x34) = uVar14;
        *(uint *)(unaff_r7 + 0x40) = uVar8;
        iVar12 = FUN_0c9c1e5c(0xff0);
        if (unaff_r10 == *(int **)(unaff_r7 + 0x20)) {
          unaff_r9 = (int *)(iVar3 << 1);
          if (unaff_r9 == (int *)0x0) {
            iVar3 = 4;
          }
          else {
            if ((int *)0x3fffffff < unaff_r9) goto FUN_0c3baa9a;
            iVar3 = iVar3 << 3;
            unaff_r9 = (int *)((uint)unaff_r9 & 0xfffffffc);
          }
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x34);
          *(int *)(unaff_r7 + 8) = iVar12;
          *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x40);
          piVar11 = (int *)FUN_0c9c1e5c(iVar3);
          piVar2 = (int *)((int)piVar11 + (int)unaff_r9);
          unaff_r10 = (int *)((int)piVar2 + *(int *)(unaff_r7 + 0x20));
          *(int **)(unaff_r7 + 0x34) = piVar2;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x40);
          iVar12 = *(int *)(unaff_r7 + 8);
          *(int *)(unaff_r7 + 0x20) = (int)piVar11 + iVar3;
          if (piVar2 != unaff_r10) {
            piVar2 = *(int **)(unaff_r7 + 0x34);
            do {
              if (piVar2 != (int *)0x0) {
                *piVar2 = *unaff_r11;
              }
              piVar2 = piVar2 + 1;
              unaff_r11 = unaff_r11 + 1;
            } while (piVar2 != unaff_r10);
          }
          if (*(int *)(unaff_r7 + 0x28) != 0) {
            *(int *)(unaff_r7 + 0x40) = iVar12;
            FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),uVar5);
            iVar12 = *(int *)(unaff_r7 + 0x40);
          }
          iVar3 = iRam00000000;
          if (unaff_r10 != (int *)0x0) {
            *(int **)(unaff_r7 + 0x28) = piVar11;
            goto code_r0x0c3bae86;
          }
          if (piVar11 == *(int **)(unaff_r7 + 0x34)) {
            piVar2 = *(int **)(unaff_r7 + 0x20);
            *(int **)(unaff_r7 + 0x28) = piVar11;
            goto code_r0x0c3bb112;
          }
code_r0x0c3bb1b2:
          *(int **)(unaff_r7 + 0x28) = piVar11;
        }
        else {
          iVar3 = iRam00000000;
          if (unaff_r10 == (int *)0x0) {
code_r0x0c3bb10c:
            piVar2 = *(int **)(unaff_r7 + 0x20);
            piVar11 = unaff_r11;
            if (piVar2 <= unaff_r10) {
              iVar15 = (int)piVar2 - *(int *)(unaff_r7 + 0x28);
              iVar12 = iVar15 >> 2;
              *(int *)(unaff_r7 + 0x40) = iVar15;
              uVar8 = iVar12 * 2;
              if (uVar8 == 0) {
                uVar14 = 4;
                uVar8 = uVar14;
              }
              else {
                piVar11 = unaff_r10;
                if (0x3fffffff < uVar8) goto FUN_0c3baa9a;
                uVar14 = uVar8 + 3 & 0xfffffffc;
                uVar8 = iVar12 << 3;
              }
              *(int *)(unaff_r7 + 0x20) = iVar3;
              piVar11 = (int *)FUN_0c9c1e5c(uVar8);
              iVar12 = (int)unaff_r10 - (int)unaff_r11;
              piVar2 = (int *)((int)piVar11 + uVar14);
              unaff_r10 = (int *)((int)piVar2 + iVar12);
              *(int **)(unaff_r7 + 0x34) = piVar2;
              iVar3 = *(int *)(unaff_r7 + 0x20);
              if (piVar2 != unaff_r10) {
                uVar14 = iVar12 - 4;
                if ((uVar14 < 0x19) ||
                   (piVar2 = *(int **)(unaff_r7 + 0x34), piVar2 == unaff_r11 + 1)) {
                  piVar2 = unaff_r11 + -1;
                  piVar10 = *(int **)(unaff_r7 + 0x34);
                  do {
                    piVar2 = piVar2 + 1;
                    piVar9 = piVar10 + 1;
                    *piVar10 = *piVar2;
                    piVar10 = piVar9;
                  } while (unaff_r10 != piVar9);
                }
                else {
                  uVar14 = (uVar14 >> 2) + 1;
                  piVar9 = piVar2 + (uVar14 & 0xfffffffe);
                  piVar10 = unaff_r11;
                  do {
                    iVar12 = piVar10[1];
                    *piVar2 = *piVar10;
                    piVar2[1] = iVar12;
                    piVar2 = piVar2 + 2;
                    piVar10 = piVar10 + 2;
                  } while (piVar2 != piVar9);
                  if ((int)(uVar14 * -0x80000000) < 0) {
                    *(int *)(*(int *)(unaff_r7 + 0x34) + (uVar14 & 0xfffffffe) * 4) =
                         unaff_r11[uVar14 & 0xfffffffe];
                  }
                }
              }
              if (*(int *)(unaff_r7 + 0x28) != 0) {
                *(int *)(unaff_r7 + 0x20) = iVar3;
                FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x40));
                iVar3 = *(int *)(unaff_r7 + 0x20);
              }
              *(uint *)(unaff_r7 + 0x20) = (int)piVar11 + uVar8;
              goto code_r0x0c3bb1b2;
            }
code_r0x0c3bb112:
            iVar12 = ((int)piVar2 - (int)unaff_r10 >> 2) + 1 >> 1;
            *(int **)(unaff_r7 + 0x34) = piVar11 + iVar12;
            if (unaff_r10 == piVar11) {
              unaff_r10 = unaff_r10 + iVar12;
            }
            else {
              *(int *)(unaff_r7 + 0x40) = iVar3;
              unaff_r10 = unaff_r10 + iVar12;
              func_0x0c595c58(*(undefined4 *)(unaff_r7 + 0x34),piVar11);
              iVar3 = *(int *)(unaff_r7 + 0x40);
            }
          }
          else {
            piVar11 = *(int **)(unaff_r7 + 0x28);
            *(int **)(unaff_r7 + 0x34) = piVar11;
code_r0x0c3bae86:
            iVar3 = iVar12;
            unaff_r11 = piVar11;
            if (piVar11 == *(int **)(unaff_r7 + 0x34)) goto code_r0x0c3bb10c;
          }
        }
        piVar2 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
        *piVar2 = iVar3;
        piVar11 = unaff_r10;
      }
      else {
        iVar3 = FUN_0c9c1e5c(0xff0);
        *(int **)(unaff_r7 + 0x34) = unaff_r11;
        piVar2 = unaff_r11 + -1;
        *piVar2 = iVar3;
      }
      uVar5 = *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + (int)unaff_r4);
      if ((int)piVar11 - (int)piVar2 == 4) {
        unaff_r9 = (int *)0x1;
        uVar8 = 0x2a;
        *(int **)(unaff_r7 + 0x34) = piVar2;
        *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x40) = 0x54;
        uVar8 = 0x55;
        iVar3 = **(int **)(unaff_r7 + 0x34);
        unaff_r9 = (int *)((int)piVar11 - (int)piVar2 >> 2);
      }
    }
    else {
      *(uint *)(unaff_r7 + 0x40) = uVar8 - 1;
      iVar3 = unaff_r11[uVar8 / 0x55];
      *(int **)(unaff_r7 + 0x34) = unaff_r11 + uVar8 / 0x55;
      piVar2 = unaff_r11;
    }
code_r0x0c3ba476:
    if (piVar11 == piVar2) goto code_r0x0c3ba8ea;
LAB_0c3ba47c:
    iVar12 = iVar3 + (uVar8 % 0x55) * 0x30;
    unaff_r10 = piVar11;
    if (iVar12 != iVar3) goto LAB_0c3ba49c;
    break;
  case 0xfffffc1f:
    goto code_r0x0c3ba3a8;
  case 0xfffffc20:
    *(undefined4 *)(unaff_r7 + 0x48) = 0xfffffc20;
    *(int *)(unaff_r7 + 0x50) = unaff_r5[2];
    *(int *)(unaff_r7 + 0x54) = unaff_r5[3];
    *(int *)(unaff_r7 + 0x4c) = unaff_r5[1];
    *(undefined4 *)(unaff_r7 + 0x60) = 0;
    piVar2 = (int *)unaff_r5[4];
    unaff_r4 = (int *)unaff_r5[5];
    unaff_r9 = (int *)((int)unaff_r4 - (int)piVar2);
    *(undefined4 *)(unaff_r7 + 0x58) = 0;
    *(undefined4 *)(unaff_r7 + 0x5c) = 0;
    if (unaff_r9 != (int *)0x0) {
      if ((int)unaff_r9 < 0) goto FUN_0c3baa9a;
      piVar10 = (int *)FUN_0c9c1e5c(unaff_r9);
      *(int *)(unaff_r7 + 0x60) = (int)piVar10 + (int)unaff_r9;
      *(int **)(unaff_r7 + 0x58) = piVar10;
      if (piVar2 != unaff_r4) {
        piVar9 = piVar2;
        piVar13 = piVar10;
        if (piVar10 == (int *)0x0) {
          if (unaff_r4 != piVar2 + 3) {
            piVar9 = piVar2 + 3;
            piVar13 = (int *)0xc;
            goto code_r0x0c3ba65a;
          }
        }
        else {
code_r0x0c3ba65a:
          do {
            iVar3 = piVar9[1];
            iVar12 = piVar9[2];
            piVar7 = piVar9 + 3;
            *piVar13 = *piVar9;
            piVar13[1] = iVar3;
            piVar13[2] = iVar12;
            piVar9 = piVar7;
            piVar13 = piVar13 + 3;
          } while (unaff_r4 != piVar7);
        }
        piVar10 = piVar10 + ((((uint)((int)unaff_r4 + (-0xc - (int)piVar2)) >> 2) * 0x2aaaaaab &
                             0x3fffffff) + 1) * 3;
      }
      *(int **)(unaff_r7 + 0x5c) = piVar10;
    }
    *(undefined4 *)(unaff_r7 + 0x6c) = 0;
    unaff_r4 = (int *)unaff_r5[7];
    unaff_r9 = (int *)unaff_r5[8];
    iVar3 = (int)unaff_r9 - (int)unaff_r4;
    *(undefined4 *)(unaff_r7 + 100) = 0;
    *(undefined4 *)(unaff_r7 + 0x68) = 0;
    if (iVar3 != 0) {
      if (iVar3 < 0) goto FUN_0c3baa9a;
      piVar2 = (int *)FUN_0c9c1e5c(iVar3);
      piVar10 = (int *)(iVar3 + (int)piVar2);
      *(int **)(unaff_r7 + 100) = piVar2;
      *(int **)(unaff_r7 + 0x6c) = piVar10;
      if (unaff_r4 != unaff_r9) {
        piVar9 = piVar2;
        piVar13 = unaff_r4 + 2;
        if (piVar2 == (int *)0x0) {
          unaff_r4 = unaff_r4 + 4;
          piVar2 = piVar10;
          if (piVar10 == (int *)0x8) goto code_r0x0c3ba6da;
          piVar9 = (int *)0x8;
          piVar13 = unaff_r4;
        }
        do {
          iVar3 = piVar13[-1];
          *piVar9 = piVar13[-2];
          piVar9[1] = iVar3;
          piVar9 = piVar9 + 2;
          unaff_r4 = piVar13 + 2;
          piVar2 = piVar10;
          piVar13 = unaff_r4;
        } while (piVar10 != piVar9);
      }
code_r0x0c3ba6da:
      *(int **)(unaff_r7 + 0x68) = piVar2;
    }
    piVar2 = (int *)unaff_r5[10];
    *(short *)(unaff_r7 + 0x74) = (short)unaff_r5[0xb];
    uVar1 = *(undefined1 *)((int)unaff_r5 + 0x2e);
    *(int **)(unaff_r7 + 0x70) = piVar2;
    *(undefined1 *)(unaff_r7 + 0x76) = uVar1;
    (**(code **)(*piVar2 + 0xc))(piVar2,1,unaff_r5);
    (**(code **)(**(int **)(unaff_r7 + 0x70) + 0xc))(*(int **)(unaff_r7 + 0x70),0,unaff_r7 + 0x48);
    piVar2 = (int *)((int)unaff_r10 - (int)unaff_r11);
    piVar10 = unaff_r9;
    if (unaff_r11 == unaff_r10) {
      if (*(int *)(unaff_r7 + 0x34) != 0) goto code_r0x0c3ba862;
    }
    else if (*(uint *)(unaff_r7 + 0x34) != ((int)piVar2 >> 2) * 0x55 - 1U) {
      piVar11 = unaff_r11 + *(uint *)(unaff_r7 + 0x34) / 0x55;
      goto code_r0x0c3ba734;
    }
    if (0x54 < *(uint *)(unaff_r7 + 0x40)) {
      *(uint *)(unaff_r7 + 0x40) = *(uint *)(unaff_r7 + 0x40) - 0x55;
      piVar10 = unaff_r11 + 1;
      unaff_r5 = (int *)*unaff_r11;
      unaff_r11 = piVar10;
      if (unaff_r10 != *(int **)(unaff_r7 + 0x20)) goto code_r0x0c3ba9a8;
      piVar9 = *(int **)(unaff_r7 + 0x28);
      if (piVar9 < piVar10) {
        iVar3 = *(int *)(unaff_r7 + 0x20) - (int)piVar10;
        unaff_r11 = piVar10 + -(((int)piVar10 - (int)piVar9 >> 2) + 1 >> 1);
        if (iVar3 != 0) {
          unaff_r11 = (int *)func_0x0c595c58(unaff_r11,piVar10,iVar3);
        }
        unaff_r10 = (int *)(iVar3 + (int)unaff_r11);
        goto code_r0x0c3ba9b0;
      }
      unaff_r9 = (int *)((int)unaff_r10 - (int)piVar9);
      unaff_r4 = (int *)((int)unaff_r9 >> 2);
      uVar8 = (int)unaff_r4 << 1;
      if (uVar8 == 0) {
        unaff_r4 = (int *)0x4;
        uVar8 = 0;
      }
      else {
        if (0x3fffffff < uVar8) goto FUN_0c3baa9a;
        unaff_r4 = (int *)((int)unaff_r4 << 3);
        uVar8 = uVar8 & 0xfffffffc;
      }
      iVar3 = FUN_0c9c1e5c(unaff_r4);
      unaff_r11 = (int *)(uVar8 + iVar3);
      unaff_r10 = (int *)((int)unaff_r11 + ((int)unaff_r10 - (int)piVar10));
      bVar16 = unaff_r11 != unaff_r10;
      if (bVar16) {
        piVar2 = unaff_r11;
      }
      *(int *)(unaff_r7 + 0x20) = iVar3 + (int)unaff_r4;
      while (bVar16) {
        if (piVar2 != (int *)0x0) {
          *piVar2 = *piVar10;
        }
        piVar2 = piVar2 + 1;
        bVar16 = piVar2 != unaff_r10;
        piVar10 = piVar10 + 1;
      }
      FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x28),unaff_r9);
      *(int *)(unaff_r7 + 0x28) = iVar3;
code_r0x0c3ba9a8:
      if (unaff_r10 == (int *)0x0) {
        piVar11 = (int *)0x4;
        piVar10 = unaff_r9;
      }
      else {
code_r0x0c3ba9b0:
        piVar11 = unaff_r10 + 1;
        *unaff_r10 = (int)unaff_r5;
        piVar10 = unaff_r9;
      }
      *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x44) + *(int *)(unaff_r7 + 0x40);
code_r0x0c3ba9bc:
      unaff_r9 = piVar10;
      unaff_r10 = piVar11;
      if (piVar11 != unaff_r11) {
        piVar11 = unaff_r11 + *(uint *)(unaff_r7 + 0x34) / 0x55;
code_r0x0c3ba734:
        iVar3 = *piVar11;
        uVar8 = *(uint *)(unaff_r7 + 0x34) % 0x55;
        unaff_r4 = (int *)(uVar8 * 0x30);
        iVar12 = iVar3 + uVar8 * 0x30;
        unaff_r9 = piVar10;
        if (iVar12 != 0) {
          *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + 1;
          *(undefined4 *)(iVar3 + (int)unaff_r4) = *(undefined4 *)(unaff_r7 + 0x48);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x4c);
          *(undefined4 *)(iVar12 + 0x18) = 0;
          *(undefined4 *)(iVar12 + 4) = uVar5;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x50);
          *(undefined4 *)(iVar12 + 0x24) = 0;
          *(undefined4 *)(iVar12 + 8) = uVar5;
          *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(unaff_r7 + 0x54);
          *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(unaff_r7 + 0x58);
          *(undefined4 *)(iVar12 + 0x14) = *(undefined4 *)(unaff_r7 + 0x5c);
          *(undefined4 *)(iVar12 + 0x18) = *(undefined4 *)(unaff_r7 + 0x60);
          *(undefined4 *)(iVar12 + 0x1c) = *(undefined4 *)(unaff_r7 + 100);
          *(undefined4 *)(iVar12 + 0x20) = *(undefined4 *)(unaff_r7 + 0x68);
          *(undefined4 *)(iVar12 + 0x24) = *(undefined4 *)(unaff_r7 + 0x6c);
          *(undefined4 *)(iVar12 + 0x28) = *(undefined4 *)(unaff_r7 + 0x70);
          *(undefined2 *)(iVar12 + 0x2c) = *(undefined2 *)(unaff_r7 + 0x74);
          *(undefined1 *)(iVar12 + 0x2e) = *(undefined1 *)(unaff_r7 + 0x76);
          goto LAB_0c3ba3f8;
        }
      }
code_r0x0c3ba862:
      iVar3 = *(int *)(unaff_r7 + 100);
      *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + 1;
      if (iVar3 != 0) {
        *(int *)(unaff_r7 + 0x68) = iVar3;
        FUN_0c9c1eac(iVar3,*(int *)(unaff_r7 + 0x6c) - iVar3);
      }
      iVar3 = *(int *)(unaff_r7 + 0x58);
      if (iVar3 != 0) {
        *(int *)(unaff_r7 + 0x5c) = iVar3;
        FUN_0c9c1eac(iVar3,*(int *)(unaff_r7 + 0x60) - iVar3);
      }
      goto LAB_0c3ba3f8;
    }
    piVar9 = (int *)((int)*(int **)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x28));
    *(int **)(unaff_r7 + 0x38) = piVar9;
    unaff_r5 = (int *)((int)piVar9 >> 2);
    if (piVar2 < piVar9) {
      if (unaff_r10 != *(int **)(unaff_r7 + 0x20)) {
        iVar3 = FUN_0c9c1e5c(0xff0);
        if (unaff_r10 != (int *)0x0) {
          *unaff_r10 = iVar3;
        }
        piVar11 = unaff_r10 + 1;
        goto code_r0x0c3ba9bc;
      }
      *(int **)(unaff_r7 + 8) = piVar2;
      iVar3 = FUN_0c9c1e5c(0xff0);
      piVar2 = *(int **)(unaff_r7 + 0x28);
      iVar12 = *(int *)(unaff_r7 + 8);
      if (piVar2 == unaff_r11) {
        uVar8 = (int)unaff_r5 * 2;
        if (uVar8 == 0) {
          piVar11 = (int *)0x4;
          unaff_r5 = piVar11;
        }
        else {
          if (0x3fffffff < uVar8) goto FUN_0c3baa9a;
          piVar11 = (int *)(uVar8 + 3 & 0xfffffffc);
          unaff_r5 = (int *)((int)unaff_r5 << 3);
        }
        *(int *)(unaff_r7 + 8) = iVar12;
        piVar2 = (int *)FUN_0c9c1e5c(unaff_r5);
        iVar12 = *(int *)(unaff_r7 + 8);
        unaff_r4 = (int *)((int)piVar11 + (int)piVar2);
        unaff_r10 = (int *)((int)unaff_r4 + iVar12);
        *(int *)(unaff_r7 + 0x20) = (int)piVar2 + (int)unaff_r5;
        if (unaff_r4 != unaff_r10) {
          if ((iVar12 - 4U < 0x19) || (unaff_r4 == unaff_r11 + 1)) {
            piVar11 = unaff_r11 + -1;
            piVar10 = unaff_r4;
            do {
              piVar11 = piVar11 + 1;
              piVar9 = piVar10 + 1;
              *piVar10 = *piVar11;
              piVar10 = piVar9;
            } while (unaff_r10 != piVar9);
          }
          else {
            uVar8 = (iVar12 - 4U >> 2) + 1;
            unaff_r5 = unaff_r4 + (uVar8 & 0xfffffffe);
            piVar11 = unaff_r11;
            piVar10 = unaff_r4;
            do {
              iVar15 = piVar11[1];
              *piVar10 = *piVar11;
              piVar10[1] = iVar15;
              piVar10 = piVar10 + 2;
              piVar11 = piVar11 + 2;
            } while (unaff_r5 != piVar10);
            if ((int)(uVar8 * -0x80000000) < 0) {
              unaff_r4[uVar8 & 0xfffffffe] = unaff_r11[uVar8 & 0xfffffffe];
            }
          }
        }
        if (*(int *)(unaff_r7 + 0x28) != 0) {
          *(int *)(unaff_r7 + 8) = iVar12;
          FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x38));
          iVar12 = *(int *)(unaff_r7 + 8);
        }
        piVar11 = *(int **)(unaff_r7 + 0x20);
        unaff_r4[-1] = iVar3;
        if (piVar11 != unaff_r10) {
          *(int **)(unaff_r7 + 0x28) = piVar2;
          unaff_r11 = unaff_r4;
          goto code_r0x0c3baf18;
        }
      }
      else {
        unaff_r11[-1] = iVar3;
        unaff_r4 = unaff_r11;
      }
      if (piVar2 < unaff_r4) {
        unaff_r11 = unaff_r4 + -(((int)unaff_r4 - (int)piVar2 >> 2) + 1 >> 1);
        if (iVar12 != 0) {
          *(int *)(unaff_r7 + 0x38) = iVar12;
          func_0x0c595c58(unaff_r11,unaff_r4);
          iVar12 = *(int *)(unaff_r7 + 0x38);
        }
        *(int **)(unaff_r7 + 0x28) = piVar2;
        unaff_r10 = (int *)((int)unaff_r11 + iVar12);
        goto code_r0x0c3baf18;
      }
      unaff_r9 = (int *)(*(int *)(unaff_r7 + 0x20) - (int)piVar2);
      unaff_r5 = (int *)((int)unaff_r9 >> 2);
      unaff_r11 = (int *)((int)unaff_r5 << 1);
      if (unaff_r11 == (int *)0x0) {
        unaff_r5 = (int *)0x4;
        uVar8 = 0;
      }
      else {
        piVar11 = unaff_r10;
        if ((int *)0x3fffffff < unaff_r11) goto FUN_0c3baa9a;
        unaff_r5 = (int *)((int)unaff_r5 << 3);
        uVar8 = (uint)unaff_r11 & 0xfffffffc;
      }
      *(int *)(unaff_r7 + 0x38) = iVar12;
      iVar12 = FUN_0c9c1e5c(unaff_r5);
      unaff_r11 = (int *)(uVar8 + iVar12);
      unaff_r10 = (int *)((int)unaff_r11 + (int)*(int **)(unaff_r7 + 0x38));
      bVar16 = unaff_r11 != unaff_r10;
      piVar11 = *(int **)(unaff_r7 + 0x38);
      if (bVar16) {
        piVar11 = unaff_r11;
      }
      *(int *)(unaff_r7 + 0x28) = iVar12;
      *(int *)(unaff_r7 + 0x20) = iVar12 + (int)unaff_r5;
      while (bVar16) {
        if (piVar11 != (int *)0x0) {
          *piVar11 = *unaff_r4;
        }
        piVar11 = piVar11 + 1;
        bVar16 = piVar11 != unaff_r10;
        unaff_r4 = unaff_r4 + 1;
      }
      FUN_0c9c1eac(piVar2,unaff_r9);
      if (unaff_r10 == (int *)0x0) {
        piVar10 = unaff_r9;
        piVar11 = (int *)0x4;
      }
      else {
code_r0x0c3baf18:
        *unaff_r10 = iVar3;
        piVar10 = unaff_r9;
        piVar11 = unaff_r10 + 1;
      }
      goto code_r0x0c3ba9bc;
    }
    if ((int)unaff_r5 << 1 == 0) {
      unaff_r5 = (int *)0x4;
    }
    else {
      if (0x3fffffff < (uint)((int)unaff_r5 << 1)) goto FUN_0c3baa9a;
      unaff_r5 = (int *)((int)unaff_r5 << 3);
    }
    *(int **)(unaff_r7 + 0x20) = piVar2;
    unaff_r9 = (int *)FUN_0c9c1e5c(unaff_r5);
    unaff_r4 = (int *)((int)unaff_r9 + *(int *)(unaff_r7 + 0x20));
    *(int *)(unaff_r7 + 0x20) = (int)unaff_r9 + (int)unaff_r5;
    iVar3 = FUN_0c9c1e5c(0xff0);
    piVar10 = unaff_r9;
    if (unaff_r4 == *(int **)(unaff_r7 + 0x20)) {
      if (unaff_r4 <= unaff_r9) {
        unaff_r4 = (int *)((int)unaff_r5 >> 1);
        if ((int *)0x3fffffff < unaff_r4) goto FUN_0c3baa9a;
        *(int *)(unaff_r7 + 8) = iVar3;
        piVar10 = (int *)FUN_0c9c1e5c(((int)unaff_r5 >> 2) * 8);
        *(int **)(unaff_r7 + 0x20) = piVar10 + ((int)unaff_r5 >> 2) * 2;
        FUN_0c9c1eac(unaff_r9,unaff_r5);
        unaff_r4 = (int *)(((uint)unaff_r4 & 0xfffffffc) + (int)piVar10);
        iVar3 = *(int *)(unaff_r7 + 8);
        goto code_r0x0c3bab72;
      }
      unaff_r4 = unaff_r4 + -(((int)piVar2 >> 2) + 1 >> 1);
    }
    else {
code_r0x0c3bab72:
      unaff_r9 = piVar10;
      if (unaff_r4 == (int *)0x0) {
        unaff_r5 = (int *)0x4;
        goto code_r0x0c3bab7e;
      }
    }
    unaff_r5 = unaff_r4 + 1;
    *unaff_r4 = iVar3;
    piVar10 = unaff_r9;
code_r0x0c3bab7e:
    if (unaff_r11 != unaff_r10) {
      piVar2 = *(int **)(unaff_r7 + 0x20);
      unaff_r9 = piVar10;
      do {
        piVar9 = unaff_r4;
        piVar10 = unaff_r9;
        if (unaff_r4 == unaff_r9) {
          if (unaff_r5 < piVar2) {
            iVar3 = ((int)piVar2 - (int)unaff_r5 >> 2) + 1 >> 1;
            piVar9 = unaff_r9 + iVar3;
            piVar11 = (int *)(iVar3 * 4);
            if (unaff_r5 == unaff_r9) {
              unaff_r5 = unaff_r5 + iVar3;
            }
            else {
              func_0x0c595c58(piVar9,unaff_r9);
              unaff_r5 = unaff_r5 + iVar3;
            }
          }
          else {
            iVar3 = (int)piVar2 - (int)unaff_r4 >> 2;
            uVar8 = iVar3 * 2;
            if (uVar8 == 0) {
              uVar8 = 4;
              iVar3 = 4;
              *(undefined4 *)(unaff_r7 + 0x20) = 4;
            }
            else {
              if (0x3fffffff < uVar8) goto FUN_0c3baa9a;
              iVar3 = iVar3 << 3;
              *(int *)(unaff_r7 + 0x20) = iVar3;
              uVar8 = uVar8 + 3 & 0xfffffffc;
            }
            *(int *)(unaff_r7 + 8) = (int)piVar2 - (int)unaff_r4;
            piVar10 = (int *)FUN_0c9c1e5c(iVar3);
            iVar3 = (int)unaff_r5 - (int)unaff_r4;
            piVar9 = (int *)(uVar8 + (int)piVar10);
            unaff_r5 = (int *)((int)piVar9 + iVar3);
            uVar5 = *(undefined4 *)(unaff_r7 + 8);
            if (piVar9 != unaff_r5) {
              uVar8 = iVar3 - 4;
              if ((uVar8 < 0x19) || (piVar9 == unaff_r4 + 1)) {
                piVar11 = unaff_r4 + -1;
                piVar2 = piVar9;
                do {
                  piVar11 = piVar11 + 1;
                  piVar13 = piVar2 + 1;
                  *piVar2 = *piVar11;
                  piVar2 = piVar13;
                } while (unaff_r5 != piVar13);
              }
              else {
                uVar8 = (uVar8 >> 2) + 1;
                *(uint *)(unaff_r7 + 8) = uVar8;
                piVar11 = unaff_r4;
                piVar2 = piVar9;
                do {
                  iVar3 = piVar11[1];
                  *piVar2 = *piVar11;
                  piVar2[1] = iVar3;
                  piVar2 = piVar2 + 2;
                  piVar11 = piVar11 + 2;
                } while (piVar2 != piVar9 + (uVar8 & 0xfffffffe));
                uVar8 = *(uint *)(unaff_r7 + 8) & 0xfffffffe;
                if ((int)(*(uint *)(unaff_r7 + 8) << 0x1f) < 0) {
                  piVar9[uVar8] = unaff_r4[uVar8];
                }
              }
            }
            if (unaff_r9 != (int *)0x0) {
              FUN_0c9c1eac(unaff_r9,uVar5);
            }
            piVar2 = (int *)(*(int *)(unaff_r7 + 0x20) + (int)piVar10);
            piVar11 = piVar10;
          }
        }
        unaff_r10 = unaff_r10 + -1;
        unaff_r4 = piVar9 + -1;
        *unaff_r4 = *unaff_r10;
        unaff_r9 = piVar10;
        if (unaff_r10 == unaff_r11) {
          *(int **)(unaff_r7 + 0x20) = piVar2;
          break;
        }
      } while( true );
    }
    if (*(int *)(unaff_r7 + 0x28) != 0) {
      FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x38));
    }
    *(int **)(unaff_r7 + 0x28) = piVar10;
    piVar11 = unaff_r5;
    unaff_r11 = unaff_r4;
    goto code_r0x0c3ba9bc;
  }
  iVar12 = *(int *)(*(int *)(unaff_r7 + 0x34) + -4) + 0xff0;
  unaff_r10 = piVar11;
LAB_0c3ba49c:
  iVar3 = unaff_r5[1];
  *(undefined4 *)(iVar12 + -0x30) = uVar5;
  *(int *)(iVar12 + -0x2c) = iVar3;
  *(int *)(iVar12 + -0x28) = unaff_r5[2];
  *(int *)(iVar12 + -0x24) = unaff_r5[3];
  *(undefined4 *)(iVar12 + -0x18) = 0;
  *(int *)(iVar12 + -0x20) = unaff_r5[4];
  unaff_r5[4] = 0;
  *(int *)(iVar12 + -0x1c) = unaff_r5[5];
  unaff_r5[5] = 0;
  *(int *)(iVar12 + -0x18) = unaff_r5[6];
  unaff_r5[6] = 0;
  *(undefined4 *)(iVar12 + -0xc) = 0;
  unaff_r4 = (int *)(*(int *)(unaff_r7 + 0x44) + *(int *)(unaff_r7 + 0x40));
  *(int *)(iVar12 + -0x14) = unaff_r5[7];
  unaff_r5[7] = 0;
  *(int *)(iVar12 + -0x10) = unaff_r5[8];
  unaff_r5[8] = 0;
  *(int *)(iVar12 + -0xc) = unaff_r5[9];
  unaff_r5[9] = 0;
  *(int *)(iVar12 + -8) = unaff_r5[10];
  *(short *)(iVar12 + -4) = (short)unaff_r5[0xb];
  *(undefined1 *)(iVar12 + -2) = *(undefined1 *)((int)unaff_r5 + 0x2e);
  unaff_r5 = (int *)(piVar2[(uint)unaff_r4 / 0x55] + ((uint)unaff_r4 % 0x55) * 0x30);
  iVar3 = unaff_r5[7];
  if (iVar3 != 0) {
    unaff_r5[8] = iVar3;
    FUN_0c9c1eac(iVar3,unaff_r5[9] - iVar3);
  }
  iVar3 = unaff_r5[4];
  if (iVar3 != 0) {
    unaff_r5[5] = iVar3;
    FUN_0c9c1eac(iVar3,unaff_r5[6] - iVar3);
  }
  if (unaff_r10 == piVar2) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)unaff_r9 * 0x55 + -1;
  }
  unaff_r9 = (int *)(iVar3 - (int)unaff_r4);
  unaff_r11 = piVar2;
  if ((int *)0xa9 < unaff_r9) {
    unaff_r10 = unaff_r10 + -1;
    FUN_0c9c1eac(*unaff_r10,0xff0);
  }
  goto FUN_0c3ba2fa;
FUN_0c3ba57a:
  iVar3 = unaff_r5[2];
  if (((*(int *)(unaff_r7 + 0x14) != 0) && (*(int *)(unaff_r7 + 0x24) == iVar3)) ||
     ((*(int *)(unaff_r7 + 0x10) != 0 && (*(int *)(unaff_r7 + 0x1c) != iVar3))))
  goto code_r0x0c3ba3a8;
  if ((*(int *)(unaff_r7 + 0x2c) == 0) || (*(int *)(unaff_r7 + 0x18) < iVar3 - unaff_r5[1])) {
    *(int *)(unaff_r7 + 0x18) = iVar3 - unaff_r5[1];
    if (*(int *)(unaff_r7 + 0x18) == *(int *)(unaff_r7 + 0x30)) goto code_r0x0c3ba7ac;
  }
  else if (*(int *)(unaff_r7 + 0x18) == *(int *)(unaff_r7 + 0x30)) {
code_r0x0c3ba7ac:
    if (unaff_r11 == unaff_r10) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)(unaff_r7 + 0x34);
      uVar14 = *(uint *)(unaff_r7 + 0x40) / 0x55;
      iVar12 = unaff_r11[uVar8 / 0x55];
      iVar3 = unaff_r11[uVar14] + (*(uint *)(unaff_r7 + 0x40) % 0x55) * 0x30;
      piVar11 = unaff_r11 + uVar14;
      while (iVar3 != iVar12 + (uVar8 % 0x55) * 0x30) {
        iVar15 = *(int *)(iVar3 + 0x1c);
        if (iVar15 != 0) {
          *(int *)(iVar3 + 0x20) = iVar15;
          FUN_0c9c1eac(iVar15,*(int *)(iVar3 + 0x24) - iVar15);
        }
        iVar15 = *(int *)(iVar3 + 0x10);
        if (iVar15 != 0) {
          *(int *)(iVar3 + 0x14) = iVar15;
          FUN_0c9c1eac(iVar15,*(int *)(iVar3 + 0x18) - iVar15);
        }
        iVar3 = iVar3 + 0x30;
        if (iVar3 - *piVar11 == 0xff0) {
          iVar3 = piVar11[1];
          piVar11 = piVar11 + 1;
        }
      }
      for (; uVar8 = (int)unaff_r10 - (int)unaff_r11, 8 < uVar8; unaff_r11 = unaff_r11 + 1) {
        FUN_0c9c1eac(*unaff_r11,0xff0);
      }
    }
LAB_0c3ba842:
    piVar11 = *(int **)(unaff_r7 + 0xc);
    iVar12 = *(int *)(unaff_r7 + 0x24);
    iVar3 = *(int *)(unaff_r7 + 0x30);
    *(int *)*piVar11 = iVar12;
    *(int *)(*piVar11 + 4) = iVar3 + iVar12;
    iVar3 = *piVar11;
    *(undefined4 *)(unaff_r7 + 0x2c) = 1;
    *(undefined1 *)(iVar3 + 8) = 1;
LAB_0c3ba41c:
    while (8 < uVar8) {
      FUN_0c9c1eac(*unaff_r11,0xff0);
      uVar8 = (int)unaff_r10 - (int)(unaff_r11 + 1);
      unaff_r11 = unaff_r11 + 1;
    }
    for (; unaff_r10 != unaff_r11; unaff_r11 = unaff_r11 + 1) {
      FUN_0c9c1eac(*unaff_r11,0xff0);
    }
    iVar3 = *(int *)(unaff_r7 + 0x28);
    if (iVar3 == 0) {
      return *(undefined4 *)(unaff_r7 + 0x2c);
    }
    FUN_0c9c1eac(iVar3,*(int *)(unaff_r7 + 0x20) - iVar3);
    return *(undefined4 *)(unaff_r7 + 0x2c);
  }
  unaff_r4 = (int *)((int)unaff_r4 + *unaff_r9);
  iVar3 = unaff_r4[7];
  if (iVar3 != 0) {
    unaff_r4[8] = iVar3;
    FUN_0c9c1eac(iVar3,unaff_r4[9] - iVar3);
  }
  iVar3 = unaff_r4[4];
  if (iVar3 != 0) {
    unaff_r4[5] = iVar3;
    FUN_0c9c1eac(iVar3,unaff_r4[6] - iVar3);
  }
  *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + -1;
  if (unaff_r11 == unaff_r10) {
    iVar3 = 0;
  }
  else {
    iVar3 = (((int)unaff_r10 - (int)unaff_r11 & 0xfffffffcU) +
            ((int)unaff_r10 - (int)unaff_r11 >> 2)) * 0x11 + -1;
  }
  if ((uint)(iVar3 - (*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44))) < 0xaa) {
    *(undefined4 *)(unaff_r7 + 0x2c) = 1;
  }
  else {
    unaff_r10 = unaff_r10 + -1;
    FUN_0c9c1eac(*unaff_r10,0xff0);
    *(undefined4 *)(unaff_r7 + 0x2c) = 1;
  }
  goto LAB_0c3ba3f8;
}



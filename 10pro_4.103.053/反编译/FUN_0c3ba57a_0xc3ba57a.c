// FUN_0c3ba57a @ 0xc3ba57a  (thumb)

undefined4 FUN_0c3ba57a(void)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *unaff_r4;
  int *piVar12;
  int *unaff_r5;
  int iVar13;
  int *piVar14;
  int unaff_r7;
  uint uVar15;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  bool bVar16;
  undefined8 uVar17;
  
code_r0x0c3ba57a:
  iVar9 = unaff_r5[2];
  if ((*(int *)(unaff_r7 + 0x14) != 0) && (*(int *)(unaff_r7 + 0x24) == iVar9)) goto FUN_0c3ba3a8;
  if ((*(int *)(unaff_r7 + 0x10) != 0) && (*(int *)(unaff_r7 + 0x1c) != iVar9)) goto FUN_0c3ba3a8;
  if ((*(int *)(unaff_r7 + 0x2c) == 0) || (*(int *)(unaff_r7 + 0x18) < iVar9 - unaff_r5[1])) {
    *(int *)(unaff_r7 + 0x18) = iVar9 - unaff_r5[1];
    if (*(int *)(unaff_r7 + 0x18) != *(int *)(unaff_r7 + 0x30)) goto LAB_0c3ba5b2;
  }
  else if (*(int *)(unaff_r7 + 0x18) != *(int *)(unaff_r7 + 0x30)) {
LAB_0c3ba5b2:
    unaff_r4 = (int *)((int)unaff_r4 + *unaff_r9);
    iVar9 = unaff_r4[7];
    if (iVar9 != 0) {
      unaff_r4[8] = iVar9;
      FUN_0c9c1eac(iVar9,unaff_r4[9] - iVar9);
    }
    iVar9 = unaff_r4[4];
    if (iVar9 != 0) {
      unaff_r4[5] = iVar9;
      FUN_0c9c1eac(iVar9,unaff_r4[6] - iVar9);
    }
    *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + -1;
    if (unaff_r11 == unaff_r10) {
      iVar9 = 0;
    }
    else {
      iVar9 = (((int)unaff_r10 - (int)unaff_r11 & 0xfffffffcU) +
              ((int)unaff_r10 - (int)unaff_r11 >> 2)) * 0x11 + -1;
    }
    if ((uint)(iVar9 - (*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44))) < 0xaa) {
      *(undefined4 *)(unaff_r7 + 0x2c) = 1;
    }
    else {
      FUN_0c9c1eac(unaff_r10[-1],0xff0);
      *(undefined4 *)(unaff_r7 + 0x2c) = 1;
      unaff_r10 = unaff_r10 + -1;
    }
LAB_0c3ba3f8:
    if (*(int *)(unaff_r7 + 0x44) != 0) {
FUN_0c3ba2fa:
      uVar8 = *(int *)(unaff_r7 + 0x3c) + 1;
      *(uint *)(unaff_r7 + 0x3c) = uVar8;
      piVar12 = unaff_r10;
      if (((uVar8 & 0xfff) != 0) || ((int)uVar8 >> 0xc < *(int *)(unaff_r7 + 0x30))) {
        iVar9 = *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44);
        uVar8 = iVar9 - 1;
        *(int *)(unaff_r7 + 0x34) = iVar9;
        uVar15 = uVar8 / 0x55;
        uVar8 = uVar8 % 0x55;
        unaff_r5 = (int *)(unaff_r11[uVar15] + uVar8 * 0x30);
        piVar2 = (int *)unaff_r5[10];
        *(int *)(unaff_r7 + 0x38) = unaff_r11[uVar15];
        unaff_r9 = unaff_r11 + uVar15;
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
  }
  if (unaff_r11 == unaff_r10) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(uint *)(unaff_r7 + 0x34);
    uVar15 = *(uint *)(unaff_r7 + 0x40) / 0x55;
    iVar13 = unaff_r11[uVar8 / 0x55];
    iVar9 = unaff_r11[uVar15] + (*(uint *)(unaff_r7 + 0x40) % 0x55) * 0x30;
    piVar12 = unaff_r11 + uVar15;
    while (iVar9 != iVar13 + (uVar8 % 0x55) * 0x30) {
      iVar3 = *(int *)(iVar9 + 0x1c);
      if (iVar3 != 0) {
        *(int *)(iVar9 + 0x20) = iVar3;
        FUN_0c9c1eac(iVar3,*(int *)(iVar9 + 0x24) - iVar3);
      }
      iVar3 = *(int *)(iVar9 + 0x10);
      if (iVar3 != 0) {
        *(int *)(iVar9 + 0x14) = iVar3;
        FUN_0c9c1eac(iVar3,*(int *)(iVar9 + 0x18) - iVar3);
      }
      iVar9 = iVar9 + 0x30;
      if (iVar9 - *piVar12 == 0xff0) {
        iVar9 = piVar12[1];
        piVar12 = piVar12 + 1;
      }
    }
    for (; uVar8 = (int)unaff_r10 - (int)unaff_r11, 8 < uVar8; unaff_r11 = unaff_r11 + 1) {
      FUN_0c9c1eac(*unaff_r11,0xff0);
    }
  }
LAB_0c3ba842:
  piVar12 = *(int **)(unaff_r7 + 0xc);
  iVar13 = *(int *)(unaff_r7 + 0x24);
  iVar9 = *(int *)(unaff_r7 + 0x30);
  *(int *)*piVar12 = iVar13;
  *(int *)(*piVar12 + 4) = iVar9 + iVar13;
  iVar9 = *piVar12;
  *(undefined4 *)(unaff_r7 + 0x2c) = 1;
  *(undefined1 *)(iVar9 + 8) = 1;
LAB_0c3ba41c:
  while (8 < uVar8) {
    FUN_0c9c1eac(*unaff_r11,0xff0);
    uVar8 = (int)unaff_r10 - (int)(unaff_r11 + 1);
    unaff_r11 = unaff_r11 + 1;
  }
  for (; unaff_r10 != unaff_r11; unaff_r11 = unaff_r11 + 1) {
    FUN_0c9c1eac(*unaff_r11,0xff0);
  }
  iVar9 = *(int *)(unaff_r7 + 0x28);
  if (iVar9 == 0) {
    return *(undefined4 *)(unaff_r7 + 0x2c);
  }
  FUN_0c9c1eac(iVar9,*(int *)(unaff_r7 + 0x20) - iVar9);
  return *(undefined4 *)(unaff_r7 + 0x2c);
LAB_0c3ba34e:
  uVar5 = *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + (int)unaff_r4);
  switch(uVar5) {
  case 0xfffffc18:
    goto code_r0x0c3ba57a;
  case 0xfffffc19:
  case 0xfffffc1e:
  case 0xfffffc21:
    goto FUN_0c3ba2fa;
  default:
FUN_0c3baa9a:
    do {
      FUN_0ca47fd4();
      piVar2 = unaff_r11;
LAB_0c3baa9e:
      piVar11 = *(int **)(unaff_r7 + 0x20);
      if (piVar12 < piVar11) {
        piVar2 = *(int **)(unaff_r7 + 0x28);
        iVar9 = ((int)piVar11 - (int)piVar12 >> 2) + 1 >> 1;
        unaff_r11 = piVar2 + iVar9;
        if (piVar12 == piVar2) {
          piVar12 = piVar12 + iVar9;
        }
        else {
          func_0x0c595c58(unaff_r11,piVar2);
          piVar12 = piVar12 + iVar9;
        }
        goto LAB_0c3ba8c0;
      }
      iVar13 = (int)piVar11 - *(int *)(unaff_r7 + 0x28);
      iVar9 = iVar13 >> 2;
      uVar8 = iVar9 * 2;
      if (uVar8 == 0) {
        uVar8 = 4;
        iVar9 = 4;
        *(undefined4 *)(unaff_r7 + 0x40) = 4;
        goto LAB_0c3baac6;
      }
      unaff_r11 = piVar2;
    } while (0x3fffffff < uVar8);
    iVar9 = iVar9 << 3;
    *(int *)(unaff_r7 + 0x40) = iVar9;
    uVar8 = uVar8 + 3 & 0xfffffffc;
LAB_0c3baac6:
    *(int *)(unaff_r7 + 0x34) = iVar13;
    iVar9 = FUN_0c9c1e5c(iVar9);
    iVar13 = (int)piVar12 - (int)piVar2;
    unaff_r11 = (int *)(uVar8 + iVar9);
    piVar12 = (int *)((int)unaff_r11 + iVar13);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    if (unaff_r11 != piVar12) {
      uVar8 = iVar13 - 4;
      if ((uVar8 < 0x19) || (unaff_r11 == piVar2 + 1)) {
        piVar2 = piVar2 + -1;
        piVar11 = unaff_r11;
        do {
          piVar2 = piVar2 + 1;
          piVar10 = piVar11 + 1;
          *piVar11 = *piVar2;
          piVar11 = piVar10;
        } while (piVar12 != piVar10);
      }
      else {
        uVar8 = (uVar8 >> 2) + 1;
        *(int **)(unaff_r7 + 0x34) = unaff_r4;
        piVar11 = piVar2;
        piVar10 = unaff_r11;
        do {
          iVar13 = piVar11[1];
          *piVar10 = *piVar11;
          piVar10[1] = iVar13;
          piVar10 = piVar10 + 2;
          piVar11 = piVar11 + 2;
        } while (piVar10 != unaff_r11 + (uVar8 & 0xfffffffe));
        unaff_r4 = *(int **)(unaff_r7 + 0x34);
        if ((uVar8 & 1) != 0) {
          unaff_r11[uVar8 & 0xfffffffe] = piVar2[uVar8 & 0xfffffffe];
        }
      }
    }
    if (*(int *)(unaff_r7 + 0x28) != 0) {
      FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),uVar5);
    }
    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x40) + iVar9;
    *(int *)(unaff_r7 + 0x28) = iVar9;
LAB_0c3ba8c0:
    iVar9 = *(int *)(unaff_r7 + 0x38);
    piVar2 = unaff_r11 + -1;
    *piVar2 = (int)unaff_r9;
    uVar5 = *(undefined4 *)(iVar9 + (int)unaff_r4);
    *(int **)(unaff_r7 + 0x34) = unaff_r11;
    iVar9 = *unaff_r11;
    uVar8 = 0x55;
    unaff_r9 = (int *)((int)piVar12 - (int)piVar2 >> 2);
    *(undefined4 *)(unaff_r7 + 0x40) = 0x54;
    if (piVar12 != piVar2) goto LAB_0c3ba47c;
LAB_0c3ba8ea:
    iVar13 = 0;
    unaff_r10 = piVar12;
    if (iVar9 != 0) goto LAB_0c3ba49c;
    break;
  case 0xfffffc1d:
    uVar8 = *(uint *)(unaff_r7 + 0x40);
    uVar15 = (int)unaff_r10 - (int)unaff_r11;
    unaff_r9 = (int *)((int)uVar15 >> 2);
    if (uVar8 == 0) {
      if (unaff_r11 != unaff_r10) {
        unaff_r9 = (int *)((int)unaff_r9 * 0x55);
        *(int *)(unaff_r7 + 0x40) = (int)unaff_r9 + -1;
      }
      if (0x54 < (uint)(*(int *)(unaff_r7 + 0x40) - *(int *)(unaff_r7 + 0x44))) {
        piVar12 = unaff_r10 + -1;
        unaff_r9 = (int *)*piVar12;
        piVar2 = unaff_r11;
        if (*(int **)(unaff_r7 + 0x28) == unaff_r11) goto LAB_0c3baa9e;
        goto LAB_0c3ba8c0;
      }
      uVar8 = *(int *)(unaff_r7 + 0x20) - (int)*(int **)(unaff_r7 + 0x28);
      iVar9 = (int)uVar8 >> 2;
      if (uVar8 <= uVar15) {
        if (iVar9 << 1 == 0) {
          iVar9 = 4;
        }
        else {
          if (0x3fffffff < (uint)(iVar9 << 1)) goto FUN_0c3baa9a;
          iVar9 = iVar9 << 3;
        }
        *(uint *)(unaff_r7 + 0x40) = uVar8;
        puVar4 = (undefined4 *)FUN_0c9c1e5c(iVar9);
        *(undefined4 **)(unaff_r7 + 8) = puVar4;
        *(int *)(unaff_r7 + 0x20) = (int)puVar4 + iVar9;
        uVar5 = FUN_0c9c1e5c(0xff0);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
        if (puVar4 == (undefined4 *)0x0) {
          if (unaff_r11 != unaff_r10) {
            piVar12 = (int *)0x4;
            goto LAB_0c3babf4;
          }
          piVar2 = *(int **)(unaff_r7 + 8);
          unaff_r9 = (int *)0x1;
          *(int **)(unaff_r7 + 0x34) = piVar2;
          piVar12 = (int *)0x4;
          uVar8 = 0x2a;
          *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
        }
        else {
          piVar12 = puVar4 + 1;
          *puVar4 = uVar5;
          if (unaff_r11 == unaff_r10) {
            piVar2 = *(int **)(unaff_r7 + 8);
            unaff_r9 = (int *)0x1;
            *(int **)(unaff_r7 + 0x34) = piVar2;
            uVar8 = 0x2a;
            *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
          }
          else {
LAB_0c3babf4:
            piVar11 = *(int **)(unaff_r7 + 8);
            *(int **)(unaff_r7 + 0x34) = unaff_r5;
            piVar14 = *(int **)(unaff_r7 + 0x20);
            *(undefined4 *)(unaff_r7 + 8) = uVar6;
            *(int **)(unaff_r7 + 4) = unaff_r4;
            piVar10 = piVar12;
            unaff_r9 = unaff_r11;
            unaff_r11 = piVar11;
            do {
              piVar7 = piVar11;
              piVar2 = unaff_r11;
              if (piVar10 == piVar14) {
                if (piVar11 < unaff_r11) {
                  iVar9 = (int)piVar14 - (int)unaff_r11;
                  piVar2 = unaff_r11 + -(((int)unaff_r11 - (int)piVar11 >> 2) + 1 >> 1);
                  if (iVar9 != 0) {
                    piVar2 = (int *)func_0x0c595c58(piVar2,unaff_r11,iVar9);
                  }
                  piVar10 = (int *)(iVar9 + (int)piVar2);
                  goto LAB_0c3bac04;
                }
                unaff_r4 = (int *)((int)piVar10 - (int)piVar11);
                unaff_r5 = (int *)((int)unaff_r4 >> 2);
                uVar8 = (int)unaff_r5 << 1;
                if (uVar8 == 0) {
                  iVar9 = 4;
                  uVar8 = 0;
                }
                else {
                  piVar12 = unaff_r10;
                  if (0x3fffffff < uVar8) goto FUN_0c3baa9a;
                  iVar9 = (int)unaff_r5 << 3;
                  uVar8 = uVar8 & 0xfffffffc;
                }
                *(uint *)(unaff_r7 + 0x40) = uVar8;
                uVar17 = FUN_0c9c1e5c(iVar9);
                piVar7 = (int *)uVar17;
                piVar2 = (int *)(*(int *)(unaff_r7 + 0x40) + (int)piVar7);
                piVar10 = (int *)(((int)piVar10 - (int)unaff_r11) + (int)piVar2);
                bVar16 = piVar2 != piVar10;
                piVar12 = (int *)((ulonglong)uVar17 >> 0x20);
                if (bVar16) {
                  piVar12 = piVar2;
                }
                piVar14 = (int *)(iVar9 + (int)piVar7);
                while (bVar16) {
                  if (piVar12 != (int *)0x0) {
                    *piVar12 = *unaff_r11;
                  }
                  piVar12 = piVar12 + 1;
                  bVar16 = piVar12 != piVar10;
                  unaff_r11 = unaff_r11 + 1;
                }
                if (piVar11 != (int *)0x0) {
                  *(int **)(unaff_r7 + 0x20) = piVar2;
                  *(int **)(unaff_r7 + 0x40) = piVar7;
                  FUN_0c9c1eac(piVar11,unaff_r4);
                  piVar2 = *(int **)(unaff_r7 + 0x20);
                  piVar7 = *(int **)(unaff_r7 + 0x40);
                }
                if (piVar10 != (int *)0x0) goto LAB_0c3bac04;
                piVar12 = (int *)0x4;
              }
              else {
LAB_0c3bac04:
                piVar12 = piVar10 + 1;
                *piVar10 = *unaff_r9;
              }
              unaff_r9 = unaff_r9 + 1;
              piVar11 = piVar7;
              piVar10 = piVar12;
              unaff_r11 = piVar2;
            } while (unaff_r9 != unaff_r10);
            uVar6 = *(undefined4 *)(unaff_r7 + 8);
            *(int **)(unaff_r7 + 0x20) = piVar14;
            unaff_r4 = *(int **)(unaff_r7 + 4);
            unaff_r5 = *(int **)(unaff_r7 + 0x34);
            *(int **)(unaff_r7 + 8) = piVar7;
            if ((int)piVar12 - (int)piVar2 == 4) {
              unaff_r9 = (int *)0x1;
              uVar8 = 0x2a;
              *(int **)(unaff_r7 + 0x34) = piVar2;
              *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
            }
            else {
              uVar8 = 0x55;
              *(undefined4 *)(unaff_r7 + 0x40) = 0x54;
              unaff_r9 = (int *)((int)piVar12 - (int)piVar2 >> 2);
              *(int **)(unaff_r7 + 0x34) = piVar2 + 1;
            }
          }
        }
        if (*(int *)(unaff_r7 + 0x28) != 0) {
          FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),uVar6);
        }
        uVar5 = *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + (int)unaff_r4);
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 8);
        iVar9 = **(int **)(unaff_r7 + 0x34);
        goto LAB_0c3ba476;
      }
      if (*(int **)(unaff_r7 + 0x28) == unaff_r11) {
        *(uint *)(unaff_r7 + 0x34) = uVar15;
        *(uint *)(unaff_r7 + 0x40) = uVar8;
        iVar13 = FUN_0c9c1e5c(0xff0);
        if (unaff_r10 == *(int **)(unaff_r7 + 0x20)) {
          unaff_r9 = (int *)(iVar9 << 1);
          if (unaff_r9 == (int *)0x0) {
            iVar9 = 4;
          }
          else {
            if ((int *)0x3fffffff < unaff_r9) goto FUN_0c3baa9a;
            iVar9 = iVar9 << 3;
            unaff_r9 = (int *)((uint)unaff_r9 & 0xfffffffc);
          }
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x34);
          *(int *)(unaff_r7 + 8) = iVar13;
          *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x40);
          piVar12 = (int *)FUN_0c9c1e5c(iVar9);
          piVar2 = (int *)((int)piVar12 + (int)unaff_r9);
          unaff_r10 = (int *)((int)piVar2 + *(int *)(unaff_r7 + 0x20));
          *(int **)(unaff_r7 + 0x34) = piVar2;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x40);
          iVar13 = *(int *)(unaff_r7 + 8);
          *(int *)(unaff_r7 + 0x20) = (int)piVar12 + iVar9;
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
            *(int *)(unaff_r7 + 0x40) = iVar13;
            FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),uVar5);
            iVar13 = *(int *)(unaff_r7 + 0x40);
          }
          iVar9 = iRam00000000;
          if (unaff_r10 != (int *)0x0) {
            *(int **)(unaff_r7 + 0x28) = piVar12;
            goto LAB_0c3bae86;
          }
          if (piVar12 == *(int **)(unaff_r7 + 0x34)) {
            piVar2 = *(int **)(unaff_r7 + 0x20);
            *(int **)(unaff_r7 + 0x28) = piVar12;
            goto LAB_0c3bb112;
          }
LAB_0c3bb1b2:
          *(int **)(unaff_r7 + 0x28) = piVar12;
        }
        else {
          iVar9 = iRam00000000;
          if (unaff_r10 == (int *)0x0) {
LAB_0c3bb10c:
            piVar2 = *(int **)(unaff_r7 + 0x20);
            piVar12 = unaff_r11;
            if (piVar2 <= unaff_r10) {
              iVar3 = (int)piVar2 - *(int *)(unaff_r7 + 0x28);
              iVar13 = iVar3 >> 2;
              *(int *)(unaff_r7 + 0x40) = iVar3;
              uVar8 = iVar13 * 2;
              if (uVar8 == 0) {
                uVar15 = 4;
                uVar8 = uVar15;
              }
              else {
                piVar12 = unaff_r10;
                if (0x3fffffff < uVar8) goto FUN_0c3baa9a;
                uVar15 = uVar8 + 3 & 0xfffffffc;
                uVar8 = iVar13 << 3;
              }
              *(int *)(unaff_r7 + 0x20) = iVar9;
              piVar12 = (int *)FUN_0c9c1e5c(uVar8);
              iVar13 = (int)unaff_r10 - (int)unaff_r11;
              piVar2 = (int *)((int)piVar12 + uVar15);
              unaff_r10 = (int *)((int)piVar2 + iVar13);
              *(int **)(unaff_r7 + 0x34) = piVar2;
              iVar9 = *(int *)(unaff_r7 + 0x20);
              if (piVar2 != unaff_r10) {
                uVar15 = iVar13 - 4;
                if ((uVar15 < 0x19) ||
                   (piVar2 = *(int **)(unaff_r7 + 0x34), piVar2 == unaff_r11 + 1)) {
                  piVar2 = unaff_r11 + -1;
                  piVar11 = *(int **)(unaff_r7 + 0x34);
                  do {
                    piVar2 = piVar2 + 1;
                    piVar10 = piVar11 + 1;
                    *piVar11 = *piVar2;
                    piVar11 = piVar10;
                  } while (unaff_r10 != piVar10);
                }
                else {
                  uVar15 = (uVar15 >> 2) + 1;
                  piVar10 = piVar2 + (uVar15 & 0xfffffffe);
                  piVar11 = unaff_r11;
                  do {
                    iVar13 = piVar11[1];
                    *piVar2 = *piVar11;
                    piVar2[1] = iVar13;
                    piVar2 = piVar2 + 2;
                    piVar11 = piVar11 + 2;
                  } while (piVar2 != piVar10);
                  if ((int)(uVar15 * -0x80000000) < 0) {
                    *(int *)(*(int *)(unaff_r7 + 0x34) + (uVar15 & 0xfffffffe) * 4) =
                         unaff_r11[uVar15 & 0xfffffffe];
                  }
                }
              }
              if (*(int *)(unaff_r7 + 0x28) != 0) {
                *(int *)(unaff_r7 + 0x20) = iVar9;
                FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x40));
                iVar9 = *(int *)(unaff_r7 + 0x20);
              }
              *(uint *)(unaff_r7 + 0x20) = (int)piVar12 + uVar8;
              goto LAB_0c3bb1b2;
            }
LAB_0c3bb112:
            iVar13 = ((int)piVar2 - (int)unaff_r10 >> 2) + 1 >> 1;
            *(int **)(unaff_r7 + 0x34) = piVar12 + iVar13;
            if (unaff_r10 == piVar12) {
              unaff_r10 = unaff_r10 + iVar13;
            }
            else {
              *(int *)(unaff_r7 + 0x40) = iVar9;
              unaff_r10 = unaff_r10 + iVar13;
              func_0x0c595c58(*(undefined4 *)(unaff_r7 + 0x34),piVar12);
              iVar9 = *(int *)(unaff_r7 + 0x40);
            }
          }
          else {
            piVar12 = *(int **)(unaff_r7 + 0x28);
            *(int **)(unaff_r7 + 0x34) = piVar12;
LAB_0c3bae86:
            iVar9 = iVar13;
            unaff_r11 = piVar12;
            if (piVar12 == *(int **)(unaff_r7 + 0x34)) goto LAB_0c3bb10c;
          }
        }
        piVar2 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
        *piVar2 = iVar9;
        piVar12 = unaff_r10;
      }
      else {
        iVar9 = FUN_0c9c1e5c(0xff0);
        *(int **)(unaff_r7 + 0x34) = unaff_r11;
        piVar2 = unaff_r11 + -1;
        *piVar2 = iVar9;
      }
      uVar5 = *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + (int)unaff_r4);
      if ((int)piVar12 - (int)piVar2 == 4) {
        unaff_r9 = (int *)0x1;
        uVar8 = 0x2a;
        *(int **)(unaff_r7 + 0x34) = piVar2;
        *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x40) = 0x54;
        uVar8 = 0x55;
        iVar9 = **(int **)(unaff_r7 + 0x34);
        unaff_r9 = (int *)((int)piVar12 - (int)piVar2 >> 2);
      }
    }
    else {
      *(uint *)(unaff_r7 + 0x40) = uVar8 - 1;
      iVar9 = unaff_r11[uVar8 / 0x55];
      *(int **)(unaff_r7 + 0x34) = unaff_r11 + uVar8 / 0x55;
      piVar2 = unaff_r11;
    }
LAB_0c3ba476:
    if (piVar12 == piVar2) goto LAB_0c3ba8ea;
LAB_0c3ba47c:
    iVar13 = iVar9 + (uVar8 % 0x55) * 0x30;
    unaff_r10 = piVar12;
    if (iVar13 != iVar9) goto LAB_0c3ba49c;
    break;
  case 0xfffffc1f:
    goto FUN_0c3ba3a8;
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
      piVar11 = (int *)FUN_0c9c1e5c(unaff_r9);
      *(int *)(unaff_r7 + 0x60) = (int)piVar11 + (int)unaff_r9;
      *(int **)(unaff_r7 + 0x58) = piVar11;
      if (piVar2 != unaff_r4) {
        piVar10 = piVar2;
        piVar14 = piVar11;
        if (piVar11 == (int *)0x0) {
          if (unaff_r4 != piVar2 + 3) {
            piVar10 = piVar2 + 3;
            piVar14 = (int *)0xc;
            goto LAB_0c3ba65a;
          }
        }
        else {
LAB_0c3ba65a:
          do {
            iVar9 = piVar10[1];
            iVar13 = piVar10[2];
            piVar7 = piVar10 + 3;
            *piVar14 = *piVar10;
            piVar14[1] = iVar9;
            piVar14[2] = iVar13;
            piVar10 = piVar7;
            piVar14 = piVar14 + 3;
          } while (unaff_r4 != piVar7);
        }
        piVar11 = piVar11 + ((((uint)((int)unaff_r4 + (-0xc - (int)piVar2)) >> 2) * 0x2aaaaaab &
                             0x3fffffff) + 1) * 3;
      }
      *(int **)(unaff_r7 + 0x5c) = piVar11;
    }
    *(undefined4 *)(unaff_r7 + 0x6c) = 0;
    unaff_r4 = (int *)unaff_r5[7];
    unaff_r9 = (int *)unaff_r5[8];
    iVar9 = (int)unaff_r9 - (int)unaff_r4;
    *(undefined4 *)(unaff_r7 + 100) = 0;
    *(undefined4 *)(unaff_r7 + 0x68) = 0;
    if (iVar9 != 0) {
      if (iVar9 < 0) goto FUN_0c3baa9a;
      piVar2 = (int *)FUN_0c9c1e5c(iVar9);
      piVar11 = (int *)(iVar9 + (int)piVar2);
      *(int **)(unaff_r7 + 100) = piVar2;
      *(int **)(unaff_r7 + 0x6c) = piVar11;
      if (unaff_r4 != unaff_r9) {
        piVar10 = piVar2;
        piVar14 = unaff_r4 + 2;
        if (piVar2 == (int *)0x0) {
          unaff_r4 = unaff_r4 + 4;
          piVar2 = piVar11;
          if (piVar11 == (int *)0x8) goto LAB_0c3ba6da;
          piVar10 = (int *)0x8;
          piVar14 = unaff_r4;
        }
        do {
          iVar9 = piVar14[-1];
          *piVar10 = piVar14[-2];
          piVar10[1] = iVar9;
          piVar10 = piVar10 + 2;
          unaff_r4 = piVar14 + 2;
          piVar2 = piVar11;
          piVar14 = unaff_r4;
        } while (piVar11 != piVar10);
      }
LAB_0c3ba6da:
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
    piVar11 = unaff_r9;
    if (unaff_r11 == unaff_r10) {
      if (*(int *)(unaff_r7 + 0x34) != 0) goto LAB_0c3ba862;
    }
    else if (*(uint *)(unaff_r7 + 0x34) != ((int)piVar2 >> 2) * 0x55 - 1U) {
      piVar2 = unaff_r11 + *(uint *)(unaff_r7 + 0x34) / 0x55;
      goto LAB_0c3ba734;
    }
    if (0x54 < *(uint *)(unaff_r7 + 0x40)) {
      *(uint *)(unaff_r7 + 0x40) = *(uint *)(unaff_r7 + 0x40) - 0x55;
      piVar11 = unaff_r11 + 1;
      unaff_r5 = (int *)*unaff_r11;
      unaff_r11 = piVar11;
      if (unaff_r10 != *(int **)(unaff_r7 + 0x20)) goto LAB_0c3ba9a8;
      piVar10 = *(int **)(unaff_r7 + 0x28);
      if (piVar10 < piVar11) {
        iVar9 = *(int *)(unaff_r7 + 0x20) - (int)piVar11;
        unaff_r11 = piVar11 + -(((int)piVar11 - (int)piVar10 >> 2) + 1 >> 1);
        if (iVar9 != 0) {
          unaff_r11 = (int *)func_0x0c595c58(unaff_r11,piVar11,iVar9);
        }
        unaff_r10 = (int *)(iVar9 + (int)unaff_r11);
        goto LAB_0c3ba9b0;
      }
      unaff_r9 = (int *)((int)unaff_r10 - (int)piVar10);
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
      iVar9 = FUN_0c9c1e5c(unaff_r4);
      unaff_r11 = (int *)(uVar8 + iVar9);
      unaff_r10 = (int *)((int)unaff_r11 + ((int)unaff_r10 - (int)piVar11));
      bVar16 = unaff_r11 != unaff_r10;
      if (bVar16) {
        piVar2 = unaff_r11;
      }
      *(int *)(unaff_r7 + 0x20) = iVar9 + (int)unaff_r4;
      while (bVar16) {
        if (piVar2 != (int *)0x0) {
          *piVar2 = *piVar11;
        }
        piVar2 = piVar2 + 1;
        bVar16 = piVar2 != unaff_r10;
        piVar11 = piVar11 + 1;
      }
      FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x28),unaff_r9);
      *(int *)(unaff_r7 + 0x28) = iVar9;
LAB_0c3ba9a8:
      if (unaff_r10 == (int *)0x0) {
        piVar12 = (int *)0x4;
        piVar11 = unaff_r9;
      }
      else {
LAB_0c3ba9b0:
        piVar12 = unaff_r10 + 1;
        *unaff_r10 = (int)unaff_r5;
        piVar11 = unaff_r9;
      }
      *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x44) + *(int *)(unaff_r7 + 0x40);
LAB_0c3ba9bc:
      unaff_r9 = piVar11;
      unaff_r10 = piVar12;
      if (piVar12 != unaff_r11) {
        piVar2 = unaff_r11 + *(uint *)(unaff_r7 + 0x34) / 0x55;
LAB_0c3ba734:
        iVar9 = *piVar2;
        uVar8 = *(uint *)(unaff_r7 + 0x34) % 0x55;
        unaff_r4 = (int *)(uVar8 * 0x30);
        iVar13 = iVar9 + uVar8 * 0x30;
        unaff_r9 = piVar11;
        unaff_r10 = piVar12;
        if (iVar13 != 0) {
          *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + 1;
          *(undefined4 *)(iVar9 + (int)unaff_r4) = *(undefined4 *)(unaff_r7 + 0x48);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x4c);
          *(undefined4 *)(iVar13 + 0x18) = 0;
          *(undefined4 *)(iVar13 + 4) = uVar5;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x50);
          *(undefined4 *)(iVar13 + 0x24) = 0;
          *(undefined4 *)(iVar13 + 8) = uVar5;
          *(undefined4 *)(iVar13 + 0xc) = *(undefined4 *)(unaff_r7 + 0x54);
          *(undefined4 *)(iVar13 + 0x10) = *(undefined4 *)(unaff_r7 + 0x58);
          *(undefined4 *)(iVar13 + 0x14) = *(undefined4 *)(unaff_r7 + 0x5c);
          *(undefined4 *)(iVar13 + 0x18) = *(undefined4 *)(unaff_r7 + 0x60);
          *(undefined4 *)(iVar13 + 0x1c) = *(undefined4 *)(unaff_r7 + 100);
          *(undefined4 *)(iVar13 + 0x20) = *(undefined4 *)(unaff_r7 + 0x68);
          *(undefined4 *)(iVar13 + 0x24) = *(undefined4 *)(unaff_r7 + 0x6c);
          *(undefined4 *)(iVar13 + 0x28) = *(undefined4 *)(unaff_r7 + 0x70);
          *(undefined2 *)(iVar13 + 0x2c) = *(undefined2 *)(unaff_r7 + 0x74);
          *(undefined1 *)(iVar13 + 0x2e) = *(undefined1 *)(unaff_r7 + 0x76);
          goto LAB_0c3ba3f8;
        }
      }
LAB_0c3ba862:
      iVar9 = *(int *)(unaff_r7 + 100);
      *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + 1;
      if (iVar9 != 0) {
        *(int *)(unaff_r7 + 0x68) = iVar9;
        FUN_0c9c1eac(iVar9,*(int *)(unaff_r7 + 0x6c) - iVar9);
      }
      iVar9 = *(int *)(unaff_r7 + 0x58);
      if (iVar9 != 0) {
        *(int *)(unaff_r7 + 0x5c) = iVar9;
        FUN_0c9c1eac(iVar9,*(int *)(unaff_r7 + 0x60) - iVar9);
      }
      goto LAB_0c3ba3f8;
    }
    piVar10 = (int *)((int)*(int **)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x28));
    *(int **)(unaff_r7 + 0x38) = piVar10;
    unaff_r5 = (int *)((int)piVar10 >> 2);
    if (piVar2 < piVar10) {
      if (unaff_r10 != *(int **)(unaff_r7 + 0x20)) {
        iVar9 = FUN_0c9c1e5c(0xff0);
        if (unaff_r10 != (int *)0x0) {
          *unaff_r10 = iVar9;
        }
        piVar12 = unaff_r10 + 1;
        goto LAB_0c3ba9bc;
      }
      *(int **)(unaff_r7 + 8) = piVar2;
      iVar9 = FUN_0c9c1e5c(0xff0);
      piVar2 = *(int **)(unaff_r7 + 0x28);
      iVar13 = *(int *)(unaff_r7 + 8);
      if (piVar2 == unaff_r11) {
        uVar8 = (int)unaff_r5 * 2;
        if (uVar8 == 0) {
          piVar12 = (int *)0x4;
          unaff_r5 = piVar12;
        }
        else {
          if (0x3fffffff < uVar8) goto FUN_0c3baa9a;
          piVar12 = (int *)(uVar8 + 3 & 0xfffffffc);
          unaff_r5 = (int *)((int)unaff_r5 << 3);
        }
        *(int *)(unaff_r7 + 8) = iVar13;
        piVar2 = (int *)FUN_0c9c1e5c(unaff_r5);
        iVar13 = *(int *)(unaff_r7 + 8);
        unaff_r4 = (int *)((int)piVar12 + (int)piVar2);
        unaff_r10 = (int *)((int)unaff_r4 + iVar13);
        *(int *)(unaff_r7 + 0x20) = (int)piVar2 + (int)unaff_r5;
        if (unaff_r4 != unaff_r10) {
          if ((iVar13 - 4U < 0x19) || (unaff_r4 == unaff_r11 + 1)) {
            piVar12 = unaff_r11 + -1;
            piVar11 = unaff_r4;
            do {
              piVar12 = piVar12 + 1;
              piVar10 = piVar11 + 1;
              *piVar11 = *piVar12;
              piVar11 = piVar10;
            } while (unaff_r10 != piVar10);
          }
          else {
            uVar8 = (iVar13 - 4U >> 2) + 1;
            unaff_r5 = unaff_r4 + (uVar8 & 0xfffffffe);
            piVar12 = unaff_r11;
            piVar11 = unaff_r4;
            do {
              iVar3 = piVar12[1];
              *piVar11 = *piVar12;
              piVar11[1] = iVar3;
              piVar11 = piVar11 + 2;
              piVar12 = piVar12 + 2;
            } while (unaff_r5 != piVar11);
            if ((int)(uVar8 * -0x80000000) < 0) {
              unaff_r4[uVar8 & 0xfffffffe] = unaff_r11[uVar8 & 0xfffffffe];
            }
          }
        }
        if (*(int *)(unaff_r7 + 0x28) != 0) {
          *(int *)(unaff_r7 + 8) = iVar13;
          FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x38));
          iVar13 = *(int *)(unaff_r7 + 8);
        }
        piVar12 = *(int **)(unaff_r7 + 0x20);
        unaff_r4[-1] = iVar9;
        if (piVar12 != unaff_r10) {
          *(int **)(unaff_r7 + 0x28) = piVar2;
          unaff_r11 = unaff_r4;
          goto LAB_0c3baf18;
        }
      }
      else {
        unaff_r11[-1] = iVar9;
        unaff_r4 = unaff_r11;
      }
      if (piVar2 < unaff_r4) {
        unaff_r11 = unaff_r4 + -(((int)unaff_r4 - (int)piVar2 >> 2) + 1 >> 1);
        if (iVar13 != 0) {
          *(int *)(unaff_r7 + 0x38) = iVar13;
          func_0x0c595c58(unaff_r11,unaff_r4);
          iVar13 = *(int *)(unaff_r7 + 0x38);
        }
        *(int **)(unaff_r7 + 0x28) = piVar2;
        unaff_r10 = (int *)((int)unaff_r11 + iVar13);
        goto LAB_0c3baf18;
      }
      unaff_r9 = (int *)(*(int *)(unaff_r7 + 0x20) - (int)piVar2);
      unaff_r5 = (int *)((int)unaff_r9 >> 2);
      unaff_r11 = (int *)((int)unaff_r5 << 1);
      if (unaff_r11 == (int *)0x0) {
        unaff_r5 = (int *)0x4;
        uVar8 = 0;
      }
      else {
        piVar12 = unaff_r10;
        if ((int *)0x3fffffff < unaff_r11) goto FUN_0c3baa9a;
        unaff_r5 = (int *)((int)unaff_r5 << 3);
        uVar8 = (uint)unaff_r11 & 0xfffffffc;
      }
      *(int *)(unaff_r7 + 0x38) = iVar13;
      iVar13 = FUN_0c9c1e5c(unaff_r5);
      unaff_r11 = (int *)(uVar8 + iVar13);
      unaff_r10 = (int *)((int)unaff_r11 + (int)*(int **)(unaff_r7 + 0x38));
      bVar16 = unaff_r11 != unaff_r10;
      piVar12 = *(int **)(unaff_r7 + 0x38);
      if (bVar16) {
        piVar12 = unaff_r11;
      }
      *(int *)(unaff_r7 + 0x28) = iVar13;
      *(int *)(unaff_r7 + 0x20) = iVar13 + (int)unaff_r5;
      while (bVar16) {
        if (piVar12 != (int *)0x0) {
          *piVar12 = *unaff_r4;
        }
        piVar12 = piVar12 + 1;
        bVar16 = piVar12 != unaff_r10;
        unaff_r4 = unaff_r4 + 1;
      }
      FUN_0c9c1eac(piVar2,unaff_r9);
      if (unaff_r10 == (int *)0x0) {
        piVar11 = unaff_r9;
        piVar12 = (int *)0x4;
      }
      else {
LAB_0c3baf18:
        *unaff_r10 = iVar9;
        piVar11 = unaff_r9;
        piVar12 = unaff_r10 + 1;
      }
      goto LAB_0c3ba9bc;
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
    iVar9 = FUN_0c9c1e5c(0xff0);
    piVar11 = unaff_r9;
    if (unaff_r4 == *(int **)(unaff_r7 + 0x20)) {
      if (unaff_r4 <= unaff_r9) {
        unaff_r4 = (int *)((int)unaff_r5 >> 1);
        if ((int *)0x3fffffff < unaff_r4) goto FUN_0c3baa9a;
        *(int *)(unaff_r7 + 8) = iVar9;
        piVar11 = (int *)FUN_0c9c1e5c(((int)unaff_r5 >> 2) * 8);
        *(int **)(unaff_r7 + 0x20) = piVar11 + ((int)unaff_r5 >> 2) * 2;
        FUN_0c9c1eac(unaff_r9,unaff_r5);
        unaff_r4 = (int *)(((uint)unaff_r4 & 0xfffffffc) + (int)piVar11);
        iVar9 = *(int *)(unaff_r7 + 8);
        goto LAB_0c3bab72;
      }
      unaff_r4 = unaff_r4 + -(((int)piVar2 >> 2) + 1 >> 1);
    }
    else {
LAB_0c3bab72:
      unaff_r9 = piVar11;
      if (unaff_r4 == (int *)0x0) {
        unaff_r5 = (int *)0x4;
        goto LAB_0c3bab7e;
      }
    }
    unaff_r5 = unaff_r4 + 1;
    *unaff_r4 = iVar9;
    piVar11 = unaff_r9;
LAB_0c3bab7e:
    if (unaff_r11 != unaff_r10) {
      piVar2 = *(int **)(unaff_r7 + 0x20);
      unaff_r9 = piVar11;
      do {
        piVar10 = unaff_r4;
        piVar11 = unaff_r9;
        if (unaff_r4 == unaff_r9) {
          if (unaff_r5 < piVar2) {
            iVar9 = ((int)piVar2 - (int)unaff_r5 >> 2) + 1 >> 1;
            piVar10 = unaff_r9 + iVar9;
            piVar12 = (int *)(iVar9 * 4);
            if (unaff_r5 == unaff_r9) {
              unaff_r5 = unaff_r5 + iVar9;
            }
            else {
              func_0x0c595c58(piVar10,unaff_r9);
              unaff_r5 = unaff_r5 + iVar9;
            }
          }
          else {
            iVar9 = (int)piVar2 - (int)unaff_r4 >> 2;
            uVar8 = iVar9 * 2;
            if (uVar8 == 0) {
              uVar8 = 4;
              iVar9 = 4;
              *(undefined4 *)(unaff_r7 + 0x20) = 4;
            }
            else {
              if (0x3fffffff < uVar8) goto FUN_0c3baa9a;
              iVar9 = iVar9 << 3;
              *(int *)(unaff_r7 + 0x20) = iVar9;
              uVar8 = uVar8 + 3 & 0xfffffffc;
            }
            *(int *)(unaff_r7 + 8) = (int)piVar2 - (int)unaff_r4;
            piVar11 = (int *)FUN_0c9c1e5c(iVar9);
            iVar9 = (int)unaff_r5 - (int)unaff_r4;
            piVar10 = (int *)(uVar8 + (int)piVar11);
            unaff_r5 = (int *)((int)piVar10 + iVar9);
            uVar5 = *(undefined4 *)(unaff_r7 + 8);
            if (piVar10 != unaff_r5) {
              uVar8 = iVar9 - 4;
              if ((uVar8 < 0x19) || (piVar10 == unaff_r4 + 1)) {
                piVar12 = unaff_r4 + -1;
                piVar2 = piVar10;
                do {
                  piVar12 = piVar12 + 1;
                  piVar14 = piVar2 + 1;
                  *piVar2 = *piVar12;
                  piVar2 = piVar14;
                } while (unaff_r5 != piVar14);
              }
              else {
                uVar8 = (uVar8 >> 2) + 1;
                *(uint *)(unaff_r7 + 8) = uVar8;
                piVar12 = unaff_r4;
                piVar2 = piVar10;
                do {
                  iVar9 = piVar12[1];
                  *piVar2 = *piVar12;
                  piVar2[1] = iVar9;
                  piVar2 = piVar2 + 2;
                  piVar12 = piVar12 + 2;
                } while (piVar2 != piVar10 + (uVar8 & 0xfffffffe));
                uVar8 = *(uint *)(unaff_r7 + 8) & 0xfffffffe;
                if ((int)(*(uint *)(unaff_r7 + 8) << 0x1f) < 0) {
                  piVar10[uVar8] = unaff_r4[uVar8];
                }
              }
            }
            if (unaff_r9 != (int *)0x0) {
              FUN_0c9c1eac(unaff_r9,uVar5);
            }
            piVar2 = (int *)(*(int *)(unaff_r7 + 0x20) + (int)piVar11);
            piVar12 = piVar11;
          }
        }
        unaff_r10 = unaff_r10 + -1;
        unaff_r4 = piVar10 + -1;
        *unaff_r4 = *unaff_r10;
        unaff_r9 = piVar11;
        if (unaff_r10 == unaff_r11) {
          *(int **)(unaff_r7 + 0x20) = piVar2;
          break;
        }
      } while( true );
    }
    if (*(int *)(unaff_r7 + 0x28) != 0) {
      FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x38));
    }
    *(int **)(unaff_r7 + 0x28) = piVar11;
    piVar12 = unaff_r5;
    unaff_r11 = unaff_r4;
    goto LAB_0c3ba9bc;
  }
  iVar13 = *(int *)(*(int *)(unaff_r7 + 0x34) + -4) + 0xff0;
  unaff_r10 = piVar12;
LAB_0c3ba49c:
  iVar9 = unaff_r5[1];
  *(undefined4 *)(iVar13 + -0x30) = uVar5;
  *(int *)(iVar13 + -0x2c) = iVar9;
  *(int *)(iVar13 + -0x28) = unaff_r5[2];
  *(int *)(iVar13 + -0x24) = unaff_r5[3];
  *(undefined4 *)(iVar13 + -0x18) = 0;
  *(int *)(iVar13 + -0x20) = unaff_r5[4];
  unaff_r5[4] = 0;
  *(int *)(iVar13 + -0x1c) = unaff_r5[5];
  unaff_r5[5] = 0;
  *(int *)(iVar13 + -0x18) = unaff_r5[6];
  unaff_r5[6] = 0;
  *(undefined4 *)(iVar13 + -0xc) = 0;
  unaff_r4 = (int *)(*(int *)(unaff_r7 + 0x44) + *(int *)(unaff_r7 + 0x40));
  *(int *)(iVar13 + -0x14) = unaff_r5[7];
  unaff_r5[7] = 0;
  *(int *)(iVar13 + -0x10) = unaff_r5[8];
  unaff_r5[8] = 0;
  *(int *)(iVar13 + -0xc) = unaff_r5[9];
  unaff_r5[9] = 0;
  *(int *)(iVar13 + -8) = unaff_r5[10];
  *(short *)(iVar13 + -4) = (short)unaff_r5[0xb];
  *(undefined1 *)(iVar13 + -2) = *(undefined1 *)((int)unaff_r5 + 0x2e);
  unaff_r5 = (int *)(piVar2[(uint)unaff_r4 / 0x55] + ((uint)unaff_r4 % 0x55) * 0x30);
  iVar9 = unaff_r5[7];
  if (iVar9 != 0) {
    unaff_r5[8] = iVar9;
    FUN_0c9c1eac(iVar9,unaff_r5[9] - iVar9);
  }
  iVar9 = unaff_r5[4];
  if (iVar9 != 0) {
    unaff_r5[5] = iVar9;
    FUN_0c9c1eac(iVar9,unaff_r5[6] - iVar9);
  }
  if (unaff_r10 == piVar2) {
    iVar9 = 0;
  }
  else {
    iVar9 = (int)unaff_r9 * 0x55 + -1;
  }
  unaff_r9 = (int *)(iVar9 - (int)unaff_r4);
  unaff_r11 = piVar2;
  if ((int *)0xa9 < unaff_r9) {
    unaff_r10 = unaff_r10 + -1;
    FUN_0c9c1eac(*unaff_r10,0xff0);
  }
  goto FUN_0c3ba2fa;
FUN_0c3ba3a8:
  unaff_r4 = (int *)((int)unaff_r4 + *unaff_r9);
  iVar9 = unaff_r4[7];
  if (iVar9 != 0) {
    unaff_r4[8] = iVar9;
    FUN_0c9c1eac(iVar9,unaff_r4[9] - iVar9);
  }
  iVar9 = unaff_r4[4];
  if (iVar9 != 0) {
    unaff_r4[5] = iVar9;
    FUN_0c9c1eac(iVar9,unaff_r4[6] - iVar9);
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
    FUN_0c9c1eac(unaff_r10[-1],0xff0);
    unaff_r10 = unaff_r10 + -1;
  }
  goto LAB_0c3ba3f8;
}



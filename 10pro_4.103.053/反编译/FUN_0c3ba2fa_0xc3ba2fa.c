// FUN_0c3ba2fa @ 0xc3ba2fa  (thumb)

undefined4 FUN_0c3ba2fa(void)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar12;
  int unaff_r7;
  int *unaff_r9;
  uint uVar13;
  int *unaff_r10;
  int *piVar14;
  int *unaff_r11;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  
code_r0x0c3ba2fa:
  do {
    while( true ) {
      uVar7 = *(int *)(unaff_r7 + 0x3c) + 1;
      *(uint *)(unaff_r7 + 0x3c) = uVar7;
      piVar14 = unaff_r10;
      if (((uVar7 & 0xfff) != 0) || ((int)uVar7 >> 0xc < *(int *)(unaff_r7 + 0x30))) break;
FUN_0c3baa9a:
      do {
        FUN_0ca47fd4();
        piVar2 = unaff_r11;
code_r0x0c3baa9e:
        piVar11 = *(int **)(unaff_r7 + 0x20);
        if (piVar14 < piVar11) {
          piVar2 = *(int **)(unaff_r7 + 0x28);
          iVar9 = ((int)piVar11 - (int)piVar14 >> 2) + 1 >> 1;
          unaff_r11 = piVar2 + iVar9;
          if (piVar14 == piVar2) {
            piVar14 = piVar14 + iVar9;
          }
          else {
            func_0x0c595c58(unaff_r11,piVar2);
            piVar14 = piVar14 + iVar9;
          }
          goto LAB_0c3ba8c0;
        }
        iVar5 = (int)piVar11 - *(int *)(unaff_r7 + 0x28);
        iVar9 = iVar5 >> 2;
        uVar7 = iVar9 * 2;
        if (uVar7 == 0) {
          uVar7 = 4;
          iVar9 = 4;
          *(undefined4 *)(unaff_r7 + 0x40) = 4;
          goto LAB_0c3baac6;
        }
        unaff_r11 = piVar2;
      } while (0x3fffffff < uVar7);
      iVar9 = iVar9 << 3;
      *(int *)(unaff_r7 + 0x40) = iVar9;
      uVar7 = uVar7 + 3 & 0xfffffffc;
LAB_0c3baac6:
      *(int *)(unaff_r7 + 0x34) = iVar5;
      iVar9 = FUN_0c9c1e5c(iVar9);
      iVar5 = (int)piVar14 - (int)piVar2;
      unaff_r11 = (int *)(uVar7 + iVar9);
      piVar14 = (int *)((int)unaff_r11 + iVar5);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      if (unaff_r11 != piVar14) {
        uVar7 = iVar5 - 4;
        if ((uVar7 < 0x19) || (unaff_r11 == piVar2 + 1)) {
          piVar2 = piVar2 + -1;
          piVar11 = unaff_r11;
          do {
            piVar2 = piVar2 + 1;
            piVar10 = piVar11 + 1;
            *piVar11 = *piVar2;
            piVar11 = piVar10;
          } while (piVar14 != piVar10);
        }
        else {
          uVar7 = (uVar7 >> 2) + 1;
          *(int **)(unaff_r7 + 0x34) = unaff_r4;
          piVar11 = piVar2;
          piVar10 = unaff_r11;
          do {
            iVar5 = piVar11[1];
            *piVar10 = *piVar11;
            piVar10[1] = iVar5;
            piVar10 = piVar10 + 2;
            piVar11 = piVar11 + 2;
          } while (piVar10 != unaff_r11 + (uVar7 & 0xfffffffe));
          unaff_r4 = *(int **)(unaff_r7 + 0x34);
          if ((uVar7 & 1) != 0) {
            unaff_r11[uVar7 & 0xfffffffe] = piVar2[uVar7 & 0xfffffffe];
          }
        }
      }
      if (*(int *)(unaff_r7 + 0x28) != 0) {
        FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),uVar4);
      }
      *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x40) + iVar9;
      *(int *)(unaff_r7 + 0x28) = iVar9;
LAB_0c3ba8c0:
      iVar9 = *(int *)(unaff_r7 + 0x38);
      piVar2 = unaff_r11 + -1;
      *piVar2 = (int)unaff_r9;
      uVar4 = *(undefined4 *)(iVar9 + (int)unaff_r4);
      *(int **)(unaff_r7 + 0x34) = unaff_r11;
      iVar9 = *unaff_r11;
      uVar7 = 0x55;
      unaff_r9 = (int *)((int)piVar14 - (int)piVar2 >> 2);
      *(undefined4 *)(unaff_r7 + 0x40) = 0x54;
      if (piVar14 == piVar2) {
code_r0x0c3ba8ea:
        iVar5 = 0;
        unaff_r10 = piVar14;
        unaff_r11 = piVar2;
        if (iVar9 == 0) {
LAB_0c3ba8f2:
          iVar5 = *(int *)(*(int *)(unaff_r7 + 0x34) + -4) + 0xff0;
          unaff_r10 = piVar14;
          unaff_r11 = piVar2;
        }
      }
      else {
LAB_0c3ba47c:
        iVar5 = iVar9 + (uVar7 % 0x55) * 0x30;
        unaff_r10 = piVar14;
        unaff_r11 = piVar2;
        if (iVar5 == iVar9) goto LAB_0c3ba8f2;
      }
      iVar9 = unaff_r5[1];
      *(undefined4 *)(iVar5 + -0x30) = uVar4;
      *(int *)(iVar5 + -0x2c) = iVar9;
      *(int *)(iVar5 + -0x28) = unaff_r5[2];
      *(int *)(iVar5 + -0x24) = unaff_r5[3];
      *(undefined4 *)(iVar5 + -0x18) = 0;
      *(int *)(iVar5 + -0x20) = unaff_r5[4];
      unaff_r5[4] = 0;
      *(int *)(iVar5 + -0x1c) = unaff_r5[5];
      unaff_r5[5] = 0;
      *(int *)(iVar5 + -0x18) = unaff_r5[6];
      unaff_r5[6] = 0;
      *(undefined4 *)(iVar5 + -0xc) = 0;
      unaff_r4 = (int *)(*(int *)(unaff_r7 + 0x44) + *(int *)(unaff_r7 + 0x40));
      *(int *)(iVar5 + -0x14) = unaff_r5[7];
      unaff_r5[7] = 0;
      *(int *)(iVar5 + -0x10) = unaff_r5[8];
      unaff_r5[8] = 0;
      *(int *)(iVar5 + -0xc) = unaff_r5[9];
      unaff_r5[9] = 0;
      *(int *)(iVar5 + -8) = unaff_r5[10];
      *(short *)(iVar5 + -4) = (short)unaff_r5[0xb];
      *(undefined1 *)(iVar5 + -2) = *(undefined1 *)((int)unaff_r5 + 0x2e);
      unaff_r5 = (int *)(unaff_r11[(uint)unaff_r4 / 0x55] + ((uint)unaff_r4 % 0x55) * 0x30);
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
      if (unaff_r10 == unaff_r11) {
        iVar9 = 0;
      }
      else {
        iVar9 = (int)unaff_r9 * 0x55 + -1;
      }
      unaff_r9 = (int *)(iVar9 - (int)unaff_r4);
      if ((int *)0xa9 < unaff_r9) {
        unaff_r10 = unaff_r10 + -1;
        FUN_0c9c1eac(*unaff_r10,0xff0);
      }
    }
    iVar9 = *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44);
    uVar7 = iVar9 - 1;
    *(int *)(unaff_r7 + 0x34) = iVar9;
    uVar13 = uVar7 / 0x55;
    uVar7 = uVar7 % 0x55;
    unaff_r5 = (int *)(unaff_r11[uVar13] + uVar7 * 0x30);
    piVar2 = (int *)unaff_r5[10];
    *(int *)(unaff_r7 + 0x38) = unaff_r11[uVar13];
    unaff_r9 = unaff_r11 + uVar13;
    unaff_r4 = (int *)(uVar7 * 0x30);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2,unaff_r5);
    }
    uVar4 = *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + (int)unaff_r4);
    switch(uVar4) {
    case 0xfffffc18:
      iVar9 = unaff_r5[2];
      if (((*(int *)(unaff_r7 + 0x14) != 0) && (*(int *)(unaff_r7 + 0x24) == iVar9)) ||
         ((*(int *)(unaff_r7 + 0x10) != 0 && (*(int *)(unaff_r7 + 0x1c) != iVar9))))
      goto FUN_0c3ba3a8;
      if ((*(int *)(unaff_r7 + 0x2c) == 0) || (*(int *)(unaff_r7 + 0x18) < iVar9 - unaff_r5[1])) {
        *(int *)(unaff_r7 + 0x18) = iVar9 - unaff_r5[1];
        if (*(int *)(unaff_r7 + 0x18) == *(int *)(unaff_r7 + 0x30)) goto code_r0x0c3ba7ac;
      }
      else if (*(int *)(unaff_r7 + 0x18) == *(int *)(unaff_r7 + 0x30)) {
code_r0x0c3ba7ac:
        if (unaff_r11 == unaff_r10) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(uint *)(unaff_r7 + 0x40) / 0x55;
          iVar5 = unaff_r11[*(uint *)(unaff_r7 + 0x34) / 0x55] +
                  (*(uint *)(unaff_r7 + 0x34) % 0x55) * 0x30;
          iVar9 = unaff_r11[uVar7] + (*(uint *)(unaff_r7 + 0x40) % 0x55) * 0x30;
          piVar14 = unaff_r11 + uVar7;
          while (iVar9 != iVar5) {
            while( true ) {
              iVar15 = *(int *)(iVar9 + 0x1c);
              if (iVar15 != 0) {
                *(int *)(iVar9 + 0x20) = iVar15;
                FUN_0c9c1eac(iVar15,*(int *)(iVar9 + 0x24) - iVar15);
              }
              iVar15 = *(int *)(iVar9 + 0x10);
              if (iVar15 != 0) {
                *(int *)(iVar9 + 0x14) = iVar15;
                FUN_0c9c1eac(iVar15,*(int *)(iVar9 + 0x18) - iVar15);
              }
              iVar9 = iVar9 + 0x30;
              if (iVar9 - *piVar14 != 0xff0) break;
              iVar9 = piVar14[1];
              piVar14 = piVar14 + 1;
              if (iVar5 == iVar9) goto joined_r0x0c3ba82c;
            }
          }
joined_r0x0c3ba82c:
          for (; uVar7 = (int)unaff_r10 - (int)unaff_r11, 8 < uVar7; unaff_r11 = unaff_r11 + 1) {
            FUN_0c9c1eac(*unaff_r11,0xff0);
          }
        }
        goto code_r0x0c3ba842;
      }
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
        unaff_r10 = unaff_r10 + -1;
        FUN_0c9c1eac(*unaff_r10,0xff0);
        *(undefined4 *)(unaff_r7 + 0x2c) = 1;
      }
      break;
    case 0xfffffc19:
    case 0xfffffc1e:
    case 0xfffffc21:
      goto code_r0x0c3ba2fa;
    default:
      goto FUN_0c3baa9a;
    case 0xfffffc1d:
      uVar7 = *(uint *)(unaff_r7 + 0x40);
      uVar13 = (int)unaff_r10 - (int)unaff_r11;
      unaff_r9 = (int *)((int)uVar13 >> 2);
      if (uVar7 == 0) {
        if (unaff_r11 != unaff_r10) {
          unaff_r9 = (int *)((int)unaff_r9 * 0x55);
          *(int *)(unaff_r7 + 0x40) = (int)unaff_r9 + -1;
        }
        if ((uint)(*(int *)(unaff_r7 + 0x40) - *(int *)(unaff_r7 + 0x44)) < 0x55) {
          uVar7 = *(int *)(unaff_r7 + 0x20) - (int)*(int **)(unaff_r7 + 0x28);
          iVar9 = (int)uVar7 >> 2;
          if (uVar7 <= uVar13) {
            if (iVar9 << 1 == 0) {
              iVar9 = 4;
            }
            else {
              if (0x3fffffff < (uint)(iVar9 << 1)) goto FUN_0c3baa9a;
              iVar9 = iVar9 << 3;
            }
            *(uint *)(unaff_r7 + 0x40) = uVar7;
            puVar3 = (undefined4 *)FUN_0c9c1e5c(iVar9);
            *(undefined4 **)(unaff_r7 + 8) = puVar3;
            *(int *)(unaff_r7 + 0x20) = (int)puVar3 + iVar9;
            uVar4 = FUN_0c9c1e5c(0xff0);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
            if (puVar3 == (undefined4 *)0x0) {
              if (unaff_r11 != unaff_r10) {
                piVar14 = (int *)0x4;
                goto code_r0x0c3babf4;
              }
              piVar2 = *(int **)(unaff_r7 + 8);
              unaff_r9 = (int *)0x1;
              *(int **)(unaff_r7 + 0x34) = piVar2;
              piVar14 = (int *)0x4;
              uVar7 = 0x2a;
              *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
            }
            else {
              piVar14 = puVar3 + 1;
              *puVar3 = uVar4;
              if (unaff_r11 == unaff_r10) {
                piVar2 = *(int **)(unaff_r7 + 8);
                unaff_r9 = (int *)0x1;
                *(int **)(unaff_r7 + 0x34) = piVar2;
                uVar7 = 0x2a;
                *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
              }
              else {
code_r0x0c3babf4:
                piVar11 = *(int **)(unaff_r7 + 8);
                *(int **)(unaff_r7 + 0x34) = unaff_r5;
                piVar12 = *(int **)(unaff_r7 + 0x20);
                *(undefined4 *)(unaff_r7 + 8) = uVar6;
                *(int **)(unaff_r7 + 4) = unaff_r4;
                piVar10 = piVar14;
                unaff_r9 = unaff_r11;
                unaff_r11 = piVar11;
                do {
                  piVar8 = piVar11;
                  piVar2 = unaff_r11;
                  if (piVar10 == piVar12) {
                    if (piVar11 < unaff_r11) {
                      iVar9 = (int)piVar12 - (int)unaff_r11;
                      piVar2 = unaff_r11 + -(((int)unaff_r11 - (int)piVar11 >> 2) + 1 >> 1);
                      if (iVar9 != 0) {
                        piVar2 = (int *)func_0x0c595c58(piVar2,unaff_r11,iVar9);
                      }
                      piVar10 = (int *)(iVar9 + (int)piVar2);
                      goto code_r0x0c3bac04;
                    }
                    unaff_r4 = (int *)((int)piVar10 - (int)piVar11);
                    unaff_r5 = (int *)((int)unaff_r4 >> 2);
                    uVar7 = (int)unaff_r5 << 1;
                    if (uVar7 == 0) {
                      iVar9 = 4;
                      uVar7 = 0;
                    }
                    else {
                      piVar14 = unaff_r10;
                      if (0x3fffffff < uVar7) goto FUN_0c3baa9a;
                      iVar9 = (int)unaff_r5 << 3;
                      uVar7 = uVar7 & 0xfffffffc;
                    }
                    *(uint *)(unaff_r7 + 0x40) = uVar7;
                    uVar17 = FUN_0c9c1e5c(iVar9);
                    piVar8 = (int *)uVar17;
                    piVar2 = (int *)(*(int *)(unaff_r7 + 0x40) + (int)piVar8);
                    piVar10 = (int *)(((int)piVar10 - (int)unaff_r11) + (int)piVar2);
                    bVar16 = piVar2 != piVar10;
                    piVar14 = (int *)((ulonglong)uVar17 >> 0x20);
                    if (bVar16) {
                      piVar14 = piVar2;
                    }
                    piVar12 = (int *)(iVar9 + (int)piVar8);
                    while (bVar16) {
                      if (piVar14 != (int *)0x0) {
                        *piVar14 = *unaff_r11;
                      }
                      piVar14 = piVar14 + 1;
                      bVar16 = piVar14 != piVar10;
                      unaff_r11 = unaff_r11 + 1;
                    }
                    if (piVar11 != (int *)0x0) {
                      *(int **)(unaff_r7 + 0x20) = piVar2;
                      *(int **)(unaff_r7 + 0x40) = piVar8;
                      FUN_0c9c1eac(piVar11,unaff_r4);
                      piVar2 = *(int **)(unaff_r7 + 0x20);
                      piVar8 = *(int **)(unaff_r7 + 0x40);
                    }
                    if (piVar10 != (int *)0x0) goto code_r0x0c3bac04;
                    piVar14 = (int *)0x4;
                  }
                  else {
code_r0x0c3bac04:
                    piVar14 = piVar10 + 1;
                    *piVar10 = *unaff_r9;
                  }
                  unaff_r9 = unaff_r9 + 1;
                  piVar11 = piVar8;
                  piVar10 = piVar14;
                  unaff_r11 = piVar2;
                } while (unaff_r9 != unaff_r10);
                uVar6 = *(undefined4 *)(unaff_r7 + 8);
                *(int **)(unaff_r7 + 0x20) = piVar12;
                unaff_r4 = *(int **)(unaff_r7 + 4);
                unaff_r5 = *(int **)(unaff_r7 + 0x34);
                *(int **)(unaff_r7 + 8) = piVar8;
                if ((int)piVar14 - (int)piVar2 == 4) {
                  unaff_r9 = (int *)0x1;
                  uVar7 = 0x2a;
                  *(int **)(unaff_r7 + 0x34) = piVar2;
                  *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
                }
                else {
                  uVar7 = 0x55;
                  *(undefined4 *)(unaff_r7 + 0x40) = 0x54;
                  unaff_r9 = (int *)((int)piVar14 - (int)piVar2 >> 2);
                  *(int **)(unaff_r7 + 0x34) = piVar2 + 1;
                }
              }
            }
            if (*(int *)(unaff_r7 + 0x28) != 0) {
              FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),uVar6);
            }
            uVar4 = *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + (int)unaff_r4);
            *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 8);
            iVar9 = **(int **)(unaff_r7 + 0x34);
            goto code_r0x0c3ba476;
          }
          if (*(int **)(unaff_r7 + 0x28) == unaff_r11) {
            *(uint *)(unaff_r7 + 0x34) = uVar13;
            *(uint *)(unaff_r7 + 0x40) = uVar7;
            iVar5 = FUN_0c9c1e5c(0xff0);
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
              *(int *)(unaff_r7 + 8) = iVar5;
              *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x40);
              piVar14 = (int *)FUN_0c9c1e5c(iVar9);
              piVar2 = (int *)((int)piVar14 + (int)unaff_r9);
              unaff_r10 = (int *)((int)piVar2 + *(int *)(unaff_r7 + 0x20));
              *(int **)(unaff_r7 + 0x34) = piVar2;
              uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
              iVar5 = *(int *)(unaff_r7 + 8);
              *(int *)(unaff_r7 + 0x20) = (int)piVar14 + iVar9;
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
                *(int *)(unaff_r7 + 0x40) = iVar5;
                FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),uVar4);
                iVar5 = *(int *)(unaff_r7 + 0x40);
              }
              iVar9 = iRam00000000;
              if (unaff_r10 != (int *)0x0) {
                *(int **)(unaff_r7 + 0x28) = piVar14;
                goto code_r0x0c3bae86;
              }
              if (piVar14 != *(int **)(unaff_r7 + 0x34)) goto code_r0x0c3bb1b2;
              piVar2 = *(int **)(unaff_r7 + 0x20);
              *(int **)(unaff_r7 + 0x28) = piVar14;
code_r0x0c3bb112:
              iVar5 = ((int)piVar2 - (int)unaff_r10 >> 2) + 1 >> 1;
              *(int **)(unaff_r7 + 0x34) = piVar14 + iVar5;
              if (unaff_r10 == piVar14) {
                unaff_r10 = unaff_r10 + iVar5;
              }
              else {
                *(int *)(unaff_r7 + 0x40) = iVar9;
                unaff_r10 = unaff_r10 + iVar5;
                func_0x0c595c58(*(undefined4 *)(unaff_r7 + 0x34),piVar14);
                iVar9 = *(int *)(unaff_r7 + 0x40);
              }
            }
            else {
              iVar9 = iRam00000000;
              if (unaff_r10 == (int *)0x0) {
code_r0x0c3bb10c:
                piVar2 = *(int **)(unaff_r7 + 0x20);
                piVar14 = unaff_r11;
                if (unaff_r10 < piVar2) goto code_r0x0c3bb112;
                iVar15 = (int)piVar2 - *(int *)(unaff_r7 + 0x28);
                iVar5 = iVar15 >> 2;
                *(int *)(unaff_r7 + 0x40) = iVar15;
                uVar7 = iVar5 * 2;
                if (uVar7 == 0) {
                  uVar13 = 4;
                  uVar7 = uVar13;
                }
                else {
                  piVar14 = unaff_r10;
                  if (0x3fffffff < uVar7) goto FUN_0c3baa9a;
                  uVar13 = uVar7 + 3 & 0xfffffffc;
                  uVar7 = iVar5 << 3;
                }
                *(int *)(unaff_r7 + 0x20) = iVar9;
                piVar14 = (int *)FUN_0c9c1e5c(uVar7);
                iVar5 = (int)unaff_r10 - (int)unaff_r11;
                piVar2 = (int *)((int)piVar14 + uVar13);
                unaff_r10 = (int *)((int)piVar2 + iVar5);
                *(int **)(unaff_r7 + 0x34) = piVar2;
                iVar9 = *(int *)(unaff_r7 + 0x20);
                if (piVar2 != unaff_r10) {
                  uVar13 = iVar5 - 4;
                  if ((uVar13 < 0x19) ||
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
                    uVar13 = (uVar13 >> 2) + 1;
                    piVar10 = piVar2 + (uVar13 & 0xfffffffe);
                    piVar11 = unaff_r11;
                    do {
                      iVar5 = piVar11[1];
                      *piVar2 = *piVar11;
                      piVar2[1] = iVar5;
                      piVar2 = piVar2 + 2;
                      piVar11 = piVar11 + 2;
                    } while (piVar2 != piVar10);
                    if ((int)(uVar13 * -0x80000000) < 0) {
                      *(int *)(*(int *)(unaff_r7 + 0x34) + (uVar13 & 0xfffffffe) * 4) =
                           unaff_r11[uVar13 & 0xfffffffe];
                    }
                  }
                }
                if (*(int *)(unaff_r7 + 0x28) != 0) {
                  *(int *)(unaff_r7 + 0x20) = iVar9;
                  FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x40));
                  iVar9 = *(int *)(unaff_r7 + 0x20);
                }
                *(uint *)(unaff_r7 + 0x20) = (int)piVar14 + uVar7;
code_r0x0c3bb1b2:
                *(int **)(unaff_r7 + 0x28) = piVar14;
              }
              else {
                piVar14 = *(int **)(unaff_r7 + 0x28);
                *(int **)(unaff_r7 + 0x34) = piVar14;
code_r0x0c3bae86:
                iVar9 = iVar5;
                unaff_r11 = piVar14;
                if (piVar14 == *(int **)(unaff_r7 + 0x34)) goto code_r0x0c3bb10c;
              }
            }
            piVar2 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
            *piVar2 = iVar9;
            piVar14 = unaff_r10;
          }
          else {
            iVar9 = FUN_0c9c1e5c(0xff0);
            *(int **)(unaff_r7 + 0x34) = unaff_r11;
            piVar2 = unaff_r11 + -1;
            *piVar2 = iVar9;
          }
          uVar4 = *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + (int)unaff_r4);
          if ((int)piVar14 - (int)piVar2 == 4) {
            unaff_r9 = (int *)0x1;
            uVar7 = 0x2a;
            *(int **)(unaff_r7 + 0x34) = piVar2;
            *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
          }
          else {
            *(undefined4 *)(unaff_r7 + 0x40) = 0x54;
            uVar7 = 0x55;
            iVar9 = **(int **)(unaff_r7 + 0x34);
            unaff_r9 = (int *)((int)piVar14 - (int)piVar2 >> 2);
          }
          goto code_r0x0c3ba476;
        }
        piVar14 = unaff_r10 + -1;
        unaff_r9 = (int *)*piVar14;
        piVar2 = unaff_r11;
        if (*(int **)(unaff_r7 + 0x28) == unaff_r11) goto code_r0x0c3baa9e;
        goto LAB_0c3ba8c0;
      }
      *(uint *)(unaff_r7 + 0x40) = uVar7 - 1;
      iVar9 = unaff_r11[uVar7 / 0x55];
      *(int **)(unaff_r7 + 0x34) = unaff_r11 + uVar7 / 0x55;
      piVar2 = unaff_r11;
code_r0x0c3ba476:
      if (piVar14 != piVar2) goto LAB_0c3ba47c;
      goto code_r0x0c3ba8ea;
    case 0xfffffc1f:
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
        uVar7 = -(*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44));
      }
      else {
        uVar7 = ((((int)unaff_r10 - (int)unaff_r11 & 0xfffffffcU) +
                 ((int)unaff_r10 - (int)unaff_r11 >> 2)) * 0x11 + -1) -
                (*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44));
      }
      if (0xa9 < uVar7) {
        unaff_r10 = unaff_r10 + -1;
        FUN_0c9c1eac(*unaff_r10,0xff0);
      }
      break;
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
          piVar12 = piVar11;
          if (piVar11 == (int *)0x0) {
            if (unaff_r4 != piVar2 + 3) {
              piVar10 = piVar2 + 3;
              piVar12 = (int *)0xc;
              goto code_r0x0c3ba65a;
            }
          }
          else {
code_r0x0c3ba65a:
            do {
              iVar9 = piVar10[1];
              iVar5 = piVar10[2];
              piVar8 = piVar10 + 3;
              *piVar12 = *piVar10;
              piVar12[1] = iVar9;
              piVar12[2] = iVar5;
              piVar10 = piVar8;
              piVar12 = piVar12 + 3;
            } while (unaff_r4 != piVar8);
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
          piVar12 = unaff_r4 + 2;
          if (piVar2 == (int *)0x0) {
            unaff_r4 = unaff_r4 + 4;
            piVar2 = piVar11;
            if (piVar11 == (int *)0x8) goto code_r0x0c3ba6da;
            piVar10 = (int *)0x8;
            piVar12 = unaff_r4;
          }
          do {
            iVar9 = piVar12[-1];
            *piVar10 = piVar12[-2];
            piVar10[1] = iVar9;
            piVar10 = piVar10 + 2;
            unaff_r4 = piVar12 + 2;
            piVar2 = piVar11;
            piVar12 = unaff_r4;
          } while (piVar11 != piVar10);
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
      (**(code **)(**(int **)(unaff_r7 + 0x70) + 0xc))(*(int **)(unaff_r7 + 0x70),0,unaff_r7 + 0x48)
      ;
      piVar2 = (int *)((int)unaff_r10 - (int)unaff_r11);
      piVar11 = unaff_r9;
      if (unaff_r11 == unaff_r10) {
        if (*(int *)(unaff_r7 + 0x34) == 0) goto code_r0x0c3ba91c;
      }
      else {
        if (*(uint *)(unaff_r7 + 0x34) == ((int)piVar2 >> 2) * 0x55 - 1U) {
code_r0x0c3ba91c:
          if (*(uint *)(unaff_r7 + 0x40) < 0x55) {
            piVar10 = (int *)((int)*(int **)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x28));
            *(int **)(unaff_r7 + 0x38) = piVar10;
            unaff_r5 = (int *)((int)piVar10 >> 2);
            if (piVar2 < piVar10) {
              if (unaff_r10 == *(int **)(unaff_r7 + 0x20)) {
                *(int **)(unaff_r7 + 8) = piVar2;
                iVar9 = FUN_0c9c1e5c(0xff0);
                piVar2 = *(int **)(unaff_r7 + 0x28);
                iVar5 = *(int *)(unaff_r7 + 8);
                if (piVar2 == unaff_r11) {
                  uVar7 = (int)unaff_r5 * 2;
                  if (uVar7 == 0) {
                    piVar14 = (int *)0x4;
                    unaff_r5 = piVar14;
                  }
                  else {
                    if (0x3fffffff < uVar7) goto FUN_0c3baa9a;
                    piVar14 = (int *)(uVar7 + 3 & 0xfffffffc);
                    unaff_r5 = (int *)((int)unaff_r5 << 3);
                  }
                  *(int *)(unaff_r7 + 8) = iVar5;
                  piVar2 = (int *)FUN_0c9c1e5c(unaff_r5);
                  iVar5 = *(int *)(unaff_r7 + 8);
                  unaff_r4 = (int *)((int)piVar14 + (int)piVar2);
                  unaff_r10 = (int *)((int)unaff_r4 + iVar5);
                  *(int *)(unaff_r7 + 0x20) = (int)piVar2 + (int)unaff_r5;
                  if (unaff_r4 != unaff_r10) {
                    if ((iVar5 - 4U < 0x19) || (unaff_r4 == unaff_r11 + 1)) {
                      piVar14 = unaff_r11 + -1;
                      piVar11 = unaff_r4;
                      do {
                        piVar14 = piVar14 + 1;
                        piVar10 = piVar11 + 1;
                        *piVar11 = *piVar14;
                        piVar11 = piVar10;
                      } while (unaff_r10 != piVar10);
                    }
                    else {
                      uVar7 = (iVar5 - 4U >> 2) + 1;
                      unaff_r5 = unaff_r4 + (uVar7 & 0xfffffffe);
                      piVar14 = unaff_r11;
                      piVar11 = unaff_r4;
                      do {
                        iVar15 = piVar14[1];
                        *piVar11 = *piVar14;
                        piVar11[1] = iVar15;
                        piVar11 = piVar11 + 2;
                        piVar14 = piVar14 + 2;
                      } while (unaff_r5 != piVar11);
                      if ((int)(uVar7 * -0x80000000) < 0) {
                        unaff_r4[uVar7 & 0xfffffffe] = unaff_r11[uVar7 & 0xfffffffe];
                      }
                    }
                  }
                  if (*(int *)(unaff_r7 + 0x28) != 0) {
                    *(int *)(unaff_r7 + 8) = iVar5;
                    FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x38));
                    iVar5 = *(int *)(unaff_r7 + 8);
                  }
                  piVar14 = *(int **)(unaff_r7 + 0x20);
                  unaff_r4[-1] = iVar9;
                  if (piVar14 == unaff_r10) goto code_r0x0c3baef2;
                  *(int **)(unaff_r7 + 0x28) = piVar2;
                  unaff_r11 = unaff_r4;
                }
                else {
                  unaff_r11[-1] = iVar9;
                  unaff_r4 = unaff_r11;
code_r0x0c3baef2:
                  if (piVar2 < unaff_r4) {
                    unaff_r11 = unaff_r4 + -(((int)unaff_r4 - (int)piVar2 >> 2) + 1 >> 1);
                    if (iVar5 != 0) {
                      *(int *)(unaff_r7 + 0x38) = iVar5;
                      func_0x0c595c58(unaff_r11,unaff_r4);
                      iVar5 = *(int *)(unaff_r7 + 0x38);
                    }
                    *(int **)(unaff_r7 + 0x28) = piVar2;
                    unaff_r10 = (int *)((int)unaff_r11 + iVar5);
                  }
                  else {
                    unaff_r9 = (int *)(*(int *)(unaff_r7 + 0x20) - (int)piVar2);
                    unaff_r5 = (int *)((int)unaff_r9 >> 2);
                    unaff_r11 = (int *)((int)unaff_r5 << 1);
                    if (unaff_r11 == (int *)0x0) {
                      unaff_r5 = (int *)0x4;
                      uVar7 = 0;
                    }
                    else {
                      piVar14 = unaff_r10;
                      if ((int *)0x3fffffff < unaff_r11) goto FUN_0c3baa9a;
                      unaff_r5 = (int *)((int)unaff_r5 << 3);
                      uVar7 = (uint)unaff_r11 & 0xfffffffc;
                    }
                    *(int *)(unaff_r7 + 0x38) = iVar5;
                    iVar5 = FUN_0c9c1e5c(unaff_r5);
                    unaff_r11 = (int *)(uVar7 + iVar5);
                    unaff_r10 = (int *)((int)unaff_r11 + (int)*(int **)(unaff_r7 + 0x38));
                    bVar16 = unaff_r11 != unaff_r10;
                    piVar14 = *(int **)(unaff_r7 + 0x38);
                    if (bVar16) {
                      piVar14 = unaff_r11;
                    }
                    *(int *)(unaff_r7 + 0x28) = iVar5;
                    *(int *)(unaff_r7 + 0x20) = iVar5 + (int)unaff_r5;
                    while (bVar16) {
                      if (piVar14 != (int *)0x0) {
                        *piVar14 = *unaff_r4;
                      }
                      piVar14 = piVar14 + 1;
                      bVar16 = piVar14 != unaff_r10;
                      unaff_r4 = unaff_r4 + 1;
                    }
                    FUN_0c9c1eac(piVar2,unaff_r9);
                    if (unaff_r10 == (int *)0x0) {
                      piVar11 = unaff_r9;
                      piVar14 = (int *)0x4;
                      goto code_r0x0c3ba9bc;
                    }
                  }
                }
                *unaff_r10 = iVar9;
                piVar11 = unaff_r9;
                piVar14 = unaff_r10 + 1;
              }
              else {
                iVar9 = FUN_0c9c1e5c(0xff0);
                if (unaff_r10 != (int *)0x0) {
                  *unaff_r10 = iVar9;
                }
                piVar14 = unaff_r10 + 1;
              }
            }
            else {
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
                  goto code_r0x0c3bab72;
                }
                unaff_r4 = unaff_r4 + -(((int)piVar2 >> 2) + 1 >> 1);
code_r0x0c3bab78:
                unaff_r5 = unaff_r4 + 1;
                *unaff_r4 = iVar9;
                piVar11 = unaff_r9;
              }
              else {
code_r0x0c3bab72:
                unaff_r9 = piVar11;
                if (unaff_r4 != (int *)0x0) goto code_r0x0c3bab78;
                unaff_r5 = (int *)0x4;
              }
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
                      piVar14 = (int *)(iVar9 * 4);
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
                      uVar7 = iVar9 * 2;
                      if (uVar7 == 0) {
                        uVar7 = 4;
                        iVar9 = 4;
                        *(undefined4 *)(unaff_r7 + 0x20) = 4;
                      }
                      else {
                        if (0x3fffffff < uVar7) goto FUN_0c3baa9a;
                        iVar9 = iVar9 << 3;
                        *(int *)(unaff_r7 + 0x20) = iVar9;
                        uVar7 = uVar7 + 3 & 0xfffffffc;
                      }
                      *(int *)(unaff_r7 + 8) = (int)piVar2 - (int)unaff_r4;
                      piVar11 = (int *)FUN_0c9c1e5c(iVar9);
                      iVar9 = (int)unaff_r5 - (int)unaff_r4;
                      piVar10 = (int *)(uVar7 + (int)piVar11);
                      unaff_r5 = (int *)((int)piVar10 + iVar9);
                      uVar4 = *(undefined4 *)(unaff_r7 + 8);
                      if (piVar10 != unaff_r5) {
                        uVar7 = iVar9 - 4;
                        if ((uVar7 < 0x19) || (piVar10 == unaff_r4 + 1)) {
                          piVar14 = unaff_r4 + -1;
                          piVar2 = piVar10;
                          do {
                            piVar14 = piVar14 + 1;
                            piVar12 = piVar2 + 1;
                            *piVar2 = *piVar14;
                            piVar2 = piVar12;
                          } while (unaff_r5 != piVar12);
                        }
                        else {
                          uVar7 = (uVar7 >> 2) + 1;
                          *(uint *)(unaff_r7 + 8) = uVar7;
                          piVar14 = unaff_r4;
                          piVar2 = piVar10;
                          do {
                            iVar9 = piVar14[1];
                            *piVar2 = *piVar14;
                            piVar2[1] = iVar9;
                            piVar2 = piVar2 + 2;
                            piVar14 = piVar14 + 2;
                          } while (piVar2 != piVar10 + (uVar7 & 0xfffffffe));
                          uVar7 = *(uint *)(unaff_r7 + 8) & 0xfffffffe;
                          if ((int)(*(uint *)(unaff_r7 + 8) << 0x1f) < 0) {
                            piVar10[uVar7] = unaff_r4[uVar7];
                          }
                        }
                      }
                      if (unaff_r9 != (int *)0x0) {
                        FUN_0c9c1eac(unaff_r9,uVar4);
                      }
                      piVar2 = (int *)(*(int *)(unaff_r7 + 0x20) + (int)piVar11);
                      piVar14 = piVar11;
                    }
                  }
                  unaff_r10 = unaff_r10 + -1;
                  unaff_r4 = piVar10 + -1;
                  *unaff_r4 = *unaff_r10;
                  unaff_r9 = piVar11;
                } while (unaff_r10 != unaff_r11);
                *(int **)(unaff_r7 + 0x20) = piVar2;
              }
              if (*(int *)(unaff_r7 + 0x28) != 0) {
                FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x38));
              }
              *(int **)(unaff_r7 + 0x28) = piVar11;
              piVar14 = unaff_r5;
              unaff_r11 = unaff_r4;
            }
          }
          else {
            *(uint *)(unaff_r7 + 0x40) = *(uint *)(unaff_r7 + 0x40) - 0x55;
            piVar11 = unaff_r11 + 1;
            unaff_r5 = (int *)*unaff_r11;
            unaff_r11 = piVar11;
            if (unaff_r10 == *(int **)(unaff_r7 + 0x20)) {
              piVar10 = *(int **)(unaff_r7 + 0x28);
              if (piVar11 <= piVar10) {
                unaff_r9 = (int *)((int)unaff_r10 - (int)piVar10);
                unaff_r4 = (int *)((int)unaff_r9 >> 2);
                uVar7 = (int)unaff_r4 << 1;
                if (uVar7 == 0) {
                  unaff_r4 = (int *)0x4;
                  uVar7 = 0;
                }
                else {
                  if (0x3fffffff < uVar7) goto FUN_0c3baa9a;
                  unaff_r4 = (int *)((int)unaff_r4 << 3);
                  uVar7 = uVar7 & 0xfffffffc;
                }
                iVar9 = FUN_0c9c1e5c(unaff_r4);
                unaff_r11 = (int *)(uVar7 + iVar9);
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
                goto code_r0x0c3ba9a8;
              }
              iVar9 = *(int *)(unaff_r7 + 0x20) - (int)piVar11;
              unaff_r11 = piVar11 + -(((int)piVar11 - (int)piVar10 >> 2) + 1 >> 1);
              if (iVar9 != 0) {
                unaff_r11 = (int *)func_0x0c595c58(unaff_r11,piVar11,iVar9);
              }
              unaff_r10 = (int *)(iVar9 + (int)unaff_r11);
code_r0x0c3ba9b0:
              piVar14 = unaff_r10 + 1;
              *unaff_r10 = (int)unaff_r5;
              piVar11 = unaff_r9;
            }
            else {
code_r0x0c3ba9a8:
              if (unaff_r10 != (int *)0x0) goto code_r0x0c3ba9b0;
              piVar14 = (int *)0x4;
              piVar11 = unaff_r9;
            }
            *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x44) + *(int *)(unaff_r7 + 0x40);
          }
code_r0x0c3ba9bc:
          unaff_r9 = piVar11;
          unaff_r10 = piVar14;
          if (piVar14 == unaff_r11) goto code_r0x0c3ba862;
          piVar14 = unaff_r11 + *(uint *)(unaff_r7 + 0x34) / 0x55;
        }
        else {
          piVar14 = unaff_r11 + *(uint *)(unaff_r7 + 0x34) / 0x55;
        }
        iVar9 = *piVar14;
        uVar7 = *(uint *)(unaff_r7 + 0x34) % 0x55;
        unaff_r4 = (int *)(uVar7 * 0x30);
        iVar5 = iVar9 + uVar7 * 0x30;
        unaff_r9 = piVar11;
        if (iVar5 != 0) {
          *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + 1;
          *(undefined4 *)(iVar9 + (int)unaff_r4) = *(undefined4 *)(unaff_r7 + 0x48);
          uVar4 = *(undefined4 *)(unaff_r7 + 0x4c);
          *(undefined4 *)(iVar5 + 0x18) = 0;
          *(undefined4 *)(iVar5 + 4) = uVar4;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x50);
          *(undefined4 *)(iVar5 + 0x24) = 0;
          *(undefined4 *)(iVar5 + 8) = uVar4;
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(unaff_r7 + 0x54);
          *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(unaff_r7 + 0x58);
          *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(unaff_r7 + 0x5c);
          *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(unaff_r7 + 0x60);
          *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(unaff_r7 + 100);
          *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(unaff_r7 + 0x68);
          *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(unaff_r7 + 0x6c);
          *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(unaff_r7 + 0x70);
          *(undefined2 *)(iVar5 + 0x2c) = *(undefined2 *)(unaff_r7 + 0x74);
          *(undefined1 *)(iVar5 + 0x2e) = *(undefined1 *)(unaff_r7 + 0x76);
          break;
        }
      }
code_r0x0c3ba862:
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
    }
    if (*(int *)(unaff_r7 + 0x44) == 0) {
      uVar7 = (int)unaff_r10 - (int)unaff_r11;
      if (*(int *)(unaff_r7 + 0x2c) != 0) {
        *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x18);
code_r0x0c3ba842:
        piVar14 = *(int **)(unaff_r7 + 0xc);
        iVar5 = *(int *)(unaff_r7 + 0x24);
        iVar9 = *(int *)(unaff_r7 + 0x30);
        *(int *)*piVar14 = iVar5;
        *(int *)(*piVar14 + 4) = iVar9 + iVar5;
        iVar9 = *piVar14;
        *(undefined4 *)(unaff_r7 + 0x2c) = 1;
        *(undefined1 *)(iVar9 + 8) = 1;
      }
      while (8 < uVar7) {
        FUN_0c9c1eac(*unaff_r11,0xff0);
        uVar7 = (int)unaff_r10 - (int)(unaff_r11 + 1);
        unaff_r11 = unaff_r11 + 1;
      }
      for (; unaff_r10 != unaff_r11; unaff_r11 = unaff_r11 + 1) {
        FUN_0c9c1eac(*unaff_r11,0xff0);
      }
      iVar9 = *(int *)(unaff_r7 + 0x28);
      if (iVar9 != 0) {
        FUN_0c9c1eac(iVar9,*(int *)(unaff_r7 + 0x20) - iVar9);
        return *(undefined4 *)(unaff_r7 + 0x2c);
      }
      return *(undefined4 *)(unaff_r7 + 0x2c);
    }
  } while( true );
}



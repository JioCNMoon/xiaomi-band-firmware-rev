// FUN_0c3ba60c @ 0xc3ba60c  (thumb)

undefined4 FUN_0c3ba60c(void)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *unaff_r5;
  int *piVar13;
  int unaff_r7;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int *unaff_r10;
  int *piVar17;
  int *unaff_r11;
  int iVar18;
  bool bVar19;
  undefined8 uVar20;
  
code_r0x0c3ba60c:
  *(undefined4 *)(unaff_r7 + 0x48) = 0xfffffc20;
  *(int *)(unaff_r7 + 0x50) = unaff_r5[2];
  *(int *)(unaff_r7 + 0x54) = unaff_r5[3];
  *(int *)(unaff_r7 + 0x4c) = unaff_r5[1];
  *(undefined4 *)(unaff_r7 + 0x60) = 0;
  piVar13 = (int *)unaff_r5[4];
  piVar12 = (int *)unaff_r5[5];
  piVar16 = (int *)((int)piVar12 - (int)piVar13);
  *(undefined4 *)(unaff_r7 + 0x58) = 0;
  *(undefined4 *)(unaff_r7 + 0x5c) = 0;
  piVar17 = unaff_r10;
  piVar11 = unaff_r11;
  if (piVar16 != (int *)0x0) {
    if ((int)piVar16 < 0) goto FUN_0c3baa9a;
    piVar2 = (int *)FUN_0c9c1e5c(piVar16);
    *(int *)(unaff_r7 + 0x60) = (int)piVar2 + (int)piVar16;
    *(int **)(unaff_r7 + 0x58) = piVar2;
    if (piVar13 != piVar12) {
      piVar16 = piVar13;
      piVar9 = piVar2;
      if (piVar2 == (int *)0x0) {
        if (piVar12 != piVar13 + 3) {
          piVar16 = piVar13 + 3;
          piVar9 = (int *)0xc;
          goto LAB_0c3ba65a;
        }
      }
      else {
LAB_0c3ba65a:
        do {
          iVar4 = piVar16[1];
          iVar6 = piVar16[2];
          piVar14 = piVar16 + 3;
          *piVar9 = *piVar16;
          piVar9[1] = iVar4;
          piVar9[2] = iVar6;
          piVar16 = piVar14;
          piVar9 = piVar9 + 3;
        } while (piVar12 != piVar14);
      }
      piVar2 = piVar2 + ((((uint)((int)piVar12 + (-0xc - (int)piVar13)) >> 2) * 0x2aaaaaab &
                         0x3fffffff) + 1) * 3;
    }
    *(int **)(unaff_r7 + 0x5c) = piVar2;
  }
  *(undefined4 *)(unaff_r7 + 0x6c) = 0;
  piVar12 = (int *)unaff_r5[7];
  piVar16 = (int *)unaff_r5[8];
  iVar4 = (int)piVar16 - (int)piVar12;
  *(undefined4 *)(unaff_r7 + 100) = 0;
  *(undefined4 *)(unaff_r7 + 0x68) = 0;
  if (iVar4 != 0) {
    if (iVar4 < 0) goto FUN_0c3baa9a;
    piVar13 = (int *)FUN_0c9c1e5c(iVar4);
    piVar2 = (int *)(iVar4 + (int)piVar13);
    *(int **)(unaff_r7 + 100) = piVar13;
    *(int **)(unaff_r7 + 0x6c) = piVar2;
    if (piVar12 != piVar16) {
      piVar9 = piVar13;
      piVar14 = piVar12 + 2;
      if (piVar13 == (int *)0x0) {
        piVar12 = piVar12 + 4;
        piVar13 = piVar2;
        if (piVar2 == (int *)0x8) goto LAB_0c3ba6da;
        piVar9 = (int *)0x8;
        piVar14 = piVar12;
      }
      do {
        iVar4 = piVar14[-1];
        *piVar9 = piVar14[-2];
        piVar9[1] = iVar4;
        piVar9 = piVar9 + 2;
        piVar12 = piVar14 + 2;
        piVar13 = piVar2;
        piVar14 = piVar12;
      } while (piVar2 != piVar9);
    }
LAB_0c3ba6da:
    *(int **)(unaff_r7 + 0x68) = piVar13;
  }
  piVar13 = (int *)unaff_r5[10];
  *(short *)(unaff_r7 + 0x74) = (short)unaff_r5[0xb];
  uVar1 = *(undefined1 *)((int)unaff_r5 + 0x2e);
  *(int **)(unaff_r7 + 0x70) = piVar13;
  *(undefined1 *)(unaff_r7 + 0x76) = uVar1;
  (**(code **)(*piVar13 + 0xc))(piVar13,1,unaff_r5);
  (**(code **)(**(int **)(unaff_r7 + 0x70) + 0xc))(*(int **)(unaff_r7 + 0x70),0,unaff_r7 + 0x48);
  piVar13 = (int *)((int)unaff_r10 - (int)unaff_r11);
  if (unaff_r11 == unaff_r10) {
    if (*(int *)(unaff_r7 + 0x34) == 0) goto LAB_0c3ba91c;
  }
  else {
    if (*(uint *)(unaff_r7 + 0x34) == ((int)piVar13 >> 2) * 0x55 - 1U) {
LAB_0c3ba91c:
      if (*(uint *)(unaff_r7 + 0x40) < 0x55) {
        piVar2 = (int *)((int)*(int **)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x28));
        *(int **)(unaff_r7 + 0x38) = piVar2;
        unaff_r5 = (int *)((int)piVar2 >> 2);
        if (piVar13 < piVar2) {
          if (unaff_r10 == *(int **)(unaff_r7 + 0x20)) {
            *(int **)(unaff_r7 + 8) = piVar13;
            iVar4 = FUN_0c9c1e5c(0xff0);
            piVar13 = *(int **)(unaff_r7 + 0x28);
            iVar6 = *(int *)(unaff_r7 + 8);
            if (piVar13 == unaff_r11) {
              uVar10 = (int)unaff_r5 * 2;
              if (uVar10 == 0) {
                piVar12 = (int *)0x4;
                unaff_r5 = piVar12;
              }
              else {
                if (0x3fffffff < uVar10) goto FUN_0c3baa9a;
                piVar12 = (int *)(uVar10 + 3 & 0xfffffffc);
                unaff_r5 = (int *)((int)unaff_r5 << 3);
              }
              *(int *)(unaff_r7 + 8) = iVar6;
              piVar13 = (int *)FUN_0c9c1e5c(unaff_r5);
              iVar6 = *(int *)(unaff_r7 + 8);
              piVar12 = (int *)((int)piVar12 + (int)piVar13);
              unaff_r10 = (int *)((int)piVar12 + iVar6);
              *(int *)(unaff_r7 + 0x20) = (int)piVar13 + (int)unaff_r5;
              if (piVar12 != unaff_r10) {
                if ((iVar6 - 4U < 0x19) || (piVar12 == unaff_r11 + 1)) {
                  piVar17 = unaff_r11 + -1;
                  piVar11 = piVar12;
                  do {
                    piVar17 = piVar17 + 1;
                    piVar2 = piVar11 + 1;
                    *piVar11 = *piVar17;
                    piVar11 = piVar2;
                  } while (unaff_r10 != piVar2);
                }
                else {
                  uVar10 = (iVar6 - 4U >> 2) + 1;
                  unaff_r5 = piVar12 + (uVar10 & 0xfffffffe);
                  piVar17 = unaff_r11;
                  piVar11 = piVar12;
                  do {
                    iVar18 = piVar17[1];
                    *piVar11 = *piVar17;
                    piVar11[1] = iVar18;
                    piVar11 = piVar11 + 2;
                    piVar17 = piVar17 + 2;
                  } while (unaff_r5 != piVar11);
                  if ((int)(uVar10 * -0x80000000) < 0) {
                    piVar12[uVar10 & 0xfffffffe] = unaff_r11[uVar10 & 0xfffffffe];
                  }
                }
              }
              if (*(int *)(unaff_r7 + 0x28) != 0) {
                *(int *)(unaff_r7 + 8) = iVar6;
                FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x38));
                iVar6 = *(int *)(unaff_r7 + 8);
              }
              piVar17 = *(int **)(unaff_r7 + 0x20);
              piVar12[-1] = iVar4;
              if (piVar17 == unaff_r10) goto LAB_0c3baef2;
              *(int **)(unaff_r7 + 0x28) = piVar13;
              unaff_r11 = piVar12;
            }
            else {
              unaff_r11[-1] = iVar4;
              piVar12 = unaff_r11;
LAB_0c3baef2:
              if (piVar13 < piVar12) {
                unaff_r11 = piVar12 + -(((int)piVar12 - (int)piVar13 >> 2) + 1 >> 1);
                if (iVar6 != 0) {
                  *(int *)(unaff_r7 + 0x38) = iVar6;
                  func_0x0c595c58(unaff_r11,piVar12);
                  iVar6 = *(int *)(unaff_r7 + 0x38);
                }
                *(int **)(unaff_r7 + 0x28) = piVar13;
                unaff_r10 = (int *)((int)unaff_r11 + iVar6);
              }
              else {
                piVar16 = (int *)(*(int *)(unaff_r7 + 0x20) - (int)piVar13);
                unaff_r5 = (int *)((int)piVar16 >> 2);
                piVar11 = (int *)((int)unaff_r5 << 1);
                if (piVar11 == (int *)0x0) {
                  unaff_r5 = (int *)0x4;
                  uVar10 = 0;
                }
                else {
                  piVar17 = unaff_r10;
                  if ((int *)0x3fffffff < piVar11) goto FUN_0c3baa9a;
                  unaff_r5 = (int *)((int)unaff_r5 << 3);
                  uVar10 = (uint)piVar11 & 0xfffffffc;
                }
                *(int *)(unaff_r7 + 0x38) = iVar6;
                iVar6 = FUN_0c9c1e5c(unaff_r5);
                unaff_r11 = (int *)(uVar10 + iVar6);
                unaff_r10 = (int *)((int)unaff_r11 + (int)*(int **)(unaff_r7 + 0x38));
                bVar19 = unaff_r11 != unaff_r10;
                piVar17 = *(int **)(unaff_r7 + 0x38);
                if (bVar19) {
                  piVar17 = unaff_r11;
                }
                *(int *)(unaff_r7 + 0x28) = iVar6;
                *(int *)(unaff_r7 + 0x20) = iVar6 + (int)unaff_r5;
                while (bVar19) {
                  if (piVar17 != (int *)0x0) {
                    *piVar17 = *piVar12;
                  }
                  piVar17 = piVar17 + 1;
                  bVar19 = piVar17 != unaff_r10;
                  piVar12 = piVar12 + 1;
                }
                FUN_0c9c1eac(piVar13,piVar16);
                if (unaff_r10 == (int *)0x0) {
                  piVar17 = (int *)0x4;
                  goto LAB_0c3ba9bc;
                }
              }
            }
            *unaff_r10 = iVar4;
            piVar17 = unaff_r10 + 1;
          }
          else {
            iVar4 = FUN_0c9c1e5c(0xff0);
            if (unaff_r10 != (int *)0x0) {
              *unaff_r10 = iVar4;
            }
            piVar17 = unaff_r10 + 1;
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
          *(int **)(unaff_r7 + 0x20) = piVar13;
          piVar2 = (int *)FUN_0c9c1e5c(unaff_r5);
          piVar12 = (int *)((int)piVar2 + *(int *)(unaff_r7 + 0x20));
          *(int *)(unaff_r7 + 0x20) = (int)piVar2 + (int)unaff_r5;
          iVar4 = FUN_0c9c1e5c(0xff0);
          piVar16 = piVar2;
          if (piVar12 == *(int **)(unaff_r7 + 0x20)) {
            if (piVar12 <= piVar2) {
              piVar12 = (int *)((int)unaff_r5 >> 1);
              if ((int *)0x3fffffff < piVar12) goto FUN_0c3baa9a;
              *(int *)(unaff_r7 + 8) = iVar4;
              piVar16 = (int *)FUN_0c9c1e5c(((int)unaff_r5 >> 2) * 8);
              *(int **)(unaff_r7 + 0x20) = piVar16 + ((int)unaff_r5 >> 2) * 2;
              FUN_0c9c1eac(piVar2,unaff_r5);
              piVar12 = (int *)(((uint)piVar12 & 0xfffffffc) + (int)piVar16);
              iVar4 = *(int *)(unaff_r7 + 8);
              goto LAB_0c3bab72;
            }
            piVar12 = piVar12 + -(((int)piVar13 >> 2) + 1 >> 1);
LAB_0c3bab78:
            unaff_r5 = piVar12 + 1;
            *piVar12 = iVar4;
            piVar16 = piVar2;
          }
          else {
LAB_0c3bab72:
            piVar2 = piVar16;
            if (piVar12 != (int *)0x0) goto LAB_0c3bab78;
            unaff_r5 = (int *)0x4;
          }
          if (unaff_r11 != unaff_r10) {
            piVar2 = *(int **)(unaff_r7 + 0x20);
            piVar13 = piVar16;
            do {
              piVar9 = piVar12;
              piVar16 = piVar13;
              if (piVar12 == piVar13) {
                if (unaff_r5 < piVar2) {
                  iVar4 = ((int)piVar2 - (int)unaff_r5 >> 2) + 1 >> 1;
                  piVar9 = piVar13 + iVar4;
                  piVar17 = (int *)(iVar4 * 4);
                  if (unaff_r5 == piVar13) {
                    unaff_r5 = unaff_r5 + iVar4;
                  }
                  else {
                    func_0x0c595c58(piVar9,piVar13);
                    unaff_r5 = unaff_r5 + iVar4;
                  }
                }
                else {
                  iVar4 = (int)piVar2 - (int)piVar12 >> 2;
                  uVar10 = iVar4 * 2;
                  if (uVar10 == 0) {
                    uVar10 = 4;
                    iVar4 = 4;
                    *(undefined4 *)(unaff_r7 + 0x20) = 4;
                  }
                  else {
                    if (0x3fffffff < uVar10) goto FUN_0c3baa9a;
                    iVar4 = iVar4 << 3;
                    *(int *)(unaff_r7 + 0x20) = iVar4;
                    uVar10 = uVar10 + 3 & 0xfffffffc;
                  }
                  *(int *)(unaff_r7 + 8) = (int)piVar2 - (int)piVar12;
                  piVar16 = (int *)FUN_0c9c1e5c(iVar4);
                  iVar4 = (int)unaff_r5 - (int)piVar12;
                  piVar9 = (int *)(uVar10 + (int)piVar16);
                  unaff_r5 = (int *)((int)piVar9 + iVar4);
                  uVar7 = *(undefined4 *)(unaff_r7 + 8);
                  if (piVar9 != unaff_r5) {
                    uVar10 = iVar4 - 4;
                    if ((uVar10 < 0x19) || (piVar9 == piVar12 + 1)) {
                      piVar12 = piVar12 + -1;
                      piVar17 = piVar9;
                      do {
                        piVar12 = piVar12 + 1;
                        piVar2 = piVar17 + 1;
                        *piVar17 = *piVar12;
                        piVar17 = piVar2;
                      } while (unaff_r5 != piVar2);
                    }
                    else {
                      uVar10 = (uVar10 >> 2) + 1;
                      *(uint *)(unaff_r7 + 8) = uVar10;
                      piVar17 = piVar12;
                      piVar2 = piVar9;
                      do {
                        iVar4 = piVar17[1];
                        *piVar2 = *piVar17;
                        piVar2[1] = iVar4;
                        piVar2 = piVar2 + 2;
                        piVar17 = piVar17 + 2;
                      } while (piVar2 != piVar9 + (uVar10 & 0xfffffffe));
                      uVar10 = *(uint *)(unaff_r7 + 8) & 0xfffffffe;
                      if ((int)(*(uint *)(unaff_r7 + 8) << 0x1f) < 0) {
                        piVar9[uVar10] = piVar12[uVar10];
                      }
                    }
                  }
                  if (piVar13 != (int *)0x0) {
                    FUN_0c9c1eac(piVar13,uVar7);
                  }
                  piVar2 = (int *)(*(int *)(unaff_r7 + 0x20) + (int)piVar16);
                  piVar17 = piVar16;
                }
              }
              unaff_r10 = unaff_r10 + -1;
              piVar12 = piVar9 + -1;
              *piVar12 = *unaff_r10;
              piVar13 = piVar16;
            } while (unaff_r10 != unaff_r11);
            *(int **)(unaff_r7 + 0x20) = piVar2;
          }
          if (*(int *)(unaff_r7 + 0x28) != 0) {
            FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x38));
          }
          *(int **)(unaff_r7 + 0x28) = piVar16;
          piVar17 = unaff_r5;
          unaff_r11 = piVar12;
        }
      }
      else {
        *(uint *)(unaff_r7 + 0x40) = *(uint *)(unaff_r7 + 0x40) - 0x55;
        piVar11 = unaff_r11 + 1;
        unaff_r5 = (int *)*unaff_r11;
        unaff_r11 = piVar11;
        if (unaff_r10 == *(int **)(unaff_r7 + 0x20)) {
          piVar2 = *(int **)(unaff_r7 + 0x28);
          if (piVar11 <= piVar2) {
            piVar16 = (int *)((int)unaff_r10 - (int)piVar2);
            piVar12 = (int *)((int)piVar16 >> 2);
            uVar10 = (int)piVar12 << 1;
            if (uVar10 == 0) {
              piVar12 = (int *)0x4;
              uVar10 = 0;
            }
            else {
              if (0x3fffffff < uVar10) goto FUN_0c3baa9a;
              piVar12 = (int *)((int)piVar12 << 3);
              uVar10 = uVar10 & 0xfffffffc;
            }
            iVar4 = FUN_0c9c1e5c(piVar12);
            unaff_r11 = (int *)(uVar10 + iVar4);
            unaff_r10 = (int *)((int)unaff_r11 + ((int)unaff_r10 - (int)piVar11));
            bVar19 = unaff_r11 != unaff_r10;
            if (bVar19) {
              piVar13 = unaff_r11;
            }
            *(int *)(unaff_r7 + 0x20) = iVar4 + (int)piVar12;
            while (bVar19) {
              if (piVar13 != (int *)0x0) {
                *piVar13 = *piVar11;
              }
              piVar13 = piVar13 + 1;
              bVar19 = piVar13 != unaff_r10;
              piVar11 = piVar11 + 1;
            }
            FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x28),piVar16);
            *(int *)(unaff_r7 + 0x28) = iVar4;
            goto LAB_0c3ba9a8;
          }
          iVar4 = *(int *)(unaff_r7 + 0x20) - (int)piVar11;
          unaff_r11 = piVar11 + -(((int)piVar11 - (int)piVar2 >> 2) + 1 >> 1);
          if (iVar4 != 0) {
            unaff_r11 = (int *)func_0x0c595c58(unaff_r11,piVar11,iVar4);
          }
          unaff_r10 = (int *)(iVar4 + (int)unaff_r11);
LAB_0c3ba9b0:
          piVar17 = unaff_r10 + 1;
          *unaff_r10 = (int)unaff_r5;
        }
        else {
LAB_0c3ba9a8:
          if (unaff_r10 != (int *)0x0) goto LAB_0c3ba9b0;
          piVar17 = (int *)0x4;
        }
        *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x44) + *(int *)(unaff_r7 + 0x40);
      }
LAB_0c3ba9bc:
      if (piVar17 == unaff_r11) goto LAB_0c3ba862;
      piVar12 = unaff_r11 + *(uint *)(unaff_r7 + 0x34) / 0x55;
    }
    else {
      piVar12 = unaff_r11 + *(uint *)(unaff_r7 + 0x34) / 0x55;
    }
    iVar4 = *piVar12;
    uVar10 = *(uint *)(unaff_r7 + 0x34) % 0x55;
    piVar12 = (int *)(uVar10 * 0x30);
    iVar6 = iVar4 + uVar10 * 0x30;
    if (iVar6 != 0) {
      *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + 1;
      *(undefined4 *)(iVar4 + (int)piVar12) = *(undefined4 *)(unaff_r7 + 0x48);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x4c);
      *(undefined4 *)(iVar6 + 0x18) = 0;
      *(undefined4 *)(iVar6 + 4) = uVar7;
      uVar7 = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(iVar6 + 0x24) = 0;
      *(undefined4 *)(iVar6 + 8) = uVar7;
      *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(unaff_r7 + 0x58);
      *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(unaff_r7 + 0x5c);
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(unaff_r7 + 0x60);
      *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(unaff_r7 + 100);
      *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(unaff_r7 + 0x68);
      *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(unaff_r7 + 0x6c);
      *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(unaff_r7 + 0x70);
      *(undefined2 *)(iVar6 + 0x2c) = *(undefined2 *)(unaff_r7 + 0x74);
      *(undefined1 *)(iVar6 + 0x2e) = *(undefined1 *)(unaff_r7 + 0x76);
      goto LAB_0c3ba3f8;
    }
  }
LAB_0c3ba862:
  iVar4 = *(int *)(unaff_r7 + 100);
  *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + 1;
  if (iVar4 != 0) {
    *(int *)(unaff_r7 + 0x68) = iVar4;
    FUN_0c9c1eac(iVar4,*(int *)(unaff_r7 + 0x6c) - iVar4);
  }
  iVar4 = *(int *)(unaff_r7 + 0x58);
  if (iVar4 != 0) {
    *(int *)(unaff_r7 + 0x5c) = iVar4;
    FUN_0c9c1eac(iVar4,*(int *)(unaff_r7 + 0x60) - iVar4);
  }
LAB_0c3ba3f8:
  if (*(int *)(unaff_r7 + 0x44) != 0) {
FUN_0c3ba2fa:
    uVar10 = *(int *)(unaff_r7 + 0x3c) + 1;
    *(uint *)(unaff_r7 + 0x3c) = uVar10;
    piVar11 = unaff_r11;
    if (((uVar10 & 0xfff) != 0) || ((int)uVar10 >> 0xc < *(int *)(unaff_r7 + 0x30))) {
      iVar4 = *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44);
      uVar10 = iVar4 - 1;
      *(int *)(unaff_r7 + 0x34) = iVar4;
      uVar15 = uVar10 / 0x55;
      uVar10 = uVar10 % 0x55;
      unaff_r5 = (int *)(unaff_r11[uVar15] + uVar10 * 0x30);
      piVar13 = (int *)unaff_r5[10];
      *(int *)(unaff_r7 + 0x38) = unaff_r11[uVar15];
      piVar16 = unaff_r11 + uVar15;
      piVar12 = (int *)(uVar10 * 0x30);
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 8))(piVar13,unaff_r5);
      }
      goto LAB_0c3ba34e;
    }
    goto FUN_0c3baa9a;
  }
  uVar10 = (int)piVar17 - (int)unaff_r11;
  if (*(int *)(unaff_r7 + 0x2c) == 0) goto LAB_0c3ba41c;
  *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x18);
  goto LAB_0c3ba842;
LAB_0c3ba34e:
  uVar7 = *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + (int)piVar12);
  unaff_r10 = piVar17;
  switch(uVar7) {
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
LAB_0c3baa9e:
      piVar13 = *(int **)(unaff_r7 + 0x20);
      if (piVar17 < piVar13) {
        piVar11 = *(int **)(unaff_r7 + 0x28);
        iVar4 = ((int)piVar13 - (int)piVar17 >> 2) + 1 >> 1;
        unaff_r11 = piVar11 + iVar4;
        if (piVar17 == piVar11) {
          piVar17 = piVar17 + iVar4;
        }
        else {
          func_0x0c595c58(unaff_r11,piVar11);
          piVar17 = piVar17 + iVar4;
        }
        goto LAB_0c3ba8c0;
      }
      iVar6 = (int)piVar13 - *(int *)(unaff_r7 + 0x28);
      iVar4 = iVar6 >> 2;
      uVar10 = iVar4 * 2;
      if (uVar10 == 0) {
        uVar10 = 4;
        iVar4 = 4;
        *(undefined4 *)(unaff_r7 + 0x40) = 4;
        goto LAB_0c3baac6;
      }
    } while (0x3fffffff < uVar10);
    iVar4 = iVar4 << 3;
    *(int *)(unaff_r7 + 0x40) = iVar4;
    uVar10 = uVar10 + 3 & 0xfffffffc;
LAB_0c3baac6:
    *(int *)(unaff_r7 + 0x34) = iVar6;
    iVar4 = FUN_0c9c1e5c(iVar4);
    iVar6 = (int)piVar17 - (int)piVar11;
    unaff_r11 = (int *)(uVar10 + iVar4);
    piVar17 = (int *)((int)unaff_r11 + iVar6);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x34);
    if (unaff_r11 != piVar17) {
      uVar10 = iVar6 - 4;
      if ((uVar10 < 0x19) || (unaff_r11 == piVar11 + 1)) {
        piVar11 = piVar11 + -1;
        piVar13 = unaff_r11;
        do {
          piVar11 = piVar11 + 1;
          piVar2 = piVar13 + 1;
          *piVar13 = *piVar11;
          piVar13 = piVar2;
        } while (piVar17 != piVar2);
      }
      else {
        uVar10 = (uVar10 >> 2) + 1;
        *(int **)(unaff_r7 + 0x34) = piVar12;
        piVar12 = piVar11;
        piVar13 = unaff_r11;
        do {
          iVar6 = piVar12[1];
          *piVar13 = *piVar12;
          piVar13[1] = iVar6;
          piVar13 = piVar13 + 2;
          piVar12 = piVar12 + 2;
        } while (piVar13 != unaff_r11 + (uVar10 & 0xfffffffe));
        piVar12 = *(int **)(unaff_r7 + 0x34);
        if ((uVar10 & 1) != 0) {
          unaff_r11[uVar10 & 0xfffffffe] = piVar11[uVar10 & 0xfffffffe];
        }
      }
    }
    if (*(int *)(unaff_r7 + 0x28) != 0) {
      FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),uVar7);
    }
    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x40) + iVar4;
    *(int *)(unaff_r7 + 0x28) = iVar4;
LAB_0c3ba8c0:
    iVar4 = *(int *)(unaff_r7 + 0x38);
    piVar2 = unaff_r11 + -1;
    *piVar2 = (int)piVar16;
    uVar7 = *(undefined4 *)(iVar4 + (int)piVar12);
    *(int **)(unaff_r7 + 0x34) = unaff_r11;
    iVar4 = *unaff_r11;
    uVar10 = 0x55;
    piVar16 = (int *)((int)piVar17 - (int)piVar2 >> 2);
    *(undefined4 *)(unaff_r7 + 0x40) = 0x54;
    piVar13 = piVar17;
    if (piVar17 != piVar2) goto LAB_0c3ba47c;
LAB_0c3ba8ea:
    iVar6 = 0;
    piVar17 = piVar13;
    unaff_r11 = piVar2;
    if (iVar4 != 0) goto LAB_0c3ba49c;
    break;
  case 0xfffffc1d:
    uVar10 = *(uint *)(unaff_r7 + 0x40);
    uVar15 = (int)piVar17 - (int)unaff_r11;
    piVar16 = (int *)((int)uVar15 >> 2);
    piVar13 = piVar17;
    if (uVar10 == 0) {
      if (unaff_r11 != piVar17) {
        piVar16 = (int *)((int)piVar16 * 0x55);
        *(int *)(unaff_r7 + 0x40) = (int)piVar16 + -1;
      }
      if (0x54 < (uint)(*(int *)(unaff_r7 + 0x40) - *(int *)(unaff_r7 + 0x44))) {
        piVar17 = piVar17 + -1;
        piVar16 = (int *)*piVar17;
        if (*(int **)(unaff_r7 + 0x28) == unaff_r11) goto LAB_0c3baa9e;
        goto LAB_0c3ba8c0;
      }
      uVar10 = *(int *)(unaff_r7 + 0x20) - (int)*(int **)(unaff_r7 + 0x28);
      iVar4 = (int)uVar10 >> 2;
      if (uVar10 <= uVar15) {
        if (iVar4 << 1 == 0) {
          iVar4 = 4;
        }
        else {
          if (0x3fffffff < (uint)(iVar4 << 1)) goto FUN_0c3baa9a;
          iVar4 = iVar4 << 3;
        }
        *(uint *)(unaff_r7 + 0x40) = uVar10;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(iVar4);
        *(undefined4 **)(unaff_r7 + 8) = puVar3;
        *(int *)(unaff_r7 + 0x20) = (int)puVar3 + iVar4;
        uVar7 = FUN_0c9c1e5c(0xff0);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x40);
        if (puVar3 == (undefined4 *)0x0) {
          if (unaff_r11 != piVar17) {
            piVar13 = (int *)0x4;
            goto LAB_0c3babf4;
          }
          piVar2 = *(int **)(unaff_r7 + 8);
          piVar16 = (int *)0x1;
          *(int **)(unaff_r7 + 0x34) = piVar2;
          piVar13 = (int *)0x4;
          uVar10 = 0x2a;
          *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
        }
        else {
          piVar13 = puVar3 + 1;
          *puVar3 = uVar7;
          if (unaff_r11 == piVar17) {
            piVar2 = *(int **)(unaff_r7 + 8);
            piVar16 = (int *)0x1;
            *(int **)(unaff_r7 + 0x34) = piVar2;
            uVar10 = 0x2a;
            *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
          }
          else {
LAB_0c3babf4:
            piVar9 = *(int **)(unaff_r7 + 8);
            *(int **)(unaff_r7 + 0x34) = unaff_r5;
            piVar16 = *(int **)(unaff_r7 + 0x20);
            *(undefined4 *)(unaff_r7 + 8) = uVar5;
            *(int **)(unaff_r7 + 4) = piVar12;
            piVar14 = piVar13;
            piVar11 = piVar9;
            do {
              piVar8 = piVar9;
              piVar2 = piVar11;
              if (piVar14 == piVar16) {
                if (piVar9 < piVar11) {
                  iVar4 = (int)piVar16 - (int)piVar11;
                  piVar2 = piVar11 + -(((int)piVar11 - (int)piVar9 >> 2) + 1 >> 1);
                  if (iVar4 != 0) {
                    piVar2 = (int *)func_0x0c595c58(piVar2,piVar11,iVar4);
                  }
                  piVar14 = (int *)(iVar4 + (int)piVar2);
                  goto LAB_0c3bac04;
                }
                piVar12 = (int *)((int)piVar14 - (int)piVar9);
                unaff_r5 = (int *)((int)piVar12 >> 2);
                uVar10 = (int)unaff_r5 << 1;
                if (uVar10 == 0) {
                  iVar4 = 4;
                  uVar10 = 0;
                }
                else {
                  piVar16 = unaff_r11;
                  if (0x3fffffff < uVar10) goto FUN_0c3baa9a;
                  iVar4 = (int)unaff_r5 << 3;
                  uVar10 = uVar10 & 0xfffffffc;
                }
                *(uint *)(unaff_r7 + 0x40) = uVar10;
                uVar20 = FUN_0c9c1e5c(iVar4);
                piVar8 = (int *)uVar20;
                piVar2 = (int *)(*(int *)(unaff_r7 + 0x40) + (int)piVar8);
                piVar14 = (int *)(((int)piVar14 - (int)piVar11) + (int)piVar2);
                bVar19 = piVar2 != piVar14;
                piVar13 = (int *)((ulonglong)uVar20 >> 0x20);
                if (bVar19) {
                  piVar13 = piVar2;
                }
                piVar16 = (int *)(iVar4 + (int)piVar8);
                while (bVar19) {
                  if (piVar13 != (int *)0x0) {
                    *piVar13 = *piVar11;
                  }
                  piVar13 = piVar13 + 1;
                  bVar19 = piVar13 != piVar14;
                  piVar11 = piVar11 + 1;
                }
                if (piVar9 != (int *)0x0) {
                  *(int **)(unaff_r7 + 0x20) = piVar2;
                  *(int **)(unaff_r7 + 0x40) = piVar8;
                  FUN_0c9c1eac(piVar9,piVar12);
                  piVar2 = *(int **)(unaff_r7 + 0x20);
                  piVar8 = *(int **)(unaff_r7 + 0x40);
                }
                if (piVar14 != (int *)0x0) goto LAB_0c3bac04;
                piVar13 = (int *)0x4;
              }
              else {
LAB_0c3bac04:
                piVar13 = piVar14 + 1;
                *piVar14 = *unaff_r11;
              }
              unaff_r11 = unaff_r11 + 1;
              piVar9 = piVar8;
              piVar14 = piVar13;
              piVar11 = piVar2;
            } while (unaff_r11 != piVar17);
            uVar5 = *(undefined4 *)(unaff_r7 + 8);
            *(int **)(unaff_r7 + 0x20) = piVar16;
            piVar12 = *(int **)(unaff_r7 + 4);
            unaff_r5 = *(int **)(unaff_r7 + 0x34);
            *(int **)(unaff_r7 + 8) = piVar8;
            if ((int)piVar13 - (int)piVar2 == 4) {
              piVar16 = (int *)0x1;
              uVar10 = 0x2a;
              *(int **)(unaff_r7 + 0x34) = piVar2;
              *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
            }
            else {
              uVar10 = 0x55;
              *(undefined4 *)(unaff_r7 + 0x40) = 0x54;
              piVar16 = (int *)((int)piVar13 - (int)piVar2 >> 2);
              *(int **)(unaff_r7 + 0x34) = piVar2 + 1;
            }
          }
        }
        if (*(int *)(unaff_r7 + 0x28) != 0) {
          FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),uVar5);
        }
        uVar7 = *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + (int)piVar12);
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 8);
        iVar4 = **(int **)(unaff_r7 + 0x34);
        goto LAB_0c3ba476;
      }
      if (*(int **)(unaff_r7 + 0x28) == unaff_r11) {
        *(uint *)(unaff_r7 + 0x34) = uVar15;
        *(uint *)(unaff_r7 + 0x40) = uVar10;
        iVar6 = FUN_0c9c1e5c(0xff0);
        if (piVar17 == *(int **)(unaff_r7 + 0x20)) {
          piVar16 = (int *)(iVar4 << 1);
          if (piVar16 == (int *)0x0) {
            iVar4 = 4;
          }
          else {
            if ((int *)0x3fffffff < piVar16) goto FUN_0c3baa9a;
            iVar4 = iVar4 << 3;
            piVar16 = (int *)((uint)piVar16 & 0xfffffffc);
          }
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x34);
          *(int *)(unaff_r7 + 8) = iVar6;
          *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x40);
          piVar11 = (int *)FUN_0c9c1e5c(iVar4);
          piVar13 = (int *)((int)piVar11 + (int)piVar16);
          piVar17 = (int *)((int)piVar13 + *(int *)(unaff_r7 + 0x20));
          *(int **)(unaff_r7 + 0x34) = piVar13;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          iVar6 = *(int *)(unaff_r7 + 8);
          *(int *)(unaff_r7 + 0x20) = (int)piVar11 + iVar4;
          if (piVar13 != piVar17) {
            piVar13 = *(int **)(unaff_r7 + 0x34);
            do {
              if (piVar13 != (int *)0x0) {
                *piVar13 = *unaff_r11;
              }
              piVar13 = piVar13 + 1;
              unaff_r11 = unaff_r11 + 1;
            } while (piVar13 != piVar17);
          }
          if (*(int *)(unaff_r7 + 0x28) != 0) {
            *(int *)(unaff_r7 + 0x40) = iVar6;
            FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),uVar7);
            iVar6 = *(int *)(unaff_r7 + 0x40);
          }
          iVar4 = iRam00000000;
          if (piVar17 != (int *)0x0) {
            *(int **)(unaff_r7 + 0x28) = piVar11;
            goto LAB_0c3bae86;
          }
          if (piVar11 == *(int **)(unaff_r7 + 0x34)) {
            piVar13 = *(int **)(unaff_r7 + 0x20);
            *(int **)(unaff_r7 + 0x28) = piVar11;
            goto LAB_0c3bb112;
          }
LAB_0c3bb1b2:
          *(int **)(unaff_r7 + 0x28) = piVar11;
        }
        else {
          iVar4 = iRam00000000;
          if (piVar17 == (int *)0x0) {
LAB_0c3bb10c:
            piVar13 = *(int **)(unaff_r7 + 0x20);
            piVar11 = unaff_r11;
            if (piVar13 <= piVar17) {
              iVar18 = (int)piVar13 - *(int *)(unaff_r7 + 0x28);
              iVar6 = iVar18 >> 2;
              *(int *)(unaff_r7 + 0x40) = iVar18;
              uVar10 = iVar6 * 2;
              if (uVar10 == 0) {
                uVar15 = 4;
                uVar10 = uVar15;
              }
              else {
                if (0x3fffffff < uVar10) goto FUN_0c3baa9a;
                uVar15 = uVar10 + 3 & 0xfffffffc;
                uVar10 = iVar6 << 3;
              }
              *(int *)(unaff_r7 + 0x20) = iVar4;
              piVar11 = (int *)FUN_0c9c1e5c(uVar10);
              iVar6 = (int)piVar17 - (int)unaff_r11;
              piVar16 = (int *)((int)piVar11 + uVar15);
              piVar17 = (int *)((int)piVar16 + iVar6);
              *(int **)(unaff_r7 + 0x34) = piVar16;
              iVar4 = *(int *)(unaff_r7 + 0x20);
              if (piVar16 != piVar17) {
                uVar15 = iVar6 - 4;
                if ((uVar15 < 0x19) ||
                   (piVar16 = *(int **)(unaff_r7 + 0x34), piVar16 == unaff_r11 + 1)) {
                  piVar16 = unaff_r11 + -1;
                  piVar13 = *(int **)(unaff_r7 + 0x34);
                  do {
                    piVar16 = piVar16 + 1;
                    piVar2 = piVar13 + 1;
                    *piVar13 = *piVar16;
                    piVar13 = piVar2;
                  } while (piVar17 != piVar2);
                }
                else {
                  uVar15 = (uVar15 >> 2) + 1;
                  piVar2 = piVar16 + (uVar15 & 0xfffffffe);
                  piVar13 = unaff_r11;
                  do {
                    iVar6 = piVar13[1];
                    *piVar16 = *piVar13;
                    piVar16[1] = iVar6;
                    piVar16 = piVar16 + 2;
                    piVar13 = piVar13 + 2;
                  } while (piVar16 != piVar2);
                  if ((int)(uVar15 * -0x80000000) < 0) {
                    *(int *)(*(int *)(unaff_r7 + 0x34) + (uVar15 & 0xfffffffe) * 4) =
                         unaff_r11[uVar15 & 0xfffffffe];
                  }
                }
              }
              if (*(int *)(unaff_r7 + 0x28) != 0) {
                *(int *)(unaff_r7 + 0x20) = iVar4;
                FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x40));
                iVar4 = *(int *)(unaff_r7 + 0x20);
              }
              *(uint *)(unaff_r7 + 0x20) = (int)piVar11 + uVar10;
              goto LAB_0c3bb1b2;
            }
LAB_0c3bb112:
            iVar6 = ((int)piVar13 - (int)piVar17 >> 2) + 1 >> 1;
            *(int **)(unaff_r7 + 0x34) = piVar11 + iVar6;
            if (piVar17 == piVar11) {
              piVar17 = piVar17 + iVar6;
            }
            else {
              *(int *)(unaff_r7 + 0x40) = iVar4;
              piVar17 = piVar17 + iVar6;
              func_0x0c595c58(*(undefined4 *)(unaff_r7 + 0x34),piVar11);
              iVar4 = *(int *)(unaff_r7 + 0x40);
            }
          }
          else {
            piVar11 = *(int **)(unaff_r7 + 0x28);
            *(int **)(unaff_r7 + 0x34) = piVar11;
LAB_0c3bae86:
            iVar4 = iVar6;
            unaff_r11 = piVar11;
            if (piVar11 == *(int **)(unaff_r7 + 0x34)) goto LAB_0c3bb10c;
          }
        }
        piVar2 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
        *piVar2 = iVar4;
        piVar13 = piVar17;
      }
      else {
        iVar4 = FUN_0c9c1e5c(0xff0);
        *(int **)(unaff_r7 + 0x34) = unaff_r11;
        piVar2 = unaff_r11 + -1;
        *piVar2 = iVar4;
      }
      uVar7 = *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + (int)piVar12);
      if ((int)piVar13 - (int)piVar2 == 4) {
        piVar16 = (int *)0x1;
        uVar10 = 0x2a;
        *(int **)(unaff_r7 + 0x34) = piVar2;
        *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x40) = 0x54;
        uVar10 = 0x55;
        iVar4 = **(int **)(unaff_r7 + 0x34);
        piVar16 = (int *)((int)piVar13 - (int)piVar2 >> 2);
      }
    }
    else {
      *(uint *)(unaff_r7 + 0x40) = uVar10 - 1;
      iVar4 = unaff_r11[uVar10 / 0x55];
      *(int **)(unaff_r7 + 0x34) = unaff_r11 + uVar10 / 0x55;
      piVar2 = unaff_r11;
    }
LAB_0c3ba476:
    if (piVar13 == piVar2) goto LAB_0c3ba8ea;
LAB_0c3ba47c:
    iVar6 = iVar4 + (uVar10 % 0x55) * 0x30;
    piVar17 = piVar13;
    unaff_r11 = piVar2;
    if (iVar6 != iVar4) goto LAB_0c3ba49c;
    break;
  case 0xfffffc1f:
    goto FUN_0c3ba3a8;
  case 0xfffffc20:
    goto code_r0x0c3ba60c;
  }
  iVar6 = *(int *)(*(int *)(unaff_r7 + 0x34) + -4) + 0xff0;
  piVar17 = piVar13;
  unaff_r11 = piVar2;
LAB_0c3ba49c:
  iVar4 = unaff_r5[1];
  *(undefined4 *)(iVar6 + -0x30) = uVar7;
  *(int *)(iVar6 + -0x2c) = iVar4;
  *(int *)(iVar6 + -0x28) = unaff_r5[2];
  *(int *)(iVar6 + -0x24) = unaff_r5[3];
  *(undefined4 *)(iVar6 + -0x18) = 0;
  *(int *)(iVar6 + -0x20) = unaff_r5[4];
  unaff_r5[4] = 0;
  *(int *)(iVar6 + -0x1c) = unaff_r5[5];
  unaff_r5[5] = 0;
  *(int *)(iVar6 + -0x18) = unaff_r5[6];
  unaff_r5[6] = 0;
  *(undefined4 *)(iVar6 + -0xc) = 0;
  piVar12 = (int *)(*(int *)(unaff_r7 + 0x44) + *(int *)(unaff_r7 + 0x40));
  *(int *)(iVar6 + -0x14) = unaff_r5[7];
  unaff_r5[7] = 0;
  *(int *)(iVar6 + -0x10) = unaff_r5[8];
  unaff_r5[8] = 0;
  *(int *)(iVar6 + -0xc) = unaff_r5[9];
  unaff_r5[9] = 0;
  *(int *)(iVar6 + -8) = unaff_r5[10];
  *(short *)(iVar6 + -4) = (short)unaff_r5[0xb];
  *(undefined1 *)(iVar6 + -2) = *(undefined1 *)((int)unaff_r5 + 0x2e);
  unaff_r5 = (int *)(unaff_r11[(uint)piVar12 / 0x55] + ((uint)piVar12 % 0x55) * 0x30);
  iVar4 = unaff_r5[7];
  if (iVar4 != 0) {
    unaff_r5[8] = iVar4;
    FUN_0c9c1eac(iVar4,unaff_r5[9] - iVar4);
  }
  iVar4 = unaff_r5[4];
  if (iVar4 != 0) {
    unaff_r5[5] = iVar4;
    FUN_0c9c1eac(iVar4,unaff_r5[6] - iVar4);
  }
  if (piVar17 == unaff_r11) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)piVar16 * 0x55 + -1;
  }
  piVar16 = (int *)(iVar4 - (int)piVar12);
  if ((int *)0xa9 < piVar16) {
    piVar17 = piVar17 + -1;
    FUN_0c9c1eac(*piVar17,0xff0);
  }
  goto FUN_0c3ba2fa;
FUN_0c3ba57a:
  iVar4 = unaff_r5[2];
  if (((*(int *)(unaff_r7 + 0x14) != 0) && (*(int *)(unaff_r7 + 0x24) == iVar4)) ||
     ((*(int *)(unaff_r7 + 0x10) != 0 && (*(int *)(unaff_r7 + 0x1c) != iVar4)))) {
FUN_0c3ba3a8:
    piVar12 = (int *)((int)piVar12 + *piVar16);
    iVar4 = piVar12[7];
    if (iVar4 != 0) {
      piVar12[8] = iVar4;
      FUN_0c9c1eac(iVar4,piVar12[9] - iVar4);
    }
    iVar4 = piVar12[4];
    if (iVar4 != 0) {
      piVar12[5] = iVar4;
      FUN_0c9c1eac(iVar4,piVar12[6] - iVar4);
    }
    *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + -1;
    if (unaff_r11 == piVar17) {
      uVar10 = -(*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44));
    }
    else {
      uVar10 = ((((int)piVar17 - (int)unaff_r11 & 0xfffffffcU) +
                ((int)piVar17 - (int)unaff_r11 >> 2)) * 0x11 + -1) -
               (*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44));
    }
    if (0xa9 < uVar10) {
      piVar17 = piVar17 + -1;
      FUN_0c9c1eac(*piVar17,0xff0);
    }
    goto LAB_0c3ba3f8;
  }
  if ((*(int *)(unaff_r7 + 0x2c) == 0) || (*(int *)(unaff_r7 + 0x18) < iVar4 - unaff_r5[1])) {
    *(int *)(unaff_r7 + 0x18) = iVar4 - unaff_r5[1];
    if (*(int *)(unaff_r7 + 0x18) == *(int *)(unaff_r7 + 0x30)) goto LAB_0c3ba7ac;
  }
  else if (*(int *)(unaff_r7 + 0x18) == *(int *)(unaff_r7 + 0x30)) {
LAB_0c3ba7ac:
    if (unaff_r11 == piVar17) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(uint *)(unaff_r7 + 0x34);
      uVar15 = *(uint *)(unaff_r7 + 0x40) / 0x55;
      iVar6 = unaff_r11[uVar10 / 0x55];
      iVar4 = unaff_r11[uVar15] + (*(uint *)(unaff_r7 + 0x40) % 0x55) * 0x30;
      piVar16 = unaff_r11 + uVar15;
      while (iVar4 != iVar6 + (uVar10 % 0x55) * 0x30) {
        iVar18 = *(int *)(iVar4 + 0x1c);
        if (iVar18 != 0) {
          *(int *)(iVar4 + 0x20) = iVar18;
          FUN_0c9c1eac(iVar18,*(int *)(iVar4 + 0x24) - iVar18);
        }
        iVar18 = *(int *)(iVar4 + 0x10);
        if (iVar18 != 0) {
          *(int *)(iVar4 + 0x14) = iVar18;
          FUN_0c9c1eac(iVar18,*(int *)(iVar4 + 0x18) - iVar18);
        }
        iVar4 = iVar4 + 0x30;
        if (iVar4 - *piVar16 == 0xff0) {
          iVar4 = piVar16[1];
          piVar16 = piVar16 + 1;
        }
      }
      for (; uVar10 = (int)piVar17 - (int)unaff_r11, 8 < uVar10; unaff_r11 = unaff_r11 + 1) {
        FUN_0c9c1eac(*unaff_r11,0xff0);
      }
    }
LAB_0c3ba842:
    piVar16 = *(int **)(unaff_r7 + 0xc);
    iVar6 = *(int *)(unaff_r7 + 0x24);
    iVar4 = *(int *)(unaff_r7 + 0x30);
    *(int *)*piVar16 = iVar6;
    *(int *)(*piVar16 + 4) = iVar4 + iVar6;
    iVar4 = *piVar16;
    *(undefined4 *)(unaff_r7 + 0x2c) = 1;
    *(undefined1 *)(iVar4 + 8) = 1;
LAB_0c3ba41c:
    while (8 < uVar10) {
      FUN_0c9c1eac(*unaff_r11,0xff0);
      uVar10 = (int)piVar17 - (int)(unaff_r11 + 1);
      unaff_r11 = unaff_r11 + 1;
    }
    for (; piVar17 != unaff_r11; unaff_r11 = unaff_r11 + 1) {
      FUN_0c9c1eac(*unaff_r11,0xff0);
    }
    iVar4 = *(int *)(unaff_r7 + 0x28);
    if (iVar4 == 0) {
      return *(undefined4 *)(unaff_r7 + 0x2c);
    }
    FUN_0c9c1eac(iVar4,*(int *)(unaff_r7 + 0x20) - iVar4);
    return *(undefined4 *)(unaff_r7 + 0x2c);
  }
  piVar12 = (int *)((int)piVar12 + *piVar16);
  iVar4 = piVar12[7];
  if (iVar4 != 0) {
    piVar12[8] = iVar4;
    FUN_0c9c1eac(iVar4,piVar12[9] - iVar4);
  }
  iVar4 = piVar12[4];
  if (iVar4 != 0) {
    piVar12[5] = iVar4;
    FUN_0c9c1eac(iVar4,piVar12[6] - iVar4);
  }
  *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + -1;
  if (unaff_r11 == piVar17) {
    iVar4 = 0;
  }
  else {
    iVar4 = (((int)piVar17 - (int)unaff_r11 & 0xfffffffcU) + ((int)piVar17 - (int)unaff_r11 >> 2)) *
            0x11 + -1;
  }
  if ((uint)(iVar4 - (*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44))) < 0xaa) {
    *(undefined4 *)(unaff_r7 + 0x2c) = 1;
  }
  else {
    piVar17 = piVar17 + -1;
    FUN_0c9c1eac(*piVar17,0xff0);
    *(undefined4 *)(unaff_r7 + 0x2c) = 1;
  }
  goto LAB_0c3ba3f8;
}



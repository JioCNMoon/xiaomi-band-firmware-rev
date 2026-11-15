/* Icircumflexsmall @ 0xc7ca26c */

void Icircumflexsmall(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined1 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *unaff_r4;
  int *piVar12;
  char cVar13;
  uint unaff_r5;
  int iVar14;
  uint uVar15;
  int *piVar16;
  uint *unaff_r7;
  int *piVar17;
  byte bVar18;
  bool bVar19;
  
  proc_weather_newday_cb();
  iVar1 = func_0x0c7a1e98();
  if (iVar1 == 0) {
    func_0x0c1241d4(uRam0c7ca798,0x60);
  }
  else {
    piVar17 = *(int **)(iVar1 + 0x14);
    uVar2 = func_0x0c4c8604();
    if (uVar2 < 0xb) {
      *(char *)(unaff_r7 + 3) = (char)(uVar2 << 1);
      puVar8 = (undefined1 *)((int)unaff_r7 + 0xd);
      if (uVar2 != 0) goto code_r0x0c7ca384;
      *puVar8 = 0;
      piVar12 = (int *)piVar17[1];
    }
    else {
      uVar5 = uVar2 + 0x10 & 0xfffffff0;
      puVar8 = (undefined1 *)func_0x0c6896b8(uVar5);
      unaff_r7[3] = uVar5 | 1;
      unaff_r7[4] = uVar2;
      unaff_r7[5] = (uint)puVar8;
code_r0x0c7ca384:
      iVar1 = func_0x0c4c8e04(puVar8);
      *(undefined1 *)(iVar1 + uVar2) = 0;
      piVar12 = (int *)piVar17[1];
    }
    if (piVar12 == (int *)0x0) {
      piVar11 = piVar17 + 1;
      piVar4 = piVar11;
    }
    else {
      bVar18 = (byte)unaff_r7[3];
      bVar19 = (bVar18 & 1) == 0;
      uVar5 = unaff_r7[5];
      uVar2 = unaff_r7[4];
      if (bVar19) {
        uVar2 = (uint)(bVar18 >> 1);
      }
      *unaff_r7 = bVar18 & 1;
      unaff_r7[1] = unaff_r5;
      piVar4 = piVar17 + 1;
      if (bVar19) {
        uVar5 = (int)unaff_r7 + 0xd;
      }
code_r0x0c7ca2ca:
      do {
        piVar11 = piVar12;
        if ((int)((uint)*(byte *)(piVar11 + 4) << 0x1f) < 0) {
          uVar15 = piVar11[5];
          iVar1 = piVar11[6];
        }
        else {
          uVar15 = (uint)(*(byte *)(piVar11 + 4) >> 1);
          iVar1 = (int)piVar11 + 0x11;
        }
        uVar6 = uVar15;
        if (uVar2 <= uVar15) {
          uVar6 = uVar2;
        }
        iVar1 = func_0x0c130b9c(uVar5,iVar1,uVar6);
        if (iVar1 == 0) {
          if (uVar15 <= uVar2) {
code_r0x0c7ca2f4:
            if ((int)((uint)*(byte *)(piVar11 + 4) << 0x1f) < 0) {
              uVar15 = piVar11[5];
              iVar1 = piVar11[6];
            }
            else {
              uVar15 = (uint)(*(byte *)(piVar11 + 4) >> 1);
              iVar1 = (int)piVar11 + 0x11;
            }
            uVar6 = uVar2;
            if (uVar15 <= uVar2) {
              uVar6 = uVar15;
            }
            iVar1 = func_0x0c130b9c(iVar1,uVar5,uVar6);
            if (iVar1 == 0) {
              if (uVar2 <= uVar15) {
code_r0x0c7ca31c:
                uVar2 = *unaff_r7;
                unaff_r5 = unaff_r7[1];
                if (*piVar4 == 0) goto code_r0x0c7ca3a0;
                *(uint *)(*piVar4 + 0x1c) = unaff_r5;
                if (uVar2 != 0) goto code_r0x0c7ca4ac;
                goto code_r0x0c7ca336;
              }
            }
            else if (-1 < iVar1) goto code_r0x0c7ca31c;
            if ((int *)piVar11[1] == (int *)0x0) {
              unaff_r5 = unaff_r7[1];
              piVar4 = piVar11 + 1;
              goto code_r0x0c7ca3a0;
            }
            piVar12 = (int *)piVar11[1];
            piVar4 = piVar11 + 1;
            goto code_r0x0c7ca2ca;
          }
        }
        else if (-1 < iVar1) goto code_r0x0c7ca2f4;
        piVar12 = (int *)*piVar11;
        piVar4 = piVar11;
      } while ((int *)*piVar11 != (int *)0x0);
      unaff_r5 = unaff_r7[1];
    }
code_r0x0c7ca3a0:
    piVar12 = (int *)func_0x0c6896b8(0x20);
    if ((uint *)(piVar12 + 4) == (uint *)0x0) {
      bVar18 = (byte)unaff_r7[3] & 1;
    }
    else {
      bVar18 = 0;
      uVar2 = unaff_r7[4];
      uVar5 = unaff_r7[5];
      piVar12[4] = unaff_r7[3];
      piVar12[5] = uVar2;
      piVar12[6] = uVar5;
      unaff_r7[3] = 0;
      unaff_r7[4] = 0;
      unaff_r7[5] = 0;
      piVar12[7] = 0;
    }
    *piVar12 = 0;
    piVar12[1] = 0;
    piVar12[2] = (int)piVar11;
    *piVar4 = (int)piVar12;
    piVar11 = piVar12;
    if (*(int *)*piVar17 != 0) {
      *piVar17 = *(int *)*piVar17;
      piVar11 = (int *)*piVar4;
    }
    piVar16 = (int *)piVar17[1];
    bVar19 = piVar11 == piVar16;
    piVar4 = piVar12;
    if (bVar19) {
      piVar4 = (int *)0x1;
    }
    uVar7 = SUB41(piVar4,0);
    if (!bVar19) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar7;
    if (!bVar19) {
      do {
        piVar4 = (int *)piVar11[2];
        if ((char)piVar4[3] != '\0') break;
        piVar9 = (int *)piVar4[2];
        piVar3 = (int *)*piVar9;
        if (piVar4 == piVar3) {
          piVar3 = (int *)piVar9[1];
          if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            if ((int *)*piVar4 != piVar11) {
              piVar11 = (int *)piVar4[1];
              iVar1 = *piVar11;
              piVar4[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar4;
                piVar9 = (int *)piVar4[2];
              }
              piVar11[2] = (int)piVar9;
              piVar16 = (int *)*piVar9;
              if (piVar4 == piVar16) {
                *piVar9 = (int)piVar11;
              }
              if (piVar4 != piVar16) {
                piVar9[1] = (int)piVar11;
              }
              *piVar11 = (int)piVar4;
              piVar4[2] = (int)piVar11;
              piVar9 = (int *)piVar11[2];
              piVar4 = piVar11;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar14 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar1 = *(int *)(iVar14 + 4);
            *piVar9 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar9;
            }
            piVar4 = (int *)piVar9[2];
            *(int **)(iVar14 + 8) = piVar4;
            piVar11 = (int *)*piVar4;
            if (piVar11 == piVar9) {
              *piVar4 = iVar14;
            }
            if (piVar11 != piVar9) {
              piVar4[1] = iVar14;
            }
            *(int **)(iVar14 + 4) = piVar9;
            piVar9[2] = iVar14;
            break;
          }
        }
        else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if ((int *)*piVar4 == piVar11) {
            iVar1 = piVar11[1];
            *piVar4 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar4;
              piVar9 = (int *)piVar4[2];
            }
            piVar11[2] = (int)piVar9;
            piVar16 = (int *)*piVar9;
            if (piVar4 == piVar16) {
              *piVar9 = (int)piVar11;
            }
            if (piVar4 != piVar16) {
              piVar9[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar4;
            piVar4[2] = (int)piVar11;
            piVar9 = (int *)piVar11[2];
            piVar4 = piVar11;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar4 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar1 = *piVar4;
          piVar9[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar9;
          }
          puVar10 = (undefined4 *)piVar9[2];
          piVar4[2] = (int)puVar10;
          piVar11 = (int *)*puVar10;
          if (piVar11 == piVar9) {
            *puVar10 = piVar4;
          }
          if (piVar11 != piVar9) {
            puVar10[1] = piVar4;
          }
          *piVar4 = (int)piVar9;
          piVar9[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar16 == piVar9;
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar11 = piVar9;
      } while (piVar16 != piVar9);
    }
    piVar17[2] = piVar17[2] + 1;
    piVar12[7] = unaff_r5;
    if (bVar18 == 0) {
code_r0x0c7ca336:
      uVar2 = piVar17[2];
    }
    else {
code_r0x0c7ca4ac:
      func_0x0c6888b8(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
      uVar2 = piVar17[2];
    }
    if (uVar2 < 10) {
      return;
    }
    func_0x0c13904c(*(undefined4 *)(*(int *)(*piVar17 + 0x1c) + 8));
    func_0x0c13904c(*(undefined4 *)(*piVar17 + 0x1c));
    unaff_r4 = (int *)*piVar17;
    piVar12 = unaff_r4;
    piVar4 = (int *)unaff_r4[1];
    if ((int *)unaff_r4[1] == (int *)0x0) {
      do {
        piVar11 = (int *)piVar12[2];
        bVar19 = piVar12 != (int *)*piVar11;
        piVar12 = piVar11;
      } while (bVar19);
    }
    else {
      do {
        piVar11 = piVar4;
        piVar4 = (int *)*piVar11;
      } while ((int *)*piVar11 != (int *)0x0);
    }
    *piVar17 = (int)piVar11;
    piVar17[2] = piVar17[2] + -1;
    piVar4 = (int *)*unaff_r4;
    piVar12 = (int *)piVar17[1];
    piVar17 = unaff_r4;
    if (piVar4 == (int *)0x0) {
code_r0x0c7ca510:
      piVar4 = (int *)piVar17[1];
      if (piVar4 != (int *)0x0) goto code_r0x0c7ca514;
    }
    else {
      piVar11 = (int *)unaff_r4[1];
      if ((int *)unaff_r4[1] != (int *)0x0) {
        do {
          piVar4 = (int *)*piVar11;
          piVar17 = piVar11;
          piVar11 = piVar4;
        } while (piVar4 != (int *)0x0);
        goto code_r0x0c7ca510;
      }
code_r0x0c7ca514:
      piVar4[2] = piVar17[2];
    }
    puVar10 = (undefined4 *)piVar17[2];
    if (piVar17 == (int *)*puVar10) {
      *puVar10 = piVar4;
      if (piVar17 == piVar12) {
        piVar11 = (int *)0x0;
        piVar12 = piVar4;
      }
      else {
        piVar11 = *(int **)(piVar17[2] + 4);
      }
    }
    else {
      puVar10[1] = piVar4;
      piVar11 = *(int **)piVar17[2];
    }
    iVar1 = piVar17[3];
    if (piVar17 == unaff_r4) {
code_r0x0c7ca552:
      if (((char)iVar1 != '\0') && (piVar17 = piVar12, piVar12 != (int *)0x0)) {
code_r0x0c7ca55a:
        if (piVar4 == (int *)0x0) {
code_r0x0c7ca630:
          puVar10 = (undefined4 *)piVar11[2];
          cVar13 = (char)piVar11[3];
          if (piVar11 == (int *)*puVar10) goto code_r0x0c7ca6a0;
          while( true ) {
            if (cVar13 == '\0') {
              *(undefined1 *)(piVar11 + 3) = 1;
              *(undefined1 *)(puVar10 + 3) = 0;
              iVar1 = piVar11[2];
              piVar12 = *(int **)(iVar1 + 4);
              iVar14 = *piVar12;
              *(int *)(iVar1 + 4) = iVar14;
              if (iVar14 != 0) {
                *(int *)(iVar14 + 8) = iVar1;
              }
              piVar4 = *(int **)(iVar1 + 8);
              piVar12[2] = (int)piVar4;
              iVar14 = *piVar4;
              if (iVar1 == iVar14) {
                *piVar4 = (int)piVar12;
              }
              if (iVar1 != iVar14) {
                piVar4[1] = (int)piVar12;
              }
              *piVar12 = iVar1;
              *(int **)(iVar1 + 8) = piVar12;
              if ((int *)*piVar11 == piVar17) {
                piVar17 = piVar11;
              }
              piVar11 = (int *)((int *)*piVar11)[1];
            }
            iVar1 = *piVar11;
            if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) break;
            iVar14 = piVar11[1];
            if ((iVar14 != 0) && (*(char *)(iVar14 + 0xc) == '\0')) {
code_r0x0c7ca760:
              piVar17 = piVar11;
              if (*(char *)(iVar14 + 0xc) != '\0') goto code_r0x0c7ca70a;
              goto code_r0x0c7ca730;
            }
            piVar12 = (int *)piVar11[2];
            *(undefined1 *)(piVar11 + 3) = 0;
            if ((piVar12 == piVar17) || ((char)piVar12[3] == '\0')) {
code_r0x0c7ca6f0:
              *(undefined1 *)(piVar12 + 3) = 1;
              goto code_r0x0c7ca562;
            }
            while( true ) {
              piVar11 = *(int **)piVar12[2];
              if (piVar12 != piVar11) goto code_r0x0c7ca630;
              piVar11 = (int *)((undefined4 *)piVar12[2])[1];
              puVar10 = (undefined4 *)piVar11[2];
              cVar13 = (char)piVar11[3];
              if (piVar11 != (int *)*puVar10) break;
code_r0x0c7ca6a0:
              if (cVar13 == '\0') {
                *(undefined1 *)(piVar11 + 3) = 1;
                *(undefined1 *)(puVar10 + 3) = 0;
                piVar12 = (int *)piVar11[2];
                iVar1 = *piVar12;
                iVar14 = *(int *)(iVar1 + 4);
                *piVar12 = iVar14;
                if (iVar14 != 0) {
                  *(int **)(iVar14 + 8) = piVar12;
                }
                piVar16 = (int *)piVar12[2];
                *(int **)(iVar1 + 8) = piVar16;
                piVar4 = (int *)*piVar16;
                if (piVar12 == piVar4) {
                  *piVar16 = iVar1;
                }
                if (piVar12 != piVar4) {
                  piVar16[1] = iVar1;
                }
                *(int **)(iVar1 + 4) = piVar12;
                piVar12[2] = iVar1;
                if (piVar17 == (int *)piVar11[1]) {
                  piVar17 = piVar11;
                }
                piVar11 = *(int **)piVar11[1];
              }
              iVar1 = *piVar11;
              if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) {
code_r0x0c7ca76a:
                *(undefined1 *)(piVar11 + 3) = *(undefined1 *)(piVar11[2] + 0xc);
                *(undefined1 *)(piVar11[2] + 0xc) = 1;
                *(undefined1 *)(*piVar11 + 0xc) = 1;
                piVar17 = (int *)piVar11[2];
                iVar14 = *piVar17;
                iVar1 = *(int *)(iVar14 + 4);
                *piVar17 = iVar1;
                if (iVar1 != 0) {
                  *(int **)(iVar1 + 8) = piVar17;
                }
                piVar4 = (int *)piVar17[2];
                *(int **)(iVar14 + 8) = piVar4;
                piVar12 = (int *)*piVar4;
                if (piVar17 == piVar12) {
                  *piVar4 = iVar14;
                }
                if (piVar17 != piVar12) {
                  piVar4[1] = iVar14;
                }
                *(int **)(iVar14 + 4) = piVar17;
                piVar17[2] = iVar14;
                goto code_r0x0c7ca562;
              }
              iVar14 = piVar11[1];
              if ((iVar14 != 0) && (*(char *)(iVar14 + 0xc) == '\0')) {
                if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
                  *(undefined1 *)(iVar14 + 0xc) = 1;
                  piVar17 = (int *)piVar11[1];
                  *(undefined1 *)(piVar11 + 3) = 0;
                  iVar1 = *piVar17;
                  piVar11[1] = iVar1;
                  if (iVar1 != 0) {
                    *(int **)(iVar1 + 8) = piVar11;
                  }
                  piVar4 = (int *)piVar11[2];
                  piVar17[2] = (int)piVar4;
                  piVar12 = (int *)*piVar4;
                  if (piVar11 == piVar12) {
                    *piVar4 = (int)piVar17;
                  }
                  if (piVar11 != piVar12) {
                    piVar4[1] = (int)piVar17;
                  }
                  *piVar17 = (int)piVar11;
                  piVar11[2] = (int)piVar17;
                  piVar11 = piVar17;
                }
                goto code_r0x0c7ca76a;
              }
              piVar12 = (int *)piVar11[2];
              *(undefined1 *)(piVar11 + 3) = 0;
              if (((char)piVar12[3] == '\0') || (piVar12 == piVar17)) goto code_r0x0c7ca6f0;
            }
          }
          iVar14 = piVar11[1];
          if (iVar14 != 0) goto code_r0x0c7ca760;
code_r0x0c7ca70a:
          *(undefined1 *)(iVar1 + 0xc) = 1;
          piVar17 = (int *)*piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar1 = piVar17[1];
          *piVar11 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar11;
          }
          piVar4 = (int *)piVar11[2];
          piVar17[2] = (int)piVar4;
          piVar12 = (int *)*piVar4;
          if (piVar11 == piVar12) {
            *piVar4 = (int)piVar17;
          }
          if (piVar11 != piVar12) {
            piVar4[1] = (int)piVar17;
          }
          piVar17[1] = (int)piVar11;
          piVar11[2] = (int)piVar17;
code_r0x0c7ca730:
          *(undefined1 *)(piVar17 + 3) = *(undefined1 *)(piVar17[2] + 0xc);
          *(undefined1 *)(piVar17[2] + 0xc) = 1;
          *(undefined1 *)(piVar17[1] + 0xc) = 1;
          iVar14 = piVar17[2];
          piVar17 = *(int **)(iVar14 + 4);
          iVar1 = *piVar17;
          *(int *)(iVar14 + 4) = iVar1;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 8) = iVar14;
          }
          piVar12 = *(int **)(iVar14 + 8);
          piVar17[2] = (int)piVar12;
          iVar1 = *piVar12;
          if (iVar14 == iVar1) {
            *piVar12 = (int)piVar17;
          }
          if (iVar14 != iVar1) {
            piVar12[1] = (int)piVar17;
          }
          *piVar17 = iVar14;
          *(int **)(iVar14 + 8) = piVar17;
        }
        else {
          *(undefined1 *)(piVar4 + 3) = 1;
        }
      }
    }
    else {
      puVar10 = (undefined4 *)unaff_r4[2];
      piVar17[2] = (int)puVar10;
      piVar16 = (int *)*puVar10;
      if (piVar16 == unaff_r4) {
        *puVar10 = piVar17;
      }
      if (piVar16 != unaff_r4) {
        puVar10[1] = piVar17;
      }
      iVar14 = *unaff_r4;
      *piVar17 = iVar14;
      *(int **)(iVar14 + 8) = piVar17;
      iVar14 = unaff_r4[1];
      piVar17[1] = iVar14;
      if (iVar14 != 0) {
        *(int **)(iVar14 + 8) = piVar17;
      }
      *(char *)(piVar17 + 3) = (char)unaff_r4[3];
      if (piVar12 != unaff_r4) goto code_r0x0c7ca552;
      if ((char)iVar1 != '\0') goto code_r0x0c7ca55a;
    }
code_r0x0c7ca562:
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f)) goto code_r0x0c7ca568;
  }
  func_0x0c6888b8(unaff_r4[6],unaff_r4[4] & 0xfffffffe);
code_r0x0c7ca568:
  func_0x0c6888b8(unaff_r4,0x20);
  return;
}


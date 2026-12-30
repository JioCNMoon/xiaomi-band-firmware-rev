// FUN_0c3b6f30 @ 0xc3b6f30  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3b6f30(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  longlong lVar17;
  longlong lVar18;
  
  if (param_2 == 0x2ccdb8d0) {
    if (*(char *)(param_1 + 0xc) == '\0') {
      return 0;
    }
    if (*param_4 == 0 && param_4[1] == 0) {
      return 0;
    }
    if (*(char *)(param_1 + 0xd) == '\0') {
      iVar6 = param_4[2];
      *(undefined1 *)(param_1 + 0xd) = 1;
      *(int *)(param_1 + 0x10) = iVar6;
    }
    else {
      iVar6 = *(int *)(param_1 + 0x10);
    }
    iVar10 = param_4[2];
    *(int *)(param_1 + 0x14) = iVar10;
    FUN_0c130d20(7,0x2cb7a2c0,0x2cb79628,iVar6,iVar10);
    return 0;
  }
  if (param_2 == 0x2cd11344) {
    if (((int)((uint)*(byte *)(param_4 + 3) << 0x1e) < 0) ||
       (*(char *)((int)param_4 + 0xd) == '\x01')) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined2 *)(param_1 + 0xc) = 0;
      lVar17 = FUN_0c131664();
      FUN_0c36f560();
      lVar18 = FUN_0c36f580();
      uVar3 = (uint)(lVar17 - lVar18);
      uVar8 = (uint)((ulonglong)(lVar17 - lVar18) >> 0x20);
      uVar12 = ((uVar3 & 0xfffffff) + (uVar3 >> 0x1c | uVar8 * 0x10 & 0xfffffff) + (uVar8 >> 0x18) +
               ((int)uVar8 >> 0x1f & 0xdU)) % 0xf + ((int)uVar8 >> 0x1f & 0xfffffff2U);
      lVar17 = (ulonglong)(uVar3 - uVar12) * (ulonglong)_FUN_0c3b7228;
      uVar13 = (uint)lVar17;
      iVar6 = _FUN_0c3b7228 * ((uVar8 - ((int)uVar12 >> 0x1f)) - (uint)(uVar3 < uVar12)) +
              (uVar3 - uVar12) * -0x11111112 + (int)((ulonglong)lVar17 >> 0x20);
      if (iVar6 < 0) {
        bVar16 = 0xfffffffc < uVar13;
        uVar13 = uVar13 + 3;
        iVar6 = iVar6 + (uint)bVar16;
      }
      uVar8 = uVar13 >> 2 | iVar6 << 0x1e;
      uVar3 = iVar6 >> 2;
      uVar13 = ((uVar13 >> 2 & 0xfffffff) + (uVar8 >> 0x1c | (uVar3 & 0xffffff) << 4) +
                (uVar3 >> 0x18) + (iVar6 >> 0x1f & 0xdU)) % 0xf + (iVar6 >> 0x1f & 0xfffffff2U);
      lVar17 = (ulonglong)(uVar8 - uVar13) * (ulonglong)_FUN_0c3b7228;
      uVar12 = (uint)lVar17;
      if ((int)(_FUN_0c3b7228 * ((uVar3 - ((int)uVar13 >> 0x1f)) - (uint)(uVar8 < uVar13)) +
                (uVar8 - uVar13) * -0x11111112 + (int)((ulonglong)lVar17 >> 0x20)) < 0) {
        uVar12 = uVar12 + 3;
      }
      FUN_0c3b6e78(param_1,uVar8 + (uVar12 >> 2) * -0x3c & 0xffff);
      return 0;
    }
    if (*(char *)((int)param_4 + 0xd) != '\x02') {
      return 0;
    }
  }
  else {
    if (param_2 != 0x2cd464bc) {
      return 0;
    }
    cVar1 = (char)param_4[2];
    if (cVar1 == '\x02') {
      FUN_0c3b6e78(param_1,(uint)*(ushort *)((int)param_4 + 10) % 0x3c,
                   (uint)*(ushort *)((int)param_4 + 10) * -0x77777777);
      return 0;
    }
    if (cVar1 != '\x03') {
      if (cVar1 != '\x04') {
        return 0;
      }
      if (uRam2010a12c == 0) {
        uVar3 = FUN_0c689664(0x6c);
        if (uVar3 != 0) {
          FUN_0c36d428(uVar3,0x2cb71868);
        }
        uRam2010a12c = uVar3;
        if (piRam2010a1ec == (int *)0x0) {
          piVar14 = (int *)0x2010a1ec;
          piVar5 = piVar14;
        }
        else {
          piVar7 = piRam2010a1ec;
          piVar5 = (int *)0x2010a1ec;
          do {
            while( true ) {
              piVar14 = piVar7;
              uVar13 = piVar14[4];
              if (uVar13 <= uVar3) break;
              piVar7 = (int *)*piVar14;
              piVar5 = piVar14;
              if ((int *)*piVar14 == (int *)0x0) goto LAB_0c3b7284;
            }
            if (uVar13 > uVar3 || uVar3 == uVar13) {
              if (*piVar5 != 0) goto LAB_0c3b70ba;
              goto LAB_0c3b7284;
            }
            piVar5 = piVar14 + 1;
            piVar7 = (int *)piVar14[1];
          } while ((int *)piVar14[1] != (int *)0x0);
          piVar5 = piVar14 + 1;
        }
LAB_0c3b7284:
        puVar4 = (undefined4 *)FUN_0c689664(0x14);
        puVar4[2] = piVar14;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[4] = uVar3;
        *piVar5 = (int)puVar4;
        piVar7 = piRam2010a1ec;
        piVar14 = (int *)*piRam2010a1e8;
        if (piVar14 != (int *)0x0) {
          piRam2010a1e8 = piVar14;
        }
        piVar5 = (int *)*piVar5;
        bVar16 = piRam2010a1ec == piVar5;
        if (bVar16) {
          piVar14 = (int *)0x1;
        }
        uVar11 = SUB41(piVar14,0);
        if (!bVar16) {
          uVar11 = 0;
        }
        *(undefined1 *)(piVar5 + 3) = uVar11;
        if (!bVar16) {
          do {
            piVar14 = (int *)piVar5[2];
            if ((char)piVar14[3] != '\0') break;
            piVar15 = (int *)piVar14[2];
            piVar9 = (int *)*piVar15;
            if (piVar14 == piVar9) {
              piVar9 = (int *)piVar15[1];
              if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                if ((int *)*piVar14 != piVar5) {
                  piVar5 = (int *)piVar14[1];
                  iVar6 = *piVar5;
                  piVar14[1] = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar14;
                    piVar15 = (int *)piVar14[2];
                  }
                  piVar5[2] = (int)piVar15;
                  piVar7 = (int *)*piVar15;
                  if (piVar14 == piVar7) {
                    *piVar15 = (int)piVar5;
                  }
                  if (piVar14 != piVar7) {
                    piVar15[1] = (int)piVar5;
                  }
                  *piVar5 = (int)piVar14;
                  piVar14[2] = (int)piVar5;
                  piVar5 = piVar14;
                }
                piVar7 = *(int **)(piVar5[2] + 8);
                *(undefined1 *)(piVar5[2] + 0xc) = 1;
                iVar10 = *piVar7;
                *(undefined1 *)(piVar7 + 3) = 0;
                iVar6 = *(int *)(iVar10 + 4);
                *piVar7 = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar7;
                }
                piVar14 = (int *)piVar7[2];
                *(int **)(iVar10 + 8) = piVar14;
                piVar5 = (int *)*piVar14;
                if (piVar7 == piVar5) {
                  *piVar14 = iVar10;
                }
                if (piVar7 != piVar5) {
                  piVar14[1] = iVar10;
                }
                *(int **)(iVar10 + 4) = piVar7;
                piVar7[2] = iVar10;
                break;
              }
            }
            else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if ((int *)*piVar14 == piVar5) {
                iVar6 = piVar5[1];
                *piVar14 = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar14;
                  piVar15 = (int *)piVar14[2];
                }
                piVar5[2] = (int)piVar15;
                piVar7 = (int *)*piVar15;
                if (piVar14 == piVar7) {
                  *piVar15 = (int)piVar5;
                }
                if (piVar14 != piVar7) {
                  piVar15[1] = (int)piVar5;
                }
                piVar5[1] = (int)piVar14;
                piVar14[2] = (int)piVar5;
                piVar5 = piVar14;
              }
              iVar10 = *(int *)(piVar5[2] + 8);
              *(undefined1 *)(piVar5[2] + 0xc) = 1;
              piVar5 = *(int **)(iVar10 + 4);
              *(undefined1 *)(iVar10 + 0xc) = 0;
              iVar6 = *piVar5;
              *(int *)(iVar10 + 4) = iVar6;
              if (iVar6 != 0) {
                *(int *)(iVar6 + 8) = iVar10;
              }
              piVar7 = *(int **)(iVar10 + 8);
              piVar5[2] = (int)piVar7;
              iVar6 = *piVar7;
              if (iVar10 == iVar6) {
                *piVar7 = (int)piVar5;
              }
              if (iVar10 != iVar6) {
                piVar7[1] = (int)piVar5;
              }
              *piVar5 = iVar10;
              *(int **)(iVar10 + 8) = piVar5;
              break;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            *(bool *)(piVar15 + 3) = piVar7 == piVar15;
            *(undefined1 *)(piVar9 + 3) = 1;
            piVar5 = piVar15;
          } while (piVar7 != piVar15);
        }
        iRam2010a1f0 = iRam2010a1f0 + 1;
      }
LAB_0c3b70ba:
      FUN_0c36d984(uRam2010a12c,10,0);
      if (uRam2010a12c == 0) {
        uVar3 = FUN_0c689664(0x6c);
        if (uVar3 != 0) {
          FUN_0c36d428(uVar3,0x2cb71868);
        }
        uRam2010a12c = uVar3;
        if (piRam2010a1ec == (int *)0x0) {
          piVar14 = (int *)0x2010a1ec;
          piVar5 = piVar14;
        }
        else {
          piVar7 = piRam2010a1ec;
          piVar5 = (int *)0x2010a1ec;
          do {
            while( true ) {
              piVar14 = piVar7;
              uVar13 = piVar14[4];
              if (uVar13 <= uVar3) break;
              piVar7 = (int *)*piVar14;
              piVar5 = piVar14;
              if ((int *)*piVar14 == (int *)0x0) goto LAB_0c3b7136;
            }
            if (uVar13 > uVar3 || uVar3 == uVar13) {
              if (*piVar5 != 0) goto LAB_0c3b70c8;
              goto LAB_0c3b7136;
            }
            piVar5 = piVar14 + 1;
            piVar7 = (int *)piVar14[1];
          } while ((int *)piVar14[1] != (int *)0x0);
          piVar5 = piVar14 + 1;
        }
LAB_0c3b7136:
        puVar4 = (undefined4 *)FUN_0c689664(0x14);
        puVar4[2] = piVar14;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[4] = uVar3;
        *piVar5 = (int)puVar4;
        piVar7 = piRam2010a1ec;
        piVar14 = (int *)*piRam2010a1e8;
        if (piVar14 != (int *)0x0) {
          piRam2010a1e8 = piVar14;
        }
        piVar5 = (int *)*piVar5;
        bVar16 = piRam2010a1ec == piVar5;
        if (bVar16) {
          piVar14 = (int *)0x1;
        }
        uVar11 = SUB41(piVar14,0);
        if (!bVar16) {
          uVar11 = 0;
        }
        *(undefined1 *)(piVar5 + 3) = uVar11;
        if (!bVar16) {
          do {
            piVar14 = (int *)piVar5[2];
            if ((char)piVar14[3] != '\0') break;
            piVar15 = (int *)piVar14[2];
            piVar9 = (int *)*piVar15;
            if (piVar14 == piVar9) {
              piVar9 = (int *)piVar15[1];
              if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                piVar7 = (int *)*piVar14;
                if (piVar5 != (int *)*piVar14) {
                  piVar5 = (int *)piVar14[1];
                  iVar6 = *piVar5;
                  piVar14[1] = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar14;
                    piVar15 = (int *)piVar14[2];
                  }
                  piVar5[2] = (int)piVar15;
                  piVar7 = (int *)*piVar15;
                  if (piVar14 == piVar7) {
                    *piVar15 = (int)piVar5;
                  }
                  if (piVar14 != piVar7) {
                    piVar15[1] = (int)piVar5;
                  }
                  *piVar5 = (int)piVar14;
                  piVar14[2] = (int)piVar5;
                  piVar7 = piVar14;
                }
                piVar5 = *(int **)(piVar7[2] + 8);
                *(undefined1 *)(piVar7[2] + 0xc) = 1;
                iVar10 = *piVar5;
                *(undefined1 *)(piVar5 + 3) = 0;
                iVar6 = *(int *)(iVar10 + 4);
                *piVar5 = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar5;
                }
                piVar14 = (int *)piVar5[2];
                *(int **)(iVar10 + 8) = piVar14;
                piVar7 = (int *)*piVar14;
                if (piVar5 == piVar7) {
                  *piVar14 = iVar10;
                }
                if (piVar5 != piVar7) {
                  piVar14[1] = iVar10;
                }
                *(int **)(iVar10 + 4) = piVar5;
                piVar5[2] = iVar10;
                break;
              }
            }
            else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              piVar7 = (int *)*piVar14;
              if (piVar5 == piVar7) {
                iVar6 = piVar7[1];
                *piVar14 = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar14;
                  piVar15 = (int *)piVar14[2];
                }
                piVar7[2] = (int)piVar15;
                piVar5 = (int *)*piVar15;
                if (piVar14 == piVar5) {
                  *piVar15 = (int)piVar7;
                }
                if (piVar14 != piVar5) {
                  piVar15[1] = (int)piVar7;
                }
                piVar7[1] = (int)piVar14;
                piVar14[2] = (int)piVar7;
                piVar5 = piVar14;
              }
              iVar10 = *(int *)(piVar5[2] + 8);
              *(undefined1 *)(piVar5[2] + 0xc) = 1;
              piVar5 = *(int **)(iVar10 + 4);
              *(undefined1 *)(iVar10 + 0xc) = 0;
              iVar6 = *piVar5;
              *(int *)(iVar10 + 4) = iVar6;
              if (iVar6 != 0) {
                *(int *)(iVar6 + 8) = iVar10;
              }
              piVar7 = *(int **)(iVar10 + 8);
              piVar5[2] = (int)piVar7;
              iVar6 = *piVar7;
              if (iVar10 == iVar6) {
                *piVar7 = (int)piVar5;
              }
              if (iVar10 != iVar6) {
                piVar7[1] = (int)piVar5;
              }
              *piVar5 = iVar10;
              *(int **)(iVar10 + 8) = piVar5;
              break;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            *(bool *)(piVar15 + 3) = piVar7 == piVar15;
            *(undefined1 *)(piVar9 + 3) = 1;
            piVar5 = piVar15;
          } while (piVar7 != piVar15);
        }
        iRam2010a1f0 = iRam2010a1f0 + 1;
      }
LAB_0c3b70c8:
      uVar3 = uRam2010a12c;
      uVar2 = FUN_0c131664(0);
      FUN_0c36d984(uVar3,0xb,uVar2);
      return 0;
    }
  }
  *(undefined2 *)(param_1 + 0x1c) = 0;
  return 0;
}



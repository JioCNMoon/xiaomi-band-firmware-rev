// FUN_0c3b94b4 @ 0xc3b94b4  (thumb)

undefined4 FUN_0c3b94b4(int param_1,int param_2,undefined4 param_3,uint *param_4)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  byte bVar16;
  int *piVar17;
  bool bVar18;
  
  if (param_2 != 0x2cd46494) {
LAB_0c3b94c4:
    if (param_2 == 0x2cd4644c) {
      FUN_0c3b8ec0(param_1,param_4);
      return 0;
    }
    if ((param_2 != 0x2cd464bc) || ((char)param_4[2] != '\x04')) {
      if (param_2 != 0x2cd11344) {
        return 0;
      }
      if (*(char *)((int)param_4 + 0xd) != '\x03') {
        return 0;
      }
    }
    FUN_0c3b8714(param_1);
    return 0;
  }
  bVar8 = *(byte *)(param_1 + 0x19);
  uVar9 = (uint)bVar8;
  if (uVar9 == 0xf) goto LAB_0c3b94c4;
  if (param_4 == (uint *)0x0) {
    return 0;
  }
  if (*param_4 < *(uint *)(param_1 + 0x30)) {
    return 0;
  }
  bVar1 = *(byte *)((int)param_4 + 0x36);
  cVar2 = *(char *)((int)param_4 + 0x33);
  uVar12 = param_4[0xd];
  bVar16 = *(byte *)(param_1 + 0x18);
  cVar3 = *(char *)((int)param_4 + 0x35);
  if ((bVar8 & 1) == 0) {
    if (0x1d < bVar1) {
      bVar16 = bVar16 | 1;
      *(byte *)(param_1 + 0x18) = bVar16;
      goto LAB_0c3b9518;
    }
LAB_0c3b95e6:
    if ((bVar8 & 4) != 0) {
joined_r0x0c3b95fc:
      if (bVar16 == 0) {
        return 0;
      }
      goto LAB_0c3b9540;
    }
LAB_0c3b9522:
    if ((byte)(cVar3 + cVar2 + (char)uVar12) < 0x50) goto LAB_0c3b95f2;
    bVar16 = bVar16 | 4;
    *(byte *)(param_1 + 0x18) = bVar16;
LAB_0c3b9532:
    if (((int)(uVar9 << 0x1c) < 0) || (bVar1 < 100)) goto LAB_0c3b9540;
  }
  else {
LAB_0c3b9518:
    if ((bVar8 & 2) == 0) {
      if (bVar1 < 0x3c) goto LAB_0c3b95e6;
      bVar16 = bVar16 | 2;
      *(byte *)(param_1 + 0x18) = bVar16;
      if ((bVar8 & 4) == 0) goto LAB_0c3b9522;
      goto LAB_0c3b9532;
    }
    if ((bVar8 & 4) == 0) goto LAB_0c3b9522;
LAB_0c3b95f2:
    if (((int)(uVar9 << 0x1c) < 0) || (bVar1 < 100)) goto joined_r0x0c3b95fc;
  }
  bVar16 = bVar16 | 8;
  *(byte *)(param_1 + 0x18) = bVar16;
LAB_0c3b9540:
  if (uRam2010a120 == 0) {
    uVar9 = FUN_0c689664(0x10);
    if (uVar9 != 0) {
      FUN_0c36dbac(uVar9,0x2cb718c0);
    }
    uRam2010a120 = uVar9;
    if (piRam2010a1ec == (int *)0x0) {
      piVar13 = (int *)0x2010a1ec;
      piVar15 = piVar13;
    }
    else {
      piVar17 = piRam2010a1ec;
      piVar15 = (int *)0x2010a1ec;
      do {
        while( true ) {
          piVar13 = piVar17;
          uVar12 = piVar13[4];
          if (uVar12 <= uVar9) break;
          piVar17 = (int *)*piVar13;
          piVar15 = piVar13;
          if ((int *)*piVar13 == (int *)0x0) goto LAB_0c3b98c4;
        }
        if (uVar12 > uVar9 || uVar9 == uVar12) {
          if (*piVar15 != 0) goto LAB_0c3b954e;
          goto LAB_0c3b98c4;
        }
        piVar15 = piVar13 + 1;
        piVar17 = (int *)piVar13[1];
      } while ((int *)piVar13[1] != (int *)0x0);
      piVar15 = piVar13 + 1;
    }
LAB_0c3b98c4:
    puVar6 = (undefined4 *)FUN_0c689664(0x14);
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[4] = uVar9;
    puVar6[2] = piVar13;
    *piVar15 = (int)puVar6;
    piVar17 = piRam2010a1ec;
    piVar13 = (int *)*piRam2010a1e8;
    if (piVar13 != (int *)0x0) {
      piRam2010a1e8 = piVar13;
    }
    piVar15 = (int *)*piVar15;
    bVar18 = piRam2010a1ec == piVar15;
    if (bVar18) {
      piVar13 = (int *)0x1;
    }
    uVar11 = SUB41(piVar13,0);
    if (!bVar18) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar15 + 3) = uVar11;
    if (!bVar18) {
      do {
        piVar13 = (int *)piVar15[2];
        if ((char)piVar13[3] != '\0') break;
        piVar7 = (int *)piVar13[2];
        piVar14 = (int *)*piVar7;
        if (piVar13 == piVar14) {
          piVar14 = (int *)piVar7[1];
          if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
            piVar17 = (int *)*piVar13;
            if (piVar15 != (int *)*piVar13) {
              piVar15 = (int *)piVar13[1];
              iVar5 = *piVar15;
              piVar13[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar13;
                piVar7 = (int *)piVar13[2];
              }
              piVar15[2] = (int)piVar7;
              piVar17 = (int *)*piVar7;
              if (piVar13 == piVar17) {
                *piVar7 = (int)piVar15;
              }
              if (piVar13 != piVar17) {
                piVar7[1] = (int)piVar15;
              }
              *piVar15 = (int)piVar13;
              piVar13[2] = (int)piVar15;
              piVar17 = piVar13;
            }
            piVar15 = *(int **)(piVar17[2] + 8);
            *(undefined1 *)(piVar17[2] + 0xc) = 1;
            iVar10 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar5 = *(int *)(iVar10 + 4);
            *piVar15 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar15;
            }
            piVar13 = (int *)piVar15[2];
            *(int **)(iVar10 + 8) = piVar13;
            piVar17 = (int *)*piVar13;
            if (piVar15 == piVar17) {
              *piVar13 = iVar10;
            }
            if (piVar15 != piVar17) {
              piVar13[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar15;
            piVar15[2] = iVar10;
            break;
          }
        }
        else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          piVar17 = (int *)*piVar13;
          if (piVar15 == piVar17) {
            iVar5 = piVar17[1];
            *piVar13 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar13;
              piVar7 = (int *)piVar13[2];
            }
            piVar17[2] = (int)piVar7;
            piVar15 = (int *)*piVar7;
            if (piVar13 == piVar15) {
              *piVar7 = (int)piVar17;
            }
            if (piVar13 != piVar15) {
              piVar7[1] = (int)piVar17;
            }
            piVar17[1] = (int)piVar13;
            piVar13[2] = (int)piVar17;
            piVar15 = piVar13;
          }
          iVar10 = *(int *)(piVar15[2] + 8);
          *(undefined1 *)(piVar15[2] + 0xc) = 1;
          piVar15 = *(int **)(iVar10 + 4);
          *(undefined1 *)(iVar10 + 0xc) = 0;
          iVar5 = *piVar15;
          *(int *)(iVar10 + 4) = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 8) = iVar10;
          }
          piVar17 = *(int **)(iVar10 + 8);
          piVar15[2] = (int)piVar17;
          iVar5 = *piVar17;
          if (iVar10 == iVar5) {
            *piVar17 = (int)piVar15;
          }
          if (iVar10 != iVar5) {
            piVar17[1] = (int)piVar15;
          }
          *piVar15 = iVar10;
          *(int **)(iVar10 + 8) = piVar15;
          break;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar7 + 3) = piVar17 == piVar7;
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar15 = piVar7;
      } while (piVar17 != piVar7);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3b954e:
  uVar4 = FUN_0c36dbcc(uRam2010a120,3);
  FUN_0c130d20(6,0x2cb7a388,0x2cb79628,bVar16,uVar4);
  if (uRam2010a120 == 0) {
    uVar9 = FUN_0c689664(0x10);
    if (uVar9 != 0) {
      FUN_0c36dbac(uVar9,0x2cb718c0);
    }
    uRam2010a120 = uVar9;
    if (piRam2010a1ec == (int *)0x0) {
      piVar13 = (int *)0x2010a1ec;
      piVar17 = piVar13;
    }
    else {
      piVar15 = piRam2010a1ec;
      piVar17 = (int *)0x2010a1ec;
      do {
        while( true ) {
          piVar13 = piVar15;
          uVar12 = piVar13[4];
          if (uVar12 <= uVar9) break;
          piVar15 = (int *)*piVar13;
          piVar17 = piVar13;
          if ((int *)*piVar13 == (int *)0x0) goto LAB_0c3b979c;
        }
        if (uVar12 > uVar9 || uVar9 == uVar12) {
          if (*piVar17 != 0) goto LAB_0c3b9570;
          goto LAB_0c3b979c;
        }
        piVar17 = piVar13 + 1;
        piVar15 = (int *)piVar13[1];
      } while ((int *)piVar13[1] != (int *)0x0);
      piVar17 = piVar13 + 1;
    }
LAB_0c3b979c:
    puVar6 = (undefined4 *)FUN_0c689664(0x14);
    puVar6[4] = uVar9;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = piVar13;
    *piVar17 = (int)puVar6;
    piVar15 = piRam2010a1ec;
    piVar13 = (int *)*piRam2010a1e8;
    if (piVar13 != (int *)0x0) {
      piRam2010a1e8 = piVar13;
    }
    piVar17 = (int *)*piVar17;
    bVar18 = piRam2010a1ec == piVar17;
    if (bVar18) {
      piVar13 = (int *)0x1;
    }
    uVar11 = SUB41(piVar13,0);
    if (!bVar18) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar17 + 3) = uVar11;
    if (!bVar18) {
      do {
        piVar13 = (int *)piVar17[2];
        if ((char)piVar13[3] != '\0') break;
        piVar7 = (int *)piVar13[2];
        piVar14 = (int *)*piVar7;
        if (piVar13 == piVar14) {
          piVar14 = (int *)piVar7[1];
          if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
            if ((int *)*piVar13 != piVar17) {
              piVar15 = (int *)piVar13[1];
              iVar5 = *piVar15;
              piVar13[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar13;
                piVar7 = (int *)piVar13[2];
              }
              piVar15[2] = (int)piVar7;
              piVar17 = (int *)*piVar7;
              if (piVar13 == piVar17) {
                *piVar7 = (int)piVar15;
              }
              if (piVar13 != piVar17) {
                piVar7[1] = (int)piVar15;
              }
              *piVar15 = (int)piVar13;
              piVar13[2] = (int)piVar15;
              piVar17 = piVar13;
            }
            piVar15 = *(int **)(piVar17[2] + 8);
            *(undefined1 *)(piVar17[2] + 0xc) = 1;
            iVar10 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar5 = *(int *)(iVar10 + 4);
            *piVar15 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar15;
            }
            piVar17 = (int *)piVar15[2];
            *(int **)(iVar10 + 8) = piVar17;
            piVar13 = (int *)*piVar17;
            if (piVar15 == piVar13) {
              *piVar17 = iVar10;
            }
            if (piVar15 != piVar13) {
              piVar17[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar15;
            piVar15[2] = iVar10;
            break;
          }
        }
        else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          piVar15 = (int *)*piVar13;
          if (piVar17 == piVar15) {
            iVar5 = piVar15[1];
            *piVar13 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar13;
              piVar7 = (int *)piVar13[2];
            }
            piVar15[2] = (int)piVar7;
            piVar17 = (int *)*piVar7;
            if (piVar13 == piVar17) {
              *piVar7 = (int)piVar15;
            }
            if (piVar13 != piVar17) {
              piVar7[1] = (int)piVar15;
            }
            piVar15[1] = (int)piVar13;
            piVar13[2] = (int)piVar15;
            piVar17 = piVar13;
          }
          iVar10 = *(int *)(piVar17[2] + 8);
          *(undefined1 *)(piVar17[2] + 0xc) = 1;
          piVar15 = *(int **)(iVar10 + 4);
          *(undefined1 *)(iVar10 + 0xc) = 0;
          iVar5 = *piVar15;
          *(int *)(iVar10 + 4) = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 8) = iVar10;
          }
          piVar17 = *(int **)(iVar10 + 8);
          piVar15[2] = (int)piVar17;
          iVar5 = *piVar17;
          if (iVar10 == iVar5) {
            *piVar17 = (int)piVar15;
          }
          if (iVar10 != iVar5) {
            piVar17[1] = (int)piVar15;
          }
          *piVar15 = iVar10;
          *(int **)(iVar10 + 8) = piVar15;
          break;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar7 + 3) = piVar15 == piVar7;
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar17 = piVar7;
      } while (piVar15 != piVar7);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3b9570:
  iVar5 = FUN_0c36dbcc(uRam2010a120,3);
  if ((iVar5 == 0) || (bVar8 = *(byte *)(param_1 + 0x18), bVar8 == 4)) {
    FUN_0c2297a0(*(undefined4 *)(param_1 + 8),param_1 + 0x10,uRam2cd46490);
    bVar8 = *(byte *)(param_1 + 0x18);
  }
  uVar9 = uRam2010a120;
  bVar8 = bVar8 | *(byte *)(param_1 + 0x19);
  *(byte *)(param_1 + 0x19) = bVar8;
  *(undefined1 *)(param_1 + 0x18) = 0;
  if (uVar9 == 0) {
    uVar9 = FUN_0c689664(0x10);
    if (uVar9 != 0) {
      FUN_0c36dbac(uVar9,0x2cb718c0);
    }
    uRam2010a120 = uVar9;
    if (piRam2010a1ec == (int *)0x0) {
      piVar13 = (int *)0x2010a1ec;
      piVar17 = piVar13;
    }
    else {
      piVar15 = piRam2010a1ec;
      piVar17 = (int *)0x2010a1ec;
      do {
        while( true ) {
          piVar13 = piVar15;
          uVar12 = piVar13[4];
          if (uVar12 <= uVar9) break;
          piVar15 = (int *)*piVar13;
          piVar17 = piVar13;
          if ((int *)*piVar13 == (int *)0x0) goto LAB_0c3b964c;
        }
        if (uVar12 > uVar9 || uVar9 == uVar12) {
          if (*piVar17 == 0) goto LAB_0c3b964c;
          bVar8 = *(byte *)(param_1 + 0x19);
          goto LAB_0c3b9594;
        }
        piVar17 = piVar13 + 1;
        piVar15 = (int *)piVar13[1];
      } while ((int *)piVar13[1] != (int *)0x0);
      piVar17 = piVar13 + 1;
    }
LAB_0c3b964c:
    puVar6 = (undefined4 *)FUN_0c689664(0x14);
    puVar6[4] = uVar9;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = piVar13;
    *piVar17 = (int)puVar6;
    piVar15 = piRam2010a1ec;
    piVar13 = (int *)*piRam2010a1e8;
    if (piVar13 != (int *)0x0) {
      piRam2010a1e8 = piVar13;
    }
    piVar17 = (int *)*piVar17;
    bVar18 = piRam2010a1ec == piVar17;
    if (bVar18) {
      piVar13 = (int *)0x1;
    }
    uVar11 = SUB41(piVar13,0);
    if (!bVar18) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar17 + 3) = uVar11;
    if (!bVar18) {
      do {
        piVar13 = (int *)piVar17[2];
        if ((char)piVar13[3] != '\0') break;
        piVar7 = (int *)piVar13[2];
        piVar14 = (int *)*piVar7;
        if (piVar13 == piVar14) {
          piVar14 = (int *)piVar7[1];
          if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
            piVar15 = (int *)*piVar13;
            if (piVar17 != (int *)*piVar13) {
              piVar15 = (int *)piVar13[1];
              iVar5 = *piVar15;
              piVar13[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar13;
                piVar7 = (int *)piVar13[2];
              }
              piVar15[2] = (int)piVar7;
              piVar17 = (int *)*piVar7;
              if (piVar13 == piVar17) {
                *piVar7 = (int)piVar15;
              }
              if (piVar13 != piVar17) {
                piVar7[1] = (int)piVar15;
              }
              *piVar15 = (int)piVar13;
              piVar13[2] = (int)piVar15;
              piVar15 = piVar13;
            }
            piVar17 = *(int **)(piVar15[2] + 8);
            *(undefined1 *)(piVar15[2] + 0xc) = 1;
            iVar10 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar5 = *(int *)(iVar10 + 4);
            *piVar17 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar17;
            }
            piVar15 = (int *)piVar17[2];
            *(int **)(iVar10 + 8) = piVar15;
            piVar13 = (int *)*piVar15;
            if (piVar17 == piVar13) {
              *piVar15 = iVar10;
            }
            if (piVar17 != piVar13) {
              piVar15[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar17;
            piVar17[2] = iVar10;
            break;
          }
        }
        else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          piVar15 = (int *)*piVar13;
          if (piVar17 == piVar15) {
            iVar5 = piVar15[1];
            *piVar13 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar13;
              piVar7 = (int *)piVar13[2];
            }
            piVar15[2] = (int)piVar7;
            piVar17 = (int *)*piVar7;
            if (piVar13 == piVar17) {
              *piVar7 = (int)piVar15;
            }
            if (piVar13 != piVar17) {
              piVar7[1] = (int)piVar15;
            }
            piVar15[1] = (int)piVar13;
            piVar13[2] = (int)piVar15;
            piVar17 = piVar13;
          }
          iVar10 = *(int *)(piVar17[2] + 8);
          *(undefined1 *)(piVar17[2] + 0xc) = 1;
          piVar15 = *(int **)(iVar10 + 4);
          *(undefined1 *)(iVar10 + 0xc) = 0;
          iVar5 = *piVar15;
          *(int *)(iVar10 + 4) = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 8) = iVar10;
          }
          piVar17 = *(int **)(iVar10 + 8);
          piVar15[2] = (int)piVar17;
          iVar5 = *piVar17;
          if (iVar10 == iVar5) {
            *piVar17 = (int)piVar15;
          }
          if (iVar10 != iVar5) {
            piVar17[1] = (int)piVar15;
          }
          *piVar15 = iVar10;
          *(int **)(iVar10 + 8) = piVar15;
          break;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar7 + 3) = piVar15 == piVar7;
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar17 = piVar7;
      } while (piVar15 != piVar7);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
    bVar8 = *(byte *)(param_1 + 0x19);
    uVar9 = uRam2010a120;
  }
LAB_0c3b9594:
  FUN_0c36dc04(uVar9,2,bVar8);
  return 0;
}



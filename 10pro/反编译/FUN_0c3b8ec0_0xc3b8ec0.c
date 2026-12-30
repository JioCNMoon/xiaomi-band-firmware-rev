// FUN_0c3b8ec0 @ 0xc3b8ec0  (thumb)

void FUN_0c3b8ec0(int param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  
  if (param_2 == (uint *)0x0) {
    return;
  }
  if (uRam2010a120 == 0) {
    uVar3 = FUN_0c689664(0x10);
    if (uVar3 != 0) {
      FUN_0c36dbac(uVar3,0x2cb718c0);
    }
    uRam2010a120 = uVar3;
    if (piRam2010a1ec == (int *)0x0) {
      piVar7 = (int *)0x2010a1ec;
      piVar6 = piVar7;
    }
    else {
      uVar10 = piRam2010a1ec[4];
      piVar6 = (int *)0x2010a1ec;
      bVar14 = uVar10 <= uVar3;
      piVar7 = piRam2010a1ec;
      if (bVar14) goto LAB_0c3b8fe6;
      while (piVar11 = (int *)*piVar7, piVar6 = piVar7, piVar11 != (int *)0x0) {
        while( true ) {
          uVar10 = piVar11[4];
          bVar14 = uVar10 <= uVar3;
          piVar7 = piVar11;
          if (!bVar14) break;
LAB_0c3b8fe6:
          if (!bVar14 || uVar3 == uVar10) {
            if (*piVar6 == 0) goto LAB_0c3b8ff8;
            goto LAB_0c3b8edc;
          }
          piVar11 = (int *)piVar7[1];
          piVar6 = piVar7 + 1;
          if (piVar11 == (int *)0x0) {
            piVar6 = piVar7 + 1;
            goto LAB_0c3b8ff8;
          }
        }
      }
    }
LAB_0c3b8ff8:
    piVar11 = (int *)FUN_0c689664(0x14);
    piVar11[4] = uVar3;
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[2] = (int)piVar7;
    *piVar6 = (int)piVar11;
    piVar7 = piRam2010a1ec;
    piVar5 = (int *)*piRam2010a1e8;
    if (piVar5 != (int *)0x0) {
      piVar11 = (int *)*piVar6;
      piRam2010a1e8 = piVar5;
    }
    bVar14 = piVar11 == piRam2010a1ec;
    if (bVar14) {
      piVar5 = (int *)0x1;
    }
    uVar9 = SUB41(piVar5,0);
    if (!bVar14) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar9;
    if (!bVar14) {
      do {
        piVar6 = (int *)piVar11[2];
        if ((char)piVar6[3] != '\0') break;
        piVar12 = (int *)piVar6[2];
        piVar5 = (int *)*piVar12;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar12[1];
          if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            if ((int *)*piVar6 != piVar11) {
              piVar7 = (int *)piVar6[1];
              iVar13 = *piVar7;
              piVar6[1] = iVar13;
              if (iVar13 != 0) {
                *(int **)(iVar13 + 8) = piVar6;
                piVar12 = (int *)piVar6[2];
              }
              piVar7[2] = (int)piVar12;
              piVar11 = (int *)*piVar12;
              if (piVar6 == piVar11) {
                *piVar12 = (int)piVar7;
              }
              if (piVar6 != piVar11) {
                piVar12[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar6;
              piVar6[2] = (int)piVar7;
              piVar12 = (int *)piVar7[2];
              piVar6 = piVar7;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar2 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar13 = *(int *)(iVar2 + 4);
            *piVar12 = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar12;
            }
            piVar7 = (int *)piVar12[2];
            *(int **)(iVar2 + 8) = piVar7;
            piVar6 = (int *)*piVar7;
            if (piVar6 == piVar12) {
              *piVar7 = iVar2;
            }
            if (piVar6 != piVar12) {
              piVar7[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar12;
            piVar12[2] = iVar2;
            break;
          }
        }
        else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar6 == piVar11) {
            iVar13 = piVar11[1];
            *piVar6 = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar6;
              piVar12 = (int *)piVar6[2];
            }
            piVar11[2] = (int)piVar12;
            piVar7 = (int *)*piVar12;
            if (piVar6 == piVar7) {
              *piVar12 = (int)piVar11;
            }
            if (piVar6 != piVar7) {
              piVar12[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar6;
            piVar6[2] = (int)piVar11;
            piVar12 = (int *)piVar11[2];
            piVar6 = piVar11;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar7 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar13 = *piVar7;
          piVar12[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar12;
          }
          puVar4 = (undefined4 *)piVar12[2];
          piVar7[2] = (int)puVar4;
          piVar6 = (int *)*puVar4;
          if (piVar6 == piVar12) {
            *puVar4 = piVar7;
          }
          if (piVar6 != piVar12) {
            puVar4[1] = piVar7;
          }
          *piVar7 = (int)piVar12;
          piVar12[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar7 == piVar12;
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar11 = piVar12;
      } while (piVar7 != piVar12);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3b8edc:
  cVar1 = FUN_0c36dbcc(uRam2010a120,2);
  if (((int)-param_2[1] < (int)(uint)(*(uint *)(param_1 + 0x30) < *param_2)) && (cVar1 != '\0')) {
    *(uint *)(param_1 + 0x30) = *param_2;
    fVar16 = (float)param_2[5];
    if (fVar16 < 30.0 == NAN(fVar16)) {
      fVar15 = (float)param_2[6];
      if (fVar16 < 60.0 == NAN(fVar16)) {
        if (fVar15 < 80.0 == NAN(fVar15)) {
          iVar13 = 0xf;
          iVar2 = 7;
        }
        else {
          iVar2 = 3;
          iVar13 = 0xb;
        }
        if (fVar16 < 100.0 != NAN(fVar16)) {
          iVar13 = iVar2;
        }
      }
      else if (fVar15 < 80.0 == NAN(fVar15)) {
        iVar13 = 5;
      }
      else {
        iVar13 = 1;
      }
    }
    else if ((float)param_2[6] < 80.0 == NAN((float)param_2[6])) {
      iVar13 = 4;
    }
    else {
      iVar13 = 0;
    }
    if (uRam2010a120 == 0) {
      uVar3 = FUN_0c689664(0x10);
      if (uVar3 != 0) {
        FUN_0c36dbac(uVar3,0x2cb718c0);
      }
      uRam2010a120 = uVar3;
      if (piRam2010a1ec == (int *)0x0) {
        piVar6 = (int *)0x2010a1ec;
        piVar7 = piVar6;
      }
      else {
        uVar10 = piRam2010a1ec[4];
        piVar6 = (int *)0x2010a1ec;
        bVar14 = uVar10 <= uVar3;
        piVar11 = piRam2010a1ec;
        piVar7 = piRam2010a1ec;
        if (bVar14) goto LAB_0c3b912a;
        while (piVar6 = piVar11, piVar11 = (int *)*piVar6, piVar7 = piVar6, piVar11 != (int *)0x0) {
          while( true ) {
            uVar10 = piVar11[4];
            bVar14 = uVar10 <= uVar3;
            piVar7 = piVar11;
            if (!bVar14) break;
LAB_0c3b912a:
            if (!bVar14 || uVar3 == uVar10) {
              if (*piVar6 == 0) goto LAB_0c3b9138;
              goto LAB_0c3b8f32;
            }
            piVar11 = (int *)piVar7[1];
            piVar6 = piVar7 + 1;
            if (piVar11 == (int *)0x0) {
              piVar6 = piVar7 + 1;
              goto LAB_0c3b9138;
            }
          }
        }
      }
LAB_0c3b9138:
      piVar11 = (int *)FUN_0c689664(0x14);
      *piVar11 = 0;
      piVar11[1] = 0;
      piVar11[4] = uVar3;
      piVar11[2] = (int)piVar7;
      *piVar6 = (int)piVar11;
      piVar7 = piRam2010a1ec;
      piVar5 = (int *)*piRam2010a1e8;
      if (piVar5 != (int *)0x0) {
        piVar11 = (int *)*piVar6;
        piRam2010a1e8 = piVar5;
      }
      bVar14 = piRam2010a1ec == piVar11;
      if (bVar14) {
        piVar5 = (int *)0x1;
      }
      uVar9 = SUB41(piVar5,0);
      if (!bVar14) {
        uVar9 = 0;
      }
      *(undefined1 *)(piVar11 + 3) = uVar9;
      if (!bVar14) {
        do {
          piVar6 = (int *)piVar11[2];
          if ((char)piVar6[3] != '\0') break;
          piVar12 = (int *)piVar6[2];
          piVar5 = (int *)*piVar12;
          if (piVar6 == piVar5) {
            piVar5 = (int *)piVar12[1];
            if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
              piVar7 = (int *)*piVar6;
              if (piVar11 != (int *)*piVar6) {
                piVar7 = (int *)piVar6[1];
                iVar2 = *piVar7;
                piVar6[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar6;
                  piVar12 = (int *)piVar6[2];
                }
                piVar7[2] = (int)piVar12;
                piVar11 = (int *)*piVar12;
                if (piVar6 == piVar11) {
                  *piVar12 = (int)piVar7;
                }
                if (piVar6 != piVar11) {
                  piVar12[1] = (int)piVar7;
                }
                *piVar7 = (int)piVar6;
                piVar6[2] = (int)piVar7;
                piVar7 = piVar6;
              }
              iVar2 = piVar7[2];
              *(undefined1 *)(iVar2 + 0xc) = 1;
              piVar7 = *(int **)(iVar2 + 8);
              *(undefined1 *)(piVar7 + 3) = 0;
              iVar8 = *piVar7;
              iVar2 = *(int *)(iVar8 + 4);
              *piVar7 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar7;
              }
              piVar6 = (int *)piVar7[2];
              *(int **)(iVar8 + 8) = piVar6;
              piVar11 = (int *)*piVar6;
              if (piVar7 == piVar11) {
                *piVar6 = iVar8;
              }
              if (piVar7 != piVar11) {
                piVar6[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar7;
              piVar7[2] = iVar8;
              break;
            }
          }
          else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            piVar7 = (int *)*piVar6;
            if (piVar11 == piVar7) {
              iVar2 = piVar7[1];
              *piVar6 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar6;
                piVar12 = (int *)piVar6[2];
              }
              piVar7[2] = (int)piVar12;
              piVar11 = (int *)*piVar12;
              if (piVar6 == piVar11) {
                *piVar12 = (int)piVar7;
              }
              if (piVar6 != piVar11) {
                piVar12[1] = (int)piVar7;
              }
              piVar7[1] = (int)piVar6;
              piVar6[2] = (int)piVar7;
              piVar12 = (int *)piVar7[2];
              piVar6 = piVar7;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            *(undefined1 *)(piVar12 + 3) = 0;
            piVar7 = (int *)piVar12[1];
            iVar2 = *piVar7;
            piVar12[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar12;
            }
            puVar4 = (undefined4 *)piVar12[2];
            piVar7[2] = (int)puVar4;
            piVar6 = (int *)*puVar4;
            if (piVar6 == piVar12) {
              *puVar4 = piVar7;
            }
            if (piVar6 != piVar12) {
              puVar4[1] = piVar7;
            }
            *piVar7 = (int)piVar12;
            piVar12[2] = (int)piVar7;
            break;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar7 == piVar12;
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar11 = piVar12;
        } while (piVar7 != piVar12);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3b8f32:
    iVar2 = FUN_0c36dbcc(uRam2010a120,2);
    if (iVar2 != iVar13) {
      FUN_0c130d20(6,0x2cb7a3d0,0x2cb79628,iVar13);
      if (uRam2010a120 == 0) {
        uVar3 = FUN_0c689664(0x10);
        if (uVar3 != 0) {
          FUN_0c36dbac(uVar3,0x2cb718c0);
        }
        uRam2010a120 = uVar3;
        if (piRam2010a1ec == (int *)0x0) {
          piVar7 = (int *)0x2010a1ec;
          piVar6 = piVar7;
        }
        else {
          uVar10 = piRam2010a1ec[4];
          piVar7 = (int *)0x2010a1ec;
          bVar14 = uVar10 <= uVar3;
          piVar11 = piRam2010a1ec;
          piVar6 = piRam2010a1ec;
          if (bVar14) goto LAB_0c3b9290;
          while (piVar7 = piVar11, piVar11 = (int *)*piVar7, piVar6 = piVar7, piVar11 != (int *)0x0)
          {
            while( true ) {
              uVar10 = piVar11[4];
              bVar14 = uVar10 <= uVar3;
              piVar6 = piVar11;
              if (!bVar14) break;
LAB_0c3b9290:
              if (!bVar14 || uVar3 == uVar10) {
                if (*piVar7 == 0) goto LAB_0c3b929e;
                goto LAB_0c3b8f54;
              }
              piVar11 = (int *)piVar6[1];
              piVar7 = piVar6 + 1;
              if (piVar11 == (int *)0x0) {
                piVar7 = piVar6 + 1;
                goto LAB_0c3b929e;
              }
            }
          }
        }
LAB_0c3b929e:
        puVar4 = (undefined4 *)FUN_0c689664(0x14);
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[4] = uVar3;
        puVar4[2] = piVar6;
        *piVar7 = (int)puVar4;
        piVar6 = piRam2010a1ec;
        piVar11 = (int *)*piRam2010a1e8;
        if (piVar11 != (int *)0x0) {
          piRam2010a1e8 = piVar11;
        }
        piVar7 = (int *)*piVar7;
        bVar14 = piRam2010a1ec == piVar7;
        if (bVar14) {
          piVar11 = (int *)0x1;
        }
        uVar9 = SUB41(piVar11,0);
        if (!bVar14) {
          uVar9 = 0;
        }
        *(undefined1 *)(piVar7 + 3) = uVar9;
        if (!bVar14) {
          do {
            piVar11 = (int *)piVar7[2];
            if ((char)piVar11[3] != '\0') break;
            piVar12 = (int *)piVar11[2];
            piVar5 = (int *)*piVar12;
            if (piVar11 == piVar5) {
              piVar5 = (int *)piVar12[1];
              if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
                piVar6 = (int *)*piVar11;
                if (piVar7 != (int *)*piVar11) {
                  piVar7 = (int *)piVar11[1];
                  iVar2 = *piVar7;
                  piVar11[1] = iVar2;
                  if (iVar2 != 0) {
                    *(int **)(iVar2 + 8) = piVar11;
                    piVar12 = (int *)piVar11[2];
                  }
                  piVar7[2] = (int)piVar12;
                  piVar6 = (int *)*piVar12;
                  if (piVar11 == piVar6) {
                    *piVar12 = (int)piVar7;
                  }
                  if (piVar11 != piVar6) {
                    piVar12[1] = (int)piVar7;
                  }
                  *piVar7 = (int)piVar11;
                  piVar11[2] = (int)piVar7;
                  piVar6 = piVar11;
                }
                iVar2 = piVar6[2];
                *(undefined1 *)(iVar2 + 0xc) = 1;
                piVar7 = *(int **)(iVar2 + 8);
                *(undefined1 *)(piVar7 + 3) = 0;
                iVar8 = *piVar7;
                iVar2 = *(int *)(iVar8 + 4);
                *piVar7 = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar7;
                }
                piVar6 = (int *)piVar7[2];
                *(int **)(iVar8 + 8) = piVar6;
                piVar11 = (int *)*piVar6;
                if (piVar7 == piVar11) {
                  *piVar6 = iVar8;
                }
                if (piVar7 != piVar11) {
                  piVar6[1] = iVar8;
                }
                *(int **)(iVar8 + 4) = piVar7;
                piVar7[2] = iVar8;
                break;
              }
            }
            else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
              piVar6 = (int *)*piVar11;
              if (piVar7 == piVar6) {
                iVar2 = piVar6[1];
                *piVar11 = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar11;
                  piVar12 = (int *)piVar11[2];
                }
                piVar6[2] = (int)piVar12;
                piVar7 = (int *)*piVar12;
                if (piVar11 == piVar7) {
                  *piVar12 = (int)piVar6;
                }
                if (piVar11 != piVar7) {
                  piVar12[1] = (int)piVar6;
                }
                piVar6[1] = (int)piVar11;
                piVar11[2] = (int)piVar6;
                piVar7 = piVar11;
              }
              iVar2 = piVar7[2];
              *(undefined1 *)(iVar2 + 0xc) = 1;
              iVar8 = *(int *)(iVar2 + 8);
              *(undefined1 *)(iVar8 + 0xc) = 0;
              piVar7 = *(int **)(iVar8 + 4);
              iVar2 = *piVar7;
              *(int *)(iVar8 + 4) = iVar2;
              if (iVar2 != 0) {
                *(int *)(iVar2 + 8) = iVar8;
              }
              piVar6 = *(int **)(iVar8 + 8);
              piVar7[2] = (int)piVar6;
              iVar2 = *piVar6;
              if (iVar8 == iVar2) {
                *piVar6 = (int)piVar7;
              }
              if (iVar8 != iVar2) {
                piVar6[1] = (int)piVar7;
              }
              *piVar7 = iVar8;
              *(int **)(iVar8 + 8) = piVar7;
              break;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            *(bool *)(piVar12 + 3) = piVar6 == piVar12;
            *(undefined1 *)(piVar5 + 3) = 1;
            piVar7 = piVar12;
          } while (piVar6 != piVar12);
        }
        iRam2010a1f0 = iRam2010a1f0 + 1;
      }
LAB_0c3b8f54:
      FUN_0c36dc04(uRam2010a120,2,iVar13);
      *(char *)(param_1 + 0x19) = (char)iVar13;
    }
  }
  return;
}



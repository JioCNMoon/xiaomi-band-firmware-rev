// FUN_0c3b749c @ 0xc3b749c  (thumb)

void FUN_0c3b749c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined1 uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  
  cVar1 = FUN_0c36f560();
  uVar17 = FUN_0c131664(0);
  iVar2 = womenhealth_event_track_scroll_show_create_forcast
                    ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)cVar1);
  if (uRam2010a12c == 0) {
    uVar5 = FUN_0c689664(0x6c);
    if (uVar5 != 0) {
      FUN_0c36d428(uVar5,0x2cb71868);
    }
    uRam2010a12c = uVar5;
    if (piRam2010a1ec == (int *)0x0) {
      piVar6 = (int *)0x2010a1ec;
      piVar9 = piVar6;
    }
    else {
      uVar11 = piRam2010a1ec[4];
      piVar9 = (int *)0x2010a1ec;
      bVar16 = uVar11 <= uVar5;
      piVar6 = piRam2010a1ec;
      if (bVar16) goto LAB_0c3b7560;
      while (piVar12 = (int *)*piVar6, piVar9 = piVar6, piVar12 != (int *)0x0) {
        while( true ) {
          uVar11 = piVar12[4];
          bVar16 = uVar11 <= uVar5;
          piVar6 = piVar12;
          if (!bVar16) break;
LAB_0c3b7560:
          if (!bVar16 || uVar5 == uVar11) {
            if (*piVar9 == 0) goto LAB_0c3b77e8;
            goto LAB_0c3b74c4;
          }
          piVar12 = (int *)piVar6[1];
          piVar9 = piVar6 + 1;
          if (piVar12 == (int *)0x0) {
            piVar9 = piVar6 + 1;
            goto LAB_0c3b77e8;
          }
        }
      }
    }
LAB_0c3b77e8:
    piVar12 = (int *)FUN_0c689664(0x14);
    piVar12[4] = uVar5;
    *piVar12 = 0;
    piVar12[1] = 0;
    piVar12[2] = (int)piVar6;
    *piVar9 = (int)piVar12;
    piVar6 = piRam2010a1ec;
    piVar13 = (int *)*piRam2010a1e8;
    if (piVar13 != (int *)0x0) {
      piVar12 = (int *)*piVar9;
      piRam2010a1e8 = piVar13;
    }
    bVar16 = piRam2010a1ec == piVar12;
    if (bVar16) {
      piVar13 = (int *)0x1;
    }
    uVar10 = SUB41(piVar13,0);
    if (!bVar16) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar12 + 3) = uVar10;
    if (!bVar16) {
      do {
        piVar9 = (int *)piVar12[2];
        if ((char)piVar9[3] != '\0') break;
        piVar14 = (int *)piVar9[2];
        piVar13 = (int *)*piVar14;
        if (piVar9 == piVar13) {
          piVar13 = (int *)piVar14[1];
          if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
            if ((int *)*piVar9 != piVar12) {
              piVar6 = (int *)piVar9[1];
              iVar3 = *piVar6;
              piVar9[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar9;
                piVar14 = (int *)piVar9[2];
              }
              piVar6[2] = (int)piVar14;
              piVar12 = (int *)*piVar14;
              if (piVar9 == piVar12) {
                *piVar14 = (int)piVar6;
              }
              if (piVar9 != piVar12) {
                piVar14[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar9;
              piVar9[2] = (int)piVar6;
              piVar14 = (int *)piVar6[2];
              piVar9 = piVar6;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            iVar7 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar3 = *(int *)(iVar7 + 4);
            *piVar14 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar14;
            }
            piVar6 = (int *)piVar14[2];
            *(int **)(iVar7 + 8) = piVar6;
            piVar9 = (int *)*piVar6;
            if (piVar9 == piVar14) {
              *piVar6 = iVar7;
            }
            if (piVar9 != piVar14) {
              piVar6[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar14;
            piVar14[2] = iVar7;
            break;
          }
        }
        else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if ((int *)*piVar9 == piVar12) {
            iVar3 = piVar12[1];
            *piVar9 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar9;
              piVar14 = (int *)piVar9[2];
            }
            piVar12[2] = (int)piVar14;
            piVar6 = (int *)*piVar14;
            if (piVar9 == piVar6) {
              *piVar14 = (int)piVar12;
            }
            if (piVar9 != piVar6) {
              piVar14[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar9;
            piVar9[2] = (int)piVar12;
            piVar14 = (int *)piVar12[2];
            piVar9 = piVar12;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar6 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar3 = *piVar6;
          piVar14[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar14;
          }
          puVar8 = (undefined4 *)piVar14[2];
          piVar6[2] = (int)puVar8;
          piVar9 = (int *)*puVar8;
          if (piVar9 == piVar14) {
            *puVar8 = piVar6;
          }
          if (piVar9 != piVar14) {
            puVar8[1] = piVar6;
          }
          *piVar6 = (int)piVar14;
          piVar14[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar6 == piVar14;
        *(undefined1 *)(piVar13 + 3) = 1;
        piVar12 = piVar14;
      } while (piVar6 != piVar14);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3b74c4:
  iVar3 = FUN_0c36d918(uRam2010a12c,0x16);
  if (iVar2 != iVar3) {
    if (uRam2010a12c == 0) {
      uVar5 = FUN_0c689664(0x6c);
      if (uVar5 != 0) {
        FUN_0c36d428(uVar5,0x2cb71868);
      }
      uRam2010a12c = uVar5;
      if (piRam2010a1ec == (int *)0x0) {
        piVar9 = (int *)0x2010a1ec;
        piVar6 = piVar9;
      }
      else {
        uVar11 = piRam2010a1ec[4];
        piVar9 = (int *)0x2010a1ec;
        bVar16 = uVar11 <= uVar5;
        piVar12 = piRam2010a1ec;
        piVar6 = piRam2010a1ec;
        if (bVar16) goto LAB_0c3b75ae;
        while (piVar9 = piVar12, piVar12 = (int *)*piVar9, piVar6 = piVar9, piVar12 != (int *)0x0) {
          while( true ) {
            uVar11 = piVar12[4];
            bVar16 = uVar11 <= uVar5;
            piVar6 = piVar12;
            if (!bVar16) break;
LAB_0c3b75ae:
            if (!bVar16 || uVar5 == uVar11) {
              if (*piVar9 == 0) goto LAB_0c3b75bc;
              goto LAB_0c3b74da;
            }
            piVar12 = (int *)piVar6[1];
            piVar9 = piVar6 + 1;
            if (piVar12 == (int *)0x0) {
              piVar9 = piVar6 + 1;
              goto LAB_0c3b75bc;
            }
          }
        }
      }
LAB_0c3b75bc:
      piVar12 = (int *)FUN_0c689664(0x14);
      *piVar12 = 0;
      piVar12[1] = 0;
      piVar12[4] = uVar5;
      piVar12[2] = (int)piVar6;
      *piVar9 = (int)piVar12;
      piVar6 = piRam2010a1ec;
      piVar13 = (int *)*piRam2010a1e8;
      if (piVar13 != (int *)0x0) {
        piVar12 = (int *)*piVar9;
        piRam2010a1e8 = piVar13;
      }
      bVar16 = piRam2010a1ec == piVar12;
      if (bVar16) {
        piVar13 = (int *)0x1;
      }
      uVar10 = SUB41(piVar13,0);
      if (!bVar16) {
        uVar10 = 0;
      }
      *(undefined1 *)(piVar12 + 3) = uVar10;
      if (!bVar16) {
        do {
          piVar9 = (int *)piVar12[2];
          if ((char)piVar9[3] != '\0') break;
          piVar14 = (int *)piVar9[2];
          piVar13 = (int *)*piVar14;
          if (piVar9 == piVar13) {
            piVar13 = (int *)piVar14[1];
            if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
              if ((int *)*piVar9 != piVar12) {
                piVar6 = (int *)piVar9[1];
                iVar7 = *piVar6;
                piVar9[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar9;
                  piVar14 = (int *)piVar9[2];
                }
                piVar6[2] = (int)piVar14;
                piVar12 = (int *)*piVar14;
                if (piVar9 == piVar12) {
                  *piVar14 = (int)piVar6;
                }
                if (piVar9 != piVar12) {
                  piVar14[1] = (int)piVar6;
                }
                *piVar6 = (int)piVar9;
                piVar9[2] = (int)piVar6;
                piVar14 = (int *)piVar6[2];
                piVar9 = piVar6;
              }
              *(undefined1 *)(piVar9 + 3) = 1;
              *(undefined1 *)(piVar14 + 3) = 0;
              iVar15 = *piVar14;
              iVar7 = *(int *)(iVar15 + 4);
              *piVar14 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar14;
              }
              piVar6 = (int *)piVar14[2];
              *(int **)(iVar15 + 8) = piVar6;
              piVar9 = (int *)*piVar6;
              if (piVar9 == piVar14) {
                *piVar6 = iVar15;
              }
              if (piVar9 != piVar14) {
                piVar6[1] = iVar15;
              }
              *(int **)(iVar15 + 4) = piVar14;
              piVar14[2] = iVar15;
              break;
            }
          }
          else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
            if ((int *)*piVar9 == piVar12) {
              iVar7 = piVar12[1];
              *piVar9 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar9;
                piVar14 = (int *)piVar9[2];
              }
              piVar12[2] = (int)piVar14;
              piVar6 = (int *)*piVar14;
              if (piVar9 == piVar6) {
                *piVar14 = (int)piVar12;
              }
              if (piVar9 != piVar6) {
                piVar14[1] = (int)piVar12;
              }
              piVar12[1] = (int)piVar9;
              piVar9[2] = (int)piVar12;
              piVar14 = (int *)piVar12[2];
              piVar9 = piVar12;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            *(undefined1 *)(piVar14 + 3) = 0;
            piVar6 = (int *)piVar14[1];
            iVar7 = *piVar6;
            piVar14[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar14;
            }
            puVar8 = (undefined4 *)piVar14[2];
            piVar6[2] = (int)puVar8;
            piVar9 = (int *)*puVar8;
            if (piVar9 == piVar14) {
              *puVar8 = piVar6;
            }
            if (piVar9 != piVar14) {
              puVar8[1] = piVar6;
            }
            *piVar6 = (int)piVar14;
            piVar14[2] = (int)piVar6;
            break;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          *(bool *)(piVar14 + 3) = piVar6 == piVar14;
          *(undefined1 *)(piVar13 + 3) = 1;
          piVar12 = piVar14;
        } while (piVar6 != piVar14);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3b74da:
    FUN_0c36d984(uRam2010a12c,7,0);
    if (uRam2010a12c == 0) {
      uVar5 = FUN_0c689664(0x6c);
      if (uVar5 != 0) {
        FUN_0c36d428(uVar5,0x2cb71868);
      }
      uRam2010a12c = uVar5;
      if (piRam2010a1ec == (int *)0x0) {
        piVar9 = (int *)0x2010a1ec;
        piVar6 = piVar9;
      }
      else {
        uVar11 = piRam2010a1ec[4];
        piVar9 = (int *)0x2010a1ec;
        bVar16 = uVar11 <= uVar5;
        piVar12 = piRam2010a1ec;
        piVar6 = piRam2010a1ec;
        if (bVar16) goto LAB_0c3b76d6;
        while (piVar9 = piVar12, piVar12 = (int *)*piVar9, piVar6 = piVar9, piVar12 != (int *)0x0) {
          while( true ) {
            uVar11 = piVar12[4];
            bVar16 = uVar11 <= uVar5;
            piVar6 = piVar12;
            if (!bVar16) break;
LAB_0c3b76d6:
            if (!bVar16 || uVar5 == uVar11) {
              if (*piVar9 == 0) goto LAB_0c3b76e4;
              goto LAB_0c3b74ee;
            }
            piVar12 = (int *)piVar6[1];
            piVar9 = piVar6 + 1;
            if (piVar12 == (int *)0x0) {
              piVar9 = piVar6 + 1;
              goto LAB_0c3b76e4;
            }
          }
        }
      }
LAB_0c3b76e4:
      piVar12 = (int *)FUN_0c689664(0x14);
      *piVar12 = 0;
      piVar12[1] = 0;
      piVar12[4] = uVar5;
      piVar12[2] = (int)piVar6;
      *piVar9 = (int)piVar12;
      piVar6 = piRam2010a1ec;
      piVar13 = (int *)*piRam2010a1e8;
      if (piVar13 != (int *)0x0) {
        piVar12 = (int *)*piVar9;
        piRam2010a1e8 = piVar13;
      }
      bVar16 = piRam2010a1ec == piVar12;
      if (bVar16) {
        piVar13 = (int *)0x1;
      }
      uVar10 = SUB41(piVar13,0);
      if (!bVar16) {
        uVar10 = 0;
      }
      *(undefined1 *)(piVar12 + 3) = uVar10;
      if (!bVar16) {
        do {
          piVar9 = (int *)piVar12[2];
          if ((char)piVar9[3] != '\0') break;
          piVar14 = (int *)piVar9[2];
          piVar13 = (int *)*piVar14;
          if (piVar9 == piVar13) {
            piVar13 = (int *)piVar14[1];
            if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
              if (piVar12 != (int *)*piVar9) {
                piVar6 = (int *)piVar9[1];
                iVar7 = *piVar6;
                piVar9[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar9;
                  piVar14 = (int *)piVar9[2];
                }
                piVar6[2] = (int)piVar14;
                piVar12 = (int *)*piVar14;
                if (piVar9 == piVar12) {
                  *piVar14 = (int)piVar6;
                }
                if (piVar9 != piVar12) {
                  piVar14[1] = (int)piVar6;
                }
                *piVar6 = (int)piVar9;
                piVar9[2] = (int)piVar6;
                piVar14 = (int *)piVar6[2];
                piVar9 = piVar6;
              }
              *(undefined1 *)(piVar9 + 3) = 1;
              *(undefined1 *)(piVar14 + 3) = 0;
              iVar15 = *piVar14;
              iVar7 = *(int *)(iVar15 + 4);
              *piVar14 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar14;
              }
              piVar6 = (int *)piVar14[2];
              *(int **)(iVar15 + 8) = piVar6;
              piVar9 = (int *)*piVar6;
              if (piVar9 == piVar14) {
                *piVar6 = iVar15;
              }
              if (piVar9 != piVar14) {
                piVar6[1] = iVar15;
              }
              *(int **)(iVar15 + 4) = piVar14;
              piVar14[2] = iVar15;
              break;
            }
          }
          else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
            piVar6 = (int *)*piVar9;
            if (piVar12 == piVar6) {
              iVar7 = piVar6[1];
              *piVar9 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar9;
                piVar14 = (int *)piVar9[2];
              }
              piVar6[2] = (int)piVar14;
              piVar12 = (int *)*piVar14;
              if (piVar9 == piVar12) {
                *piVar14 = (int)piVar6;
              }
              if (piVar9 != piVar12) {
                piVar14[1] = (int)piVar6;
              }
              piVar6[1] = (int)piVar9;
              piVar9[2] = (int)piVar6;
              piVar14 = (int *)piVar6[2];
              piVar9 = piVar6;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            *(undefined1 *)(piVar14 + 3) = 0;
            piVar6 = (int *)piVar14[1];
            iVar7 = *piVar6;
            piVar14[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar14;
            }
            puVar8 = (undefined4 *)piVar14[2];
            piVar6[2] = (int)puVar8;
            piVar9 = (int *)*puVar8;
            if (piVar9 == piVar14) {
              *puVar8 = piVar6;
            }
            if (piVar9 != piVar14) {
              puVar8[1] = piVar6;
            }
            *piVar6 = (int)piVar14;
            piVar14[2] = (int)piVar6;
            break;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          *(bool *)(piVar14 + 3) = piVar6 == piVar14;
          *(undefined1 *)(piVar13 + 3) = 1;
          piVar12 = piVar14;
        } while (piVar6 != piVar14);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3b74ee:
    FUN_0c36d984(uRam2010a12c,0x16,iVar2);
    *(undefined1 *)(param_1 + 0x19) = 0;
    FUN_0c36f560();
    uVar4 = FUN_0c36f580();
    *(undefined4 *)(param_1 + 0x30) = uVar4;
    FUN_0c130d20(6,0x2cb7a358,0x2cb79628,iVar3,iVar2);
  }
  return;
}



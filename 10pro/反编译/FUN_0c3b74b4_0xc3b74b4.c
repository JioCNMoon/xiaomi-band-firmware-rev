// FUN_0c3b74b4 @ 0xc3b74b4  (thumb)

void FUN_0c3b74b4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int unaff_r7;
  int unaff_r8;
  bool bVar15;
  
  iVar1 = womenhealth_event_track_scroll_show_create_forcast();
  if (uRam2010a12c == 0) {
    uVar4 = FUN_0c689664(0x6c);
    if (uVar4 != 0) {
      FUN_0c36d428(uVar4,0x2cb71868);
    }
    uRam2010a12c = uVar4;
    if (piRam2010a1ec == (int *)0x0) {
      piVar5 = (int *)0x2010a1ec;
      piVar8 = piVar5;
    }
    else {
      uVar11 = piRam2010a1ec[4];
      piVar8 = (int *)0x2010a1ec;
      bVar15 = uVar11 <= uVar4;
      piVar5 = piRam2010a1ec;
      if (bVar15) goto LAB_0c3b7560;
      while (piVar12 = (int *)*piVar5, piVar8 = piVar5, piVar12 != (int *)0x0) {
        while( true ) {
          uVar11 = piVar12[4];
          bVar15 = uVar11 <= uVar4;
          piVar5 = piVar12;
          if (!bVar15) break;
LAB_0c3b7560:
          if (!bVar15 || uVar4 == uVar11) {
            if (*piVar8 == 0) goto LAB_0c3b77e8;
            goto LAB_0c3b74c4;
          }
          piVar12 = (int *)piVar5[1];
          piVar8 = piVar5 + 1;
          if (piVar12 == (int *)0x0) {
            piVar8 = piVar5 + 1;
            goto LAB_0c3b77e8;
          }
        }
      }
    }
LAB_0c3b77e8:
    piVar12 = (int *)FUN_0c689664(0x14);
    piVar12[4] = uVar4;
    *piVar12 = 0;
    piVar12[1] = 0;
    piVar12[2] = (int)piVar5;
    *piVar8 = (int)piVar12;
    piVar5 = piRam2010a1ec;
    piVar6 = (int *)*piRam2010a1e8;
    if (piVar6 != (int *)0x0) {
      piVar12 = (int *)*piVar8;
      piRam2010a1e8 = piVar6;
    }
    bVar15 = piRam2010a1ec == piVar12;
    if (bVar15) {
      piVar6 = (int *)0x1;
    }
    uVar10 = SUB41(piVar6,0);
    if (!bVar15) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar12 + 3) = uVar10;
    if (!bVar15) {
      do {
        piVar8 = (int *)piVar12[2];
        if ((char)piVar8[3] != '\0') break;
        piVar13 = (int *)piVar8[2];
        piVar6 = (int *)*piVar13;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar13[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar8 != piVar12) {
              piVar5 = (int *)piVar8[1];
              iVar2 = *piVar5;
              piVar8[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar8;
                piVar13 = (int *)piVar8[2];
              }
              piVar5[2] = (int)piVar13;
              piVar12 = (int *)*piVar13;
              if (piVar8 == piVar12) {
                *piVar13 = (int)piVar5;
              }
              if (piVar8 != piVar12) {
                piVar13[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar8;
              piVar8[2] = (int)piVar5;
              piVar13 = (int *)piVar5[2];
              piVar8 = piVar5;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar7 = *piVar13;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar2 = *(int *)(iVar7 + 4);
            *piVar13 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar13;
            }
            piVar5 = (int *)piVar13[2];
            *(int **)(iVar7 + 8) = piVar5;
            piVar8 = (int *)*piVar5;
            if (piVar8 == piVar13) {
              *piVar5 = iVar7;
            }
            if (piVar8 != piVar13) {
              piVar5[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar13;
            piVar13[2] = iVar7;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar8 == piVar12) {
            iVar2 = piVar12[1];
            *piVar8 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar8;
              piVar13 = (int *)piVar8[2];
            }
            piVar12[2] = (int)piVar13;
            piVar5 = (int *)*piVar13;
            if (piVar8 == piVar5) {
              *piVar13 = (int)piVar12;
            }
            if (piVar8 != piVar5) {
              piVar13[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar8;
            piVar8[2] = (int)piVar12;
            piVar13 = (int *)piVar12[2];
            piVar8 = piVar12;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar5 = (int *)piVar13[1];
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar2 = *piVar5;
          piVar13[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar13;
          }
          puVar9 = (undefined4 *)piVar13[2];
          piVar5[2] = (int)puVar9;
          piVar8 = (int *)*puVar9;
          if (piVar8 == piVar13) {
            *puVar9 = piVar5;
          }
          if (piVar8 != piVar13) {
            puVar9[1] = piVar5;
          }
          *piVar5 = (int)piVar13;
          piVar13[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar5 == piVar13;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar12 = piVar13;
      } while (piVar5 != piVar13);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3b74c4:
  iVar2 = FUN_0c36d918(uRam2010a12c,0x16);
  if (iVar1 != iVar2) {
    if (uRam2010a12c == 0) {
      uVar4 = FUN_0c689664(0x6c);
      if (uVar4 != 0) {
        FUN_0c36d428(uVar4,0x2cb71868);
      }
      uRam2010a12c = uVar4;
      if (piRam2010a1ec == (int *)0x0) {
        piVar8 = (int *)0x2010a1ec;
        piVar5 = piVar8;
      }
      else {
        uVar11 = piRam2010a1ec[4];
        piVar8 = (int *)0x2010a1ec;
        bVar15 = uVar11 <= uVar4;
        piVar12 = piRam2010a1ec;
        piVar5 = piRam2010a1ec;
        if (bVar15) goto LAB_0c3b75ae;
        while (piVar8 = piVar12, piVar12 = (int *)*piVar8, piVar5 = piVar8, piVar12 != (int *)0x0) {
          while( true ) {
            uVar11 = piVar12[4];
            bVar15 = uVar11 <= uVar4;
            piVar5 = piVar12;
            if (!bVar15) break;
LAB_0c3b75ae:
            if (!bVar15 || uVar4 == uVar11) {
              if (*piVar8 == 0) goto LAB_0c3b75bc;
              goto LAB_0c3b74da;
            }
            piVar12 = (int *)piVar5[1];
            piVar8 = piVar5 + 1;
            if (piVar12 == (int *)0x0) {
              piVar8 = piVar5 + 1;
              goto LAB_0c3b75bc;
            }
          }
        }
      }
LAB_0c3b75bc:
      *(int **)(unaff_r7 + 4) = piVar8;
      piVar8 = (int *)FUN_0c689664(0x14);
      puVar9 = *(undefined4 **)(unaff_r7 + 4);
      *piVar8 = 0;
      piVar8[1] = 0;
      piVar8[4] = uVar4;
      piVar8[2] = (int)piVar5;
      *puVar9 = piVar8;
      piVar5 = piRam2010a1ec;
      piVar12 = (int *)*piRam2010a1e8;
      if (piVar12 != (int *)0x0) {
        piVar8 = (int *)*puVar9;
        piRam2010a1e8 = piVar12;
      }
      bVar15 = piRam2010a1ec == piVar8;
      if (bVar15) {
        piVar12 = (int *)0x1;
      }
      uVar10 = SUB41(piVar12,0);
      if (!bVar15) {
        uVar10 = 0;
      }
      *(undefined1 *)(piVar8 + 3) = uVar10;
      if (!bVar15) {
        do {
          piVar12 = (int *)piVar8[2];
          if ((char)piVar12[3] != '\0') break;
          piVar13 = (int *)piVar12[2];
          piVar6 = (int *)*piVar13;
          if (piVar12 == piVar6) {
            piVar6 = (int *)piVar13[1];
            if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
              if ((int *)*piVar12 != piVar8) {
                piVar5 = (int *)piVar12[1];
                iVar7 = *piVar5;
                piVar12[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar12;
                  piVar13 = (int *)piVar12[2];
                }
                piVar5[2] = (int)piVar13;
                piVar8 = (int *)*piVar13;
                if (piVar12 == piVar8) {
                  *piVar13 = (int)piVar5;
                }
                if (piVar12 != piVar8) {
                  piVar13[1] = (int)piVar5;
                }
                *piVar5 = (int)piVar12;
                piVar12[2] = (int)piVar5;
                piVar13 = (int *)piVar5[2];
                piVar12 = piVar5;
              }
              *(undefined1 *)(piVar12 + 3) = 1;
              *(undefined1 *)(piVar13 + 3) = 0;
              iVar14 = *piVar13;
              iVar7 = *(int *)(iVar14 + 4);
              *piVar13 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar13;
              }
              piVar5 = (int *)piVar13[2];
              *(int **)(iVar14 + 8) = piVar5;
              piVar8 = (int *)*piVar5;
              if (piVar8 == piVar13) {
                *piVar5 = iVar14;
              }
              if (piVar8 != piVar13) {
                piVar5[1] = iVar14;
              }
              *(int **)(iVar14 + 4) = piVar13;
              piVar13[2] = iVar14;
              break;
            }
          }
          else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar12 == piVar8) {
              iVar7 = piVar8[1];
              *piVar12 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar12;
                piVar13 = (int *)piVar12[2];
              }
              piVar8[2] = (int)piVar13;
              piVar5 = (int *)*piVar13;
              if (piVar12 == piVar5) {
                *piVar13 = (int)piVar8;
              }
              if (piVar12 != piVar5) {
                piVar13[1] = (int)piVar8;
              }
              piVar8[1] = (int)piVar12;
              piVar12[2] = (int)piVar8;
              piVar13 = (int *)piVar8[2];
              piVar12 = piVar8;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            *(undefined1 *)(piVar13 + 3) = 0;
            piVar5 = (int *)piVar13[1];
            iVar7 = *piVar5;
            piVar13[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar13;
            }
            puVar9 = (undefined4 *)piVar13[2];
            piVar5[2] = (int)puVar9;
            piVar8 = (int *)*puVar9;
            if (piVar8 == piVar13) {
              *puVar9 = piVar5;
            }
            if (piVar8 != piVar13) {
              puVar9[1] = piVar5;
            }
            *piVar5 = (int)piVar13;
            piVar13[2] = (int)piVar5;
            break;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          *(bool *)(piVar13 + 3) = piVar5 == piVar13;
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar8 = piVar13;
        } while (piVar5 != piVar13);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3b74da:
    FUN_0c36d984(uRam2010a12c,7,0);
    if (uRam2010a12c == 0) {
      uVar4 = FUN_0c689664(0x6c);
      if (uVar4 != 0) {
        FUN_0c36d428(uVar4,0x2cb71868);
      }
      uRam2010a12c = uVar4;
      if (piRam2010a1ec == (int *)0x0) {
        piVar8 = (int *)0x2010a1ec;
        piVar5 = piVar8;
      }
      else {
        uVar11 = piRam2010a1ec[4];
        piVar8 = (int *)0x2010a1ec;
        bVar15 = uVar11 <= uVar4;
        piVar12 = piRam2010a1ec;
        piVar5 = piRam2010a1ec;
        if (bVar15) goto LAB_0c3b76d6;
        while (piVar8 = piVar12, piVar12 = (int *)*piVar8, piVar5 = piVar8, piVar12 != (int *)0x0) {
          while( true ) {
            uVar11 = piVar12[4];
            bVar15 = uVar11 <= uVar4;
            piVar5 = piVar12;
            if (!bVar15) break;
LAB_0c3b76d6:
            if (!bVar15 || uVar4 == uVar11) {
              if (*piVar8 == 0) goto LAB_0c3b76e4;
              goto LAB_0c3b74ee;
            }
            piVar12 = (int *)piVar5[1];
            piVar8 = piVar5 + 1;
            if (piVar12 == (int *)0x0) {
              piVar8 = piVar5 + 1;
              goto LAB_0c3b76e4;
            }
          }
        }
      }
LAB_0c3b76e4:
      *(int **)(unaff_r7 + 4) = piVar8;
      piVar8 = (int *)FUN_0c689664(0x14);
      puVar9 = *(undefined4 **)(unaff_r7 + 4);
      *piVar8 = 0;
      piVar8[1] = 0;
      piVar8[4] = uVar4;
      piVar8[2] = (int)piVar5;
      *puVar9 = piVar8;
      piVar5 = piRam2010a1ec;
      piVar12 = (int *)*piRam2010a1e8;
      if (piVar12 != (int *)0x0) {
        piVar8 = (int *)*puVar9;
        piRam2010a1e8 = piVar12;
      }
      bVar15 = piRam2010a1ec == piVar8;
      if (bVar15) {
        piVar12 = (int *)0x1;
      }
      uVar10 = SUB41(piVar12,0);
      if (!bVar15) {
        uVar10 = 0;
      }
      *(undefined1 *)(piVar8 + 3) = uVar10;
      if (!bVar15) {
        do {
          piVar12 = (int *)piVar8[2];
          if ((char)piVar12[3] != '\0') break;
          piVar13 = (int *)piVar12[2];
          piVar6 = (int *)*piVar13;
          if (piVar12 == piVar6) {
            piVar6 = (int *)piVar13[1];
            if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
              if (piVar8 != (int *)*piVar12) {
                piVar5 = (int *)piVar12[1];
                iVar7 = *piVar5;
                piVar12[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar12;
                  piVar13 = (int *)piVar12[2];
                }
                piVar5[2] = (int)piVar13;
                piVar8 = (int *)*piVar13;
                if (piVar12 == piVar8) {
                  *piVar13 = (int)piVar5;
                }
                if (piVar12 != piVar8) {
                  piVar13[1] = (int)piVar5;
                }
                *piVar5 = (int)piVar12;
                piVar12[2] = (int)piVar5;
                piVar13 = (int *)piVar5[2];
                piVar12 = piVar5;
              }
              *(undefined1 *)(piVar12 + 3) = 1;
              *(undefined1 *)(piVar13 + 3) = 0;
              iVar14 = *piVar13;
              iVar7 = *(int *)(iVar14 + 4);
              *piVar13 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar13;
              }
              piVar5 = (int *)piVar13[2];
              *(int **)(iVar14 + 8) = piVar5;
              piVar8 = (int *)*piVar5;
              if (piVar8 == piVar13) {
                *piVar5 = iVar14;
              }
              if (piVar8 != piVar13) {
                piVar5[1] = iVar14;
              }
              *(int **)(iVar14 + 4) = piVar13;
              piVar13[2] = iVar14;
              break;
            }
          }
          else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            piVar5 = (int *)*piVar12;
            if (piVar8 == piVar5) {
              iVar7 = piVar5[1];
              *piVar12 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar12;
                piVar13 = (int *)piVar12[2];
              }
              piVar5[2] = (int)piVar13;
              piVar8 = (int *)*piVar13;
              if (piVar12 == piVar8) {
                *piVar13 = (int)piVar5;
              }
              if (piVar12 != piVar8) {
                piVar13[1] = (int)piVar5;
              }
              piVar5[1] = (int)piVar12;
              piVar12[2] = (int)piVar5;
              piVar13 = (int *)piVar5[2];
              piVar12 = piVar5;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            *(undefined1 *)(piVar13 + 3) = 0;
            piVar5 = (int *)piVar13[1];
            iVar7 = *piVar5;
            piVar13[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar13;
            }
            puVar9 = (undefined4 *)piVar13[2];
            piVar5[2] = (int)puVar9;
            piVar8 = (int *)*puVar9;
            if (piVar8 == piVar13) {
              *puVar9 = piVar5;
            }
            if (piVar8 != piVar13) {
              puVar9[1] = piVar5;
            }
            *piVar5 = (int)piVar13;
            piVar13[2] = (int)piVar5;
            break;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          *(bool *)(piVar13 + 3) = piVar5 == piVar13;
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar8 = piVar13;
        } while (piVar5 != piVar13);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3b74ee:
    FUN_0c36d984(uRam2010a12c,0x16,iVar1);
    *(undefined1 *)(unaff_r8 + 0x19) = 0;
    FUN_0c36f560();
    uVar3 = FUN_0c36f580();
    *(undefined4 *)(unaff_r8 + 0x30) = uVar3;
    FUN_0c130d20(6,0x2cb7a358,0x2cb79628,iVar2);
  }
  return;
}



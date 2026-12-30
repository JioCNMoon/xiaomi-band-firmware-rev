// FUN_0c3b8714 @ 0xc3b8714  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3b8714(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  undefined8 uVar15;
  
  cVar1 = FUN_0c31afe0(0x2cb719a0,0);
  uVar15 = FUN_0c131664(0);
  iVar2 = womenhealth_event_track_scroll_show_create_forcast
                    ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)cVar1);
  if (uRam2010a120 == 0) {
    uVar4 = FUN_0c689664(0x10);
    if (uVar4 != 0) {
      FUN_0c36dbac(uVar4,0x2cb718c0);
    }
    uRam2010a120 = uVar4;
    if (piRam2010a1ec == (int *)0x0) {
      piVar5 = (int *)0x2010a1ec;
      piVar13 = piVar5;
    }
    else {
      uVar8 = piRam2010a1ec[4];
      piVar13 = (int *)0x2010a1ec;
      bVar14 = uVar8 <= uVar4;
      piVar5 = piRam2010a1ec;
      if (bVar14) goto LAB_0c3b87cc;
      while (piVar9 = (int *)*piVar5, piVar13 = piVar5, piVar9 != (int *)0x0) {
        while( true ) {
          uVar8 = piVar9[4];
          bVar14 = uVar8 <= uVar4;
          piVar5 = piVar9;
          if (!bVar14) break;
LAB_0c3b87cc:
          if (!bVar14 || uVar4 == uVar8) {
            if (*piVar13 == 0) goto LAB_0c3b8a6c;
            goto LAB_0c3b8742;
          }
          piVar9 = (int *)piVar5[1];
          piVar13 = piVar5 + 1;
          if (piVar9 == (int *)0x0) {
            piVar13 = piVar5 + 1;
            goto LAB_0c3b8a6c;
          }
        }
      }
    }
LAB_0c3b8a6c:
    piVar9 = (int *)FUN_0c689664(0x14);
    piVar9[4] = uVar4;
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[2] = (int)piVar5;
    *piVar13 = (int)piVar9;
    piVar5 = piRam2010a1ec;
    piVar10 = (int *)*piRam2010a1e8;
    if (piVar10 != (int *)0x0) {
      piVar9 = (int *)*piVar13;
      piRam2010a1e8 = piVar10;
    }
    bVar14 = piRam2010a1ec == piVar9;
    if (bVar14) {
      piVar10 = (int *)0x1;
    }
    uVar7 = SUB41(piVar10,0);
    if (!bVar14) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar7;
    if (!bVar14) {
      do {
        piVar13 = (int *)piVar9[2];
        if ((char)piVar13[3] != '\0') break;
        piVar11 = (int *)piVar13[2];
        piVar10 = (int *)*piVar11;
        if (piVar13 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar13 != piVar9) {
              piVar5 = (int *)piVar13[1];
              iVar3 = *piVar5;
              piVar13[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar13;
                piVar11 = (int *)piVar13[2];
              }
              piVar5[2] = (int)piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar13 == piVar9) {
                *piVar11 = (int)piVar5;
              }
              if (piVar13 != piVar9) {
                piVar11[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar13;
              piVar13[2] = (int)piVar5;
              piVar11 = (int *)piVar5[2];
              piVar13 = piVar5;
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            iVar12 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar3 = *(int *)(iVar12 + 4);
            *piVar11 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar11;
            }
            piVar5 = (int *)piVar11[2];
            *(int **)(iVar12 + 8) = piVar5;
            piVar13 = (int *)*piVar5;
            if (piVar13 == piVar11) {
              *piVar5 = iVar12;
            }
            if (piVar13 != piVar11) {
              piVar5[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar11;
            piVar11[2] = iVar12;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar13 == piVar9) {
            iVar3 = piVar9[1];
            *piVar13 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar13;
              piVar11 = (int *)piVar13[2];
            }
            piVar9[2] = (int)piVar11;
            piVar5 = (int *)*piVar11;
            if (piVar13 == piVar5) {
              *piVar11 = (int)piVar9;
            }
            if (piVar13 != piVar5) {
              piVar11[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar13;
            piVar13[2] = (int)piVar9;
            piVar11 = (int *)piVar9[2];
            piVar13 = piVar9;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          piVar5 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar3 = *piVar5;
          piVar11[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar11;
          }
          puVar6 = (undefined4 *)piVar11[2];
          piVar5[2] = (int)puVar6;
          piVar13 = (int *)*puVar6;
          if (piVar13 == piVar11) {
            *puVar6 = piVar5;
          }
          if (piVar13 != piVar11) {
            puVar6[1] = piVar5;
          }
          *piVar5 = (int)piVar11;
          piVar11[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar5 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar9 = piVar11;
      } while (piVar5 != piVar11);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3b8742:
  iVar3 = FUN_0c36dbcc(uRam2010a120,1);
  FUN_0c130d20(6,0x2cb7a3a0,_FUN_0c3b89a0,iVar3,iVar2,(int)cVar1);
  if (iVar2 != iVar3) {
    if (uRam2010a120 == 0) {
      uVar4 = FUN_0c689664(0x10);
      if (uVar4 != 0) {
        FUN_0c36dbac(uVar4,0x2cb718c0);
      }
      uRam2010a120 = uVar4;
      if (piRam2010a1ec == (int *)0x0) {
        piVar5 = (int *)0x2010a1ec;
        piVar13 = piVar5;
      }
      else {
        uVar8 = piRam2010a1ec[4];
        piVar13 = (int *)0x2010a1ec;
        bVar14 = uVar8 <= uVar4;
        piVar5 = piRam2010a1ec;
        if (bVar14) goto LAB_0c3b881a;
        while (piVar9 = (int *)*piVar5, piVar13 = piVar5, piVar9 != (int *)0x0) {
          while( true ) {
            uVar8 = piVar9[4];
            bVar14 = uVar8 <= uVar4;
            piVar5 = piVar9;
            if (!bVar14) break;
LAB_0c3b881a:
            if (!bVar14 || uVar4 == uVar8) {
              if (*piVar13 == 0) goto LAB_0c3b882c;
              goto LAB_0c3b8768;
            }
            piVar9 = (int *)piVar5[1];
            piVar13 = piVar5 + 1;
            if (piVar9 == (int *)0x0) {
              piVar13 = piVar5 + 1;
              goto LAB_0c3b882c;
            }
          }
        }
      }
LAB_0c3b882c:
      piVar9 = (int *)FUN_0c689664(0x14);
      piVar9[4] = uVar4;
      *piVar9 = 0;
      piVar9[1] = 0;
      piVar9[2] = (int)piVar5;
      *piVar13 = (int)piVar9;
      piVar5 = piRam2010a1ec;
      piVar10 = (int *)*piRam2010a1e8;
      if (piVar10 != (int *)0x0) {
        piVar9 = (int *)*piVar13;
        piRam2010a1e8 = piVar10;
      }
      bVar14 = piRam2010a1ec == piVar9;
      if (bVar14) {
        piVar10 = (int *)0x1;
      }
      uVar7 = SUB41(piVar10,0);
      if (!bVar14) {
        uVar7 = 0;
      }
      *(undefined1 *)(piVar9 + 3) = uVar7;
      if (!bVar14) {
        do {
          piVar13 = (int *)piVar9[2];
          if ((char)piVar13[3] != '\0') break;
          piVar11 = (int *)piVar13[2];
          piVar10 = (int *)*piVar11;
          if (piVar13 == piVar10) {
            piVar10 = (int *)piVar11[1];
            if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
              if ((int *)*piVar13 != piVar9) {
                piVar5 = (int *)piVar13[1];
                iVar3 = *piVar5;
                piVar13[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar13;
                  piVar11 = (int *)piVar13[2];
                }
                piVar5[2] = (int)piVar11;
                piVar9 = (int *)*piVar11;
                if (piVar13 == piVar9) {
                  *piVar11 = (int)piVar5;
                }
                if (piVar13 != piVar9) {
                  piVar11[1] = (int)piVar5;
                }
                *piVar5 = (int)piVar13;
                piVar13[2] = (int)piVar5;
                piVar11 = (int *)piVar5[2];
                piVar13 = piVar5;
              }
              *(undefined1 *)(piVar13 + 3) = 1;
              iVar12 = *piVar11;
              *(undefined1 *)(piVar11 + 3) = 0;
              iVar3 = *(int *)(iVar12 + 4);
              *piVar11 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar11;
              }
              piVar13 = (int *)piVar11[2];
              *(int **)(iVar12 + 8) = piVar13;
              piVar5 = (int *)*piVar13;
              if (piVar5 == piVar11) {
                *piVar13 = iVar12;
              }
              if (piVar5 != piVar11) {
                piVar13[1] = iVar12;
              }
              *(int **)(iVar12 + 4) = piVar11;
              piVar11[2] = iVar12;
              break;
            }
          }
          else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar13 == piVar9) {
              iVar3 = piVar9[1];
              *piVar13 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar13;
                piVar11 = (int *)piVar13[2];
              }
              piVar9[2] = (int)piVar11;
              piVar5 = (int *)*piVar11;
              if (piVar13 == piVar5) {
                *piVar11 = (int)piVar9;
              }
              if (piVar13 != piVar5) {
                piVar11[1] = (int)piVar9;
              }
              piVar9[1] = (int)piVar13;
              piVar13[2] = (int)piVar9;
              piVar11 = (int *)piVar9[2];
              piVar13 = piVar9;
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            piVar5 = (int *)piVar11[1];
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar3 = *piVar5;
            piVar11[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar11;
            }
            puVar6 = (undefined4 *)piVar11[2];
            piVar5[2] = (int)puVar6;
            piVar13 = (int *)*puVar6;
            if (piVar13 == piVar11) {
              *puVar6 = piVar5;
            }
            if (piVar13 != piVar11) {
              puVar6[1] = piVar5;
            }
            *piVar5 = (int)piVar11;
            piVar11[2] = (int)piVar5;
            break;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          *(bool *)(piVar11 + 3) = piVar5 == piVar11;
          *(undefined1 *)(piVar10 + 3) = 1;
          piVar9 = piVar11;
        } while (piVar5 != piVar11);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3b8768:
    FUN_0c36dc04(uRam2010a120,3,0);
    if (uRam2010a120 == 0) {
      uVar4 = FUN_0c689664(0x10);
      if (uVar4 != 0) {
        FUN_0c36dbac(uVar4,0x2cb718c0);
      }
      uRam2010a120 = uVar4;
      if (piRam2010a1ec == (int *)0x0) {
        piVar5 = (int *)0x2010a1ec;
        piVar13 = piVar5;
      }
      else {
        uVar8 = piRam2010a1ec[4];
        piVar13 = (int *)0x2010a1ec;
        bVar14 = uVar8 <= uVar4;
        piVar5 = piRam2010a1ec;
        if (bVar14) goto LAB_0c3b8950;
        while (piVar9 = (int *)*piVar5, piVar13 = piVar5, piVar9 != (int *)0x0) {
          while( true ) {
            uVar8 = piVar9[4];
            bVar14 = uVar8 <= uVar4;
            piVar5 = piVar9;
            if (!bVar14) break;
LAB_0c3b8950:
            if (!bVar14 || uVar4 == uVar8) {
              if (*piVar13 == 0) goto LAB_0c3b8962;
              goto LAB_0c3b877c;
            }
            piVar9 = (int *)piVar5[1];
            piVar13 = piVar5 + 1;
            if (piVar9 == (int *)0x0) {
              piVar13 = piVar5 + 1;
              goto LAB_0c3b8962;
            }
          }
        }
      }
LAB_0c3b8962:
      piVar9 = (int *)FUN_0c689664(0x14);
      piVar9[4] = uVar4;
      *piVar9 = 0;
      piVar9[1] = 0;
      piVar9[2] = (int)piVar5;
      *piVar13 = (int)piVar9;
      piVar5 = piRam2010a1ec;
      piVar10 = (int *)*piRam2010a1e8;
      if (piVar10 != (int *)0x0) {
        piVar9 = (int *)*piVar13;
        piRam2010a1e8 = piVar10;
      }
      bVar14 = piRam2010a1ec == piVar9;
      if (bVar14) {
        piVar10 = (int *)0x1;
      }
      uVar7 = SUB41(piVar10,0);
      if (!bVar14) {
        uVar7 = 0;
      }
      *(undefined1 *)(piVar9 + 3) = uVar7;
      if (!bVar14) {
        do {
          piVar13 = (int *)piVar9[2];
          if ((char)piVar13[3] != '\0') break;
          piVar11 = (int *)piVar13[2];
          piVar10 = (int *)*piVar11;
          if (piVar13 == piVar10) {
            piVar10 = (int *)piVar11[1];
            if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
              if (piVar9 != (int *)*piVar13) {
                piVar5 = (int *)piVar13[1];
                iVar3 = *piVar5;
                piVar13[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar13;
                  piVar11 = (int *)piVar13[2];
                }
                piVar5[2] = (int)piVar11;
                piVar9 = (int *)*piVar11;
                if (piVar13 == piVar9) {
                  *piVar11 = (int)piVar5;
                }
                if (piVar13 != piVar9) {
                  piVar11[1] = (int)piVar5;
                }
                *piVar5 = (int)piVar13;
                piVar13[2] = (int)piVar5;
                piVar11 = (int *)piVar5[2];
                piVar13 = piVar5;
              }
              *(undefined1 *)(piVar13 + 3) = 1;
              iVar12 = *piVar11;
              *(undefined1 *)(piVar11 + 3) = 0;
              iVar3 = *(int *)(iVar12 + 4);
              *piVar11 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar11;
              }
              piVar13 = (int *)piVar11[2];
              *(int **)(iVar12 + 8) = piVar13;
              piVar5 = (int *)*piVar13;
              if (piVar5 == piVar11) {
                *piVar13 = iVar12;
              }
              if (piVar5 != piVar11) {
                piVar13[1] = iVar12;
              }
              *(int **)(iVar12 + 4) = piVar11;
              piVar11[2] = iVar12;
              break;
            }
          }
          else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            piVar5 = (int *)*piVar13;
            if (piVar9 == piVar5) {
              iVar3 = piVar5[1];
              *piVar13 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar13;
                piVar11 = (int *)piVar13[2];
              }
              piVar5[2] = (int)piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar13 == piVar9) {
                *piVar11 = (int)piVar5;
              }
              if (piVar13 != piVar9) {
                piVar11[1] = (int)piVar5;
              }
              piVar5[1] = (int)piVar13;
              piVar13[2] = (int)piVar5;
              piVar11 = (int *)piVar5[2];
              piVar13 = piVar5;
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            piVar5 = (int *)piVar11[1];
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar3 = *piVar5;
            piVar11[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar11;
            }
            puVar6 = (undefined4 *)piVar11[2];
            piVar5[2] = (int)puVar6;
            piVar13 = (int *)*puVar6;
            if (piVar13 == piVar11) {
              *puVar6 = piVar5;
            }
            if (piVar13 != piVar11) {
              puVar6[1] = piVar5;
            }
            *piVar5 = (int)piVar11;
            piVar11[2] = (int)piVar5;
            break;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          *(bool *)(piVar11 + 3) = piVar5 == piVar11;
          *(undefined1 *)(piVar10 + 3) = 1;
          piVar9 = piVar11;
        } while (piVar5 != piVar11);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3b877c:
    FUN_0c36dc04(uRam2010a120,1,iVar2);
  }
  return;
}



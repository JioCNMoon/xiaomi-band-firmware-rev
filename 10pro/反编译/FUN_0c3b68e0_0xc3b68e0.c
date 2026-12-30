// FUN_0c3b68e0 @ 0xc3b68e0  (thumb)

char FUN_0c3b68e0(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  
  FUN_0c130d20(6,0x2cb7a228,0x2cb79628);
  cVar1 = *(char *)(param_1 + 0x1c);
  if (cVar1 != '\0') {
    if (uRam2010a12c == 0) {
      uVar2 = FUN_0c689664(0x6c);
      if (uVar2 != 0) {
        FUN_0c36d428(uVar2,0x2cb71868);
      }
      uRam2010a12c = uVar2;
      if (piRam2010a1ec == (int *)0x0) {
        piVar5 = (int *)0x2010a1ec;
        piVar12 = piVar5;
      }
      else {
        uVar3 = piRam2010a1ec[4];
        piVar12 = (int *)0x2010a1ec;
        bVar13 = uVar3 <= uVar2;
        piVar5 = piRam2010a1ec;
        if (bVar13) goto LAB_0c3b69b6;
        while (piVar9 = (int *)*piVar5, piVar12 = piVar5, piVar9 != (int *)0x0) {
          while( true ) {
            uVar3 = piVar9[4];
            bVar13 = uVar3 <= uVar2;
            piVar5 = piVar9;
            if (!bVar13) break;
LAB_0c3b69b6:
            if (!bVar13 || uVar2 == uVar3) {
              if (*piVar12 == 0) goto LAB_0c3b69c8;
              goto LAB_0c3b690a;
            }
            piVar9 = (int *)piVar5[1];
            piVar12 = piVar5 + 1;
            if (piVar9 == (int *)0x0) {
              piVar12 = piVar5 + 1;
              goto LAB_0c3b69c8;
            }
          }
        }
      }
LAB_0c3b69c8:
      piVar9 = (int *)FUN_0c689664(0x14);
      piVar9[4] = uVar2;
      *piVar9 = 0;
      piVar9[1] = 0;
      piVar9[2] = (int)piVar5;
      *piVar12 = (int)piVar9;
      piVar5 = piRam2010a1ec;
      piVar10 = (int *)*piRam2010a1e8;
      if (piVar10 != (int *)0x0) {
        piVar9 = (int *)*piVar12;
        piRam2010a1e8 = piVar10;
      }
      bVar13 = piVar9 == piRam2010a1ec;
      if (bVar13) {
        piVar10 = (int *)0x1;
      }
      uVar8 = SUB41(piVar10,0);
      if (!bVar13) {
        uVar8 = 0;
      }
      *(undefined1 *)(piVar9 + 3) = uVar8;
      if (!bVar13) {
        do {
          piVar12 = (int *)piVar9[2];
          if ((char)piVar12[3] != '\0') break;
          piVar11 = (int *)piVar12[2];
          piVar10 = (int *)*piVar11;
          if (piVar12 == piVar10) {
            piVar10 = (int *)piVar11[1];
            if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
              if (piVar9 != (int *)*piVar12) {
                piVar5 = (int *)piVar12[1];
                iVar4 = *piVar5;
                piVar12[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar12;
                  piVar11 = (int *)piVar12[2];
                }
                piVar5[2] = (int)piVar11;
                piVar9 = (int *)*piVar11;
                if (piVar12 == piVar9) {
                  *piVar11 = (int)piVar5;
                }
                if (piVar12 != piVar9) {
                  piVar11[1] = (int)piVar5;
                }
                *piVar5 = (int)piVar12;
                piVar12[2] = (int)piVar5;
                piVar12 = piVar5;
              }
              piVar5 = (int *)piVar12[2];
              *(undefined1 *)(piVar12 + 3) = 1;
              *(undefined1 *)(piVar5 + 3) = 0;
              iVar6 = *piVar5;
              iVar4 = *(int *)(iVar6 + 4);
              *piVar5 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar5;
              }
              piVar9 = (int *)piVar5[2];
              *(int **)(iVar6 + 8) = piVar9;
              piVar12 = (int *)*piVar9;
              if (piVar5 == piVar12) {
                *piVar9 = iVar6;
              }
              if (piVar5 != piVar12) {
                piVar9[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar5;
              piVar5[2] = iVar6;
              break;
            }
          }
          else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            piVar5 = (int *)*piVar12;
            if (piVar9 == piVar5) {
              iVar4 = piVar5[1];
              *piVar12 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar12;
                piVar11 = (int *)piVar12[2];
              }
              piVar5[2] = (int)piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar12 == piVar9) {
                *piVar11 = (int)piVar5;
              }
              if (piVar12 != piVar9) {
                piVar11[1] = (int)piVar5;
              }
              piVar5[1] = (int)piVar12;
              piVar12[2] = (int)piVar5;
              piVar11 = (int *)piVar5[2];
              piVar12 = piVar5;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            piVar5 = (int *)piVar11[1];
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar4 = *piVar5;
            piVar11[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar11;
            }
            puVar7 = (undefined4 *)piVar11[2];
            piVar5[2] = (int)puVar7;
            piVar12 = (int *)*puVar7;
            if (piVar12 == piVar11) {
              *puVar7 = piVar5;
            }
            if (piVar12 != piVar11) {
              puVar7[1] = piVar5;
            }
            *piVar5 = (int)piVar11;
            piVar11[2] = (int)piVar5;
            break;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          *(bool *)(piVar11 + 3) = piVar5 == piVar11;
          *(undefined1 *)(piVar10 + 3) = 1;
          piVar9 = piVar11;
        } while (piVar5 != piVar11);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3b690a:
    uVar2 = FUN_0c36d918(uRam2010a12c,8);
    uVar3 = fetch_request_cb(0);
    if (uVar3 <= uVar2) {
      if (uRam2010a12c == 0) {
        uVar2 = FUN_0c689664(0x6c);
        if (uVar2 != 0) {
          FUN_0c36d428(uVar2,0x2cb71868);
        }
        uRam2010a12c = uVar2;
        if (piRam2010a1ec == (int *)0x0) {
          piVar5 = (int *)0x2010a1ec;
          piVar12 = piVar5;
        }
        else {
          uVar3 = piRam2010a1ec[4];
          piVar12 = (int *)0x2010a1ec;
          bVar13 = uVar3 <= uVar2;
          piVar5 = piRam2010a1ec;
          if (bVar13) goto LAB_0c3b6c30;
          while (piVar9 = (int *)*piVar5, piVar12 = piVar5, piVar9 != (int *)0x0) {
            while( true ) {
              uVar3 = piVar9[4];
              bVar13 = uVar3 <= uVar2;
              piVar5 = piVar9;
              if (!bVar13) break;
LAB_0c3b6c30:
              if (!bVar13 || uVar2 == uVar3) {
                if (*piVar12 == 0) goto LAB_0c3b6c42;
                goto LAB_0c3b6928;
              }
              piVar9 = (int *)piVar5[1];
              piVar12 = piVar5 + 1;
              if (piVar9 == (int *)0x0) {
                piVar12 = piVar5 + 1;
                goto LAB_0c3b6c42;
              }
            }
          }
        }
LAB_0c3b6c42:
        piVar9 = (int *)FUN_0c689664(0x14);
        piVar9[4] = uVar2;
        *piVar9 = 0;
        piVar9[1] = 0;
        piVar9[2] = (int)piVar5;
        *piVar12 = (int)piVar9;
        piVar5 = piRam2010a1ec;
        piVar10 = (int *)*piRam2010a1e8;
        if (piVar10 != (int *)0x0) {
          piVar9 = (int *)*piVar12;
          piRam2010a1e8 = piVar10;
        }
        bVar13 = piRam2010a1ec == piVar9;
        if (bVar13) {
          piVar10 = (int *)0x1;
        }
        uVar8 = SUB41(piVar10,0);
        if (!bVar13) {
          uVar8 = 0;
        }
        *(undefined1 *)(piVar9 + 3) = uVar8;
        if (!bVar13) {
          do {
            piVar12 = (int *)piVar9[2];
            if ((char)piVar12[3] != '\0') break;
            piVar11 = (int *)piVar12[2];
            piVar10 = (int *)*piVar11;
            if (piVar12 == piVar10) {
              piVar10 = (int *)piVar11[1];
              if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
                if ((int *)*piVar12 != piVar9) {
                  piVar5 = (int *)piVar12[1];
                  iVar4 = *piVar5;
                  piVar12[1] = iVar4;
                  if (iVar4 != 0) {
                    *(int **)(iVar4 + 8) = piVar12;
                    piVar11 = (int *)piVar12[2];
                  }
                  piVar5[2] = (int)piVar11;
                  piVar9 = (int *)*piVar11;
                  if (piVar12 == piVar9) {
                    *piVar11 = (int)piVar5;
                  }
                  if (piVar12 != piVar9) {
                    piVar11[1] = (int)piVar5;
                  }
                  *piVar5 = (int)piVar12;
                  piVar12[2] = (int)piVar5;
                  piVar9 = piVar12;
                }
                piVar5 = *(int **)(piVar9[2] + 8);
                *(undefined1 *)(piVar9[2] + 0xc) = 1;
                iVar6 = *piVar5;
                *(undefined1 *)(piVar5 + 3) = 0;
                iVar4 = *(int *)(iVar6 + 4);
                *piVar5 = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar5;
                }
                piVar9 = (int *)piVar5[2];
                *(int **)(iVar6 + 8) = piVar9;
                piVar12 = (int *)*piVar9;
                if (piVar5 == piVar12) {
                  *piVar9 = iVar6;
                }
                if (piVar5 != piVar12) {
                  piVar9[1] = iVar6;
                }
                *(int **)(iVar6 + 4) = piVar5;
                piVar5[2] = iVar6;
                break;
              }
            }
            else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
              piVar5 = (int *)*piVar12;
              if (piVar9 == piVar5) {
                iVar4 = piVar5[1];
                *piVar12 = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar12;
                  piVar11 = (int *)piVar12[2];
                }
                piVar5[2] = (int)piVar11;
                piVar9 = (int *)*piVar11;
                if (piVar12 == piVar9) {
                  *piVar11 = (int)piVar5;
                }
                if (piVar12 != piVar9) {
                  piVar11[1] = (int)piVar5;
                }
                piVar5[1] = (int)piVar12;
                piVar12[2] = (int)piVar5;
                piVar11 = (int *)piVar5[2];
                piVar12 = piVar5;
              }
              *(undefined1 *)(piVar12 + 3) = 1;
              piVar5 = (int *)piVar11[1];
              *(undefined1 *)(piVar11 + 3) = 0;
              iVar4 = *piVar5;
              piVar11[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar11;
              }
              puVar7 = (undefined4 *)piVar11[2];
              piVar5[2] = (int)puVar7;
              piVar12 = (int *)*puVar7;
              if (piVar12 == piVar11) {
                *puVar7 = piVar5;
              }
              if (piVar12 != piVar11) {
                puVar7[1] = piVar5;
              }
              *piVar5 = (int)piVar11;
              piVar11[2] = (int)piVar5;
              break;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            *(bool *)(piVar11 + 3) = piVar5 == piVar11;
            *(undefined1 *)(piVar10 + 3) = 1;
            piVar9 = piVar11;
          } while (piVar5 != piVar11);
        }
        iRam2010a1f0 = iRam2010a1f0 + 1;
      }
LAB_0c3b6928:
      iVar4 = FUN_0c36d918(uRam2010a12c,9);
      if (iVar4 != 0) {
        if (uRam2010a12c == 0) {
          uVar2 = FUN_0c689664(0x6c);
          if (uVar2 != 0) {
            FUN_0c36d428(uVar2,0x2cb71868);
          }
          uRam2010a12c = uVar2;
          if (piRam2010a1ec == (int *)0x0) {
            piVar5 = (int *)0x2010a1ec;
            piVar12 = piVar5;
          }
          else {
            uVar3 = piRam2010a1ec[4];
            piVar12 = (int *)0x2010a1ec;
            bVar13 = uVar3 <= uVar2;
            piVar5 = piRam2010a1ec;
            if (bVar13) goto LAB_0c3b6ad8;
            while (piVar9 = (int *)*piVar5, piVar12 = piVar5, piVar9 != (int *)0x0) {
              while( true ) {
                uVar3 = piVar9[4];
                bVar13 = uVar3 <= uVar2;
                piVar5 = piVar9;
                if (!bVar13) break;
LAB_0c3b6ad8:
                if (!bVar13 || uVar2 == uVar3) {
                  if (*piVar12 == 0) goto LAB_0c3b6af2;
                  goto LAB_0c3b693e;
                }
                piVar9 = (int *)piVar5[1];
                piVar12 = piVar5 + 1;
                if (piVar9 == (int *)0x0) {
                  piVar12 = piVar5 + 1;
                  goto LAB_0c3b6af2;
                }
              }
            }
          }
LAB_0c3b6af2:
          piVar9 = (int *)FUN_0c689664(0x14);
          piVar9[4] = uVar2;
          *piVar9 = 0;
          piVar9[1] = 0;
          piVar9[2] = (int)piVar5;
          *piVar12 = (int)piVar9;
          piVar5 = piRam2010a1ec;
          piVar10 = (int *)*piRam2010a1e8;
          if (piVar10 != (int *)0x0) {
            piVar9 = (int *)*piVar12;
            piRam2010a1e8 = piVar10;
          }
          bVar13 = piRam2010a1ec == piVar9;
          if (bVar13) {
            piVar10 = (int *)0x1;
          }
          uVar8 = SUB41(piVar10,0);
          if (!bVar13) {
            uVar8 = 0;
          }
          *(undefined1 *)(piVar9 + 3) = uVar8;
          if (!bVar13) {
            do {
              piVar12 = (int *)piVar9[2];
              if ((char)piVar12[3] != '\0') break;
              piVar11 = (int *)piVar12[2];
              piVar10 = (int *)*piVar11;
              if (piVar12 == piVar10) {
                piVar10 = (int *)piVar11[1];
                if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
                  if (piVar9 != (int *)*piVar12) {
                    piVar5 = (int *)piVar12[1];
                    iVar4 = *piVar5;
                    piVar12[1] = iVar4;
                    if (iVar4 != 0) {
                      *(int **)(iVar4 + 8) = piVar12;
                      piVar11 = (int *)piVar12[2];
                    }
                    piVar5[2] = (int)piVar11;
                    piVar9 = (int *)*piVar11;
                    if (piVar12 == piVar9) {
                      *piVar11 = (int)piVar5;
                    }
                    if (piVar12 != piVar9) {
                      piVar11[1] = (int)piVar5;
                    }
                    *piVar5 = (int)piVar12;
                    piVar12[2] = (int)piVar5;
                    piVar12 = piVar5;
                  }
                  piVar5 = (int *)piVar12[2];
                  *(undefined1 *)(piVar12 + 3) = 1;
                  *(undefined1 *)(piVar5 + 3) = 0;
                  iVar6 = *piVar5;
                  iVar4 = *(int *)(iVar6 + 4);
                  *piVar5 = iVar4;
                  if (iVar4 != 0) {
                    *(int **)(iVar4 + 8) = piVar5;
                  }
                  piVar9 = (int *)piVar5[2];
                  *(int **)(iVar6 + 8) = piVar9;
                  piVar12 = (int *)*piVar9;
                  if (piVar5 == piVar12) {
                    *piVar9 = iVar6;
                  }
                  if (piVar5 != piVar12) {
                    piVar9[1] = iVar6;
                  }
                  *(int **)(iVar6 + 4) = piVar5;
                  piVar5[2] = iVar6;
                  break;
                }
              }
              else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
                piVar5 = (int *)*piVar12;
                if (piVar9 == piVar5) {
                  iVar4 = piVar5[1];
                  *piVar12 = iVar4;
                  if (iVar4 != 0) {
                    *(int **)(iVar4 + 8) = piVar12;
                    piVar11 = (int *)piVar12[2];
                  }
                  piVar5[2] = (int)piVar11;
                  piVar9 = (int *)*piVar11;
                  if (piVar12 == piVar9) {
                    *piVar11 = (int)piVar5;
                  }
                  if (piVar12 != piVar9) {
                    piVar11[1] = (int)piVar5;
                  }
                  piVar5[1] = (int)piVar12;
                  piVar12[2] = (int)piVar5;
                  piVar11 = (int *)piVar5[2];
                  piVar12 = piVar5;
                }
                *(undefined1 *)(piVar12 + 3) = 1;
                piVar5 = (int *)piVar11[1];
                *(undefined1 *)(piVar11 + 3) = 0;
                iVar4 = *piVar5;
                piVar11[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar11;
                }
                puVar7 = (undefined4 *)piVar11[2];
                piVar5[2] = (int)puVar7;
                piVar12 = (int *)*puVar7;
                if (piVar12 == piVar11) {
                  *puVar7 = piVar5;
                }
                if (piVar12 != piVar11) {
                  puVar7[1] = piVar5;
                }
                *piVar5 = (int)piVar11;
                piVar11[2] = (int)piVar5;
                break;
              }
              *(undefined1 *)(piVar12 + 3) = 1;
              *(bool *)(piVar11 + 3) = piVar5 == piVar11;
              *(undefined1 *)(piVar10 + 3) = 1;
              piVar9 = piVar11;
            } while (piVar5 != piVar11);
          }
          iRam2010a1f0 = iRam2010a1f0 + 1;
        }
LAB_0c3b693e:
        iVar4 = FUN_0c36d918(uRam2010a12c,10);
        FUN_0c130d20(6,0x2cb7a240,0x2cb79628,iVar4);
        if (iVar4 != 1) {
          if (cRam2010b2e8 == '\0') {
            FUN_0c130d20(6,0x2cb7a258,0x2cb79628,0x2cb767f4);
            return cVar1;
          }
          FUN_0c130d20(6,0x2cb7a258,0x2cb79628,0x2cb7d044);
        }
      }
    }
  }
  return '\0';
}



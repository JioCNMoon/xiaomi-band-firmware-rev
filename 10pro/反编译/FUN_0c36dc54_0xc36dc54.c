// FUN_0c36dc54 @ 0xc36dc54  (thumb)

void FUN_0c36dc54(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  
  FUN_0c36f824(0x2cb71790);
  FUN_0c36f824(0x2cb717a4);
  FUN_0c36f824(0x2cb717c0);
  FUN_0c36f824(0x2cb717e0);
  FUN_0c36f824(0x2cb71800);
  FUN_0c36f824(0x2cb71820);
  FUN_0c36f824(0x2cb7183c);
  FUN_0c36f824(0x2cb7185c);
  puVar1 = (undefined4 *)FUN_0c689664(0x6c);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0x2cb71868;
    *puVar1 = 0x2cd114a0;
    func_0x0c4c8980(puVar1 + 2,0,100);
  }
  piVar12 = (int *)0x2010a1ec;
  piVar4 = piVar12;
  piVar5 = piVar12;
  puRam2010a12c = puVar1;
  if (piRam2010a1ec != (int *)0x0) {
    puVar7 = (undefined4 *)piRam2010a1ec[4];
    bVar13 = puVar7 <= puVar1;
    piVar4 = piRam2010a1ec;
    if (bVar13) goto LAB_0c36dcd4;
    while (piVar8 = (int *)*piVar4, piVar5 = piVar4, piVar8 != (int *)0x0) {
      while( true ) {
        puVar7 = (undefined4 *)piVar8[4];
        bVar13 = puVar7 <= puVar1;
        piVar4 = piVar8;
        if (!bVar13) break;
LAB_0c36dcd4:
        if (!bVar13 || puVar1 == puVar7) {
          if (*piVar5 == 0) goto LAB_0c36dce4;
          goto LAB_0c36dd8a;
        }
        piVar8 = (int *)piVar4[1];
        piVar5 = piVar4 + 1;
        if (piVar8 == (int *)0x0) {
          piVar5 = piVar4 + 1;
          goto LAB_0c36dce4;
        }
      }
    }
  }
LAB_0c36dce4:
  piVar8 = (int *)FUN_0c689664(0x14);
  piVar8[4] = (int)puVar1;
  *piVar8 = 0;
  piVar8[1] = 0;
  piVar8[2] = (int)piVar4;
  *piVar5 = (int)piVar8;
  piVar4 = piRam2010a1ec;
  piVar9 = (int *)*piRam2010a1e8;
  if (piVar9 != (int *)0x0) {
    piVar8 = (int *)*piVar5;
    piRam2010a1e8 = piVar9;
  }
  bVar13 = piRam2010a1ec == piVar8;
  if (bVar13) {
    piVar9 = (int *)0x1;
  }
  uVar6 = SUB41(piVar9,0);
  if (!bVar13) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar6;
  if (!bVar13) {
    do {
      piVar5 = (int *)piVar8[2];
      if ((char)piVar5[3] != '\0') break;
      piVar10 = (int *)piVar5[2];
      piVar9 = (int *)*piVar10;
      if (piVar5 == piVar9) {
        iVar3 = piVar10[1];
        if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
          if ((int *)*piVar5 != piVar8) {
            piVar4 = (int *)piVar5[1];
            iVar3 = *piVar4;
            piVar5[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar5;
              piVar10 = (int *)piVar5[2];
            }
            piVar4[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar5 == piVar8) {
              *piVar10 = (int)piVar4;
            }
            if (piVar5 != piVar8) {
              piVar10[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar5;
            piVar5[2] = (int)piVar4;
            piVar10 = (int *)piVar4[2];
            piVar5 = piVar4;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar11 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar3 = *(int *)(iVar11 + 4);
          *piVar10 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar10;
          }
          piVar5 = (int *)piVar10[2];
          *(int **)(iVar11 + 8) = piVar5;
          piVar4 = (int *)*piVar5;
          if (piVar4 == piVar10) {
            *piVar5 = iVar11;
          }
          if (piVar4 != piVar10) {
            piVar5[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar10;
          piVar10[2] = iVar11;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(iVar3 + 0xc) = 1;
      }
      else {
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar5 == piVar8) {
            iVar3 = piVar8[1];
            *piVar5 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar5;
              piVar10 = (int *)piVar5[2];
            }
            piVar8[2] = (int)piVar10;
            piVar4 = (int *)*piVar10;
            if (piVar5 == piVar4) {
              *piVar10 = (int)piVar8;
            }
            if (piVar5 != piVar4) {
              piVar10[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar5;
            piVar5[2] = (int)piVar8;
            piVar10 = (int *)piVar8[2];
            piVar5 = piVar8;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar4 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar3 = *piVar4;
          piVar10[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar10;
          }
          puVar1 = (undefined4 *)piVar10[2];
          piVar4[2] = (int)puVar1;
          piVar5 = (int *)*puVar1;
          if (piVar5 == piVar10) {
            *puVar1 = piVar4;
          }
          if (piVar5 != piVar10) {
            puVar1[1] = piVar4;
          }
          *piVar4 = (int)piVar10;
          piVar10[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
      }
      piVar8 = piVar10;
    } while (piVar4 != piVar10);
  }
  iRam2010a1f0 = iRam2010a1f0 + 1;
LAB_0c36dd8a:
  uVar2 = FUN_0c31ae94(0x2cb71890,0);
  FUN_0c130d20(4,0x2cb718a4,0x2cb71484,uVar2);
  iVar3 = FUN_0c31ae94(0x2cb71890,0);
  if (iVar3 == 0) {
    if (puRam2010a12c == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_0c689664(0x6c);
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = 0x2cb71868;
        *puVar1 = 0x2cd114a0;
        func_0x0c4c8980(puVar1 + 2,0,100);
      }
      piVar4 = piVar12;
      piVar5 = piVar12;
      puRam2010a12c = puVar1;
      if (piRam2010a1ec != (int *)0x0) {
        puVar7 = (undefined4 *)piRam2010a1ec[4];
        bVar13 = puVar7 <= puVar1;
        piVar4 = piRam2010a1ec;
        if (bVar13) goto LAB_0c36e02c;
        while (piVar8 = (int *)*piVar4, piVar5 = piVar4, piVar8 != (int *)0x0) {
          while( true ) {
            puVar7 = (undefined4 *)piVar8[4];
            bVar13 = puVar7 <= puVar1;
            piVar4 = piVar8;
            if (!bVar13) break;
LAB_0c36e02c:
            if (!bVar13 || puVar1 == puVar7) {
              if (*piVar5 == 0) goto LAB_0c36e03e;
              goto LAB_0c36ddb6;
            }
            piVar8 = (int *)piVar4[1];
            piVar5 = piVar4 + 1;
            if (piVar8 == (int *)0x0) {
              piVar5 = piVar4 + 1;
              goto LAB_0c36e03e;
            }
          }
        }
      }
LAB_0c36e03e:
      piVar8 = (int *)FUN_0c689664(0x14);
      piVar8[4] = (int)puVar1;
      *piVar8 = 0;
      piVar8[1] = 0;
      piVar8[2] = (int)piVar4;
      *piVar5 = (int)piVar8;
      piVar4 = piRam2010a1ec;
      piVar9 = (int *)*piRam2010a1e8;
      if (piVar9 != (int *)0x0) {
        piVar8 = (int *)*piVar5;
        piRam2010a1e8 = piVar9;
      }
      bVar13 = piRam2010a1ec == piVar8;
      if (bVar13) {
        piVar9 = (int *)0x1;
      }
      uVar6 = SUB41(piVar9,0);
      if (!bVar13) {
        uVar6 = 0;
      }
      *(undefined1 *)(piVar8 + 3) = uVar6;
      if (!bVar13) {
        do {
          piVar5 = (int *)piVar8[2];
          if ((char)piVar5[3] != '\0') break;
          piVar10 = (int *)piVar5[2];
          piVar9 = (int *)*piVar10;
          if (piVar5 == piVar9) {
            piVar9 = (int *)piVar10[1];
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              piVar4 = piVar5;
              if ((int *)*piVar5 != piVar8) {
                piVar4 = (int *)piVar5[1];
                iVar3 = *piVar4;
                piVar5[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar5;
                  piVar10 = (int *)piVar5[2];
                }
                piVar4[2] = (int)piVar10;
                piVar8 = (int *)*piVar10;
                if (piVar5 == piVar8) {
                  *piVar10 = (int)piVar4;
                }
                if (piVar5 != piVar8) {
                  piVar10[1] = (int)piVar4;
                }
                *piVar4 = (int)piVar5;
                piVar5[2] = (int)piVar4;
              }
              piVar5 = (int *)piVar4[2];
              *(undefined1 *)(piVar4 + 3) = 1;
              iVar11 = *piVar5;
              *(undefined1 *)(piVar5 + 3) = 0;
              iVar3 = *(int *)(iVar11 + 4);
              *piVar5 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar5;
              }
              piVar8 = (int *)piVar5[2];
              *(int **)(iVar11 + 8) = piVar8;
              piVar4 = (int *)*piVar8;
              if (piVar5 == piVar4) {
                *piVar8 = iVar11;
              }
              if (piVar5 != piVar4) {
                piVar8[1] = iVar11;
              }
              *(int **)(iVar11 + 4) = piVar5;
              piVar5[2] = iVar11;
              break;
            }
          }
          else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            piVar4 = (int *)*piVar5;
            if (piVar8 == piVar4) {
              iVar3 = piVar4[1];
              *piVar5 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar5;
                piVar10 = (int *)piVar5[2];
              }
              piVar4[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar5 == piVar8) {
                *piVar10 = (int)piVar4;
              }
              if (piVar5 != piVar8) {
                piVar10[1] = (int)piVar4;
              }
              piVar4[1] = (int)piVar5;
              piVar5[2] = (int)piVar4;
              piVar10 = (int *)piVar4[2];
              piVar5 = piVar4;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            piVar4 = (int *)piVar10[1];
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar3 = *piVar4;
            piVar10[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar10;
            }
            puVar1 = (undefined4 *)piVar10[2];
            piVar4[2] = (int)puVar1;
            piVar5 = (int *)*puVar1;
            if (piVar5 == piVar10) {
              *puVar1 = piVar4;
            }
            if (piVar5 != piVar10) {
              puVar1[1] = piVar4;
            }
            *piVar4 = (int)piVar10;
            piVar10[2] = (int)piVar4;
            break;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(bool *)(piVar10 + 3) = piVar4 == piVar10;
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar8 = piVar10;
        } while (piVar4 != piVar10);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c36ddb6:
    FUN_0c36d448(puRam2010a12c);
    FUN_0c31ae44(0x2cb71890,1);
  }
  else {
    if (puRam2010a12c == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_0c689664(0x6c);
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = 0x2cb71868;
        *puVar1 = 0x2cd114a0;
        func_0x0c4c8980(puVar1 + 2,0,100);
      }
      piVar4 = piVar12;
      piVar5 = piVar12;
      puRam2010a12c = puVar1;
      if (piRam2010a1ec != (int *)0x0) {
        puVar7 = (undefined4 *)piRam2010a1ec[4];
        bVar13 = puVar7 <= puVar1;
        piVar4 = piRam2010a1ec;
        if (bVar13) goto LAB_0c36e158;
        while (piVar8 = (int *)*piVar4, piVar5 = piVar4, piVar8 != (int *)0x0) {
          while( true ) {
            puVar7 = (undefined4 *)piVar8[4];
            bVar13 = puVar7 <= puVar1;
            piVar4 = piVar8;
            if (!bVar13) break;
LAB_0c36e158:
            if (!bVar13 || puVar1 == puVar7) {
              if (*piVar5 == 0) goto LAB_0c36e16a;
              goto LAB_0c36deb2;
            }
            piVar8 = (int *)piVar4[1];
            piVar5 = piVar4 + 1;
            if (piVar8 == (int *)0x0) {
              piVar5 = piVar4 + 1;
              goto LAB_0c36e16a;
            }
          }
        }
      }
LAB_0c36e16a:
      piVar8 = (int *)FUN_0c689664(0x14);
      piVar8[4] = (int)puVar1;
      *piVar8 = 0;
      piVar8[1] = 0;
      piVar8[2] = (int)piVar4;
      *piVar5 = (int)piVar8;
      piVar4 = piRam2010a1ec;
      piVar9 = (int *)*piRam2010a1e8;
      if (piVar9 != (int *)0x0) {
        piVar8 = (int *)*piVar5;
        piRam2010a1e8 = piVar9;
      }
      bVar13 = piRam2010a1ec == piVar8;
      if (bVar13) {
        piVar9 = (int *)0x1;
      }
      uVar6 = SUB41(piVar9,0);
      if (!bVar13) {
        uVar6 = 0;
      }
      *(undefined1 *)(piVar8 + 3) = uVar6;
      if (!bVar13) {
        do {
          piVar5 = (int *)piVar8[2];
          if ((char)piVar5[3] != '\0') break;
          piVar10 = (int *)piVar5[2];
          piVar9 = (int *)*piVar10;
          if (piVar5 == piVar9) {
            piVar9 = (int *)piVar10[1];
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              piVar4 = piVar5;
              if ((int *)*piVar5 != piVar8) {
                piVar4 = (int *)piVar5[1];
                iVar3 = *piVar4;
                piVar5[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar5;
                  piVar10 = (int *)piVar5[2];
                }
                piVar4[2] = (int)piVar10;
                piVar8 = (int *)*piVar10;
                if (piVar5 == piVar8) {
                  *piVar10 = (int)piVar4;
                }
                if (piVar5 != piVar8) {
                  piVar10[1] = (int)piVar4;
                }
                *piVar4 = (int)piVar5;
                piVar5[2] = (int)piVar4;
              }
              piVar5 = (int *)piVar4[2];
              *(undefined1 *)(piVar4 + 3) = 1;
              iVar11 = *piVar5;
              *(undefined1 *)(piVar5 + 3) = 0;
              iVar3 = *(int *)(iVar11 + 4);
              *piVar5 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar5;
              }
              piVar8 = (int *)piVar5[2];
              *(int **)(iVar11 + 8) = piVar8;
              piVar4 = (int *)*piVar8;
              if (piVar5 == piVar4) {
                *piVar8 = iVar11;
              }
              if (piVar5 != piVar4) {
                piVar8[1] = iVar11;
              }
              *(int **)(iVar11 + 4) = piVar5;
              piVar5[2] = iVar11;
              break;
            }
          }
          else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar5 == piVar8) {
              iVar3 = piVar8[1];
              *piVar5 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar5;
                piVar10 = (int *)piVar5[2];
              }
              piVar8[2] = (int)piVar10;
              piVar4 = (int *)*piVar10;
              if (piVar5 == piVar4) {
                *piVar10 = (int)piVar8;
              }
              if (piVar5 != piVar4) {
                piVar10[1] = (int)piVar8;
              }
              piVar8[1] = (int)piVar5;
              piVar5[2] = (int)piVar8;
              piVar10 = (int *)piVar8[2];
              piVar5 = piVar8;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            piVar4 = (int *)piVar10[1];
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar3 = *piVar4;
            piVar10[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar10;
            }
            puVar1 = (undefined4 *)piVar10[2];
            piVar4[2] = (int)puVar1;
            piVar5 = (int *)*puVar1;
            if (piVar5 == piVar10) {
              *puVar1 = piVar4;
            }
            if (piVar5 != piVar10) {
              puVar1[1] = piVar4;
            }
            *piVar4 = (int)piVar10;
            piVar10[2] = (int)piVar4;
            break;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(bool *)(piVar10 + 3) = piVar4 == piVar10;
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar8 = piVar10;
        } while (piVar4 != piVar10);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c36deb2:
    (**(code **)*puRam2010a12c)(puRam2010a12c);
  }
  puVar1 = (undefined4 *)FUN_0c689664(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0x2cb718c0;
    *puVar1 = 0x2cd114f0;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  piVar4 = piVar12;
  piVar5 = piVar12;
  puRam2010a120 = puVar1;
  if (piRam2010a1ec != (int *)0x0) {
    puVar7 = (undefined4 *)piRam2010a1ec[4];
    bVar13 = puVar7 <= puVar1;
    piVar4 = piRam2010a1ec;
    if (bVar13) goto LAB_0c36de06;
    while (piVar8 = (int *)*piVar4, piVar5 = piVar4, piVar8 != (int *)0x0) {
      while( true ) {
        puVar7 = (undefined4 *)piVar8[4];
        bVar13 = puVar7 <= puVar1;
        piVar4 = piVar8;
        if (!bVar13) break;
LAB_0c36de06:
        if (!bVar13 || puVar1 == puVar7) {
          if (*piVar5 != 0) goto joined_r0x0c36decc;
          goto LAB_0c36de16;
        }
        piVar8 = (int *)piVar4[1];
        piVar5 = piVar4 + 1;
        if (piVar8 == (int *)0x0) {
          piVar5 = piVar4 + 1;
          goto LAB_0c36de16;
        }
      }
    }
  }
LAB_0c36de16:
  piVar8 = (int *)FUN_0c689664(0x14);
  piVar8[4] = (int)puVar1;
  *piVar8 = 0;
  piVar8[1] = 0;
  piVar8[2] = (int)piVar4;
  *piVar5 = (int)piVar8;
  piVar4 = piRam2010a1ec;
  piVar9 = (int *)*piRam2010a1e8;
  if (piVar9 != (int *)0x0) {
    piVar8 = (int *)*piVar5;
    piRam2010a1e8 = piVar9;
  }
  bVar13 = piRam2010a1ec == piVar8;
  if (bVar13) {
    piVar9 = (int *)0x1;
  }
  uVar6 = SUB41(piVar9,0);
  if (!bVar13) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar6;
  if (!bVar13) {
    do {
      piVar5 = (int *)piVar8[2];
      if ((char)piVar5[3] != '\0') break;
      piVar10 = (int *)piVar5[2];
      piVar9 = (int *)*piVar10;
      if (piVar5 == piVar9) {
        iVar3 = piVar10[1];
        if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
          if (piVar8 != (int *)*piVar5) {
            piVar4 = (int *)piVar5[1];
            iVar3 = *piVar4;
            piVar5[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar5;
              piVar10 = (int *)piVar5[2];
            }
            piVar4[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar5 == piVar8) {
              *piVar10 = (int)piVar4;
            }
            if (piVar5 != piVar8) {
              piVar10[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar5;
            piVar5[2] = (int)piVar4;
            piVar10 = (int *)piVar4[2];
            piVar5 = piVar4;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar11 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar3 = *(int *)(iVar11 + 4);
          *piVar10 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar10;
          }
          piVar5 = (int *)piVar10[2];
          *(int **)(iVar11 + 8) = piVar5;
          piVar4 = (int *)*piVar5;
          if (piVar4 == piVar10) {
            *piVar5 = iVar11;
          }
          if (piVar4 != piVar10) {
            piVar5[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar10;
          piVar10[2] = iVar11;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(iVar3 + 0xc) = 1;
      }
      else {
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar4 = (int *)*piVar5;
          if (piVar8 == piVar4) {
            iVar3 = piVar4[1];
            *piVar5 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar5;
              piVar10 = (int *)piVar5[2];
            }
            piVar4[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar5 == piVar8) {
              *piVar10 = (int)piVar4;
            }
            if (piVar5 != piVar8) {
              piVar10[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar5;
            piVar5[2] = (int)piVar4;
            piVar10 = (int *)piVar4[2];
            piVar5 = piVar4;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar4 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar3 = *piVar4;
          piVar10[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar10;
          }
          puVar1 = (undefined4 *)piVar10[2];
          piVar4[2] = (int)puVar1;
          piVar5 = (int *)*puVar1;
          if (piVar5 == piVar10) {
            *puVar1 = piVar4;
          }
          if (piVar5 != piVar10) {
            puVar1[1] = piVar4;
          }
          *piVar4 = (int)piVar10;
          piVar10[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
      }
      piVar8 = piVar10;
    } while (piVar4 != piVar10);
  }
  iRam2010a1f0 = iRam2010a1f0 + 1;
joined_r0x0c36decc:
  if (puRam2010a120 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0c689664(0x10);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 0x2cb718c0;
      *puVar1 = 0x2cd114f0;
      puVar1[2] = 0;
      puVar1[3] = 0;
    }
    piVar4 = piVar12;
    puRam2010a120 = puVar1;
    if (piRam2010a1ec != (int *)0x0) {
      puVar7 = (undefined4 *)piRam2010a1ec[4];
      bVar13 = puVar7 <= puVar1;
      piVar4 = piRam2010a1ec;
      if (bVar13) goto LAB_0c36dfdc;
      while (piVar5 = (int *)*piVar4, piVar12 = piVar4, piVar5 != (int *)0x0) {
        while( true ) {
          puVar7 = (undefined4 *)piVar5[4];
          bVar13 = puVar7 <= puVar1;
          piVar4 = piVar5;
          if (!bVar13) break;
LAB_0c36dfdc:
          if (!bVar13 || puVar1 == puVar7) {
            if (*piVar12 == 0) goto LAB_0c36e258;
            goto LAB_0c36dece;
          }
          piVar5 = (int *)piVar4[1];
          piVar12 = piVar4 + 1;
          if (piVar5 == (int *)0x0) {
            piVar12 = piVar4 + 1;
            goto LAB_0c36e258;
          }
        }
      }
    }
LAB_0c36e258:
    piVar5 = (int *)FUN_0c689664(0x14);
    piVar5[2] = (int)piVar4;
    *piVar5 = 0;
    piVar5[1] = 0;
    piVar5[4] = (int)puVar1;
    *piVar12 = (int)piVar5;
    piVar4 = piRam2010a1ec;
    piVar8 = (int *)*piRam2010a1e8;
    if (piVar8 != (int *)0x0) {
      piVar5 = (int *)*piVar12;
      piRam2010a1e8 = piVar8;
    }
    bVar13 = piRam2010a1ec == piVar5;
    if (bVar13) {
      piVar8 = (int *)0x1;
    }
    uVar6 = SUB41(piVar8,0);
    if (!bVar13) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar5 + 3) = uVar6;
    if (!bVar13) {
      do {
        piVar12 = (int *)piVar5[2];
        if ((char)piVar12[3] != '\0') break;
        piVar9 = (int *)piVar12[2];
        piVar8 = (int *)*piVar9;
        if (piVar12 == piVar8) {
          piVar8 = (int *)piVar9[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if (piVar5 != (int *)*piVar12) {
              piVar4 = (int *)piVar12[1];
              iVar3 = *piVar4;
              piVar12[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar12;
                piVar9 = (int *)piVar12[2];
              }
              piVar4[2] = (int)piVar9;
              piVar5 = (int *)*piVar9;
              if (piVar12 == piVar5) {
                *piVar9 = (int)piVar4;
              }
              if (piVar12 != piVar5) {
                piVar9[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar12;
              piVar12[2] = (int)piVar4;
              piVar9 = (int *)piVar4[2];
              piVar12 = piVar4;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar11 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar3 = *(int *)(iVar11 + 4);
            *piVar9 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar9;
            }
            piVar12 = (int *)piVar9[2];
            *(int **)(iVar11 + 8) = piVar12;
            piVar4 = (int *)*piVar12;
            if (piVar4 == piVar9) {
              *piVar12 = iVar11;
            }
            if (piVar4 != piVar9) {
              piVar12[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar9;
            piVar9[2] = iVar11;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          piVar4 = (int *)*piVar12;
          if (piVar5 == piVar4) {
            iVar3 = piVar4[1];
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
              piVar9 = (int *)piVar12[2];
            }
            piVar4[2] = (int)piVar9;
            piVar5 = (int *)*piVar9;
            if (piVar12 == piVar5) {
              *piVar9 = (int)piVar4;
            }
            if (piVar12 != piVar5) {
              piVar9[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar12;
            piVar12[2] = (int)piVar4;
            piVar9 = (int *)piVar4[2];
            piVar12 = piVar4;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar4 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar3 = *piVar4;
          piVar9[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar9;
          }
          puVar1 = (undefined4 *)piVar9[2];
          piVar4[2] = (int)puVar1;
          piVar12 = (int *)*puVar1;
          if (piVar12 == piVar9) {
            *puVar1 = piVar4;
          }
          if (piVar12 != piVar9) {
            puVar1[1] = piVar4;
          }
          *piVar4 = (int)piVar9;
          piVar9[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar4 == piVar9;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar5 = piVar9;
      } while (piVar4 != piVar9);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c36dece:
  (**(code **)*puRam2010a120)(puRam2010a120);
  return;
}



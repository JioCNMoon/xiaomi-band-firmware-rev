// FUN_0c3e30cc @ 0xc3e30cc  (thumb)

void FUN_0c3e30cc(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  undefined1 uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  undefined8 uVar16;
  uint uStack_138;
  int *piStack_134;
  undefined4 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  char cStack_38;
  undefined1 uStack_37;
  undefined2 uStack_36;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined2 uStack_2a;
  
  uStack_138 = 0;
  store_demo(param_1,0x2cd464bc,0,0);
  uStack_138 = 0;
  store_demo(param_1,0x2ccdb8d0,0,0);
  uStack_138 = 1;
  store_demo(param_1,0x2ccdb8c0,0,0);
  uStack_138 = 0;
  store_demo(param_1,0x2cd4643c,0,0);
  uStack_138 = 0;
  iVar2 = FUN_0c2296fc(0x2cd4644c,0,0,1);
  param_1[8] = iVar2;
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb7fe78,0x2cb7fd18);
  }
  iVar2 = FUN_0c6b37c4();
  param_1[0x50] = iVar2;
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)FUN_0c689664(0xc);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c36db7c(puVar3,0x2cb7fe8c,param_1 + 0x10);
    }
    piVar14 = (int *)0x2010a1ec;
    piVar6 = piVar14;
    piVar7 = piVar14;
    puRam2010a128 = puVar3;
    if (piRam2010a1ec != (int *)0x0) {
      puVar8 = (undefined4 *)piRam2010a1ec[4];
      bVar15 = puVar8 <= puVar3;
      piVar6 = piRam2010a1ec;
      if (bVar15) goto LAB_0c3e317e;
      while (piVar9 = (int *)*piVar6, piVar7 = piVar6, piVar9 != (int *)0x0) {
        while( true ) {
          puVar8 = (undefined4 *)piVar9[4];
          bVar15 = puVar8 <= puVar3;
          piVar6 = piVar9;
          if (!bVar15) break;
LAB_0c3e317e:
          if (!bVar15 || puVar3 == puVar8) {
            if (*piVar7 == 0) goto LAB_0c3e3292;
            goto LAB_0c3e3198;
          }
          piVar9 = (int *)piVar6[1];
          piVar7 = piVar6 + 1;
          if (piVar9 == (int *)0x0) {
            piVar7 = piVar6 + 1;
            goto LAB_0c3e3292;
          }
        }
      }
    }
LAB_0c3e3292:
    piStack_3c = piVar6;
    piVar9 = (int *)FUN_0c689664(0x14);
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[2] = (int)piStack_3c;
    piVar9[4] = (int)puVar3;
    *piVar7 = (int)piVar9;
    piVar6 = piRam2010a1ec;
    piVar12 = (int *)*piRam2010a1e8;
    if (piVar12 != (int *)0x0) {
      piVar9 = (int *)*piVar7;
      piRam2010a1e8 = piVar12;
    }
    bVar15 = piRam2010a1ec == piVar9;
    if (bVar15) {
      piVar12 = (int *)0x1;
    }
    uVar11 = SUB41(piVar12,0);
    if (!bVar15) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar11;
    if (!bVar15) {
      do {
        piVar7 = (int *)piVar9[2];
        if ((char)piVar7[3] != '\0') break;
        piVar13 = (int *)piVar7[2];
        piVar12 = (int *)*piVar13;
        if (piVar7 == piVar12) {
          piVar12 = (int *)piVar13[1];
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if ((int *)*piVar7 != piVar9) {
              piVar6 = (int *)piVar7[1];
              iVar2 = *piVar6;
              piVar7[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar7;
                piVar13 = (int *)piVar7[2];
              }
              piVar6[2] = (int)piVar13;
              piVar9 = (int *)*piVar13;
              if (piVar7 == piVar9) {
                *piVar13 = (int)piVar6;
              }
              if (piVar7 != piVar9) {
                piVar13[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar7;
              piVar7[2] = (int)piVar6;
              piVar13 = (int *)piVar6[2];
              piVar7 = piVar6;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar10 = *piVar13;
            iVar2 = *(int *)(iVar10 + 4);
            *piVar13 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar13;
            }
            piVar6 = (int *)piVar13[2];
            *(int **)(iVar10 + 8) = piVar6;
            piVar7 = (int *)*piVar6;
            if (piVar7 == piVar13) {
              *piVar6 = iVar10;
            }
            if (piVar7 != piVar13) {
              piVar6[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar13;
            piVar13[2] = iVar10;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar7 == piVar9) {
            iVar2 = piVar9[1];
            *piVar7 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar7;
              piVar13 = (int *)piVar7[2];
            }
            piVar9[2] = (int)piVar13;
            piVar6 = (int *)*piVar13;
            if (piVar7 == piVar6) {
              *piVar13 = (int)piVar9;
            }
            if (piVar7 != piVar6) {
              piVar13[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar7;
            piVar7[2] = (int)piVar9;
            piVar13 = (int *)piVar9[2];
            piVar7 = piVar9;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          *(undefined1 *)(piVar13 + 3) = 0;
          piVar6 = (int *)piVar13[1];
          iVar2 = *piVar6;
          piVar13[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar13;
          }
          puVar3 = (undefined4 *)piVar13[2];
          piVar6[2] = (int)puVar3;
          piVar7 = (int *)*puVar3;
          if (piVar7 == piVar13) {
            *puVar3 = piVar6;
          }
          if (piVar7 != piVar13) {
            puVar3[1] = piVar6;
          }
          *piVar6 = (int)piVar13;
          piVar13[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar6 == piVar13;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar9 = piVar13;
      } while (piVar6 != piVar13);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
LAB_0c3e3198:
    (**(code **)*puRam2010a128)(puRam2010a128);
    uStack_2a = 0;
    cStack_38 = cRam2010a141;
    if (cRam2010a141 != '\0') {
      cStack_38 = '\x01';
    }
    uStack_36 = 0;
    uStack_34._0_2_ = 0;
    uStack_34._2_2_ = 0;
    uStack_30 = 0;
    uStack_2e = 0;
    uStack_2c = 0;
    uStack_2b = 0;
    if (piRam2010a12c == (int *)0x0) {
      piVar6 = (int *)FUN_0c689664(0x6c);
      if (piVar6 != (int *)0x0) {
        piStack_3c = piVar6;
        FUN_0c36d428(piVar6,0x2cb71868);
        piVar6 = piStack_3c;
      }
      piVar7 = piVar14;
      piVar9 = piVar14;
      piRam2010a12c = piVar6;
      if (piRam2010a1ec != (int *)0x0) {
        piVar12 = (int *)piRam2010a1ec[4];
        bVar15 = piVar12 <= piVar6;
        piVar7 = piRam2010a1ec;
        if (bVar15) goto LAB_0c3e366c;
        while (piVar13 = (int *)*piVar7, piVar9 = piVar7, piVar13 != (int *)0x0) {
          while( true ) {
            piVar12 = (int *)piVar13[4];
            bVar15 = piVar12 <= piVar6;
            piVar7 = piVar13;
            if (!bVar15) break;
LAB_0c3e366c:
            if (!bVar15 || piVar6 == piVar12) {
              if (*piVar9 == 0) goto LAB_0c3e367e;
              goto LAB_0c3e31d0;
            }
            piVar13 = (int *)piVar7[1];
            piVar9 = piVar7 + 1;
            if (piVar13 == (int *)0x0) {
              piVar9 = piVar7 + 1;
              goto LAB_0c3e367e;
            }
          }
        }
      }
LAB_0c3e367e:
      piStack_40 = piVar7;
      piStack_3c = piVar6;
      piVar7 = (int *)FUN_0c689664(0x14);
      piVar7[2] = (int)piStack_40;
      *piVar7 = 0;
      piVar7[1] = 0;
      piVar7[4] = (int)piStack_3c;
      *piVar9 = (int)piVar7;
      piVar6 = piRam2010a1ec;
      piVar12 = (int *)*piRam2010a1e8;
      if (piVar12 != (int *)0x0) {
        piVar7 = (int *)*piVar9;
        piRam2010a1e8 = piVar12;
      }
      bVar15 = piRam2010a1ec == piVar7;
      if (bVar15) {
        piVar12 = (int *)0x1;
      }
      uVar11 = SUB41(piVar12,0);
      if (!bVar15) {
        uVar11 = 0;
      }
      *(undefined1 *)(piVar7 + 3) = uVar11;
      if (!bVar15) {
        do {
          piVar9 = (int *)piVar7[2];
          piStack_3c = param_1;
          if ((char)piVar9[3] != '\0') break;
          piVar13 = (int *)piVar9[2];
          piVar12 = (int *)*piVar13;
          if (piVar9 == piVar12) {
            piVar12 = (int *)piVar13[1];
            if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
              if ((int *)*piVar9 != piVar7) {
                piVar6 = (int *)piVar9[1];
                iVar2 = *piVar6;
                piVar9[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar9;
                  piVar13 = (int *)piVar9[2];
                }
                piVar6[2] = (int)piVar13;
                piVar7 = (int *)*piVar13;
                if (piVar9 == piVar7) {
                  *piVar13 = (int)piVar6;
                }
                if (piVar9 != piVar7) {
                  piVar13[1] = (int)piVar6;
                }
                *piVar6 = (int)piVar9;
                piVar9[2] = (int)piVar6;
                piVar9 = piVar6;
              }
              *(undefined1 *)(piVar9 + 3) = 1;
              piVar6 = (int *)piVar9[2];
              *(undefined1 *)(piVar6 + 3) = 0;
              iVar10 = *piVar6;
              iVar2 = *(int *)(iVar10 + 4);
              *piVar6 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar6;
              }
              piVar7 = (int *)piVar6[2];
              *(int **)(iVar10 + 8) = piVar7;
              piVar9 = (int *)*piVar7;
              if (piVar6 == piVar9) {
                *piVar7 = iVar10;
              }
              if (piVar6 != piVar9) {
                piVar7[1] = iVar10;
              }
              *(int **)(iVar10 + 4) = piVar6;
              piVar6[2] = iVar10;
              break;
            }
          }
          else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if ((int *)*piVar9 == piVar7) {
              iVar2 = piVar7[1];
              *piVar9 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar9;
                piVar13 = (int *)piVar9[2];
              }
              piVar7[2] = (int)piVar13;
              piVar6 = (int *)*piVar13;
              if (piVar9 == piVar6) {
                *piVar13 = (int)piVar7;
              }
              if (piVar9 != piVar6) {
                piVar13[1] = (int)piVar7;
              }
              piVar7[1] = (int)piVar9;
              piVar9[2] = (int)piVar7;
              piVar13 = (int *)piVar7[2];
              piVar9 = piVar7;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            *(undefined1 *)(piVar13 + 3) = 0;
            piVar6 = (int *)piVar13[1];
            iVar2 = *piVar6;
            piVar13[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar13;
            }
            puVar3 = (undefined4 *)piVar13[2];
            piVar6[2] = (int)puVar3;
            piVar7 = (int *)*puVar3;
            if (piVar7 == piVar13) {
              *puVar3 = piVar6;
            }
            if (piVar7 != piVar13) {
              puVar3[1] = piVar6;
            }
            *piVar6 = (int)piVar13;
            piVar13[2] = (int)piVar6;
            break;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          *(bool *)(piVar13 + 3) = piVar6 == piVar13;
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar7 = piVar13;
        } while (piVar6 != piVar13);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3e31d0:
    uStack_37 = FUN_0c36d918(piRam2010a12c,4);
    uStack_34 = (float)bRam2010a140;
    uStack_30 = (undefined2)uRam2010a138;
    uStack_2e = (undefined2)((uint)uRam2010a138 >> 0x10);
    if (piRam2010a12c == (int *)0x0) {
      piVar6 = (int *)FUN_0c689664(0x6c);
      if (piVar6 != (int *)0x0) {
        piStack_3c = piVar6;
        FUN_0c36d428(piVar6,0x2cb71868);
        piVar6 = piStack_3c;
      }
      piVar7 = piVar14;
      piVar9 = piVar14;
      piRam2010a12c = piVar6;
      if (piRam2010a1ec != (int *)0x0) {
        piVar12 = (int *)piRam2010a1ec[4];
        bVar15 = piVar12 <= piVar6;
        piVar7 = piRam2010a1ec;
        if (bVar15) goto LAB_0c3e3530;
        while (piVar13 = (int *)*piVar7, piVar9 = piVar7, piVar13 != (int *)0x0) {
          while( true ) {
            piVar12 = (int *)piVar13[4];
            bVar15 = piVar12 <= piVar6;
            piVar7 = piVar13;
            if (!bVar15) break;
LAB_0c3e3530:
            if (!bVar15 || piVar6 == piVar12) {
              if (*piVar9 == 0) goto LAB_0c3e3542;
              goto LAB_0c3e31fa;
            }
            piVar13 = (int *)piVar7[1];
            piVar9 = piVar7 + 1;
            if (piVar13 == (int *)0x0) {
              piVar9 = piVar7 + 1;
              goto LAB_0c3e3542;
            }
          }
        }
      }
LAB_0c3e3542:
      piStack_40 = piVar7;
      piStack_3c = piVar6;
      piVar7 = (int *)FUN_0c689664(0x14);
      piVar7[2] = (int)piStack_40;
      *piVar7 = 0;
      piVar7[1] = 0;
      piVar7[4] = (int)piStack_3c;
      *piVar9 = (int)piVar7;
      piVar6 = piRam2010a1ec;
      piVar12 = (int *)*piRam2010a1e8;
      if (piVar12 != (int *)0x0) {
        piVar7 = (int *)*piVar9;
        piRam2010a1e8 = piVar12;
      }
      bVar15 = piRam2010a1ec == piVar7;
      if (bVar15) {
        piVar12 = (int *)0x1;
      }
      uVar11 = SUB41(piVar12,0);
      if (!bVar15) {
        uVar11 = 0;
      }
      *(undefined1 *)(piVar7 + 3) = uVar11;
      if (!bVar15) {
        do {
          piVar9 = (int *)piVar7[2];
          if ((char)piVar9[3] != '\0') break;
          piVar13 = (int *)piVar9[2];
          piVar12 = (int *)*piVar13;
          if (piVar9 == piVar12) {
            piVar12 = (int *)piVar13[1];
            if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
              if ((int *)*piVar9 != piVar7) {
                piVar6 = (int *)piVar9[1];
                iVar2 = *piVar6;
                piVar9[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar9;
                  piVar13 = (int *)piVar9[2];
                }
                piVar6[2] = (int)piVar13;
                piVar7 = (int *)*piVar13;
                if (piVar9 == piVar7) {
                  *piVar13 = (int)piVar6;
                }
                if (piVar9 != piVar7) {
                  piVar13[1] = (int)piVar6;
                }
                *piVar6 = (int)piVar9;
                piVar9[2] = (int)piVar6;
                piVar9 = piVar6;
              }
              *(undefined1 *)(piVar9 + 3) = 1;
              piVar6 = (int *)piVar9[2];
              *(undefined1 *)(piVar6 + 3) = 0;
              iVar10 = *piVar6;
              iVar2 = *(int *)(iVar10 + 4);
              *piVar6 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar6;
              }
              piVar9 = (int *)piVar6[2];
              *(int **)(iVar10 + 8) = piVar9;
              piVar7 = (int *)*piVar9;
              if (piVar6 == piVar7) {
                *piVar9 = iVar10;
              }
              if (piVar6 != piVar7) {
                piVar9[1] = iVar10;
              }
              *(int **)(iVar10 + 4) = piVar6;
              piVar6[2] = iVar10;
              break;
            }
          }
          else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if ((int *)*piVar9 == piVar7) {
              iVar2 = piVar7[1];
              *piVar9 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar9;
                piVar13 = (int *)piVar9[2];
              }
              piVar7[2] = (int)piVar13;
              piVar6 = (int *)*piVar13;
              if (piVar9 == piVar6) {
                *piVar13 = (int)piVar7;
              }
              if (piVar9 != piVar6) {
                piVar13[1] = (int)piVar7;
              }
              piVar7[1] = (int)piVar9;
              piVar9[2] = (int)piVar7;
              piVar13 = (int *)piVar7[2];
              piVar9 = piVar7;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            *(undefined1 *)(piVar13 + 3) = 0;
            piVar6 = (int *)piVar13[1];
            iVar2 = *piVar6;
            piVar13[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar13;
            }
            puVar3 = (undefined4 *)piVar13[2];
            piVar6[2] = (int)puVar3;
            piVar7 = (int *)*puVar3;
            if (piVar7 == piVar13) {
              *puVar3 = piVar6;
            }
            if (piVar7 != piVar13) {
              puVar3[1] = piVar6;
            }
            *piVar6 = (int)piVar13;
            piVar13[2] = (int)piVar6;
            break;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          *(bool *)(piVar13 + 3) = piVar6 == piVar13;
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar7 = piVar13;
        } while (piVar6 != piVar13);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3e31fa:
    uStack_2c = FUN_0c36d918(piRam2010a12c,6);
    uStack_138 = CONCAT22(uStack_2a,CONCAT11(uStack_2b,uStack_2c));
    FUN_0c6b3810(param_1[0x50],CONCAT22(uStack_36,CONCAT11(uStack_37,cStack_38)),uStack_34,
                 CONCAT22(uStack_2e,uStack_30));
    cVar1 = FUN_0c31afe0(0x2cb719a0,0);
    piVar6 = (int *)(int)cVar1;
    uVar16 = FUN_0c131664(0);
    uVar4 = womenhealth_event_track_scroll_show_create_forcast
                      ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),piVar6);
    if (piRam2010a120 == (int *)0x0) {
      piVar7 = (int *)FUN_0c689664(0x10);
      if (piVar7 != (int *)0x0) {
        piStack_3c = piVar7;
        FUN_0c36dbac(piVar7,0x2cb718c0);
        piVar7 = piStack_3c;
      }
      piVar9 = piVar14;
      piRam2010a120 = piVar7;
      if (piRam2010a1ec != (int *)0x0) {
        piVar12 = (int *)piRam2010a1ec[4];
        bVar15 = piVar12 <= piVar7;
        piVar9 = piRam2010a1ec;
        if (bVar15) goto LAB_0c3e33fe;
        while (piVar13 = (int *)*piVar9, piVar14 = piVar9, piVar13 != (int *)0x0) {
          while( true ) {
            piVar12 = (int *)piVar13[4];
            bVar15 = piVar12 <= piVar7;
            piVar9 = piVar13;
            if (!bVar15) break;
LAB_0c3e33fe:
            if (!bVar15 || piVar7 == piVar12) {
              if (*piVar14 == 0) goto LAB_0c3e340c;
              goto LAB_0c3e3240;
            }
            piVar13 = (int *)piVar9[1];
            piVar14 = piVar9 + 1;
            if (piVar13 == (int *)0x0) {
              piVar14 = piVar9 + 1;
              goto LAB_0c3e340c;
            }
          }
        }
      }
LAB_0c3e340c:
      piStack_40 = piVar9;
      piStack_3c = piVar7;
      piVar9 = (int *)FUN_0c689664(0x14);
      piVar9[4] = (int)piStack_3c;
      *piVar9 = 0;
      piVar9[1] = 0;
      piVar9[2] = (int)piStack_40;
      *piVar14 = (int)piVar9;
      piVar7 = piRam2010a1ec;
      piVar12 = (int *)*piRam2010a1e8;
      if (piVar12 != (int *)0x0) {
        piVar9 = (int *)*piVar14;
        piRam2010a1e8 = piVar12;
      }
      bVar15 = piRam2010a1ec == piVar9;
      if (bVar15) {
        piVar12 = (int *)0x1;
      }
      uVar11 = SUB41(piVar12,0);
      if (!bVar15) {
        uVar11 = 0;
      }
      *(undefined1 *)(piVar9 + 3) = uVar11;
      if (!bVar15) {
        do {
          piVar14 = (int *)piVar9[2];
          piStack_3c = piVar6;
          if ((char)piVar14[3] != '\0') break;
          piVar13 = (int *)piVar14[2];
          piVar12 = (int *)*piVar13;
          if (piVar14 == piVar12) {
            piVar12 = (int *)piVar13[1];
            if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
              if (piVar9 != (int *)*piVar14) {
                piVar7 = (int *)piVar14[1];
                iVar2 = *piVar7;
                piVar14[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar14;
                  piVar13 = (int *)piVar14[2];
                }
                piVar7[2] = (int)piVar13;
                piVar9 = (int *)*piVar13;
                if (piVar14 == piVar9) {
                  *piVar13 = (int)piVar7;
                }
                if (piVar14 != piVar9) {
                  piVar13[1] = (int)piVar7;
                }
                *piVar7 = (int)piVar14;
                piVar14[2] = (int)piVar7;
                piVar14 = piVar7;
              }
              *(undefined1 *)(piVar14 + 3) = 1;
              piVar14 = (int *)piVar14[2];
              *(undefined1 *)(piVar14 + 3) = 0;
              iVar10 = *piVar14;
              iVar2 = *(int *)(iVar10 + 4);
              *piVar14 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar14;
              }
              piVar7 = (int *)piVar14[2];
              *(int **)(iVar10 + 8) = piVar7;
              piVar9 = (int *)*piVar7;
              if (piVar14 == piVar9) {
                *piVar7 = iVar10;
              }
              if (piVar14 != piVar9) {
                piVar7[1] = iVar10;
              }
              *(int **)(iVar10 + 4) = piVar14;
              piVar14[2] = iVar10;
              break;
            }
          }
          else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            piVar7 = (int *)*piVar14;
            if (piVar9 == piVar7) {
              iVar2 = piVar7[1];
              *piVar14 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar14;
                piVar13 = (int *)piVar14[2];
              }
              piVar7[2] = (int)piVar13;
              piVar9 = (int *)*piVar13;
              if (piVar14 == piVar9) {
                *piVar13 = (int)piVar7;
              }
              if (piVar14 != piVar9) {
                piVar13[1] = (int)piVar7;
              }
              piVar7[1] = (int)piVar14;
              piVar14[2] = (int)piVar7;
              piVar13 = (int *)piVar7[2];
              piVar14 = piVar7;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            *(undefined1 *)(piVar13 + 3) = 0;
            piVar14 = (int *)piVar13[1];
            iVar2 = *piVar14;
            piVar13[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar13;
            }
            puVar3 = (undefined4 *)piVar13[2];
            piVar14[2] = (int)puVar3;
            piVar7 = (int *)*puVar3;
            if (piVar7 == piVar13) {
              *puVar3 = piVar14;
            }
            if (piVar7 != piVar13) {
              puVar3[1] = piVar14;
            }
            *piVar14 = (int)piVar13;
            piVar13[2] = (int)piVar14;
            break;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          *(bool *)(piVar13 + 3) = piVar7 == piVar13;
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar9 = piVar13;
        } while (piVar7 != piVar13);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3e3240:
    uVar5 = FUN_0c36dbcc(piRam2010a120,1);
    uStack_138 = uVar4;
    piStack_134 = piVar6;
    FUN_0c130d20(6,0x2cb7feb8,0x2cb7fd18,uVar5);
    if (uVar5 < uVar4) {
      FUN_0c3e2a24(param_1);
    }
    FUN_0c3e2cf8(param_1,1,0);
    param_1[9] = 0;
    uStack_48 = 3;
    func_0x0c4c8db0(&uStack_138,param_1 + 0x14,0xf0);
    FUN_0c3e2544(param_1[0x10],param_1[0x11],param_1[0x12],param_1[0x13]);
  }
  return;
}



// FUN_0c5e3620 @ 0xc5e3620  (thumb)

void FUN_0c5e3620(uint param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  undefined8 uVar16;
  int iStack_140;
  uint uStack_13c;
  int iStack_138;
  undefined4 uStack_50;
  int *piStack_48;
  uint uStack_44;
  char cStack_3d;
  int iStack_3c;
  char cStack_38;
  undefined1 uStack_37;
  undefined2 uStack_36;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined2 uStack_2a;
  
  iStack_140 = 0;
  FUN_0c54f0a8(param_1,0x2ce0a7e0,0,0);
  iStack_140 = 0;
  FUN_0c54f0a8(param_1,0x2cd80e58,0,0);
  iStack_140 = 1;
  FUN_0c54f0a8(param_1,0x2cd80e48,0,0);
  iStack_140 = 0;
  FUN_0c54f0a8(param_1,0x2ce0a778,0,0);
  iStack_140 = 0;
  iVar2 = FUN_0c287898(0x2ce0a788,0,0,3);
  *(int *)(param_1 + 0x28) = iVar2;
  if (iVar2 < 0) {
    FUN_0ca4ef40(3,0,0x2cc3e2d4,0x2cc3e0b0);
  }
  iVar2 = FUN_0cafb94c();
  *(int *)(param_1 + 0x148) = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_0c9c1e5c(0x14);
    if (piVar3 != (int *)0x0) {
      FUN_0c55f064(piVar3,0x2cc3e2e8,(undefined4 *)(param_1 + 0x48),param_1 + 0x150);
    }
    piVar14 = (int *)0x20104224;
    piVar13 = piVar14;
    piVar7 = piVar14;
    piRam20104194 = piVar3;
    if (piRam20104224 != (int *)0x0) {
      piVar11 = (int *)piRam20104224[4];
      bVar15 = piVar11 <= piVar3;
      piVar13 = piRam20104224;
      if (bVar15) goto LAB_0c5e36d6;
      while (piVar12 = (int *)*piVar13, piVar7 = piVar13, piVar12 != (int *)0x0) {
        while( true ) {
          piVar11 = (int *)piVar12[4];
          bVar15 = piVar11 <= piVar3;
          piVar13 = piVar12;
          if (!bVar15) break;
LAB_0c5e36d6:
          if (!bVar15 || piVar3 == piVar11) {
            if (*piVar7 == 0) goto LAB_0c5e37e2;
            goto LAB_0c5e36f0;
          }
          piVar12 = (int *)piVar13[1];
          piVar7 = piVar13 + 1;
          if (piVar12 == (int *)0x0) {
            piVar7 = piVar13 + 1;
            goto LAB_0c5e37e2;
          }
        }
      }
    }
LAB_0c5e37e2:
    piVar11 = (int *)FUN_0c9c1e5c(0x14);
    piVar11[4] = (int)piVar3;
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[2] = (int)piVar13;
    *piVar7 = (int)piVar11;
    piVar3 = piRam20104224;
    piVar13 = (int *)*piRam20104220;
    if (piVar13 != (int *)0x0) {
      piVar11 = (int *)*piVar7;
      piRam20104220 = piVar13;
    }
    bVar15 = piRam20104224 == piVar11;
    if (bVar15) {
      piVar13 = (int *)0x1;
    }
    uVar10 = SUB41(piVar13,0);
    if (!bVar15) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar10;
    if (!bVar15) {
      do {
        piVar13 = (int *)piVar11[2];
        if ((char)piVar13[3] != '\0') break;
        piVar12 = (int *)piVar13[2];
        piVar7 = (int *)*piVar12;
        if (piVar13 == piVar7) {
          piVar7 = (int *)piVar12[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar13 != piVar11) {
              piVar3 = (int *)piVar13[1];
              iVar2 = *piVar3;
              piVar13[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar13;
                piVar12 = (int *)piVar13[2];
              }
              piVar3[2] = (int)piVar12;
              piVar7 = (int *)*piVar12;
              if (piVar13 == piVar7) {
                *piVar12 = (int)piVar3;
              }
              if (piVar13 != piVar7) {
                piVar12[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar13;
              piVar13[2] = (int)piVar3;
              piVar12 = (int *)piVar3[2];
              piVar13 = piVar3;
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar8 = *piVar12;
            iVar2 = *(int *)(iVar8 + 4);
            *piVar12 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar12;
            }
            piVar13 = (int *)piVar12[2];
            *(int **)(iVar8 + 8) = piVar13;
            piVar3 = (int *)*piVar13;
            if (piVar3 == piVar12) {
              *piVar13 = iVar8;
            }
            if (piVar3 != piVar12) {
              piVar13[1] = iVar8;
            }
            *(int **)(iVar8 + 4) = piVar12;
            piVar12[2] = iVar8;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar13 == piVar11) {
            iVar2 = piVar11[1];
            *piVar13 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar13;
              piVar12 = (int *)piVar13[2];
            }
            piVar11[2] = (int)piVar12;
            piVar3 = (int *)*piVar12;
            if (piVar13 == piVar3) {
              *piVar12 = (int)piVar11;
            }
            if (piVar13 != piVar3) {
              piVar12[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar13;
            piVar13[2] = (int)piVar11;
            piVar12 = (int *)piVar11[2];
            piVar13 = piVar11;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          *(undefined1 *)(piVar12 + 3) = 0;
          piVar3 = (int *)piVar12[1];
          iVar2 = *piVar3;
          piVar12[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar12;
          }
          puVar9 = (undefined4 *)piVar12[2];
          piVar3[2] = (int)puVar9;
          piVar13 = (int *)*puVar9;
          if (piVar13 == piVar12) {
            *puVar9 = piVar3;
          }
          if (piVar13 != piVar12) {
            puVar9[1] = piVar3;
          }
          *piVar3 = (int)piVar12;
          piVar12[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar3 == piVar12;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar11 = piVar12;
      } while (piVar3 != piVar12);
    }
    iRam20104228 = iRam20104228 + 1;
LAB_0c5e36f0:
    (**(code **)*piRam20104194)(piRam20104194);
    uStack_2a = 0;
    uStack_36 = 0;
    uStack_34._0_2_ = 0;
    uStack_34._2_2_ = 0;
    uStack_30 = 0;
    uStack_2e = 0;
    uStack_2c = 0;
    uStack_2b = 0;
    cStack_38 = cRam201041ad;
    if (cRam201041ad != '\0') {
      cStack_38 = '\x01';
    }
    if (uRam20104198 == 0) {
      uVar4 = FUN_0c9c1e5c(0x98);
      if (uVar4 != 0) {
        uStack_44 = uVar4;
        FUN_0c55d7f8(uVar4,0x2cc2f334);
        uVar4 = uStack_44;
      }
      piVar3 = piVar14;
      piVar13 = piVar14;
      uRam20104198 = uVar4;
      if (piRam20104224 != (int *)0x0) {
        uVar6 = piRam20104224[4];
        bVar15 = uVar6 <= uVar4;
        piVar7 = piRam20104224;
        piVar13 = piRam20104224;
        if (bVar15) goto LAB_0c5e3ade;
        while (piVar3 = piVar7, piVar7 = (int *)*piVar3, piVar13 = piVar3, piVar7 != (int *)0x0) {
          while( true ) {
            uVar6 = piVar7[4];
            bVar15 = uVar6 <= uVar4;
            piVar13 = piVar7;
            if (!bVar15) break;
LAB_0c5e3ade:
            if (!bVar15 || uVar4 == uVar6) {
              if (*piVar3 == 0) goto LAB_0c5e3aea;
              goto LAB_0c5e3728;
            }
            piVar7 = (int *)piVar13[1];
            piVar3 = piVar13 + 1;
            if (piVar7 == (int *)0x0) {
              piVar3 = piVar13 + 1;
              goto LAB_0c5e3aea;
            }
          }
        }
      }
LAB_0c5e3aea:
      piStack_48 = piVar3;
      uStack_44 = uVar4;
      piVar7 = (int *)FUN_0c9c1e5c(0x14);
      piVar7[4] = uStack_44;
      *piVar7 = 0;
      piVar7[1] = 0;
      piVar7[2] = (int)piVar13;
      *piStack_48 = (int)piVar7;
      piVar3 = piRam20104224;
      piVar13 = (int *)*piRam20104220;
      if (piVar13 != (int *)0x0) {
        piVar7 = (int *)*piStack_48;
        piRam20104220 = piVar13;
      }
      bVar15 = piRam20104224 == piVar7;
      if (bVar15) {
        piVar13 = (int *)0x1;
      }
      uVar10 = SUB41(piVar13,0);
      if (!bVar15) {
        uVar10 = 0;
      }
      *(undefined1 *)(piVar7 + 3) = uVar10;
      if (!bVar15) {
        do {
          piVar13 = (int *)piVar7[2];
          uStack_44 = param_1;
          if ((char)piVar13[3] != '\0') break;
          piVar12 = (int *)piVar13[2];
          piVar11 = (int *)*piVar12;
          if (piVar13 == piVar11) {
            iVar2 = piVar12[1];
            if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
              if ((int *)*piVar13 != piVar7) {
                piVar3 = (int *)piVar13[1];
                iVar2 = *piVar3;
                piVar13[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar13;
                  piVar12 = (int *)piVar13[2];
                }
                piVar3[2] = (int)piVar12;
                piVar7 = (int *)*piVar12;
                if (piVar13 == piVar7) {
                  *piVar12 = (int)piVar3;
                }
                if (piVar13 != piVar7) {
                  piVar12[1] = (int)piVar3;
                }
                *piVar3 = (int)piVar13;
                piVar13[2] = (int)piVar3;
                piVar13 = piVar3;
              }
              *(undefined1 *)(piVar13 + 3) = 1;
              piVar3 = (int *)piVar13[2];
              *(undefined1 *)(piVar3 + 3) = 0;
              iVar8 = *piVar3;
              iVar2 = *(int *)(iVar8 + 4);
              *piVar3 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar3;
              }
              piVar7 = (int *)piVar3[2];
              *(int **)(iVar8 + 8) = piVar7;
              piVar13 = (int *)*piVar7;
              if (piVar3 == piVar13) {
                *piVar7 = iVar8;
              }
              if (piVar3 != piVar13) {
                piVar7[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar3;
              piVar3[2] = iVar8;
              break;
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            *(bool *)(piVar12 + 3) = piVar3 == piVar12;
            *(undefined1 *)(iVar2 + 0xc) = 1;
          }
          else {
            if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
              if ((int *)*piVar13 == piVar7) {
                iVar2 = piVar7[1];
                *piVar13 = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar13;
                  piVar12 = (int *)piVar13[2];
                }
                piVar7[2] = (int)piVar12;
                piVar3 = (int *)*piVar12;
                if (piVar13 == piVar3) {
                  *piVar12 = (int)piVar7;
                }
                if (piVar13 != piVar3) {
                  piVar12[1] = (int)piVar7;
                }
                piVar7[1] = (int)piVar13;
                piVar13[2] = (int)piVar7;
                piVar12 = (int *)piVar7[2];
                piVar13 = piVar7;
              }
              *(undefined1 *)(piVar13 + 3) = 1;
              *(undefined1 *)(piVar12 + 3) = 0;
              piVar3 = (int *)piVar12[1];
              iVar2 = *piVar3;
              piVar12[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar12;
              }
              puVar9 = (undefined4 *)piVar12[2];
              piVar3[2] = (int)puVar9;
              piVar13 = (int *)*puVar9;
              if (piVar13 == piVar12) {
                *puVar9 = piVar3;
              }
              if (piVar13 != piVar12) {
                puVar9[1] = piVar3;
              }
              *piVar3 = (int)piVar12;
              piVar12[2] = (int)piVar3;
              break;
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            *(bool *)(piVar12 + 3) = piVar3 == piVar12;
            *(undefined1 *)(piVar11 + 3) = 1;
          }
          piVar7 = piVar12;
        } while (piVar3 != piVar12);
      }
      iRam20104228 = iRam20104228 + 1;
    }
LAB_0c5e3728:
    uStack_37 = FUN_0c55e7d0(uRam20104198,4);
    uStack_34 = (float)bRam201041ac;
    uStack_30 = (undefined2)uRam201041a4;
    uStack_2e = (undefined2)((uint)uRam201041a4 >> 0x10);
    if (uRam20104198 == 0) {
      uVar4 = FUN_0c9c1e5c(0x98);
      if (uVar4 != 0) {
        uStack_44 = uVar4;
        FUN_0c55d7f8(uVar4,0x2cc2f334);
        uVar4 = uStack_44;
      }
      piVar3 = piVar14;
      uRam20104198 = uVar4;
      if (piRam20104224 != (int *)0x0) {
        uVar6 = piRam20104224[4];
        bVar15 = uVar6 <= uVar4;
        piVar3 = piRam20104224;
        if (bVar15) goto LAB_0c5e39b0;
        while (piVar13 = (int *)*piVar3, piVar14 = piVar3, piVar13 != (int *)0x0) {
          while( true ) {
            uVar6 = piVar13[4];
            bVar15 = uVar6 <= uVar4;
            piVar3 = piVar13;
            if (!bVar15) break;
LAB_0c5e39b0:
            if (!bVar15 || uVar4 == uVar6) {
              if (*piVar14 == 0) goto LAB_0c5e39c2;
              goto LAB_0c5e3752;
            }
            piVar13 = (int *)piVar3[1];
            piVar14 = piVar3 + 1;
            if (piVar13 == (int *)0x0) {
              piVar14 = piVar3 + 1;
              goto LAB_0c5e39c2;
            }
          }
        }
      }
LAB_0c5e39c2:
      uStack_44 = uVar4;
      piVar13 = (int *)FUN_0c9c1e5c(0x14);
      *piVar13 = 0;
      piVar13[1] = 0;
      piVar13[4] = uStack_44;
      piVar13[2] = (int)piVar3;
      *piVar14 = (int)piVar13;
      piVar3 = piRam20104224;
      piVar7 = (int *)*piRam20104220;
      if (piVar7 != (int *)0x0) {
        piVar13 = (int *)*piVar14;
        piRam20104220 = piVar7;
      }
      bVar15 = piRam20104224 == piVar13;
      if (bVar15) {
        piVar7 = (int *)0x1;
      }
      uVar10 = SUB41(piVar7,0);
      if (!bVar15) {
        uVar10 = 0;
      }
      *(undefined1 *)(piVar13 + 3) = uVar10;
      if (!bVar15) {
        do {
          piVar14 = (int *)piVar13[2];
          if ((char)piVar14[3] != '\0') break;
          piVar11 = (int *)piVar14[2];
          piVar7 = (int *)*piVar11;
          if (piVar14 == piVar7) {
            piVar7 = (int *)piVar11[1];
            if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
              if (piVar13 != (int *)*piVar14) {
                piVar3 = (int *)piVar14[1];
                iVar2 = *piVar3;
                piVar14[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar14;
                  piVar11 = (int *)piVar14[2];
                }
                piVar3[2] = (int)piVar11;
                piVar13 = (int *)*piVar11;
                if (piVar14 == piVar13) {
                  *piVar11 = (int)piVar3;
                }
                if (piVar14 != piVar13) {
                  piVar11[1] = (int)piVar3;
                }
                *piVar3 = (int)piVar14;
                piVar14[2] = (int)piVar3;
                piVar14 = piVar3;
              }
              *(undefined1 *)(piVar14 + 3) = 1;
              piVar3 = (int *)piVar14[2];
              *(undefined1 *)(piVar3 + 3) = 0;
              iVar8 = *piVar3;
              iVar2 = *(int *)(iVar8 + 4);
              *piVar3 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar3;
              }
              piVar14 = (int *)piVar3[2];
              *(int **)(iVar8 + 8) = piVar14;
              piVar13 = (int *)*piVar14;
              if (piVar3 == piVar13) {
                *piVar14 = iVar8;
              }
              if (piVar3 != piVar13) {
                piVar14[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar3;
              piVar3[2] = iVar8;
              break;
            }
          }
          else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            piVar3 = (int *)*piVar14;
            if (piVar13 == piVar3) {
              iVar2 = piVar3[1];
              *piVar14 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar14;
                piVar11 = (int *)piVar14[2];
              }
              piVar3[2] = (int)piVar11;
              piVar13 = (int *)*piVar11;
              if (piVar14 == piVar13) {
                *piVar11 = (int)piVar3;
              }
              if (piVar14 != piVar13) {
                piVar11[1] = (int)piVar3;
              }
              piVar3[1] = (int)piVar14;
              piVar14[2] = (int)piVar3;
              piVar11 = (int *)piVar3[2];
              piVar14 = piVar3;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            *(undefined1 *)(piVar11 + 3) = 0;
            piVar3 = (int *)piVar11[1];
            iVar2 = *piVar3;
            piVar11[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar11;
            }
            puVar9 = (undefined4 *)piVar11[2];
            piVar3[2] = (int)puVar9;
            piVar13 = (int *)*puVar9;
            if (piVar13 == piVar11) {
              *puVar9 = piVar3;
            }
            if (piVar13 != piVar11) {
              puVar9[1] = piVar3;
            }
            *piVar3 = (int)piVar11;
            piVar11[2] = (int)piVar3;
            break;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          *(bool *)(piVar11 + 3) = piVar3 == piVar11;
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar13 = piVar11;
        } while (piVar3 != piVar11);
      }
      iRam20104228 = iRam20104228 + 1;
    }
LAB_0c5e3752:
    uStack_2c = FUN_0c55e7d0(uRam20104198,6);
    iStack_140 = CONCAT22(uStack_2a,CONCAT11(uStack_2b,uStack_2c));
    FUN_0cafb998(*(undefined4 *)(param_1 + 0x148),CONCAT22(uStack_36,CONCAT11(uStack_37,cStack_38)),
                 uStack_34,CONCAT22(uStack_2e,uStack_30));
    cVar1 = FUN_0c54c948(0x2cbcfa74,0);
    iVar2 = (int)cVar1;
    uVar16 = FUN_0ca4fa14(0);
    uVar4 = FUN_0c915104((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),iVar2);
    iVar8 = *(int *)(param_1 + 0x150);
    if (iVar8 == 0) {
      uVar16 = FUN_0ca4fa14(0);
      iVar5 = FUN_0c915104((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),iVar2);
      uVar6 = FUN_0ca46f2c(0x2cc2fa14,0x2ccd8730);
      if (uVar6 != 0) {
        cStack_3d = '\0';
        uStack_44 = uVar6;
        iStack_3c = iVar8;
        iVar8 = FUN_0c55b8a8(&cStack_3d,uVar6);
        if ((iVar8 == 0) && (cStack_3d == '\x01')) {
          iVar8 = FUN_0c55b908(&iStack_3c,uStack_44);
          if ((iVar8 == 0) && (iStack_3c != 0)) {
            iVar5 = FUN_0c915104(iStack_3c,0,iVar2);
          }
        }
        FUN_0ca47014(uStack_44);
      }
      *(int *)(param_1 + 0x150) = iVar5;
      iStack_140 = iVar5;
      FUN_0ca4ef40(4,0,0x2cc3e314,0x2cc3e0b0);
      piVar3 = piRam20104194;
      *(undefined1 *)(piRam20104194 + 4) = 1;
      (**(code **)(*piVar3 + 4))();
      iVar8 = *(int *)(param_1 + 0x150);
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
    iStack_140 = iVar8;
    uStack_13c = uVar4;
    iStack_138 = iVar2;
    FUN_0ca4ef40(6,0,0x2cc3e334,0x2cc3e0b0);
    if (*(uint *)(param_1 + 0x150) < uVar4) {
      FUN_0c5e3244(param_1);
    }
    FUN_0c5e2bb0(param_1,1,0);
    uStack_50 = 3;
    func_0x0c595e30(&iStack_140,param_1 + 0x58,0xf0);
    FUN_0c5e2964(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
                 *(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
  }
  return;
}



// FUN_0c7d08ac @ 0xc7d08ac  (thumb)

uint FUN_0c7d08ac(undefined4 param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  undefined1 uVar14;
  int *piVar15;
  uint uVar16;
  uint *puVar17;
  bool bVar18;
  int iStack_50;
  uint uStack_48;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (iRam2013ce54 == 0) {
    return 0;
  }
  uVar2 = func_0x0c4c85b0();
  if (uVar2 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar2 << 1));
    iVar4 = (int)&uStack_40 + 1;
    if (uVar2 != 0) goto LAB_0c7d0a7e;
  }
  else {
    uVar5 = uVar2 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar5);
    uStack_40 = uVar5 | 1;
    uStack_3c = uVar2;
    iStack_38 = iVar4;
LAB_0c7d0a7e:
    iVar4 = func_0x0c4c8db0(iVar4,param_1,uVar2);
  }
  uStack_48 = uStack_40;
  piVar6 = piRam2013ce50;
  *(undefined1 *)(iVar4 + uVar2) = 0;
  iVar4 = iStack_38;
  uVar5 = uStack_3c;
  if (piRam2013ce50 != (int *)0x0) {
    uVar7 = uStack_40 & 1;
    bVar18 = (uStack_40 & 1) == 0;
    if (bVar18) {
      uVar2 = uStack_40 >> 1 & 0x7f;
    }
    iVar8 = iStack_38;
    uVar16 = uStack_3c;
    if (bVar18) {
      iVar8 = (int)&uStack_40 + 1;
      uVar16 = uVar2;
    }
    iStack_50 = iStack_38;
    piVar12 = piRam2013ce50;
    piVar13 = (int *)0x2013ce50;
    do {
      while( true ) {
        piVar9 = piVar12;
        if ((int)((uint)*(byte *)(piVar9 + 4) << 0x1f) < 0) {
          uVar2 = piVar9[5];
          iVar3 = piVar9[6];
        }
        else {
          uVar2 = (uint)(*(byte *)(piVar9 + 4) >> 1);
          iVar3 = (int)piVar9 + 0x11;
        }
        uVar11 = uVar16;
        if (uVar2 <= uVar16) {
          uVar11 = uVar2;
        }
        iVar3 = FUN_0c130b48(iVar3,iVar8,uVar11);
        if (iVar3 != 0) break;
        if (uVar2 < uVar16) goto LAB_0c7d0a56;
LAB_0c7d094e:
        piVar12 = (int *)*piVar9;
        piVar13 = piVar9;
        if ((int *)*piVar9 == (int *)0x0) goto LAB_0c7d0956;
      }
      if (-1 < iVar3) goto LAB_0c7d094e;
LAB_0c7d0a56:
      piVar12 = (int *)piVar9[1];
    } while ((int *)piVar9[1] != (int *)0x0);
LAB_0c7d0956:
    if (piVar13 != (int *)0x2013ce50) {
      if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
        uVar2 = piVar13[5];
        iVar8 = piVar13[6];
      }
      else {
        iVar8 = (int)piVar13 + 0x11;
        uVar2 = (uint)(*(byte *)(piVar13 + 4) >> 1);
      }
      if (uVar7 == 0) {
        iVar4 = (int)&uStack_40 + 1;
        uVar5 = uVar16;
      }
      uVar16 = uVar2;
      if (uVar5 <= uVar2) {
        uVar16 = uVar5;
      }
      iVar4 = FUN_0c130b48(iVar4,iVar8,uVar16);
      if (iVar4 == 0) {
        if (uVar2 <= uVar5) {
LAB_0c7d0996:
          uVar5 = func_0x0c4c85b0(param_1);
          uVar2 = uStack_34;
          if (uVar5 < 0xb) {
            bVar1 = (byte)(uVar5 << 1);
            uStack_34 = CONCAT31(uStack_34._1_3_,bVar1);
            if (uVar5 == 0) {
              uStack_34._2_2_ = SUB42(uVar2,2);
              uStack_34._0_2_ = (ushort)bVar1;
            }
            else {
              func_0x0c4c8db0((int)&uStack_34 + 1,param_1,uVar5);
              *(undefined1 *)((int)&uStack_34 + uVar5 + 1) = 0;
            }
LAB_0c7d09b4:
            iVar4 = (int)&uStack_34 + 1;
            uVar5 = uStack_34 & 1;
            uVar2 = uStack_34 >> 1 & 0x7f;
            if ((uStack_34 & 1) != 0) {
              iVar4 = iStack_2c;
              uVar2 = uStack_30;
            }
            piVar12 = (int *)0x2013ce50;
            do {
              while( true ) {
                piVar13 = piVar6;
                if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
                  uVar16 = piVar13[5];
                  iVar8 = piVar13[6];
                }
                else {
                  uVar16 = (uint)(*(byte *)(piVar13 + 4) >> 1);
                  iVar8 = (int)piVar13 + 0x11;
                }
                uVar11 = uVar16;
                if (uVar2 <= uVar16) {
                  uVar11 = uVar2;
                }
                iVar8 = FUN_0c130b48(iVar4,iVar8,uVar11);
                if (iVar8 == 0) break;
                if (-1 < iVar8) goto LAB_0c7d0a02;
LAB_0c7d0a9e:
                piVar6 = (int *)*piVar13;
                piVar12 = piVar13;
                if ((int *)*piVar13 == (int *)0x0) goto LAB_0c7d0b1c;
              }
              if (uVar2 < uVar16) goto LAB_0c7d0a9e;
LAB_0c7d0a02:
              if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
                uVar16 = piVar13[5];
                iVar8 = piVar13[6];
              }
              else {
                uVar16 = (uint)(*(byte *)(piVar13 + 4) >> 1);
                iVar8 = (int)piVar13 + 0x11;
              }
              uVar11 = uVar2;
              if (uVar16 <= uVar2) {
                uVar11 = uVar16;
              }
              iVar8 = FUN_0c130b48(iVar8,iVar4,uVar11);
              if (iVar8 == 0) {
                if (uVar2 <= uVar16) {
LAB_0c7d0a26:
                  if (*piVar12 != 0) {
                    puVar17 = (uint *)(*piVar12 + 0x10);
                    goto LAB_0c7d0a36;
                  }
                  break;
                }
              }
              else if (-1 < iVar8) goto LAB_0c7d0a26;
              piVar6 = (int *)piVar13[1];
              piVar12 = piVar13 + 1;
            } while ((int *)piVar13[1] != (int *)0x0);
          }
          else {
            uVar2 = uVar5 + 0x10 & 0xfffffff0;
            iVar4 = FUN_0c689664(uVar2);
            piVar6 = piRam2013ce50;
            uStack_34 = uVar2 | 1;
            uStack_30 = uVar5;
            iStack_2c = iVar4;
            func_0x0c4c8db0(iVar4,param_1,uVar5);
            *(undefined1 *)(iVar4 + uVar5) = 0;
            if (piVar6 != (int *)0x0) goto LAB_0c7d09b4;
            piVar13 = (int *)0x2013ce50;
            piVar12 = (int *)0x2013ce50;
          }
LAB_0c7d0b1c:
          piVar6 = (int *)FUN_0c689664(0x20);
          puVar17 = (uint *)(piVar6 + 4);
          if (puVar17 == (uint *)0x0) {
            uVar5 = uStack_34 & 1;
          }
          else {
            uVar5 = 0;
            *puVar17 = uStack_34;
            piVar6[5] = uStack_30;
            piVar6[6] = iStack_2c;
            uStack_34 = 0;
            uStack_30 = 0;
            iStack_2c = 0;
            piVar6[7] = 0;
          }
          piVar6[2] = (int)piVar13;
          *piVar6 = 0;
          piVar6[1] = 0;
          *piVar12 = (int)piVar6;
          piVar13 = piRam2013ce50;
          piVar9 = piVar6;
          if ((int *)*piRam2013ce4c != (int *)0x0) {
            piVar9 = (int *)*piVar12;
            piRam2013ce4c = (int *)*piRam2013ce4c;
          }
          bVar18 = piVar9 == piRam2013ce50;
          if (bVar18) {
            piVar6 = (int *)0x1;
          }
          uVar14 = SUB41(piVar6,0);
          if (!bVar18) {
            uVar14 = 0;
          }
          *(undefined1 *)(piVar9 + 3) = uVar14;
          if (!bVar18) {
            do {
              piVar6 = (int *)piVar9[2];
              if ((char)piVar6[3] != '\0') break;
              piVar15 = (int *)piVar6[2];
              piVar12 = (int *)*piVar15;
              if (piVar6 == piVar12) {
                piVar12 = (int *)piVar15[1];
                if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
                  if ((int *)*piVar6 != piVar9) {
                    piVar12 = (int *)piVar6[1];
                    iVar4 = *piVar12;
                    piVar6[1] = iVar4;
                    if (iVar4 != 0) {
                      *(int **)(iVar4 + 8) = piVar6;
                      piVar15 = (int *)piVar6[2];
                    }
                    piVar12[2] = (int)piVar15;
                    piVar13 = (int *)*piVar15;
                    if (piVar6 == piVar13) {
                      *piVar15 = (int)piVar12;
                    }
                    if (piVar6 != piVar13) {
                      piVar15[1] = (int)piVar12;
                    }
                    *piVar12 = (int)piVar6;
                    piVar6[2] = (int)piVar12;
                    piVar15 = (int *)piVar12[2];
                    piVar6 = piVar12;
                  }
                  *(undefined1 *)(piVar6 + 3) = 1;
                  *(undefined1 *)(piVar15 + 3) = 0;
                  iVar8 = *piVar15;
                  iVar4 = *(int *)(iVar8 + 4);
                  *piVar15 = iVar4;
                  if (iVar4 != 0) {
                    *(int **)(iVar4 + 8) = piVar15;
                  }
                  piVar6 = (int *)piVar15[2];
                  *(int **)(iVar8 + 8) = piVar6;
                  piVar12 = (int *)*piVar6;
                  if (piVar12 == piVar15) {
                    *piVar6 = iVar8;
                  }
                  if (piVar12 != piVar15) {
                    piVar6[1] = iVar8;
                  }
                  *(int **)(iVar8 + 4) = piVar15;
                  piVar15[2] = iVar8;
                  break;
                }
              }
              else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
                if ((int *)*piVar6 == piVar9) {
                  iVar4 = piVar9[1];
                  *piVar6 = iVar4;
                  if (iVar4 != 0) {
                    *(int **)(iVar4 + 8) = piVar6;
                    piVar15 = (int *)piVar6[2];
                  }
                  piVar9[2] = (int)piVar15;
                  piVar12 = (int *)*piVar15;
                  if (piVar6 == piVar12) {
                    *piVar15 = (int)piVar9;
                  }
                  if (piVar6 != piVar12) {
                    piVar15[1] = (int)piVar9;
                  }
                  piVar9[1] = (int)piVar6;
                  piVar6[2] = (int)piVar9;
                  piVar15 = (int *)piVar9[2];
                  piVar6 = piVar9;
                }
                *(undefined1 *)(piVar6 + 3) = 1;
                *(undefined1 *)(piVar15 + 3) = 0;
                piVar6 = (int *)piVar15[1];
                iVar4 = *piVar6;
                piVar15[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar15;
                }
                puVar10 = (undefined4 *)piVar15[2];
                piVar6[2] = (int)puVar10;
                piVar12 = (int *)*puVar10;
                if (piVar12 == piVar15) {
                  *puVar10 = piVar6;
                }
                if (piVar12 != piVar15) {
                  puVar10[1] = piVar6;
                }
                *piVar6 = (int)piVar15;
                piVar15[2] = (int)piVar6;
                break;
              }
              *(undefined1 *)(piVar6 + 3) = 1;
              *(bool *)(piVar15 + 3) = piVar13 == piVar15;
              *(undefined1 *)(piVar12 + 3) = 1;
              piVar9 = piVar15;
            } while (piVar13 != piVar15);
          }
          iRam2013ce54 = iRam2013ce54 + 1;
LAB_0c7d0a36:
          if (puVar17[3] == 0) {
            if (uVar5 == 0) {
              if (uVar7 == 0) {
                return 0;
              }
              goto LAB_0c7d0abe;
            }
            uVar5 = 0;
          }
          else if (uVar5 == 0) {
            uVar5 = uVar7;
            if (uVar7 == 0) {
              return 1;
            }
            goto LAB_0c7d0abe;
          }
          FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
          if (uVar7 == 0) {
            return uVar5;
          }
          goto LAB_0c7d0abe;
        }
      }
      else if (-1 < iVar4) goto LAB_0c7d0996;
    }
  }
  uStack_48 = uStack_48 & 1;
  if (uStack_48 == 0) {
    return 0;
  }
  iStack_50 = iStack_38;
  uVar5 = 0;
LAB_0c7d0abe:
  FUN_0c688864(iStack_50,uStack_40 & 0xfffffffe);
  return uVar5;
}



// FUN_0c3dbfe8 @ 0xc3dbfe8  (thumb)

void FUN_0c3dbfe8(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 uVar10;
  int *piVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  bool bVar18;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (iRam201034c4 != 0) {
    uVar1 = func_0x0c5975d8();
    if (uVar1 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
      iVar3 = (int)&uStack_34 + 1;
      if (uVar1 != 0) goto LAB_0c3dc3e4;
    }
    else {
      uVar17 = uVar1 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c9c1e5c(uVar17);
      uStack_34 = uVar17 | 1;
      uStack_30 = uVar1;
      iStack_2c = iVar3;
LAB_0c3dc3e4:
      iVar3 = func_0x0c595e30(iVar3,param_1,uVar1);
    }
    uVar17 = uStack_34;
    *(undefined1 *)(iVar3 + uVar1) = 0;
    iVar3 = iStack_2c;
    uVar1 = uStack_30;
    if (piRam201034c0 != (int *)0x0) {
      uVar14 = uStack_34 & 1;
      iVar7 = iStack_2c;
      uVar12 = uStack_30;
      if ((uStack_34 & 1) == 0) {
        iVar7 = (int)&uStack_34 + 1;
        uVar12 = uStack_34 >> 1 & 0x7f;
      }
      piVar2 = piRam201034c0;
      piVar16 = (int *)0x201034c0;
      do {
        while( true ) {
          piVar4 = piVar2;
          if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
            uVar15 = piVar4[5];
            iVar5 = piVar4[6];
          }
          else {
            uVar15 = (uint)(*(byte *)(piVar4 + 4) >> 1);
            iVar5 = (int)piVar4 + 0x11;
          }
          uVar9 = uVar12;
          if (uVar15 <= uVar12) {
            uVar9 = uVar15;
          }
          iVar5 = FUN_0ca4ed90(iVar5,iVar7,uVar9);
          if (iVar5 == 0) break;
          if (iVar5 < 0) goto LAB_0c3dc382;
LAB_0c3dc252:
          piVar2 = (int *)*piVar4;
          piVar16 = piVar4;
          if ((int *)*piVar4 == (int *)0x0) goto LAB_0c3dc25a;
        }
        if (uVar12 <= uVar15) goto LAB_0c3dc252;
LAB_0c3dc382:
        piVar2 = (int *)piVar4[1];
      } while ((int *)piVar4[1] != (int *)0x0);
LAB_0c3dc25a:
      if (piVar16 != (int *)0x201034c0) {
        if ((int)((uint)*(byte *)(piVar16 + 4) << 0x1f) < 0) {
          uVar15 = piVar16[5];
          iVar7 = piVar16[6];
        }
        else {
          iVar7 = (int)piVar16 + 0x11;
          uVar15 = (uint)(*(byte *)(piVar16 + 4) >> 1);
        }
        iVar5 = iVar3;
        if (uVar14 == 0) {
          iVar5 = (int)&uStack_34 + 1;
          uVar1 = uVar12;
        }
        uVar12 = uVar15;
        if (uVar1 <= uVar15) {
          uVar12 = uVar1;
        }
        iVar7 = FUN_0ca4ed90(iVar5,iVar7,uVar12);
        if (iVar7 == 0) {
          if (uVar15 <= uVar1) {
LAB_0c3dc2a0:
            if (uVar14 != 0) {
              FUN_0c9c1eac(iVar3,uStack_34 & 0xfffffffe);
            }
            uVar1 = func_0x0c5975d8(param_1);
            if (uVar1 < 0xb) {
              uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
              iVar3 = (int)&uStack_34 + 1;
              if (uVar1 != 0) goto LAB_0c3dc546;
            }
            else {
              uVar17 = uVar1 + 0x10 & 0xfffffff0;
              iVar3 = FUN_0c9c1e5c(uVar17);
              uStack_34 = uVar17 | 1;
              uStack_30 = uVar1;
              iStack_2c = iVar3;
LAB_0c3dc546:
              iVar3 = func_0x0c595e30(iVar3,param_1,uVar1);
            }
            *(undefined1 *)(iVar3 + uVar1) = 0;
            if (piRam201034c0 == (int *)0x0) {
              piVar4 = (int *)0x201034c0;
              piVar16 = (int *)0x201034c0;
            }
            else {
              iVar3 = (int)&uStack_34 + 1;
              uVar17 = uStack_34 & 1;
              uVar1 = uStack_34 >> 1 & 0x7f;
              if ((uStack_34 & 1) != 0) {
                iVar3 = iStack_2c;
                uVar1 = uStack_30;
              }
              piVar2 = piRam201034c0;
              piVar16 = (int *)0x201034c0;
              do {
                while( true ) {
                  piVar4 = piVar2;
                  if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
                    uVar12 = piVar4[5];
                    iVar7 = piVar4[6];
                  }
                  else {
                    uVar12 = (uint)(*(byte *)(piVar4 + 4) >> 1);
                    iVar7 = (int)piVar4 + 0x11;
                  }
                  uVar14 = uVar12;
                  if (uVar1 <= uVar12) {
                    uVar14 = uVar1;
                  }
                  iVar7 = FUN_0ca4ed90(iVar3,iVar7,uVar14);
                  if (iVar7 != 0) break;
                  if (uVar12 <= uVar1) goto LAB_0c3dc328;
LAB_0c3dc516:
                  piVar2 = (int *)*piVar4;
                  piVar16 = piVar4;
                  if ((int *)*piVar4 == (int *)0x0) goto LAB_0c3dc41c;
                }
                if (iVar7 < 0) goto LAB_0c3dc516;
LAB_0c3dc328:
                if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
                  uVar12 = piVar4[5];
                  iVar7 = piVar4[6];
                }
                else {
                  uVar12 = (uint)(*(byte *)(piVar4 + 4) >> 1);
                  iVar7 = (int)piVar4 + 0x11;
                }
                uVar14 = uVar1;
                if (uVar12 <= uVar1) {
                  uVar14 = uVar12;
                }
                iVar7 = FUN_0ca4ed90(iVar7,iVar3,uVar14);
                if (iVar7 == 0) {
                  if (uVar1 <= uVar12) {
LAB_0c3dc34c:
                    if (*piVar16 != 0) {
                      puVar13 = (uint *)(*piVar16 + 0x10);
                      goto LAB_0c3dc35c;
                    }
                    break;
                  }
                }
                else if (-1 < iVar7) goto LAB_0c3dc34c;
                piVar2 = (int *)piVar4[1];
                piVar16 = piVar4 + 1;
              } while ((int *)piVar4[1] != (int *)0x0);
            }
LAB_0c3dc41c:
            piVar2 = (int *)FUN_0c9c1e5c(0x20);
            puVar13 = (uint *)(piVar2 + 4);
            if (puVar13 == (uint *)0x0) {
              uVar17 = uStack_34 & 1;
            }
            else {
              uVar17 = 0;
              *puVar13 = uStack_34;
              piVar2[5] = uStack_30;
              piVar2[6] = iStack_2c;
              uStack_34 = 0;
              uStack_30 = 0;
              iStack_2c = 0;
              piVar2[7] = 0;
            }
            piVar2[2] = (int)piVar4;
            *piVar2 = 0;
            piVar2[1] = 0;
            *piVar16 = (int)piVar2;
            piVar4 = piRam201034c0;
            piVar6 = piVar2;
            if ((int *)*piRam201034bc != (int *)0x0) {
              piVar6 = (int *)*piVar16;
              piRam201034bc = (int *)*piRam201034bc;
            }
            bVar18 = piRam201034c0 == piVar6;
            if (bVar18) {
              piVar2 = (int *)0x1;
            }
            uVar10 = SUB41(piVar2,0);
            if (!bVar18) {
              uVar10 = 0;
            }
            *(undefined1 *)(piVar6 + 3) = uVar10;
            if (!bVar18) {
              do {
                piVar2 = (int *)piVar6[2];
                if ((char)piVar2[3] != '\0') break;
                piVar11 = (int *)piVar2[2];
                piVar16 = (int *)*piVar11;
                if (piVar2 == piVar16) {
                  piVar16 = (int *)piVar11[1];
                  if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                    if (piVar6 != (int *)*piVar2) {
                      piVar16 = (int *)piVar2[1];
                      iVar3 = *piVar16;
                      piVar2[1] = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar2;
                        piVar11 = (int *)piVar2[2];
                      }
                      piVar16[2] = (int)piVar11;
                      piVar4 = (int *)*piVar11;
                      if (piVar2 == piVar4) {
                        *piVar11 = (int)piVar16;
                      }
                      if (piVar2 != piVar4) {
                        piVar11[1] = (int)piVar16;
                      }
                      *piVar16 = (int)piVar2;
                      piVar2[2] = (int)piVar16;
                      piVar11 = (int *)piVar16[2];
                      piVar2 = piVar16;
                    }
                    *(undefined1 *)(piVar2 + 3) = 1;
                    iVar7 = *piVar11;
                    *(undefined1 *)(piVar11 + 3) = 0;
                    iVar3 = *(int *)(iVar7 + 4);
                    *piVar11 = iVar3;
                    if (iVar3 != 0) {
                      *(int **)(iVar3 + 8) = piVar11;
                    }
                    piVar16 = (int *)piVar11[2];
                    *(int **)(iVar7 + 8) = piVar16;
                    piVar2 = (int *)*piVar16;
                    if (piVar2 == piVar11) {
                      *piVar16 = iVar7;
                    }
                    if (piVar2 != piVar11) {
                      piVar16[1] = iVar7;
                    }
                    *(int **)(iVar7 + 4) = piVar11;
                    piVar11[2] = iVar7;
                    break;
                  }
                }
                else if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                  piVar16 = (int *)*piVar2;
                  if (piVar6 == piVar16) {
                    iVar3 = piVar16[1];
                    *piVar2 = iVar3;
                    if (iVar3 != 0) {
                      *(int **)(iVar3 + 8) = piVar2;
                      piVar11 = (int *)piVar2[2];
                    }
                    piVar16[2] = (int)piVar11;
                    piVar4 = (int *)*piVar11;
                    if (piVar2 == piVar4) {
                      *piVar11 = (int)piVar16;
                    }
                    if (piVar2 != piVar4) {
                      piVar11[1] = (int)piVar16;
                    }
                    piVar16[1] = (int)piVar2;
                    piVar2[2] = (int)piVar16;
                    piVar11 = (int *)piVar16[2];
                    piVar2 = piVar16;
                  }
                  *(undefined1 *)(piVar2 + 3) = 1;
                  piVar2 = (int *)piVar11[1];
                  *(undefined1 *)(piVar11 + 3) = 0;
                  iVar3 = *piVar2;
                  piVar11[1] = iVar3;
                  if (iVar3 != 0) {
                    *(int **)(iVar3 + 8) = piVar11;
                  }
                  puVar8 = (undefined4 *)piVar11[2];
                  piVar2[2] = (int)puVar8;
                  piVar16 = (int *)*puVar8;
                  if (piVar16 == piVar11) {
                    *puVar8 = piVar2;
                  }
                  if (piVar16 != piVar11) {
                    puVar8[1] = piVar2;
                  }
                  *piVar2 = (int)piVar11;
                  piVar11[2] = (int)piVar2;
                  break;
                }
                *(undefined1 *)(piVar2 + 3) = 1;
                *(bool *)(piVar11 + 3) = piVar4 == piVar11;
                *(undefined1 *)(piVar16 + 3) = 1;
                piVar6 = piVar11;
              } while (piVar4 != piVar11);
            }
            iRam201034c4 = iRam201034c4 + 1;
LAB_0c3dc35c:
            puVar13[3] = puVar13[3] + 1;
            goto joined_r0x0c3dc366;
          }
        }
        else if (-1 < iVar7) goto LAB_0c3dc2a0;
      }
    }
    if ((uVar17 & 1) != 0) {
      FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    }
  }
  uVar1 = func_0x0c5975d8(param_1);
  if (uVar1 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
    iVar3 = (int)&uStack_34 + 1;
    if (uVar1 != 0) goto LAB_0c3dc3a6;
                    /* WARNING: Ignoring partial resolution of indirect */
    uStack_34._1_1_ = 0;
    piVar2 = piRam201034c0;
  }
  else {
    uVar17 = uVar1 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar17);
    uStack_34 = uVar17 | 1;
    uStack_30 = uVar1;
    iStack_2c = iVar3;
LAB_0c3dc3a6:
    iVar3 = func_0x0c595e30(iVar3,param_1,uVar1);
    piVar2 = piRam201034c0;
    *(undefined1 *)(iVar3 + uVar1) = 0;
  }
  if (piVar2 == (int *)0x0) {
    piVar4 = (int *)0x201034c0;
    piVar16 = (int *)0x201034c0;
  }
  else {
    piVar16 = (int *)0x201034c0;
    uVar17 = uStack_34 & 1;
    bVar18 = (uStack_34 & 1) == 0;
    uVar1 = uStack_30;
    if (bVar18) {
      uVar1 = uStack_34 >> 1 & 0x7f;
    }
    iVar3 = iStack_2c;
    if (bVar18) {
      iVar3 = (int)&uStack_34 + 1;
    }
    do {
      piVar4 = piVar2;
      if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
        uVar12 = piVar4[5];
        iVar7 = piVar4[6];
      }
      else {
        uVar12 = (uint)(*(byte *)(piVar4 + 4) >> 1);
        iVar7 = (int)piVar4 + 0x11;
      }
      uVar14 = uVar12;
      if (uVar1 <= uVar12) {
        uVar14 = uVar1;
      }
      iVar7 = FUN_0ca4ed90(iVar3,iVar7,uVar14);
      if (iVar7 == 0) {
        if (uVar12 <= uVar1) goto LAB_0c3dc07e;
LAB_0c3dc0d4:
        piVar2 = (int *)*piVar4;
        piVar16 = piVar4;
      }
      else {
        if (iVar7 < 0) goto LAB_0c3dc0d4;
LAB_0c3dc07e:
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          uVar12 = piVar4[5];
          iVar7 = piVar4[6];
        }
        else {
          uVar12 = (uint)(*(byte *)(piVar4 + 4) >> 1);
          iVar7 = (int)piVar4 + 0x11;
        }
        uVar14 = uVar1;
        if (uVar12 <= uVar1) {
          uVar14 = uVar12;
        }
        iVar7 = FUN_0ca4ed90(iVar7,iVar3,uVar14);
        if (iVar7 == 0) {
          if (uVar1 <= uVar12) {
LAB_0c3dc0a2:
            if (*piVar16 != 0) {
              puVar13 = (uint *)(*piVar16 + 0x10);
              goto LAB_0c3dc0b0;
            }
            break;
          }
        }
        else if (-1 < iVar7) goto LAB_0c3dc0a2;
        piVar2 = (int *)piVar4[1];
        piVar16 = piVar4 + 1;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = (int *)FUN_0c9c1e5c(0x20);
  puVar13 = (uint *)(piVar2 + 4);
  if (puVar13 == (uint *)0x0) {
    uVar17 = uStack_34 & 1;
  }
  else {
    uVar17 = 0;
    *puVar13 = uStack_34;
    piVar2[5] = uStack_30;
    piVar2[6] = iStack_2c;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    piVar2[7] = 0;
  }
  piVar2[2] = (int)piVar4;
  *piVar2 = 0;
  piVar2[1] = 0;
  *piVar16 = (int)piVar2;
  piVar4 = piRam201034c0;
  piVar6 = piVar2;
  if ((int *)*piRam201034bc != (int *)0x0) {
    piVar6 = (int *)*piVar16;
    piRam201034bc = (int *)*piRam201034bc;
  }
  bVar18 = piRam201034c0 == piVar6;
  if (bVar18) {
    piVar2 = (int *)0x1;
  }
  uVar10 = SUB41(piVar2,0);
  if (!bVar18) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar10;
  if (!bVar18) {
    do {
      piVar2 = (int *)piVar6[2];
      if ((char)piVar2[3] != '\0') break;
      piVar11 = (int *)piVar2[2];
      piVar16 = (int *)*piVar11;
      if (piVar2 == piVar16) {
        piVar16 = (int *)piVar11[1];
        if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
          if ((int *)*piVar2 != piVar6) {
            piVar16 = (int *)piVar2[1];
            iVar3 = *piVar16;
            piVar2[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar2;
              piVar11 = (int *)piVar2[2];
            }
            piVar16[2] = (int)piVar11;
            piVar4 = (int *)*piVar11;
            if (piVar2 == piVar4) {
              *piVar11 = (int)piVar16;
            }
            if (piVar2 != piVar4) {
              piVar11[1] = (int)piVar16;
            }
            *piVar16 = (int)piVar2;
            piVar2[2] = (int)piVar16;
            piVar11 = (int *)piVar16[2];
            piVar2 = piVar16;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar7 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar3 = *(int *)(iVar7 + 4);
          *piVar11 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar11;
          }
          piVar16 = (int *)piVar11[2];
          *(int **)(iVar7 + 8) = piVar16;
          piVar2 = (int *)*piVar16;
          if (piVar2 == piVar11) {
            *piVar16 = iVar7;
          }
          if (piVar2 != piVar11) {
            piVar16[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar11;
          piVar11[2] = iVar7;
          break;
        }
      }
      else if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
        if ((int *)*piVar2 == piVar6) {
          iVar3 = piVar6[1];
          *piVar2 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar2;
            piVar11 = (int *)piVar2[2];
          }
          piVar6[2] = (int)piVar11;
          piVar16 = (int *)*piVar11;
          if (piVar2 == piVar16) {
            *piVar11 = (int)piVar6;
          }
          if (piVar2 != piVar16) {
            piVar11[1] = (int)piVar6;
          }
          piVar6[1] = (int)piVar2;
          piVar2[2] = (int)piVar6;
          piVar11 = (int *)piVar6[2];
          piVar2 = piVar6;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar2 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar3 = *piVar2;
        piVar11[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar11;
        }
        puVar8 = (undefined4 *)piVar11[2];
        piVar2[2] = (int)puVar8;
        piVar16 = (int *)*puVar8;
        if (piVar16 == piVar11) {
          *puVar8 = piVar2;
        }
        if (piVar16 != piVar11) {
          puVar8[1] = piVar2;
        }
        *piVar2 = (int)piVar11;
        piVar11[2] = (int)piVar2;
        break;
      }
      *(undefined1 *)(piVar2 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar4 == piVar11;
      *(undefined1 *)(piVar16 + 3) = 1;
      piVar6 = piVar11;
    } while (piVar4 != piVar11);
  }
  iRam201034c4 = iRam201034c4 + 1;
LAB_0c3dc0b0:
  puVar13[3] = 1;
joined_r0x0c3dc366:
  if (uVar17 == 0) {
    return;
  }
  FUN_0c9c1e9c(iStack_2c,uStack_34 & 0xfffffffe);
  return;
}



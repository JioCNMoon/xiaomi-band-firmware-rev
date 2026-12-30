// FUN_0c7cf7fc @ 0xc7cf7fc  (thumb)

void FUN_0c7cf7fc(undefined4 param_1)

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
  
  if (iRam2013ce54 != 0) {
    uVar1 = func_0x0c4c85b0();
    if (uVar1 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
      iVar3 = (int)&uStack_34 + 1;
      if (uVar1 != 0) goto LAB_0c7cfbf8;
    }
    else {
      uVar17 = uVar1 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar17);
      uStack_34 = uVar17 | 1;
      uStack_30 = uVar1;
      iStack_2c = iVar3;
LAB_0c7cfbf8:
      iVar3 = func_0x0c4c8db0(iVar3,param_1,uVar1);
    }
    uVar17 = uStack_34;
    *(undefined1 *)(iVar3 + uVar1) = 0;
    iVar3 = iStack_2c;
    uVar1 = uStack_30;
    if (piRam2013ce50 != (int *)0x0) {
      uVar14 = uStack_34 & 1;
      iVar7 = iStack_2c;
      uVar12 = uStack_30;
      if ((uStack_34 & 1) == 0) {
        iVar7 = (int)&uStack_34 + 1;
        uVar12 = uStack_34 >> 1 & 0x7f;
      }
      piVar2 = piRam2013ce50;
      piVar16 = (int *)0x2013ce50;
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
          iVar5 = FUN_0c130b48(iVar5,iVar7,uVar9);
          if (iVar5 == 0) break;
          if (iVar5 < 0) goto LAB_0c7cfb96;
LAB_0c7cfa66:
          piVar2 = (int *)*piVar4;
          piVar16 = piVar4;
          if ((int *)*piVar4 == (int *)0x0) goto LAB_0c7cfa6e;
        }
        if (uVar12 <= uVar15) goto LAB_0c7cfa66;
LAB_0c7cfb96:
        piVar2 = (int *)piVar4[1];
      } while ((int *)piVar4[1] != (int *)0x0);
LAB_0c7cfa6e:
      if (piVar16 != (int *)0x2013ce50) {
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
        iVar7 = FUN_0c130b48(iVar5,iVar7,uVar12);
        if (iVar7 == 0) {
          if (uVar15 <= uVar1) {
LAB_0c7cfab4:
            if (uVar14 != 0) {
              FUN_0c688864(iVar3,uStack_34 & 0xfffffffe);
            }
            uVar1 = func_0x0c4c85b0(param_1);
            if (uVar1 < 0xb) {
              uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
              iVar3 = (int)&uStack_34 + 1;
              if (uVar1 != 0) goto LAB_0c7cfd5a;
            }
            else {
              uVar17 = uVar1 + 0x10 & 0xfffffff0;
              iVar3 = FUN_0c689664(uVar17);
              uStack_34 = uVar17 | 1;
              uStack_30 = uVar1;
              iStack_2c = iVar3;
LAB_0c7cfd5a:
              iVar3 = func_0x0c4c8db0(iVar3,param_1,uVar1);
            }
            *(undefined1 *)(iVar3 + uVar1) = 0;
            if (piRam2013ce50 == (int *)0x0) {
              piVar4 = (int *)0x2013ce50;
              piVar16 = (int *)0x2013ce50;
            }
            else {
              iVar3 = (int)&uStack_34 + 1;
              uVar17 = uStack_34 & 1;
              uVar1 = uStack_34 >> 1 & 0x7f;
              if ((uStack_34 & 1) != 0) {
                iVar3 = iStack_2c;
                uVar1 = uStack_30;
              }
              piVar2 = piRam2013ce50;
              piVar16 = (int *)0x2013ce50;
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
                  iVar7 = FUN_0c130b48(iVar3,iVar7,uVar14);
                  if (iVar7 != 0) break;
                  if (uVar12 <= uVar1) goto LAB_0c7cfb3c;
LAB_0c7cfd2a:
                  piVar2 = (int *)*piVar4;
                  piVar16 = piVar4;
                  if ((int *)*piVar4 == (int *)0x0) goto LAB_0c7cfc30;
                }
                if (iVar7 < 0) goto LAB_0c7cfd2a;
LAB_0c7cfb3c:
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
                iVar7 = FUN_0c130b48(iVar7,iVar3,uVar14);
                if (iVar7 == 0) {
                  if (uVar1 <= uVar12) {
LAB_0c7cfb60:
                    if (*piVar16 != 0) {
                      puVar13 = (uint *)(*piVar16 + 0x10);
                      goto LAB_0c7cfb70;
                    }
                    break;
                  }
                }
                else if (-1 < iVar7) goto LAB_0c7cfb60;
                piVar2 = (int *)piVar4[1];
                piVar16 = piVar4 + 1;
              } while ((int *)piVar4[1] != (int *)0x0);
            }
LAB_0c7cfc30:
            piVar2 = (int *)FUN_0c689664(0x20);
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
            piVar4 = piRam2013ce50;
            piVar6 = piVar2;
            if ((int *)*piRam2013ce4c != (int *)0x0) {
              piVar6 = (int *)*piVar16;
              piRam2013ce4c = (int *)*piRam2013ce4c;
            }
            bVar18 = piRam2013ce50 == piVar6;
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
            iRam2013ce54 = iRam2013ce54 + 1;
LAB_0c7cfb70:
            puVar13[3] = puVar13[3] + 1;
            goto joined_r0x0c7cfb7a;
          }
        }
        else if (-1 < iVar7) goto LAB_0c7cfab4;
      }
    }
    if ((uVar17 & 1) != 0) {
      FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
    }
  }
  uVar1 = func_0x0c4c85b0(param_1);
  if (uVar1 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
    iVar3 = (int)&uStack_34 + 1;
    if (uVar1 != 0) goto LAB_0c7cfbba;
                    /* WARNING: Ignoring partial resolution of indirect */
    uStack_34._1_1_ = 0;
    piVar2 = piRam2013ce50;
  }
  else {
    uVar17 = uVar1 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar17);
    uStack_34 = uVar17 | 1;
    uStack_30 = uVar1;
    iStack_2c = iVar3;
LAB_0c7cfbba:
    iVar3 = func_0x0c4c8db0(iVar3,param_1,uVar1);
    piVar2 = piRam2013ce50;
    *(undefined1 *)(iVar3 + uVar1) = 0;
  }
  if (piVar2 == (int *)0x0) {
    piVar4 = (int *)0x2013ce50;
    piVar16 = (int *)0x2013ce50;
  }
  else {
    piVar16 = (int *)0x2013ce50;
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
      iVar7 = FUN_0c130b48(iVar3,iVar7,uVar14);
      if (iVar7 == 0) {
        if (uVar12 <= uVar1) goto LAB_0c7cf892;
LAB_0c7cf8e8:
        piVar2 = (int *)*piVar4;
        piVar16 = piVar4;
      }
      else {
        if (iVar7 < 0) goto LAB_0c7cf8e8;
LAB_0c7cf892:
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
        iVar7 = FUN_0c130b48(iVar7,iVar3,uVar14);
        if (iVar7 == 0) {
          if (uVar1 <= uVar12) {
LAB_0c7cf8b6:
            if (*piVar16 != 0) {
              puVar13 = (uint *)(*piVar16 + 0x10);
              goto LAB_0c7cf8c4;
            }
            break;
          }
        }
        else if (-1 < iVar7) goto LAB_0c7cf8b6;
        piVar2 = (int *)piVar4[1];
        piVar16 = piVar4 + 1;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = (int *)FUN_0c689664(0x20);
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
  piVar4 = piRam2013ce50;
  piVar6 = piVar2;
  if ((int *)*piRam2013ce4c != (int *)0x0) {
    piVar6 = (int *)*piVar16;
    piRam2013ce4c = (int *)*piRam2013ce4c;
  }
  bVar18 = piRam2013ce50 == piVar6;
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
  iRam2013ce54 = iRam2013ce54 + 1;
LAB_0c7cf8c4:
  puVar13[3] = 1;
joined_r0x0c7cfb7a:
  if (uVar17 == 0) {
    return;
  }
  FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  return;
}



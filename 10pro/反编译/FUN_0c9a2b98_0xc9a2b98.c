// FUN_0c9a2b98 @ 0xc9a2b98  (thumb)

void FUN_0c9a2b98(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  int iStack_3c;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x8d) << 0x1f)) {
    func_0x0ca00ac0(2,0x2ccab34c,0x2ae,0x2cdba588,0x2ccab438);
    return;
  }
  iVar9 = *(int *)(param_1 + 0x78);
  if (*(int *)(param_1 + 0x70) <= param_2) {
    param_2 = *(int *)(param_1 + 0x70) + -1;
  }
  if (0 < iVar9) {
    iVar14 = 0;
LAB_0c9a2bce:
    iVar9 = func_0x0ca00838(param_1);
    if (iVar9 != 0) {
      iVar10 = 0;
      iVar13 = 0;
      do {
        iVar2 = func_0x0ca00260(param_1,iVar10);
        if (iVar2 == 0) break;
        iVar3 = func_0x0ca00c10(iVar2,0x2cdba720);
        if (iVar3 != 0) {
          if (iVar13 == iVar14) goto code_r0x0c9a2c0c;
          iVar13 = iVar13 + 1;
        }
        iVar10 = iVar10 + 1;
        if (iVar9 == iVar10) break;
      } while( true );
    }
    goto LAB_0c9a31c6;
  }
  if (param_2 < 0) {
LAB_0c9a2e26:
    FUN_0c9a142c(param_1,1);
    FUN_0c9a0268(param_1);
    return;
  }
LAB_0c9a2c2a:
  uVar8 = *(byte *)(param_1 + 0x75) & 2;
  if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
    if (param_2 == 0) {
      iVar14 = 0;
LAB_0c9a2e48:
      do {
        if (iVar9 <= iVar14) break;
        iVar9 = func_0x0ca00838(param_1);
        if (iVar9 != 0) {
          iVar13 = 0;
          iVar10 = 0;
          while (iVar2 = func_0x0ca00260(param_1,iVar10), iVar2 != 0) {
            iVar3 = func_0x0ca00c10(iVar2,0x2cdba720);
            if (iVar3 != 0) {
              if (iVar14 == iVar13) {
                puVar11 = *(undefined4 **)(*(int *)(param_1 + 0x68) + iVar14 * 4);
                if ((puVar11 != (undefined4 *)0x0) && ((code *)*puVar11 != (code *)0x0)) {
                  (*(code *)*puVar11)(iVar2,puVar11[9]);
                  puVar11[10] = iVar2;
                  *(undefined4 **)(iVar2 + 0x34) = puVar11;
                  iVar9 = *(int *)(param_1 + 0x78);
                  iVar14 = iVar14 + 1;
                  if (iVar9 <= iVar14) goto LAB_0c9a2d10;
                  goto LAB_0c9a2e48;
                }
                break;
              }
              iVar13 = iVar13 + 1;
            }
            iVar10 = iVar10 + 1;
            if (iVar10 == iVar9) break;
          }
        }
        iVar9 = *(int *)(param_1 + 0x78);
        iVar14 = iVar14 + 1;
      } while (iVar14 < iVar9);
    }
    else {
      iVar14 = *(int *)(param_1 + 0x70) + -1;
      if (iVar14 == param_2) {
        iVar14 = iVar9 + -1;
        if (-1 < iVar14) {
          iStack_3c = param_2 << 2;
          do {
            iVar10 = func_0x0ca00838(param_1);
            if (iVar10 != 0) {
              iVar2 = 0;
              iVar13 = 0;
              while (iVar3 = func_0x0ca00260(param_1,iVar2), iVar3 != 0) {
                iVar5 = func_0x0ca00c10(iVar3,0x2cdba720);
                if (iVar5 != 0) {
                  if (iVar14 == iVar13) {
                    puVar11 = *(undefined4 **)(*(int *)(param_1 + 0x68) + iStack_3c);
                    if ((puVar11 != (undefined4 *)0x0) && ((code *)*puVar11 != (code *)0x0)) {
                      (*(code *)*puVar11)(iVar3,puVar11[9]);
                      puVar11[10] = iVar3;
                      *(undefined4 **)(iVar3 + 0x34) = puVar11;
                    }
                    break;
                  }
                  iVar13 = iVar13 + 1;
                }
                iVar2 = iVar2 + 1;
                if (iVar2 == iVar10) break;
              }
            }
            if ((iVar9 - param_2) + -1 == iVar14) break;
            iVar14 = iVar14 + -1;
            iStack_3c = iStack_3c + -4;
          } while (iVar14 != -1);
        }
      }
      else {
        iVar10 = iVar9 / 2;
        if (iVar10 < param_2) {
          if (iVar9 - iVar10 < *(int *)(param_1 + 0x70) - param_2) {
            iVar14 = iVar9;
            iVar13 = iVar10;
            iStack_3c = param_2;
            if (iVar10 < iVar9) {
              do {
                iVar2 = iVar13;
                if (iVar13 < 0) {
                  iVar2 = iVar14 + iVar13;
                }
                iVar14 = func_0x0ca00838(param_1);
                if (iVar14 != 0) {
                  iVar5 = 0;
                  iVar3 = 0;
                  while (iVar4 = func_0x0ca00260(param_1,iVar5), iVar4 != 0) {
                    iVar7 = func_0x0ca00c10(iVar4,0x2cdba720);
                    if (iVar7 != 0) {
                      if (iVar2 == iVar3) {
                        puVar11 = *(undefined4 **)(*(int *)(param_1 + 0x68) + iStack_3c * 4);
                        if ((puVar11 != (undefined4 *)0x0) && ((code *)*puVar11 != (code *)0x0)) {
                          (*(code *)*puVar11)(iVar4,puVar11[9]);
                          puVar11[10] = iVar4;
                          *(undefined4 **)(iVar4 + 0x34) = puVar11;
                        }
                        break;
                      }
                      iVar3 = iVar3 + 1;
                    }
                    iVar5 = iVar5 + 1;
                    if (iVar5 == iVar14) break;
                  }
                }
                iStack_3c = iStack_3c + 1;
                if (*(int *)(param_1 + 0x70) <= iStack_3c) {
                  iStack_3c = 0;
                }
                iVar13 = iVar13 + 1;
                iVar14 = *(int *)(param_1 + 0x78);
              } while (iVar13 < *(int *)(param_1 + 0x78));
            }
            iStack_3c = param_2 + -1;
            if (1 < iVar9) {
              iVar9 = 0;
              do {
                iVar14 = func_0x0ca00838(param_1);
                if (iVar14 != 0) {
                  iVar13 = 0;
                  iVar2 = 0;
                  while (iVar3 = func_0x0ca00260(param_1,iVar13), iVar3 != 0) {
                    iVar5 = func_0x0ca00c10(iVar3,0x2cdba720);
                    if (iVar5 != 0) {
                      if (iVar9 == iVar2) {
                        puVar11 = *(undefined4 **)(*(int *)(param_1 + 0x68) + iStack_3c * 4);
                        if ((puVar11 != (undefined4 *)0x0) && ((code *)*puVar11 != (code *)0x0)) {
                          (*(code *)*puVar11)(iVar3,puVar11[9]);
                          puVar11[10] = iVar3;
                          *(undefined4 **)(iVar3 + 0x34) = puVar11;
                        }
                        break;
                      }
                      iVar2 = iVar2 + 1;
                    }
                    iVar13 = iVar13 + 1;
                    if (iVar14 == iVar13) break;
                  }
                }
                iStack_3c = iStack_3c + -1;
                if (iStack_3c < 0) {
                  iStack_3c = *(int *)(param_1 + 0x70) + -1;
                }
                iVar9 = iVar9 + 1;
              } while (iVar9 < iVar10);
            }
          }
          else {
            iVar10 = iVar9 + -1;
            if (-1 < iVar10) {
              iStack_3c = iVar14 * 4;
              do {
                iVar13 = func_0x0ca00838(param_1);
                if (iVar13 != 0) {
                  iVar3 = 0;
                  iVar2 = 0;
                  while (iVar5 = func_0x0ca00260(param_1,iVar3), iVar5 != 0) {
                    iVar4 = func_0x0ca00c10(iVar5,0x2cdba720);
                    if (iVar4 != 0) {
                      if (iVar10 == iVar2) {
                        puVar11 = *(undefined4 **)(*(int *)(param_1 + 0x68) + iStack_3c);
                        if ((puVar11 != (undefined4 *)0x0) && ((code *)*puVar11 != (code *)0x0)) {
                          (*(code *)*puVar11)(iVar5,puVar11[9]);
                          puVar11[10] = iVar5;
                          *(undefined4 **)(iVar5 + 0x34) = puVar11;
                        }
                        break;
                      }
                      iVar2 = iVar2 + 1;
                    }
                    iVar3 = iVar3 + 1;
                    if (iVar3 == iVar13) break;
                  }
                }
                if ((iVar14 - iVar9) + iVar10 < 0) break;
                iVar10 = iVar10 + -1;
                iStack_3c = iStack_3c + -4;
              } while (iVar10 != -1);
            }
          }
        }
        else {
LAB_0c9a2fd8:
          do {
            if (iVar9 <= (int)uVar8) break;
            iVar9 = func_0x0ca00838(param_1);
            if (iVar9 != 0) {
              iVar14 = 0;
              uVar12 = 0;
              while (iVar10 = func_0x0ca00260(param_1,iVar14), iVar10 != 0) {
                iVar13 = func_0x0ca00c10(iVar10,0x2cdba720);
                if (iVar13 != 0) {
                  if (uVar8 == uVar12) {
                    puVar11 = *(undefined4 **)(*(int *)(param_1 + 0x68) + uVar8 * 4);
                    if ((puVar11 != (undefined4 *)0x0) && ((code *)*puVar11 != (code *)0x0)) {
                      (*(code *)*puVar11)(iVar10,puVar11[9]);
                      puVar11[10] = iVar10;
                      *(undefined4 **)(iVar10 + 0x34) = puVar11;
                      iVar9 = *(int *)(param_1 + 0x78);
                      uVar8 = uVar8 + 1;
                      if (iVar9 <= (int)uVar8) goto LAB_0c9a2d10;
                      goto LAB_0c9a2fd8;
                    }
                    break;
                  }
                  uVar12 = uVar12 + 1;
                }
                iVar14 = iVar14 + 1;
                if (iVar14 == iVar9) break;
              }
            }
            iVar9 = *(int *)(param_1 + 0x78);
            uVar8 = uVar8 + 1;
          } while ((int)uVar8 < iVar9);
        }
      }
    }
  }
  else {
    iVar14 = iVar9 / 2;
    iVar10 = param_2;
    iStack_3c = iVar14;
    if (iVar14 < iVar9) {
      do {
        iVar13 = iStack_3c;
        if (iStack_3c < 0) {
          iVar13 = iVar9 + iStack_3c;
        }
        iVar9 = func_0x0ca00838(param_1);
        if (iVar9 != 0) {
          iVar2 = 0;
          iVar3 = 0;
          while (iVar5 = func_0x0ca00260(param_1,iVar2), iVar5 != 0) {
            iVar4 = func_0x0ca00c10(iVar5,0x2cdba720);
            if (iVar4 != 0) {
              if (iVar13 == iVar3) {
                puVar11 = *(undefined4 **)(*(int *)(param_1 + 0x68) + iVar10 * 4);
                if ((puVar11 != (undefined4 *)0x0) && ((code *)*puVar11 != (code *)0x0)) {
                  (*(code *)*puVar11)(iVar5,puVar11[9]);
                  puVar11[10] = iVar5;
                  *(undefined4 **)(iVar5 + 0x34) = puVar11;
                }
                break;
              }
              iVar3 = iVar3 + 1;
            }
            iVar2 = iVar2 + 1;
            if (iVar2 == iVar9) break;
          }
        }
        iVar9 = *(int *)(param_1 + 0x78);
        iStack_3c = iStack_3c + 1;
        iVar10 = iVar10 + 1;
        if (*(int *)(param_1 + 0x70) <= iVar10) {
          iVar10 = 0;
        }
      } while (iStack_3c < iVar9);
    }
    iStack_3c = param_2;
    if (param_2 == 0) {
      iStack_3c = *(int *)(param_1 + 0x70);
    }
    iStack_3c = iStack_3c + -1;
    iVar14 = iVar14 + -1;
    if (-1 < iVar14) {
      do {
        iVar9 = func_0x0ca00838(param_1);
        if (iVar9 != 0) {
          iVar10 = 0;
          iVar13 = 0;
          while (iVar2 = func_0x0ca00260(param_1,iVar10), iVar2 != 0) {
            iVar3 = func_0x0ca00c10(iVar2,0x2cdba720);
            if (iVar3 != 0) {
              if (iVar14 == iVar13) {
                puVar11 = *(undefined4 **)(*(int *)(param_1 + 0x68) + iStack_3c * 4);
                if ((puVar11 != (undefined4 *)0x0) && ((code *)*puVar11 != (code *)0x0)) {
                  (*(code *)*puVar11)(iVar2,puVar11[9]);
                  puVar11[10] = iVar2;
                  *(undefined4 **)(iVar2 + 0x34) = puVar11;
                }
                break;
              }
              iVar13 = iVar13 + 1;
            }
            iVar10 = iVar10 + 1;
            if (iVar10 == iVar9) break;
          }
        }
        iStack_3c = iStack_3c + -1;
        if (iStack_3c < 0) {
          iStack_3c = *(int *)(param_1 + 0x70) + -1;
        }
        bVar15 = iVar14 != 0;
        iVar14 = iVar14 + -1;
      } while (bVar15);
    }
  }
LAB_0c9a2d10:
  *(int *)(param_1 + 100) = param_2;
  uVar6 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x68) + param_2 * 4) + 0x28);
  *(undefined4 *)(param_1 + 0x60) = uVar6;
  *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) | 8;
  func_0x0ca00510(uVar6,0);
  *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) & 0xf7;
  FUN_0c9a142c(param_1,1);
  FUN_0c9a0268(param_1);
  FUN_0c9a03dc(param_1);
  return;
code_r0x0c9a2c0c:
  FUN_0c9a00a4(*(undefined4 *)(iVar2 + 0x34));
  iVar9 = *(int *)(param_1 + 0x78);
  iVar14 = iVar13 + 1;
  if (iVar9 <= iVar14) goto code_r0x0c9a2c1c;
  goto LAB_0c9a2bce;
code_r0x0c9a2e0a:
  puVar11 = *(undefined4 **)(iVar2 + 0x34);
  if ((puVar11 != (undefined4 *)0x0) && ((code *)*puVar11 != (code *)0x0)) {
    (*(code *)*puVar11)(iVar2,puVar11[9]);
    puVar11[10] = iVar2;
    *(undefined4 **)(iVar2 + 0x34) = puVar11;
  }
  iVar9 = iVar9 + 1;
  if (*(int *)(param_1 + 0x78) <= iVar9) goto LAB_0c9a2e26;
  goto LAB_0c9a2dcc;
code_r0x0c9a2c1c:
  if (param_2 < 0) {
    if (iVar9 < 1) goto LAB_0c9a2e26;
  }
  else if (iVar9 != 1) goto LAB_0c9a2c2a;
  iVar9 = 0;
LAB_0c9a2dcc:
  iVar14 = func_0x0ca00838(param_1);
  if (iVar14 != 0) {
    iVar10 = 0;
    iVar13 = 0;
    do {
      iVar2 = func_0x0ca00260(param_1,iVar10);
      if (iVar2 == 0) break;
      iVar3 = func_0x0ca00c10(iVar2,0x2cdba720);
      if (iVar3 != 0) {
        if (iVar9 == iVar13) goto code_r0x0c9a2e0a;
        iVar13 = iVar13 + 1;
      }
      iVar10 = iVar10 + 1;
      if (iVar14 == iVar10) break;
    } while( true );
  }
LAB_0c9a31c6:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9a31ca);
  (*pcVar1)();
}



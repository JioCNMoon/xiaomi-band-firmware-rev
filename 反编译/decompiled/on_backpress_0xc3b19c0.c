/* on_backpress @ 0xc3b19c0 */

void on_backpress(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  short sVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined1 uVar11;
  int *piVar12;
  int *piVar13;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  undefined4 unaff_r9;
  int in_r12;
  bool bVar14;
  
  *(undefined1 *)(param_3 + 0xc) = 1;
  iVar6 = *param_4;
  *(undefined1 *)(param_4 + 3) = 0;
  iVar9 = *(int *)(iVar6 + 4);
  *param_4 = iVar9;
  if (iVar9 != 0) {
    *(int **)(iVar9 + 8) = param_4;
  }
  piVar3 = (int *)param_4[2];
  *(int **)(iVar6 + 8) = piVar3;
  piVar10 = (int *)*piVar3;
  if (piVar10 == param_4) {
    *piVar3 = iVar6;
  }
  if (piVar10 != param_4) {
    piVar3[1] = iVar6;
  }
  *(int **)(iVar6 + 4) = param_4;
  param_4[2] = iVar6;
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  *(undefined4 *)(in_r12 + 4) = unaff_r9;
  puVar4 = (undefined4 *)func_0x0c6896b8(0x24);
  if (puVar4 != (undefined4 *)0x0) {
    func_0x0c3a84a8();
    uVar2 = uRam0c3b130c;
    puVar4[8] = 0;
    *puVar4 = uVar2;
    *(undefined1 *)(puVar4 + 6) = 0;
  }
  piVar3 = *(int **)(unaff_r5 + 0x60);
  piVar10 = unaff_r6;
  piVar5 = unaff_r6;
  if (piVar3 != (int *)0x0) {
    bVar14 = uRam0c3b1310 <= (uint)piVar3[4];
    if (!bVar14 || piVar3[4] == uRam0c3b1310) goto code_r0x0c3b1168;
    while (piVar12 = (int *)*piVar3, piVar10 = piVar3, piVar5 = piVar3, piVar12 != (int *)0x0) {
      while (bVar14 = uRam0c3b1310 <= (uint)piVar12[4], piVar3 = piVar12,
            (uint)piVar12[4] <= uRam0c3b1310) {
code_r0x0c3b1168:
        piVar10 = piVar3;
        if (bVar14) {
          if (*piVar5 == 0) goto code_r0x0c3b117a;
          piVar3 = (int *)(*piVar5 + 0x10);
          goto code_r0x0c3b126a;
        }
        piVar12 = (int *)piVar3[1];
        piVar5 = piVar3 + 1;
        if (piVar12 == (int *)0x0) goto code_r0x0c3b117a;
      }
    }
  }
code_r0x0c3b117a:
  piVar12 = (int *)func_0x0c6896b8(0x18);
  piVar3 = piVar12 + 4;
  if (piVar3 != (int *)0x0) {
    piVar12[4] = uRam0c3b1310;
    piVar12[5] = 0;
  }
  piVar12[2] = (int)piVar10;
  *piVar12 = 0;
  piVar12[1] = 0;
  *piVar5 = (int)piVar12;
  iVar6 = **(int **)(unaff_r5 + 0x5c);
  if (iVar6 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar6;
    piVar12 = (int *)*piVar5;
  }
  piVar10 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar10 == piVar12;
  if (bVar14) {
    iVar6 = 1;
  }
  uVar11 = (undefined1)iVar6;
  if (!bVar14) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar12 + 3) = uVar11;
  if (!bVar14) {
    do {
      piVar5 = (int *)piVar12[2];
      if ((char)piVar5[3] != '\0') break;
      piVar13 = (int *)piVar5[2];
      piVar7 = (int *)*piVar13;
      if (piVar5 == piVar7) {
        piVar7 = (int *)piVar13[1];
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar5 != piVar12) {
            piVar10 = (int *)piVar5[1];
            iVar6 = *piVar10;
            piVar5[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar5;
              piVar13 = (int *)piVar5[2];
            }
            piVar10[2] = (int)piVar13;
            piVar12 = (int *)*piVar13;
            if (piVar5 == piVar12) {
              *piVar13 = (int)piVar10;
            }
            if (piVar5 != piVar12) {
              piVar13[1] = (int)piVar10;
            }
            *piVar10 = (int)piVar5;
            piVar5[2] = (int)piVar10;
            piVar13 = (int *)piVar10[2];
            piVar5 = piVar10;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar6 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar9 = *(int *)(iVar6 + 4);
          *piVar13 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar13;
          }
          piVar5 = (int *)piVar13[2];
          *(int **)(iVar6 + 8) = piVar5;
          piVar10 = (int *)*piVar5;
          if (piVar10 == piVar13) {
            *piVar5 = iVar6;
          }
          if (piVar10 != piVar13) {
            piVar5[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar13;
          piVar13[2] = iVar6;
          break;
        }
      }
      else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
        if ((int *)*piVar5 == piVar12) {
          iVar6 = piVar12[1];
          *piVar5 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar5;
            piVar13 = (int *)piVar5[2];
          }
          piVar12[2] = (int)piVar13;
          piVar10 = (int *)*piVar13;
          if (piVar5 == piVar10) {
            *piVar13 = (int)piVar12;
          }
          if (piVar5 != piVar10) {
            piVar13[1] = (int)piVar12;
          }
          piVar12[1] = (int)piVar5;
          piVar5[2] = (int)piVar12;
          piVar13 = (int *)piVar12[2];
          piVar5 = piVar12;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar10 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar6 = *piVar10;
        piVar13[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar13;
        }
        puVar8 = (undefined4 *)piVar13[2];
        piVar10[2] = (int)puVar8;
        piVar5 = (int *)*puVar8;
        if (piVar5 == piVar13) {
          *puVar8 = piVar10;
        }
        if (piVar5 != piVar13) {
          puVar8[1] = piVar10;
        }
        *piVar10 = (int)piVar13;
        piVar13[2] = (int)piVar10;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar10 == piVar13;
      *(undefined1 *)(piVar7 + 3) = 1;
      piVar12 = piVar13;
    } while (piVar10 != piVar13);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
code_r0x0c3b126a:
  piVar3[1] = (int)puVar4;
  puVar4 = (undefined4 *)func_0x0c6896b8(0x2c);
  if (puVar4 != (undefined4 *)0x0) {
    func_0x0c3a84a8();
    puVar4[9] = 0;
    puVar4[10] = 0;
    uVar2 = uRam0c3b1314;
    *(undefined1 *)(puVar4 + 8) = 1;
    *puVar4 = uVar2;
    *(undefined1 *)(puVar4 + 6) = 0;
  }
  piVar3 = *(int **)(unaff_r5 + 0x60);
  piVar10 = unaff_r6;
  piVar5 = unaff_r6;
  if (piVar3 != (int *)0x0) {
    bVar14 = uRam0c3b1318 <= (uint)piVar3[4];
    if (!bVar14 || piVar3[4] == uRam0c3b1318) goto code_r0x0c3b12b6;
    while (piVar12 = (int *)*piVar3, piVar10 = piVar3, piVar5 = piVar3, piVar12 != (int *)0x0) {
      while (bVar14 = uRam0c3b1318 <= (uint)piVar12[4], piVar3 = piVar12,
            (uint)piVar12[4] <= uRam0c3b1318) {
code_r0x0c3b12b6:
        piVar10 = piVar3;
        if (bVar14) {
          if (*piVar5 == 0) goto code_r0x0c3b12ca;
          *(undefined4 **)(*piVar5 + 0x14) = puVar4;
          sVar1 = *(short *)(unaff_r8 + 8);
          goto joined_r0x0c3b144e;
        }
        piVar12 = (int *)piVar3[1];
        piVar5 = piVar3 + 1;
        if (piVar12 == (int *)0x0) goto code_r0x0c3b12ca;
      }
    }
  }
code_r0x0c3b12ca:
  piVar3 = (int *)func_0x0c6896b8(0x18);
  if (piVar3 != (int *)0xfffffff0) {
    piVar3[4] = uRam0c3b1318;
    piVar3[5] = 0;
  }
  piVar3[2] = (int)piVar10;
  *piVar3 = 0;
  piVar3[1] = 0;
  *piVar5 = (int)piVar3;
  iVar6 = **(int **)(unaff_r5 + 0x5c);
  piVar10 = piVar3;
  if (iVar6 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar6;
    piVar10 = (int *)*piVar5;
  }
  piVar5 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar5 == piVar10;
  if (bVar14) {
    iVar6 = 1;
  }
  uVar11 = (undefined1)iVar6;
  if (!bVar14) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar10 + 3) = uVar11;
  if (!bVar14) {
    do {
      piVar12 = (int *)piVar10[2];
      if ((char)piVar12[3] != '\0') break;
      piVar13 = (int *)piVar12[2];
      piVar7 = (int *)*piVar13;
      if (piVar12 == piVar7) {
        piVar7 = (int *)piVar13[1];
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar12 != piVar10) {
            piVar10 = (int *)piVar12[1];
            iVar6 = *piVar10;
            piVar12[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar12;
              piVar13 = (int *)piVar12[2];
            }
            piVar10[2] = (int)piVar13;
            piVar5 = (int *)*piVar13;
            if (piVar12 == piVar5) {
              *piVar13 = (int)piVar10;
            }
            if (piVar12 != piVar5) {
              piVar13[1] = (int)piVar10;
            }
            *piVar10 = (int)piVar12;
            piVar12[2] = (int)piVar10;
            piVar13 = (int *)piVar10[2];
            piVar12 = piVar10;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          iVar6 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar9 = *(int *)(iVar6 + 4);
          *piVar13 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar13;
          }
          piVar10 = (int *)piVar13[2];
          *(int **)(iVar6 + 8) = piVar10;
          piVar5 = (int *)*piVar10;
          if (piVar5 == piVar13) {
            *piVar10 = iVar6;
          }
          if (piVar5 != piVar13) {
            piVar10[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar13;
          piVar13[2] = iVar6;
          break;
        }
      }
      else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
        if ((int *)*piVar12 == piVar10) {
          iVar6 = piVar10[1];
          *piVar12 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar12;
            piVar13 = (int *)piVar12[2];
          }
          piVar10[2] = (int)piVar13;
          piVar5 = (int *)*piVar13;
          if (piVar12 == piVar5) {
            *piVar13 = (int)piVar10;
          }
          if (piVar12 != piVar5) {
            piVar13[1] = (int)piVar10;
          }
          piVar10[1] = (int)piVar12;
          piVar12[2] = (int)piVar10;
          piVar13 = (int *)piVar10[2];
          piVar12 = piVar10;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar10 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar6 = *piVar10;
        piVar13[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar13;
        }
        puVar8 = (undefined4 *)piVar13[2];
        piVar10[2] = (int)puVar8;
        piVar5 = (int *)*puVar8;
        if (piVar5 == piVar13) {
          *puVar8 = piVar10;
        }
        if (piVar5 != piVar13) {
          puVar8[1] = piVar10;
        }
        *piVar10 = (int)piVar13;
        piVar13[2] = (int)piVar10;
        break;
      }
      *(undefined1 *)(piVar12 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar5 == piVar13;
      *(undefined1 *)(piVar7 + 3) = 1;
      piVar10 = piVar13;
    } while (piVar5 != piVar13);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  piVar3[5] = (int)puVar4;
  sVar1 = *(short *)(unaff_r8 + 8);
joined_r0x0c3b144e:
  if (sVar1 != 0x32b) {
    puVar4 = (undefined4 *)func_0x0c6896b8(0x20);
    if (puVar4 != (undefined4 *)0x0) {
      func_0x0c3a84a8();
      uVar2 = uRam0c3b1698;
      *(undefined1 *)(puVar4 + 6) = 0;
      *puVar4 = uVar2;
    }
    piVar3 = *(int **)(unaff_r5 + 0x60);
    piVar10 = unaff_r6;
    piVar5 = unaff_r6;
    if (piVar3 != (int *)0x0) {
      bVar14 = uRam0c3b169c <= (uint)piVar3[4];
      if (!bVar14 || piVar3[4] == uRam0c3b169c) goto code_r0x0c3b148c;
      while (piVar12 = (int *)*piVar3, piVar10 = piVar3, piVar5 = piVar3, piVar12 != (int *)0x0) {
        while (bVar14 = uRam0c3b169c <= (uint)piVar12[4], piVar3 = piVar12,
              (uint)piVar12[4] <= uRam0c3b169c) {
code_r0x0c3b148c:
          piVar10 = piVar3;
          if (bVar14) {
            if (*piVar5 == 0) goto code_r0x0c3b149a;
            piVar3 = (int *)(*piVar5 + 0x10);
            goto code_r0x0c3b1754;
          }
          piVar12 = (int *)piVar3[1];
          piVar5 = piVar3 + 1;
          if (piVar12 == (int *)0x0) goto code_r0x0c3b149a;
        }
      }
    }
code_r0x0c3b149a:
    piVar12 = (int *)func_0x0c6896b8(0x18);
    piVar3 = piVar12 + 4;
    if (piVar3 != (int *)0x0) {
      piVar12[4] = uRam0c3b169c;
      piVar12[5] = 0;
    }
    piVar12[2] = (int)piVar10;
    *piVar12 = 0;
    piVar12[1] = 0;
    *piVar5 = (int)piVar12;
    iVar6 = **(int **)(unaff_r5 + 0x5c);
    if (iVar6 != 0) {
      *(int *)(unaff_r5 + 0x5c) = iVar6;
      piVar12 = (int *)*piVar5;
    }
    piVar10 = *(int **)(unaff_r5 + 0x60);
    bVar14 = piVar10 == piVar12;
    if (bVar14) {
      iVar6 = 1;
    }
    uVar11 = (undefined1)iVar6;
    if (!bVar14) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar12 + 3) = uVar11;
    if (!bVar14) {
      do {
        piVar5 = (int *)piVar12[2];
        if ((char)piVar5[3] != '\0') break;
        piVar7 = (int *)piVar5[2];
        piVar13 = (int *)*piVar7;
        if (piVar5 == piVar13) {
          piVar13 = (int *)piVar7[1];
          if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
            if ((int *)*piVar5 != piVar12) {
              piVar10 = (int *)piVar5[1];
              iVar6 = *piVar10;
              piVar5[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar5;
                piVar7 = (int *)piVar5[2];
              }
              piVar10[2] = (int)piVar7;
              piVar12 = (int *)*piVar7;
              if (piVar5 == piVar12) {
                *piVar7 = (int)piVar10;
              }
              if (piVar5 != piVar12) {
                piVar7[1] = (int)piVar10;
              }
              *piVar10 = (int)piVar5;
              piVar5[2] = (int)piVar10;
              piVar7 = (int *)piVar10[2];
              piVar5 = piVar10;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            iVar9 = *piVar7;
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar6 = *(int *)(iVar9 + 4);
            *piVar7 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar7;
            }
            piVar10 = (int *)piVar7[2];
            *(int **)(iVar9 + 8) = piVar10;
            piVar5 = (int *)*piVar10;
            if (piVar5 == piVar7) {
              *piVar10 = iVar9;
            }
            if (piVar5 != piVar7) {
              piVar10[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar7;
            piVar7[2] = iVar9;
            break;
          }
        }
        else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if ((int *)*piVar5 == piVar12) {
            iVar6 = piVar12[1];
            *piVar5 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar5;
              piVar7 = (int *)piVar5[2];
            }
            piVar12[2] = (int)piVar7;
            piVar10 = (int *)*piVar7;
            if (piVar5 == piVar10) {
              *piVar7 = (int)piVar12;
            }
            if (piVar5 != piVar10) {
              piVar7[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar5;
            piVar5[2] = (int)piVar12;
            piVar7 = (int *)piVar12[2];
            piVar5 = piVar12;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar10 = (int *)piVar7[1];
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar6 = *piVar10;
          piVar7[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar7;
          }
          puVar8 = (undefined4 *)piVar7[2];
          piVar10[2] = (int)puVar8;
          piVar5 = (int *)*puVar8;
          if (piVar5 == piVar7) {
            *puVar8 = piVar10;
          }
          if (piVar5 != piVar7) {
            puVar8[1] = piVar10;
          }
          *piVar10 = (int)piVar7;
          piVar7[2] = (int)piVar10;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar7 + 3) = piVar10 == piVar7;
        *(undefined1 *)(piVar13 + 3) = 1;
        piVar12 = piVar7;
      } while (piVar10 != piVar7);
    }
    *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
code_r0x0c3b1754:
    piVar3[1] = (int)puVar4;
  }
  puVar4 = (undefined4 *)func_0x0c6896b8(0x158);
  if (puVar4 != (undefined4 *)0x0) {
    func_0x0c3a84a8();
    *puVar4 = uRam0c3b1690;
    *(undefined1 *)(puVar4 + 8) = 0;
    func_0x0c4c89d4(puVar4 + 9,0,300);
    puVar4[0x54] = 0;
    *(undefined2 *)(puVar4 + 0x55) = 0xffff;
  }
  piVar3 = *(int **)(unaff_r5 + 0x60);
  piVar10 = unaff_r6;
  if (piVar3 != (int *)0x0) {
    bVar14 = uRam0c3b1694 <= (uint)piVar3[4];
    if (!bVar14 || piVar3[4] == uRam0c3b1694) goto code_r0x0c3b1420;
    while (piVar5 = (int *)*piVar3, unaff_r6 = piVar3, piVar10 = piVar3, piVar5 != (int *)0x0) {
      while (bVar14 = uRam0c3b1694 <= (uint)piVar5[4], piVar3 = piVar5,
            (uint)piVar5[4] <= uRam0c3b1694) {
code_r0x0c3b1420:
        unaff_r6 = piVar3;
        if (bVar14) {
          if (*piVar10 != 0) {
            *(undefined4 **)(*piVar10 + 0x14) = puVar4;
            return;
          }
          goto code_r0x0c3b157a;
        }
        piVar5 = (int *)piVar3[1];
        piVar10 = piVar3 + 1;
        if (piVar5 == (int *)0x0) goto code_r0x0c3b157a;
      }
    }
  }
code_r0x0c3b157a:
  piVar3 = (int *)func_0x0c6896b8(0x18);
  if (piVar3 != (int *)0xfffffff0) {
    piVar3[4] = uRam0c3b1694;
    piVar3[5] = 0;
  }
  piVar3[2] = (int)unaff_r6;
  *piVar3 = 0;
  piVar3[1] = 0;
  *piVar10 = (int)piVar3;
  iVar6 = **(int **)(unaff_r5 + 0x5c);
  piVar5 = piVar3;
  if (iVar6 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar6;
    piVar5 = (int *)*piVar10;
  }
  piVar10 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar10 == piVar5;
  if (bVar14) {
    iVar6 = 1;
  }
  uVar11 = (undefined1)iVar6;
  if (!bVar14) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar5 + 3) = uVar11;
  if (!bVar14) {
    do {
      piVar12 = (int *)piVar5[2];
      if ((char)piVar12[3] != '\0') break;
      piVar13 = (int *)piVar12[2];
      piVar7 = (int *)*piVar13;
      if (piVar12 == piVar7) {
        iVar6 = piVar13[1];
        if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
          if ((int *)*piVar12 != piVar5) {
            piVar10 = (int *)piVar12[1];
            iVar6 = *piVar10;
            piVar12[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar12;
              piVar13 = (int *)piVar12[2];
            }
            piVar10[2] = (int)piVar13;
            piVar5 = (int *)*piVar13;
            if (piVar12 == piVar5) {
              *piVar13 = (int)piVar10;
            }
            if (piVar12 != piVar5) {
              piVar13[1] = (int)piVar10;
            }
            *piVar10 = (int)piVar12;
            piVar12[2] = (int)piVar10;
            piVar13 = (int *)piVar10[2];
            piVar12 = piVar10;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          iVar9 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar6 = *(int *)(iVar9 + 4);
          *piVar13 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar13;
          }
          piVar5 = (int *)piVar13[2];
          *(int **)(iVar9 + 8) = piVar5;
          piVar10 = (int *)*piVar5;
          if (piVar10 == piVar13) {
            *piVar5 = iVar9;
          }
          if (piVar10 != piVar13) {
            piVar5[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar13;
          piVar13[2] = iVar9;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar10 == piVar13;
        *(undefined1 *)(iVar6 + 0xc) = 1;
      }
      else {
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar12 == piVar5) {
            iVar6 = piVar5[1];
            *piVar12 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar12;
              piVar13 = (int *)piVar12[2];
            }
            piVar5[2] = (int)piVar13;
            piVar10 = (int *)*piVar13;
            if (piVar12 == piVar10) {
              *piVar13 = (int)piVar5;
            }
            if (piVar12 != piVar10) {
              piVar13[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar12;
            piVar12[2] = (int)piVar5;
            piVar13 = (int *)piVar5[2];
            piVar12 = piVar5;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar10 = (int *)piVar13[1];
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar6 = *piVar10;
          piVar13[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar13;
          }
          puVar8 = (undefined4 *)piVar13[2];
          piVar10[2] = (int)puVar8;
          piVar5 = (int *)*puVar8;
          if (piVar5 == piVar13) {
            *puVar8 = piVar10;
          }
          if (piVar5 != piVar13) {
            puVar8[1] = piVar10;
          }
          *piVar10 = (int)piVar13;
          piVar13[2] = (int)piVar10;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar10 == piVar13;
        *(undefined1 *)(piVar7 + 3) = 1;
      }
      piVar5 = piVar13;
    } while (piVar10 != piVar13);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  piVar3[5] = (int)puVar4;
  return;
}


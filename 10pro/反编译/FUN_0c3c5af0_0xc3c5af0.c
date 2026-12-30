// FUN_0c3c5af0 @ 0xc3c5af0  (thumb)

void FUN_0c3c5af0(int *param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined1 uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int unaff_r4;
  int *unaff_r5;
  undefined1 unaff_r6;
  uint uVar13;
  int unaff_r7;
  char cVar14;
  uint *unaff_r9;
  int unaff_r10;
  uint in_r12;
  int *in_lr;
  bool bVar15;
  
  while (in_r12 == 0) {
    while( true ) {
      param_1 = param_4;
      *(undefined1 *)(param_3 + 3) = unaff_r6;
      *(bool *)(param_1 + 3) = unaff_r5 == param_1;
      *(undefined1 *)(param_2 + 3) = unaff_r6;
      if ((unaff_r5 == param_1) || (param_3 = (int *)param_1[2], (char)param_3[3] != '\0'))
      goto LAB_0c3c568e;
      param_4 = (int *)param_3[2];
      param_2 = (int *)*param_4;
      if (param_3 != param_2) break;
      param_2 = (int *)param_4[1];
      if ((param_2 == (int *)0x0) || ((char)param_2[3] != '\0')) {
        if ((int *)*param_3 != param_1) {
          piVar6 = (int *)param_3[1];
          iVar4 = *piVar6;
          param_3[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = param_3;
            param_4 = (int *)param_3[2];
          }
          piVar6[2] = (int)param_4;
          piVar5 = (int *)*param_4;
          if (param_3 == piVar5) {
            *param_4 = (int)piVar6;
          }
          if (param_3 != piVar5) {
            param_4[1] = (int)piVar6;
          }
          *piVar6 = (int)param_3;
          param_3[2] = (int)piVar6;
          param_4 = (int *)piVar6[2];
          param_3 = piVar6;
        }
        *(undefined1 *)(param_3 + 3) = 1;
        iVar12 = *param_4;
        *(undefined1 *)(param_4 + 3) = 0;
        iVar4 = *(int *)(iVar12 + 4);
        *param_4 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = param_4;
        }
        piVar5 = (int *)param_4[2];
        *(int **)(iVar12 + 8) = piVar5;
        piVar6 = (int *)*piVar5;
        if (piVar6 == param_4) {
          *piVar5 = iVar12;
        }
        if (piVar6 != param_4) {
          piVar5[1] = iVar12;
        }
        *(int **)(iVar12 + 4) = param_4;
        param_4[2] = iVar12;
        goto LAB_0c3c568e;
      }
    }
    in_lr = param_4;
    if (param_2 == (int *)0x0) break;
    in_r12 = (uint)*(byte *)(param_2 + 3);
  }
  if ((int *)*param_3 == param_1) {
    iVar4 = param_1[1];
    *param_3 = iVar4;
    if (iVar4 != 0) {
      *(int **)(iVar4 + 8) = param_3;
      param_4 = (int *)param_3[2];
    }
    param_1[2] = (int)param_4;
    piVar6 = (int *)*param_4;
    if (param_3 == piVar6) {
      *param_4 = (int)param_1;
    }
    if (param_3 != piVar6) {
      param_4[1] = (int)param_1;
    }
    param_1[1] = (int)param_3;
    param_3[2] = (int)param_1;
    in_lr = (int *)param_1[2];
    param_3 = param_1;
  }
  *(undefined1 *)(param_3 + 3) = 1;
  piVar6 = (int *)in_lr[1];
  *(undefined1 *)(in_lr + 3) = 0;
  iVar4 = *piVar6;
  in_lr[1] = iVar4;
  if (iVar4 != 0) {
    *(int **)(iVar4 + 8) = in_lr;
  }
  puVar7 = (undefined4 *)in_lr[2];
  piVar6[2] = (int)puVar7;
  piVar5 = (int *)*puVar7;
  if (piVar5 == in_lr) {
    *puVar7 = piVar6;
  }
  if (piVar5 != in_lr) {
    puVar7[1] = piVar6;
  }
  *piVar6 = (int)in_lr;
  in_lr[2] = (int)piVar6;
LAB_0c3c568e:
  uVar13 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  uVar2 = FUN_0c36d918(uVar13,4);
  uVar13 = *unaff_r9;
  if (uVar13 == 0) {
    uVar13 = FUN_0c689664(0x6c);
    if (uVar13 != 0) {
      *(uint *)(unaff_r7 + 4) = uVar13;
      FUN_0c36d428(uVar13,0x2cb71868);
      uVar13 = *(uint *)(unaff_r7 + 4);
    }
    *unaff_r9 = uVar13;
    if (piRam2010a1ec == (int *)0x0) {
      piVar6 = (int *)0x2010a1ec;
      piVar5 = piVar6;
    }
    else {
      uVar3 = piRam2010a1ec[4];
      piVar5 = (int *)0x2010a1ec;
      bVar15 = uVar3 <= uVar13;
      piVar6 = piRam2010a1ec;
      if (bVar15) goto LAB_0c3c5834;
      while (piVar8 = (int *)*piVar6, piVar5 = piVar6, piVar8 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar8[4];
          bVar15 = uVar3 <= uVar13;
          piVar6 = piVar8;
          if (!bVar15) break;
LAB_0c3c5834:
          if (!bVar15 || uVar13 == uVar3) {
            if (*piVar5 != 0) goto LAB_0c3c56a2;
            goto LAB_0c3c59b4;
          }
          piVar8 = (int *)piVar6[1];
          piVar5 = piVar6 + 1;
          if (piVar8 == (int *)0x0) {
            piVar5 = piVar6 + 1;
            goto LAB_0c3c59b4;
          }
        }
      }
    }
LAB_0c3c59b4:
    *(uint *)(unaff_r7 + 4) = uVar13;
    piVar8 = (int *)FUN_0c689664(0x14);
    iVar4 = *(int *)(unaff_r7 + 4);
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[4] = iVar4;
    piVar8[2] = (int)piVar6;
    *piVar5 = (int)piVar8;
    piVar6 = piRam2010a1ec;
    piVar10 = (int *)*piRam2010a1e8;
    if (piVar10 != (int *)0x0) {
      piVar8 = (int *)*piVar5;
      piRam2010a1e8 = piVar10;
    }
    bVar15 = piRam2010a1ec == piVar8;
    if (bVar15) {
      piVar10 = (int *)0x1;
    }
    uVar9 = SUB41(piVar10,0);
    if (!bVar15) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar9;
    if (!bVar15) {
      do {
        piVar5 = (int *)piVar8[2];
        if ((char)piVar5[3] != '\0') break;
        piVar11 = (int *)piVar5[2];
        piVar10 = (int *)*piVar11;
        if (piVar5 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar5 != piVar8) {
              piVar6 = (int *)piVar5[1];
              iVar4 = *piVar6;
              piVar5[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar5;
                piVar11 = (int *)piVar5[2];
              }
              piVar6[2] = (int)piVar11;
              piVar8 = (int *)*piVar11;
              if (piVar5 == piVar8) {
                *piVar11 = (int)piVar6;
              }
              if (piVar5 != piVar8) {
                piVar11[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar5;
              piVar5[2] = (int)piVar6;
              piVar11 = (int *)piVar6[2];
              piVar5 = piVar6;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            iVar12 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar4 = *(int *)(iVar12 + 4);
            *piVar11 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar11;
            }
            piVar6 = (int *)piVar11[2];
            *(int **)(iVar12 + 8) = piVar6;
            piVar5 = (int *)*piVar6;
            if (piVar5 == piVar11) {
              *piVar6 = iVar12;
            }
            if (piVar5 != piVar11) {
              piVar6[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar11;
            piVar11[2] = iVar12;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar5 == piVar8) {
            iVar4 = piVar8[1];
            *piVar5 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar5;
              piVar11 = (int *)piVar5[2];
            }
            piVar8[2] = (int)piVar11;
            piVar6 = (int *)*piVar11;
            if (piVar5 == piVar6) {
              *piVar11 = (int)piVar8;
            }
            if (piVar5 != piVar6) {
              piVar11[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar5;
            piVar5[2] = (int)piVar8;
            piVar11 = (int *)piVar8[2];
            piVar5 = piVar8;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar6 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar4 = *piVar6;
          piVar11[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar11;
          }
          puVar7 = (undefined4 *)piVar11[2];
          piVar6[2] = (int)puVar7;
          piVar5 = (int *)*puVar7;
          if (piVar5 == piVar11) {
            *puVar7 = piVar6;
          }
          if (piVar5 != piVar11) {
            puVar7[1] = piVar6;
          }
          *piVar6 = (int)piVar11;
          piVar11[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar6 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar8 = piVar11;
      } while (piVar6 != piVar11);
    }
    uVar13 = *unaff_r9;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c56a2:
  FUN_0c36d918(uVar13,6);
  uVar13 = *unaff_r9;
  if (uVar13 == 0) {
    uVar13 = FUN_0c689664(0x6c);
    if (uVar13 != 0) {
      *(uint *)(unaff_r7 + 4) = uVar13;
      FUN_0c36d428(uVar13,0x2cb71868);
      uVar13 = *(uint *)(unaff_r7 + 4);
    }
    *unaff_r9 = uVar13;
    if (piRam2010a1ec == (int *)0x0) {
      piVar6 = (int *)0x2010a1ec;
      piVar5 = piVar6;
    }
    else {
      uVar3 = piRam2010a1ec[4];
      piVar5 = (int *)0x2010a1ec;
      bVar15 = uVar3 <= uVar13;
      piVar6 = piRam2010a1ec;
      if (bVar15) goto LAB_0c3c5882;
      while (piVar8 = (int *)*piVar6, piVar5 = piVar6, piVar8 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar8[4];
          bVar15 = uVar3 <= uVar13;
          piVar6 = piVar8;
          if (!bVar15) break;
LAB_0c3c5882:
          if (!bVar15 || uVar13 == uVar3) {
            if (*piVar5 != 0) goto LAB_0c3c56b6;
            goto LAB_0c3c589c;
          }
          piVar8 = (int *)piVar6[1];
          piVar5 = piVar6 + 1;
          if (piVar8 == (int *)0x0) {
            piVar5 = piVar6 + 1;
            goto LAB_0c3c589c;
          }
        }
      }
    }
LAB_0c3c589c:
    *(uint *)(unaff_r7 + 4) = uVar13;
    piVar8 = (int *)FUN_0c689664(0x14);
    iVar4 = *(int *)(unaff_r7 + 4);
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[4] = iVar4;
    piVar8[2] = (int)piVar6;
    *piVar5 = (int)piVar8;
    piVar6 = piRam2010a1ec;
    piVar10 = (int *)*piRam2010a1e8;
    if (piVar10 != (int *)0x0) {
      piVar8 = (int *)*piVar5;
      piRam2010a1e8 = piVar10;
    }
    bVar15 = piRam2010a1ec == piVar8;
    if (bVar15) {
      piVar10 = (int *)0x1;
    }
    uVar9 = SUB41(piVar10,0);
    if (!bVar15) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar9;
    if (!bVar15) {
      do {
        piVar5 = (int *)piVar8[2];
        if ((char)piVar5[3] != '\0') break;
        piVar11 = (int *)piVar5[2];
        piVar10 = (int *)*piVar11;
        if (piVar5 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if (piVar8 != (int *)*piVar5) {
              piVar6 = (int *)piVar5[1];
              iVar4 = *piVar6;
              piVar5[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar5;
                piVar11 = (int *)piVar5[2];
              }
              piVar6[2] = (int)piVar11;
              piVar8 = (int *)*piVar11;
              if (piVar5 == piVar8) {
                *piVar11 = (int)piVar6;
              }
              if (piVar5 != piVar8) {
                piVar11[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar5;
              piVar5[2] = (int)piVar6;
              piVar11 = (int *)piVar6[2];
              piVar5 = piVar6;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar12 = *piVar11;
            iVar4 = *(int *)(iVar12 + 4);
            *piVar11 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar11;
            }
            piVar6 = (int *)piVar11[2];
            *(int **)(iVar12 + 8) = piVar6;
            piVar5 = (int *)*piVar6;
            if (piVar5 == piVar11) {
              *piVar6 = iVar12;
            }
            if (piVar5 != piVar11) {
              piVar6[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar11;
            piVar11[2] = iVar12;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          piVar6 = (int *)*piVar5;
          if (piVar8 == piVar6) {
            iVar4 = piVar6[1];
            *piVar5 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar5;
              piVar11 = (int *)piVar5[2];
            }
            piVar6[2] = (int)piVar11;
            piVar8 = (int *)*piVar11;
            if (piVar5 == piVar8) {
              *piVar11 = (int)piVar6;
            }
            if (piVar5 != piVar8) {
              piVar11[1] = (int)piVar6;
            }
            piVar6[1] = (int)piVar5;
            piVar5[2] = (int)piVar6;
            piVar11 = (int *)piVar6[2];
            piVar5 = piVar6;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(piVar11 + 3) = 0;
          piVar6 = (int *)piVar11[1];
          iVar4 = *piVar6;
          piVar11[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar11;
          }
          puVar7 = (undefined4 *)piVar11[2];
          piVar6[2] = (int)puVar7;
          piVar5 = (int *)*puVar7;
          if (piVar5 == piVar11) {
            *puVar7 = piVar6;
          }
          if (piVar5 != piVar11) {
            puVar7[1] = piVar6;
          }
          *piVar6 = (int)piVar11;
          piVar11[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar6 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar8 = piVar11;
      } while (piVar6 != piVar11);
    }
    uVar13 = *unaff_r9;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c56b6:
  uVar3 = FUN_0c36d918(uVar13,5);
  uVar13 = (uint)bRam2010a140;
  cVar14 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar14 = '\x01';
  }
  *(float *)(unaff_r7 + 0x18) = (float)uVar3;
  *(float *)(unaff_r7 + 0x10) = (float)uVar13;
  uVar1 = uRam2010a138;
  *(char *)(unaff_r7 + 0x1c) = cVar14;
  *(undefined1 *)(unaff_r7 + 0xc) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
  FUN_0c6a75d4(*(undefined4 *)(unaff_r4 + 0x2c),*(undefined4 *)(unaff_r7 + 0xc),
               *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c6a767c(*(undefined4 *)(unaff_r4 + 0x2c),(undefined1)uRam2010a142);
  func_0x0c4c8980(unaff_r4 + 0x80,0,0x30);
  FUN_0c3c518c();
  FUN_0c67ddfc(uVar1);
  FUN_0c67ddfc((float)uVar13);
  FUN_0c130d20(6,0x2cb7bff0,0x2cb7bbbc,uVar2);
  return;
}



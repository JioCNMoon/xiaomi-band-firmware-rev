// FUN_0c3c5a34 @ 0xc3c5a34  (thumb)

void FUN_0c3c5a34(int *param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  undefined1 uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int unaff_r4;
  int *unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  char cVar13;
  uint *unaff_r9;
  int unaff_r10;
  undefined1 in_r12;
  int *in_lr;
  bool bVar14;
  
  while ((char)param_2[3] == '\0') {
    while( true ) {
      param_1 = param_4;
      *(undefined1 *)(param_3 + 3) = in_r12;
      *(bool *)(param_1 + 3) = unaff_r5 == param_1;
      *(undefined1 *)(param_2 + 3) = in_r12;
      if ((unaff_r5 == param_1) || (param_3 = (int *)param_1[2], (char)param_3[3] != '\0'))
      goto LAB_0c3c56a2;
      param_4 = (int *)param_3[2];
      param_2 = (int *)*param_4;
      if (param_3 == param_2) break;
      if ((param_2 == (int *)0x0) || ((char)param_2[3] != '\0')) {
        if ((int *)*param_3 == param_1) {
          iVar4 = param_1[1];
          *param_3 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = param_3;
            param_4 = (int *)param_3[2];
          }
          param_1[2] = (int)param_4;
          piVar3 = (int *)*param_4;
          if (param_3 == piVar3) {
            *param_4 = (int)param_1;
          }
          if (param_3 != piVar3) {
            param_4[1] = (int)param_1;
          }
          param_1[1] = (int)param_3;
          param_3[2] = (int)param_1;
          param_4 = (int *)param_1[2];
          param_3 = param_1;
        }
        *(undefined1 *)(param_3 + 3) = 1;
        piVar3 = (int *)param_4[1];
        *(undefined1 *)(param_4 + 3) = 0;
        iVar4 = *piVar3;
        param_4[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = param_4;
        }
        puVar6 = (undefined4 *)param_4[2];
        piVar3[2] = (int)puVar6;
        piVar5 = (int *)*puVar6;
        if (piVar5 == param_4) {
          *puVar6 = piVar3;
        }
        if (piVar5 != param_4) {
          puVar6[1] = piVar3;
        }
        *piVar3 = (int)param_4;
        param_4[2] = (int)piVar3;
        goto LAB_0c3c56a2;
      }
    }
    param_2 = (int *)param_4[1];
    in_lr = param_4;
    if (param_2 == (int *)0x0) break;
  }
  if ((int *)*param_3 != param_1) {
    piVar3 = (int *)param_3[1];
    iVar4 = *piVar3;
    param_3[1] = iVar4;
    if (iVar4 != 0) {
      *(int **)(iVar4 + 8) = param_3;
      param_4 = (int *)param_3[2];
    }
    piVar3[2] = (int)param_4;
    piVar5 = (int *)*param_4;
    if (param_3 == piVar5) {
      *param_4 = (int)piVar3;
    }
    if (param_3 != piVar5) {
      param_4[1] = (int)piVar3;
    }
    *piVar3 = (int)param_3;
    param_3[2] = (int)piVar3;
    in_lr = (int *)piVar3[2];
    param_3 = piVar3;
  }
  *(undefined1 *)(param_3 + 3) = 1;
  iVar12 = *in_lr;
  *(undefined1 *)(in_lr + 3) = 0;
  iVar4 = *(int *)(iVar12 + 4);
  *in_lr = iVar4;
  if (iVar4 != 0) {
    *(int **)(iVar4 + 8) = in_lr;
  }
  piVar3 = (int *)in_lr[2];
  *(int **)(iVar12 + 8) = piVar3;
  piVar5 = (int *)*piVar3;
  if (piVar5 == in_lr) {
    *piVar3 = iVar12;
  }
  if (piVar5 != in_lr) {
    piVar3[1] = iVar12;
  }
  *(int **)(iVar12 + 4) = in_lr;
  in_lr[2] = iVar12;
LAB_0c3c56a2:
  uVar8 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  FUN_0c36d918(uVar8,6);
  uVar8 = *unaff_r9;
  if (uVar8 == 0) {
    uVar8 = FUN_0c689664(0x6c);
    if (uVar8 != 0) {
      *(uint *)(unaff_r7 + 4) = uVar8;
      FUN_0c36d428(uVar8,0x2cb71868);
      uVar8 = *(uint *)(unaff_r7 + 4);
    }
    *unaff_r9 = uVar8;
    if (piRam2010a1ec == (int *)0x0) {
      piVar3 = (int *)0x2010a1ec;
      piVar5 = piVar3;
    }
    else {
      uVar2 = piRam2010a1ec[4];
      piVar5 = (int *)0x2010a1ec;
      bVar14 = uVar2 <= uVar8;
      piVar3 = piRam2010a1ec;
      if (bVar14) goto LAB_0c3c5882;
      while (piVar7 = (int *)*piVar3, piVar5 = piVar3, piVar7 != (int *)0x0) {
        while( true ) {
          uVar2 = piVar7[4];
          bVar14 = uVar2 <= uVar8;
          piVar3 = piVar7;
          if (!bVar14) break;
LAB_0c3c5882:
          if (!bVar14 || uVar8 == uVar2) {
            if (*piVar5 != 0) goto LAB_0c3c56b6;
            goto LAB_0c3c589c;
          }
          piVar7 = (int *)piVar3[1];
          piVar5 = piVar3 + 1;
          if (piVar7 == (int *)0x0) {
            piVar5 = piVar3 + 1;
            goto LAB_0c3c589c;
          }
        }
      }
    }
LAB_0c3c589c:
    *(uint *)(unaff_r7 + 4) = uVar8;
    piVar7 = (int *)FUN_0c689664(0x14);
    iVar4 = *(int *)(unaff_r7 + 4);
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[4] = iVar4;
    piVar7[2] = (int)piVar3;
    *piVar5 = (int)piVar7;
    piVar3 = piRam2010a1ec;
    piVar10 = (int *)*piRam2010a1e8;
    if (piVar10 != (int *)0x0) {
      piVar7 = (int *)*piVar5;
      piRam2010a1e8 = piVar10;
    }
    bVar14 = piRam2010a1ec == piVar7;
    if (bVar14) {
      piVar10 = (int *)0x1;
    }
    uVar9 = SUB41(piVar10,0);
    if (!bVar14) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar9;
    if (!bVar14) {
      do {
        piVar5 = (int *)piVar7[2];
        if ((char)piVar5[3] != '\0') break;
        piVar11 = (int *)piVar5[2];
        piVar10 = (int *)*piVar11;
        if (piVar5 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if (piVar7 != (int *)*piVar5) {
              piVar3 = (int *)piVar5[1];
              iVar4 = *piVar3;
              piVar5[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar5;
                piVar11 = (int *)piVar5[2];
              }
              piVar3[2] = (int)piVar11;
              piVar7 = (int *)*piVar11;
              if (piVar5 == piVar7) {
                *piVar11 = (int)piVar3;
              }
              if (piVar5 != piVar7) {
                piVar11[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar5;
              piVar5[2] = (int)piVar3;
              piVar11 = (int *)piVar3[2];
              piVar5 = piVar3;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar12 = *piVar11;
            iVar4 = *(int *)(iVar12 + 4);
            *piVar11 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar11;
            }
            piVar3 = (int *)piVar11[2];
            *(int **)(iVar12 + 8) = piVar3;
            piVar5 = (int *)*piVar3;
            if (piVar5 == piVar11) {
              *piVar3 = iVar12;
            }
            if (piVar5 != piVar11) {
              piVar3[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar11;
            piVar11[2] = iVar12;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          piVar3 = (int *)*piVar5;
          if (piVar7 == piVar3) {
            iVar4 = piVar3[1];
            *piVar5 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar5;
              piVar11 = (int *)piVar5[2];
            }
            piVar3[2] = (int)piVar11;
            piVar7 = (int *)*piVar11;
            if (piVar5 == piVar7) {
              *piVar11 = (int)piVar3;
            }
            if (piVar5 != piVar7) {
              piVar11[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar5;
            piVar5[2] = (int)piVar3;
            piVar11 = (int *)piVar3[2];
            piVar5 = piVar3;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(piVar11 + 3) = 0;
          piVar3 = (int *)piVar11[1];
          iVar4 = *piVar3;
          piVar11[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar11;
          }
          puVar6 = (undefined4 *)piVar11[2];
          piVar3[2] = (int)puVar6;
          piVar5 = (int *)*puVar6;
          if (piVar5 == piVar11) {
            *puVar6 = piVar3;
          }
          if (piVar5 != piVar11) {
            puVar6[1] = piVar3;
          }
          *piVar3 = (int)piVar11;
          piVar11[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar3 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar7 = piVar11;
      } while (piVar3 != piVar11);
    }
    uVar8 = *unaff_r9;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c56b6:
  uVar2 = FUN_0c36d918(uVar8,5);
  uVar8 = (uint)bRam2010a140;
  cVar13 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar13 = '\x01';
  }
  *(float *)(unaff_r7 + 0x18) = (float)uVar2;
  *(float *)(unaff_r7 + 0x10) = (float)uVar8;
  uVar1 = uRam2010a138;
  *(char *)(unaff_r7 + 0x1c) = cVar13;
  *(undefined1 *)(unaff_r7 + 0xc) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
  FUN_0c6a75d4(*(undefined4 *)(unaff_r4 + 0x2c),*(undefined4 *)(unaff_r7 + 0xc),
               *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c6a767c(*(undefined4 *)(unaff_r4 + 0x2c),(undefined1)uRam2010a142);
  func_0x0c4c8980(unaff_r4 + 0x80,0,0x30);
  FUN_0c3c518c();
  FUN_0c67ddfc(uVar1);
  FUN_0c67ddfc((float)uVar8);
  FUN_0c130d20(6,0x2cb7bff0,0x2cb7bbbc,unaff_r6);
  return;
}



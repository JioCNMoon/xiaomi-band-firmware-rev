// FUN_0c3c6d9c @ 0xc3c6d9c  (thumb)

void FUN_0c3c6d9c(int *param_1,int *param_2,int *param_3,int *param_4)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  ushort uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  undefined4 *puVar13;
  int *unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r11;
  char in_ZR;
  bool bVar14;
  longlong lVar15;
  
  while ((in_ZR == '\0' && ((char)param_2[3] == '\0'))) {
    while( true ) {
      param_1 = param_4;
      *(undefined1 *)(param_3 + 3) = unaff_r6;
      *(bool *)(param_1 + 3) = unaff_r4 == param_1;
      *(undefined1 *)(param_2 + 3) = unaff_r6;
      if ((unaff_r4 == param_1) || (param_3 = (int *)param_1[2], (char)param_3[3] != '\0'))
      goto LAB_0c3c6e2a;
      param_4 = (int *)param_3[2];
      param_2 = (int *)*param_4;
      if (param_3 != param_2) break;
      param_2 = (int *)param_4[1];
      if ((param_2 == (int *)0x0) || ((char)param_2[3] != '\0')) {
        if ((int *)*param_3 != param_1) {
          piVar2 = (int *)param_3[1];
          iVar4 = *piVar2;
          param_3[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = param_3;
            param_4 = (int *)param_3[2];
          }
          piVar2[2] = (int)param_4;
          piVar5 = (int *)*param_4;
          if (param_3 == piVar5) {
            *param_4 = (int)piVar2;
          }
          if (param_3 != piVar5) {
            param_4[1] = (int)piVar2;
          }
          *piVar2 = (int)param_3;
          param_3[2] = (int)piVar2;
          param_4 = (int *)piVar2[2];
          param_3 = piVar2;
        }
        *(undefined1 *)(param_3 + 3) = 1;
        iVar7 = *param_4;
        *(undefined1 *)(param_4 + 3) = 0;
        iVar4 = *(int *)(iVar7 + 4);
        *param_4 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = param_4;
        }
        piVar2 = (int *)param_4[2];
        *(int **)(iVar7 + 8) = piVar2;
        piVar5 = (int *)*piVar2;
        if (piVar5 == param_4) {
          *piVar2 = iVar7;
        }
        if (piVar5 != param_4) {
          piVar2[1] = iVar7;
        }
        *(int **)(iVar7 + 4) = param_4;
        param_4[2] = iVar7;
        goto LAB_0c3c6e2a;
      }
    }
    in_ZR = param_2 == (int *)0x0;
  }
  if ((int *)*param_3 == param_1) {
    iVar4 = param_1[1];
    *param_3 = iVar4;
    if (iVar4 != 0) {
      *(int **)(iVar4 + 8) = param_3;
      param_4 = (int *)param_3[2];
    }
    param_1[2] = (int)param_4;
    piVar2 = (int *)*param_4;
    if (param_3 == piVar2) {
      *param_4 = (int)param_1;
    }
    if (param_3 != piVar2) {
      param_4[1] = (int)param_1;
    }
    param_1[1] = (int)param_3;
    param_3[2] = (int)param_1;
    param_4 = (int *)param_1[2];
    param_3 = param_1;
  }
  *(undefined1 *)(param_3 + 3) = 1;
  piVar2 = (int *)param_4[1];
  *(undefined1 *)(param_4 + 3) = 0;
  iVar4 = *piVar2;
  param_4[1] = iVar4;
  if (iVar4 != 0) {
    *(int **)(iVar4 + 8) = param_4;
  }
  puVar13 = (undefined4 *)param_4[2];
  piVar2[2] = (int)puVar13;
  piVar5 = (int *)*puVar13;
  if (piVar5 == param_4) {
    *puVar13 = piVar2;
  }
  if (piVar5 != param_4) {
    puVar13[1] = piVar2;
  }
  *piVar2 = (int)param_4;
  param_4[2] = (int)piVar2;
LAB_0c3c6e2a:
  puVar13 = (undefined4 *)*unaff_r11;
  unaff_r9[2] = unaff_r9[2] + 1;
  (**(code **)*puVar13)(puVar13);
  uVar1 = *(ushort *)(unaff_r5 + 600);
  uVar9 = uVar1;
  if (0x7080 < uVar1) {
    uVar9 = 0;
  }
  if (0x7080 < uVar1) {
    *(ushort *)(unaff_r5 + 600) = uVar9;
  }
  uVar1 = *(ushort *)(unaff_r5 + 0x25a);
  uVar9 = uVar1;
  if (0x7080 < uVar1) {
    uVar9 = 0;
  }
  if (0x7080 < uVar1) {
    *(ushort *)(unaff_r5 + 0x25a) = uVar9;
  }
  uVar1 = *(ushort *)(unaff_r5 + 0x25c);
  uVar9 = uVar1;
  if (0x7080 < uVar1) {
    uVar9 = 0;
  }
  if (0x7080 < uVar1) {
    *(ushort *)(unaff_r5 + 0x25c) = uVar9;
  }
  uVar1 = *(ushort *)(unaff_r5 + 0x25e);
  uVar9 = uVar1;
  if (0x7080 < uVar1) {
    uVar9 = 0;
  }
  if (0x7080 < uVar1) {
    *(ushort *)(unaff_r5 + 0x25e) = uVar9;
  }
  FUN_0c36f560();
  lVar15 = FUN_0c36f580();
  uVar3 = FUN_0c67e7f8(uRam2010b318,uRam2010b31c,1000000,0);
  if ((-(int)((ulonglong)lVar15 >> 0x20) < (int)(uint)(uVar3 < (uint)lVar15)) ||
     ((int)((ulonglong)(lVar15 + 0x1517f) >> 0x20) < (int)(uint)((uint)(lVar15 + 0x1517f) < uVar3)))
  {
    FUN_0c3c6c90();
  }
  uVar3 = uRam2010a12c;
  if (uRam2010a12c == 0) {
    uVar3 = FUN_0c689664(0x6c);
    if (uVar3 != 0) {
      FUN_0c36d428(uVar3,0x2cb71868);
    }
    piVar2 = (int *)unaff_r9[1];
    piVar5 = unaff_r8;
    uRam2010a12c = uVar3;
    if (piVar2 != (int *)0x0) {
      uVar10 = piVar2[4];
      bVar14 = uVar10 <= uVar3;
      piVar5 = piVar2;
      if (bVar14) goto LAB_0c3c701e;
      while (piVar11 = (int *)*piVar2, piVar5 = piVar2, unaff_r8 = piVar2, piVar11 != (int *)0x0) {
        while( true ) {
          uVar10 = piVar11[4];
          bVar14 = uVar10 <= uVar3;
          piVar2 = piVar11;
          piVar5 = piVar11;
          if (!bVar14) break;
LAB_0c3c701e:
          if (!bVar14 || uVar3 == uVar10) {
            if (*unaff_r8 == 0) goto LAB_0c3c7062;
            goto LAB_0c3c6ed6;
          }
          piVar11 = (int *)piVar5[1];
          unaff_r8 = piVar5 + 1;
          if (piVar11 == (int *)0x0) {
            unaff_r8 = piVar5 + 1;
            goto LAB_0c3c7062;
          }
        }
      }
    }
LAB_0c3c7062:
    piVar2 = (int *)FUN_0c689664(0x14);
    piVar2[4] = uVar3;
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[2] = (int)piVar5;
    *unaff_r8 = (int)piVar2;
    iVar4 = *(int *)*unaff_r9;
    if (iVar4 != 0) {
      *unaff_r9 = iVar4;
      piVar2 = (int *)*unaff_r8;
    }
    piVar5 = (int *)unaff_r9[1];
    bVar14 = piVar5 == piVar2;
    if (bVar14) {
      iVar4 = 1;
    }
    uVar8 = (undefined1)iVar4;
    if (!bVar14) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar2 + 3) = uVar8;
    if (!bVar14) {
      do {
        piVar11 = (int *)piVar2[2];
        if ((char)piVar11[3] != '\0') break;
        piVar12 = (int *)piVar11[2];
        piVar6 = (int *)*piVar12;
        if (piVar11 == piVar6) {
          piVar6 = (int *)piVar12[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if (piVar2 != (int *)*piVar11) {
              piVar2 = (int *)piVar11[1];
              iVar4 = *piVar2;
              piVar11[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar11;
                piVar12 = (int *)piVar11[2];
              }
              piVar2[2] = (int)piVar12;
              piVar5 = (int *)*piVar12;
              if (piVar11 == piVar5) {
                *piVar12 = (int)piVar2;
              }
              if (piVar11 != piVar5) {
                piVar12[1] = (int)piVar2;
              }
              *piVar2 = (int)piVar11;
              piVar11[2] = (int)piVar2;
              piVar12 = (int *)piVar2[2];
              piVar11 = piVar2;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            iVar7 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar4 = *(int *)(iVar7 + 4);
            *piVar12 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
            }
            piVar5 = (int *)piVar12[2];
            *(int **)(iVar7 + 8) = piVar5;
            piVar2 = (int *)*piVar5;
            if (piVar2 == piVar12) {
              *piVar5 = iVar7;
            }
            if (piVar2 != piVar12) {
              piVar5[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar12;
            piVar12[2] = iVar7;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          piVar5 = (int *)*piVar11;
          if (piVar2 == piVar5) {
            iVar4 = piVar5[1];
            *piVar11 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar11;
              piVar12 = (int *)piVar11[2];
            }
            piVar5[2] = (int)piVar12;
            piVar2 = (int *)*piVar12;
            if (piVar11 == piVar2) {
              *piVar12 = (int)piVar5;
            }
            if (piVar11 != piVar2) {
              piVar12[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar11;
            piVar11[2] = (int)piVar5;
            piVar12 = (int *)piVar5[2];
            piVar11 = piVar5;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar2 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar4 = *piVar2;
          piVar12[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar12;
          }
          puVar13 = (undefined4 *)piVar12[2];
          piVar2[2] = (int)puVar13;
          piVar5 = (int *)*puVar13;
          if (piVar5 == piVar12) {
            *puVar13 = piVar2;
          }
          if (piVar5 != piVar12) {
            puVar13[1] = piVar2;
          }
          *piVar2 = (int)piVar12;
          piVar12[2] = (int)piVar2;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar5 == piVar12;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar2 = piVar12;
      } while (piVar5 != piVar12);
    }
    uVar3 = uRam2010a12c;
    unaff_r9[2] = unaff_r9[2] + 1;
  }
LAB_0c3c6ed6:
  FUN_0c36d984
            (uVar3,0x1a,
             (uint)(0.0 < *(float *)(unaff_r5 + 0x224)) * (int)*(float *)(unaff_r5 + 0x224));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x274));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x270));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x23c));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x224));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x220));
  FUN_0c130d20(6,0x2cb7c4f8,0x2cb7bbbc);
  return;
}



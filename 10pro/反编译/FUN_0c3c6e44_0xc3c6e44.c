// FUN_0c3c6e44 @ 0xc3c6e44  (thumb)

void FUN_0c3c6e44(void)

{
  ushort uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  ushort uVar6;
  int in_r3;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int unaff_r4;
  int *piVar12;
  int *piVar13;
  int unaff_r5;
  undefined4 *unaff_r6;
  int *unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r10;
  int *unaff_r11;
  bool bVar14;
  longlong lVar15;
  
  if (in_r3 == 0) {
    piVar12 = (int *)FUN_0c689664(0x14);
    piVar12[4] = (int)unaff_r6;
    *piVar12 = 0;
    piVar12[1] = 0;
    piVar12[2] = unaff_r4;
    *unaff_r10 = piVar12;
    iVar9 = *(int *)*unaff_r9;
    if (iVar9 != 0) {
      *unaff_r9 = iVar9;
      piVar12 = (int *)*unaff_r10;
    }
    piVar13 = (int *)unaff_r9[1];
    bVar14 = piVar13 == piVar12;
    if (bVar14) {
      iVar9 = 1;
    }
    uVar5 = (undefined1)iVar9;
    if (!bVar14) {
      uVar5 = 0;
    }
    *(undefined1 *)(piVar12 + 3) = uVar5;
    if (!bVar14) {
      do {
        piVar8 = (int *)piVar12[2];
        if ((char)piVar8[3] != '\0') break;
        piVar10 = (int *)piVar8[2];
        piVar3 = (int *)*piVar10;
        if (piVar8 == piVar3) {
          piVar3 = (int *)piVar10[1];
          if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            if ((int *)*piVar8 != piVar12) {
              piVar12 = (int *)piVar8[1];
              iVar9 = *piVar12;
              piVar8[1] = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar8;
                piVar10 = (int *)piVar8[2];
              }
              piVar12[2] = (int)piVar10;
              piVar13 = (int *)*piVar10;
              if (piVar8 == piVar13) {
                *piVar10 = (int)piVar12;
              }
              if (piVar8 != piVar13) {
                piVar10[1] = (int)piVar12;
              }
              *piVar12 = (int)piVar8;
              piVar8[2] = (int)piVar12;
              piVar10 = (int *)piVar12[2];
              piVar8 = piVar12;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar9 = *(int *)(iVar11 + 4);
            *piVar10 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar10;
            }
            piVar12 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar12;
            piVar13 = (int *)*piVar12;
            if (piVar13 == piVar10) {
              *piVar12 = iVar11;
            }
            if (piVar13 != piVar10) {
              piVar12[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if ((int *)*piVar8 == piVar12) {
            iVar9 = piVar12[1];
            *piVar8 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar8;
              piVar10 = (int *)piVar8[2];
            }
            piVar12[2] = (int)piVar10;
            piVar13 = (int *)*piVar10;
            if (piVar8 == piVar13) {
              *piVar10 = (int)piVar12;
            }
            if (piVar8 != piVar13) {
              piVar10[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar8;
            piVar8[2] = (int)piVar12;
            piVar10 = (int *)piVar12[2];
            piVar8 = piVar12;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar12 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar9 = *piVar12;
          piVar10[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar10;
          }
          puVar4 = (undefined4 *)piVar10[2];
          piVar12[2] = (int)puVar4;
          piVar13 = (int *)*puVar4;
          if (piVar13 == piVar10) {
            *puVar4 = piVar12;
          }
          if (piVar13 != piVar10) {
            puVar4[1] = piVar12;
          }
          *piVar12 = (int)piVar10;
          piVar10[2] = (int)piVar12;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar13 == piVar10;
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar12 = piVar10;
      } while (piVar13 != piVar10);
    }
    unaff_r6 = (undefined4 *)*unaff_r11;
    unaff_r9[2] = unaff_r9[2] + 1;
  }
  (**(code **)*unaff_r6)(unaff_r6);
  uVar1 = *(ushort *)(unaff_r5 + 600);
  uVar6 = uVar1;
  if (0x7080 < uVar1) {
    uVar6 = 0;
  }
  if (0x7080 < uVar1) {
    *(ushort *)(unaff_r5 + 600) = uVar6;
  }
  uVar1 = *(ushort *)(unaff_r5 + 0x25a);
  uVar6 = uVar1;
  if (0x7080 < uVar1) {
    uVar6 = 0;
  }
  if (0x7080 < uVar1) {
    *(ushort *)(unaff_r5 + 0x25a) = uVar6;
  }
  uVar1 = *(ushort *)(unaff_r5 + 0x25c);
  uVar6 = uVar1;
  if (0x7080 < uVar1) {
    uVar6 = 0;
  }
  if (0x7080 < uVar1) {
    *(ushort *)(unaff_r5 + 0x25c) = uVar6;
  }
  uVar1 = *(ushort *)(unaff_r5 + 0x25e);
  uVar6 = uVar1;
  if (0x7080 < uVar1) {
    uVar6 = 0;
  }
  if (0x7080 < uVar1) {
    *(ushort *)(unaff_r5 + 0x25e) = uVar6;
  }
  FUN_0c36f560();
  lVar15 = FUN_0c36f580();
  uVar2 = FUN_0c67e7f8(uRam2010b318,uRam2010b31c,1000000,0);
  if ((-(int)((ulonglong)lVar15 >> 0x20) < (int)(uint)(uVar2 < (uint)lVar15)) ||
     ((int)((ulonglong)(lVar15 + 0x1517f) >> 0x20) < (int)(uint)((uint)(lVar15 + 0x1517f) < uVar2)))
  {
    FUN_0c3c6c90();
  }
  uVar2 = uRam2010a12c;
  if (uRam2010a12c == 0) {
    uVar2 = FUN_0c689664(0x6c);
    if (uVar2 != 0) {
      FUN_0c36d428(uVar2,0x2cb71868);
    }
    piVar12 = (int *)unaff_r9[1];
    piVar13 = unaff_r8;
    uRam2010a12c = uVar2;
    if (piVar12 != (int *)0x0) {
      uVar7 = piVar12[4];
      bVar14 = uVar7 <= uVar2;
      piVar13 = piVar12;
      if (bVar14) goto LAB_0c3c701e;
      while (piVar8 = (int *)*piVar12, piVar13 = piVar12, unaff_r8 = piVar12, piVar8 != (int *)0x0)
      {
        while( true ) {
          uVar7 = piVar8[4];
          bVar14 = uVar7 <= uVar2;
          piVar12 = piVar8;
          piVar13 = piVar8;
          if (!bVar14) break;
LAB_0c3c701e:
          if (!bVar14 || uVar2 == uVar7) {
            if (*unaff_r8 == 0) goto LAB_0c3c7062;
            goto LAB_0c3c6ed6;
          }
          piVar8 = (int *)piVar13[1];
          unaff_r8 = piVar13 + 1;
          if (piVar8 == (int *)0x0) {
            unaff_r8 = piVar13 + 1;
            goto LAB_0c3c7062;
          }
        }
      }
    }
LAB_0c3c7062:
    piVar12 = (int *)FUN_0c689664(0x14);
    piVar12[4] = uVar2;
    *piVar12 = 0;
    piVar12[1] = 0;
    piVar12[2] = (int)piVar13;
    *unaff_r8 = (int)piVar12;
    iVar9 = *(int *)*unaff_r9;
    if (iVar9 != 0) {
      *unaff_r9 = iVar9;
      piVar12 = (int *)*unaff_r8;
    }
    piVar13 = (int *)unaff_r9[1];
    bVar14 = piVar13 == piVar12;
    if (bVar14) {
      iVar9 = 1;
    }
    uVar5 = (undefined1)iVar9;
    if (!bVar14) {
      uVar5 = 0;
    }
    *(undefined1 *)(piVar12 + 3) = uVar5;
    if (!bVar14) {
      do {
        piVar8 = (int *)piVar12[2];
        if ((char)piVar8[3] != '\0') break;
        piVar10 = (int *)piVar8[2];
        piVar3 = (int *)*piVar10;
        if (piVar8 == piVar3) {
          piVar3 = (int *)piVar10[1];
          if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            if (piVar12 != (int *)*piVar8) {
              piVar12 = (int *)piVar8[1];
              iVar9 = *piVar12;
              piVar8[1] = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar8;
                piVar10 = (int *)piVar8[2];
              }
              piVar12[2] = (int)piVar10;
              piVar13 = (int *)*piVar10;
              if (piVar8 == piVar13) {
                *piVar10 = (int)piVar12;
              }
              if (piVar8 != piVar13) {
                piVar10[1] = (int)piVar12;
              }
              *piVar12 = (int)piVar8;
              piVar8[2] = (int)piVar12;
              piVar10 = (int *)piVar12[2];
              piVar8 = piVar12;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar9 = *(int *)(iVar11 + 4);
            *piVar10 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar10;
            }
            piVar13 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar13;
            piVar12 = (int *)*piVar13;
            if (piVar12 == piVar10) {
              *piVar13 = iVar11;
            }
            if (piVar12 != piVar10) {
              piVar13[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar13 = (int *)*piVar8;
          if (piVar12 == piVar13) {
            iVar9 = piVar13[1];
            *piVar8 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar8;
              piVar10 = (int *)piVar8[2];
            }
            piVar13[2] = (int)piVar10;
            piVar12 = (int *)*piVar10;
            if (piVar8 == piVar12) {
              *piVar10 = (int)piVar13;
            }
            if (piVar8 != piVar12) {
              piVar10[1] = (int)piVar13;
            }
            piVar13[1] = (int)piVar8;
            piVar8[2] = (int)piVar13;
            piVar10 = (int *)piVar13[2];
            piVar8 = piVar13;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar12 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar9 = *piVar12;
          piVar10[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar10;
          }
          puVar4 = (undefined4 *)piVar10[2];
          piVar12[2] = (int)puVar4;
          piVar13 = (int *)*puVar4;
          if (piVar13 == piVar10) {
            *puVar4 = piVar12;
          }
          if (piVar13 != piVar10) {
            puVar4[1] = piVar12;
          }
          *piVar12 = (int)piVar10;
          piVar10[2] = (int)piVar12;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar13 == piVar10;
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar12 = piVar10;
      } while (piVar13 != piVar10);
    }
    uVar2 = uRam2010a12c;
    unaff_r9[2] = unaff_r9[2] + 1;
  }
LAB_0c3c6ed6:
  FUN_0c36d984
            (uVar2,0x1a,
             (uint)(0.0 < *(float *)(unaff_r5 + 0x224)) * (int)*(float *)(unaff_r5 + 0x224));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x274));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x270));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x23c));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x224));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x220));
  FUN_0c130d20(6,0x2cb7c4f8,0x2cb7bbbc);
  return;
}



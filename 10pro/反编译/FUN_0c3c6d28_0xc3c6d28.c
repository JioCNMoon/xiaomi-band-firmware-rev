// FUN_0c3c6d28 @ 0xc3c6d28  (thumb)

void FUN_0c3c6d28(void)

{
  ushort uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined1 uVar6;
  ushort uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int unaff_r5;
  undefined4 *unaff_r6;
  int *unaff_r9;
  bool bVar15;
  longlong lVar16;
  
  piVar13 = (int *)unaff_r9[1];
  piVar5 = unaff_r9 + 1;
  piVar14 = piVar5;
  piVar3 = piVar5;
  puRam2010a124 = unaff_r6;
  if (piVar13 != (int *)0x0) {
    puVar8 = (undefined4 *)piVar13[4];
    bVar15 = puVar8 <= unaff_r6;
    if (bVar15) goto LAB_0c3c6d52;
    while (piVar9 = (int *)*piVar13, piVar14 = piVar13, piVar3 = piVar13, piVar9 != (int *)0x0) {
      while( true ) {
        puVar8 = (undefined4 *)piVar9[4];
        bVar15 = puVar8 <= unaff_r6;
        piVar13 = piVar9;
        if (!bVar15) break;
LAB_0c3c6d52:
        piVar14 = piVar13;
        if (!bVar15 || unaff_r6 == puVar8) {
          if (*piVar3 == 0) goto LAB_0c3c6d62;
          goto LAB_0c3c6e48;
        }
        piVar9 = (int *)piVar13[1];
        piVar3 = piVar13 + 1;
        if (piVar9 == (int *)0x0) {
          piVar3 = piVar13 + 1;
          goto LAB_0c3c6d62;
        }
      }
    }
  }
LAB_0c3c6d62:
  piVar13 = (int *)FUN_0c689664(0x14);
  piVar13[4] = (int)unaff_r6;
  *piVar13 = 0;
  piVar13[1] = 0;
  piVar13[2] = (int)piVar14;
  *piVar3 = (int)piVar13;
  iVar10 = *(int *)*unaff_r9;
  if (iVar10 != 0) {
    *unaff_r9 = iVar10;
    piVar13 = (int *)*piVar3;
  }
  piVar14 = (int *)unaff_r9[1];
  bVar15 = piVar14 == piVar13;
  if (bVar15) {
    iVar10 = 1;
  }
  uVar6 = (undefined1)iVar10;
  if (!bVar15) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar13 + 3) = uVar6;
  if (!bVar15) {
    do {
      piVar3 = (int *)piVar13[2];
      if ((char)piVar3[3] != '\0') break;
      piVar11 = (int *)piVar3[2];
      piVar9 = (int *)*piVar11;
      if (piVar3 == piVar9) {
        piVar9 = (int *)piVar11[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar3 != piVar13) {
            piVar13 = (int *)piVar3[1];
            iVar10 = *piVar13;
            piVar3[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar3;
              piVar11 = (int *)piVar3[2];
            }
            piVar13[2] = (int)piVar11;
            piVar14 = (int *)*piVar11;
            if (piVar3 == piVar14) {
              *piVar11 = (int)piVar13;
            }
            if (piVar3 != piVar14) {
              piVar11[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar3;
            piVar3[2] = (int)piVar13;
            piVar11 = (int *)piVar13[2];
            piVar3 = piVar13;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar4 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar10 = *(int *)(iVar4 + 4);
          *piVar11 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          piVar13 = (int *)piVar11[2];
          *(int **)(iVar4 + 8) = piVar13;
          piVar14 = (int *)*piVar13;
          if (piVar14 == piVar11) {
            *piVar13 = iVar4;
          }
          if (piVar14 != piVar11) {
            piVar13[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar11;
          piVar11[2] = iVar4;
          break;
        }
      }
      else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        if ((int *)*piVar3 == piVar13) {
          iVar10 = piVar13[1];
          *piVar3 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar3;
            piVar11 = (int *)piVar3[2];
          }
          piVar13[2] = (int)piVar11;
          piVar14 = (int *)*piVar11;
          if (piVar3 == piVar14) {
            *piVar11 = (int)piVar13;
          }
          if (piVar3 != piVar14) {
            piVar11[1] = (int)piVar13;
          }
          piVar13[1] = (int)piVar3;
          piVar3[2] = (int)piVar13;
          piVar11 = (int *)piVar13[2];
          piVar3 = piVar13;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar13 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar10 = *piVar13;
        piVar11[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar11;
        }
        puVar8 = (undefined4 *)piVar11[2];
        piVar13[2] = (int)puVar8;
        piVar14 = (int *)*puVar8;
        if (piVar14 == piVar11) {
          *puVar8 = piVar13;
        }
        if (piVar14 != piVar11) {
          puVar8[1] = piVar13;
        }
        *piVar13 = (int)piVar11;
        piVar11[2] = (int)piVar13;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar14 == piVar11;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar13 = piVar11;
    } while (piVar14 != piVar11);
  }
  unaff_r6 = puRam2010a124;
  unaff_r9[2] = unaff_r9[2] + 1;
LAB_0c3c6e48:
  (**(code **)*unaff_r6)(unaff_r6);
  uVar1 = *(ushort *)(unaff_r5 + 600);
  uVar7 = uVar1;
  if (0x7080 < uVar1) {
    uVar7 = 0;
  }
  if (0x7080 < uVar1) {
    *(ushort *)(unaff_r5 + 600) = uVar7;
  }
  uVar1 = *(ushort *)(unaff_r5 + 0x25a);
  uVar7 = uVar1;
  if (0x7080 < uVar1) {
    uVar7 = 0;
  }
  if (0x7080 < uVar1) {
    *(ushort *)(unaff_r5 + 0x25a) = uVar7;
  }
  uVar1 = *(ushort *)(unaff_r5 + 0x25c);
  uVar7 = uVar1;
  if (0x7080 < uVar1) {
    uVar7 = 0;
  }
  if (0x7080 < uVar1) {
    *(ushort *)(unaff_r5 + 0x25c) = uVar7;
  }
  uVar1 = *(ushort *)(unaff_r5 + 0x25e);
  uVar7 = uVar1;
  if (0x7080 < uVar1) {
    uVar7 = 0;
  }
  if (0x7080 < uVar1) {
    *(ushort *)(unaff_r5 + 0x25e) = uVar7;
  }
  FUN_0c36f560();
  lVar16 = FUN_0c36f580();
  uVar2 = FUN_0c67e7f8(uRam2010b318,uRam2010b31c,1000000,0);
  if ((-(int)((ulonglong)lVar16 >> 0x20) < (int)(uint)(uVar2 < (uint)lVar16)) ||
     ((int)((ulonglong)(lVar16 + 0x1517f) >> 0x20) < (int)(uint)((uint)(lVar16 + 0x1517f) < uVar2)))
  {
    FUN_0c3c6c90();
  }
  uVar2 = uRam2010a12c;
  if (uRam2010a12c == 0) {
    uVar2 = FUN_0c689664(0x6c);
    if (uVar2 != 0) {
      FUN_0c36d428(uVar2,0x2cb71868);
    }
    piVar13 = (int *)unaff_r9[1];
    piVar14 = piVar5;
    uRam2010a12c = uVar2;
    if (piVar13 != (int *)0x0) {
      uVar12 = piVar13[4];
      bVar15 = uVar12 <= uVar2;
      piVar14 = piVar13;
      if (bVar15) goto LAB_0c3c701e;
      while (piVar3 = (int *)*piVar13, piVar14 = piVar13, piVar5 = piVar13, piVar3 != (int *)0x0) {
        while( true ) {
          uVar12 = piVar3[4];
          bVar15 = uVar12 <= uVar2;
          piVar13 = piVar3;
          piVar14 = piVar3;
          if (!bVar15) break;
LAB_0c3c701e:
          if (!bVar15 || uVar2 == uVar12) {
            if (*piVar5 == 0) goto LAB_0c3c7062;
            goto LAB_0c3c6ed6;
          }
          piVar3 = (int *)piVar14[1];
          piVar5 = piVar14 + 1;
          if (piVar3 == (int *)0x0) {
            piVar5 = piVar14 + 1;
            goto LAB_0c3c7062;
          }
        }
      }
    }
LAB_0c3c7062:
    piVar13 = (int *)FUN_0c689664(0x14);
    piVar13[4] = uVar2;
    *piVar13 = 0;
    piVar13[1] = 0;
    piVar13[2] = (int)piVar14;
    *piVar5 = (int)piVar13;
    iVar10 = *(int *)*unaff_r9;
    if (iVar10 != 0) {
      *unaff_r9 = iVar10;
      piVar13 = (int *)*piVar5;
    }
    piVar14 = (int *)unaff_r9[1];
    bVar15 = piVar14 == piVar13;
    if (bVar15) {
      iVar10 = 1;
    }
    uVar6 = (undefined1)iVar10;
    if (!bVar15) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar13 + 3) = uVar6;
    if (!bVar15) {
      do {
        piVar5 = (int *)piVar13[2];
        if ((char)piVar5[3] != '\0') break;
        piVar9 = (int *)piVar5[2];
        piVar3 = (int *)*piVar9;
        if (piVar5 == piVar3) {
          piVar3 = (int *)piVar9[1];
          if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            if (piVar13 != (int *)*piVar5) {
              piVar13 = (int *)piVar5[1];
              iVar10 = *piVar13;
              piVar5[1] = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar5;
                piVar9 = (int *)piVar5[2];
              }
              piVar13[2] = (int)piVar9;
              piVar14 = (int *)*piVar9;
              if (piVar5 == piVar14) {
                *piVar9 = (int)piVar13;
              }
              if (piVar5 != piVar14) {
                piVar9[1] = (int)piVar13;
              }
              *piVar13 = (int)piVar5;
              piVar5[2] = (int)piVar13;
              piVar9 = (int *)piVar13[2];
              piVar5 = piVar13;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            iVar4 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar10 = *(int *)(iVar4 + 4);
            *piVar9 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar9;
            }
            piVar14 = (int *)piVar9[2];
            *(int **)(iVar4 + 8) = piVar14;
            piVar13 = (int *)*piVar14;
            if (piVar13 == piVar9) {
              *piVar14 = iVar4;
            }
            if (piVar13 != piVar9) {
              piVar14[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar9;
            piVar9[2] = iVar4;
            break;
          }
        }
        else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar14 = (int *)*piVar5;
          if (piVar13 == piVar14) {
            iVar10 = piVar14[1];
            *piVar5 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar5;
              piVar9 = (int *)piVar5[2];
            }
            piVar14[2] = (int)piVar9;
            piVar13 = (int *)*piVar9;
            if (piVar5 == piVar13) {
              *piVar9 = (int)piVar14;
            }
            if (piVar5 != piVar13) {
              piVar9[1] = (int)piVar14;
            }
            piVar14[1] = (int)piVar5;
            piVar5[2] = (int)piVar14;
            piVar9 = (int *)piVar14[2];
            piVar5 = piVar14;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar13 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar10 = *piVar13;
          piVar9[1] = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar9;
          }
          puVar8 = (undefined4 *)piVar9[2];
          piVar13[2] = (int)puVar8;
          piVar14 = (int *)*puVar8;
          if (piVar14 == piVar9) {
            *puVar8 = piVar13;
          }
          if (piVar14 != piVar9) {
            puVar8[1] = piVar13;
          }
          *piVar13 = (int)piVar9;
          piVar9[2] = (int)piVar13;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar14 == piVar9;
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar13 = piVar9;
      } while (piVar14 != piVar9);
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



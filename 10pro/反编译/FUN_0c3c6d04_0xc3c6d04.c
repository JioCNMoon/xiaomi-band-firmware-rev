// FUN_0c3c6d04 @ 0xc3c6d04  (thumb)

void FUN_0c3c6d04(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  ushort uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  bool bVar16;
  longlong lVar17;
  
  puVar2 = (undefined4 *)FUN_0c689664(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c36db94(puVar2,0x2cb7c4cc,param_1 + 0x218);
  }
  piVar15 = (int *)0x2010a1ec;
  piVar3 = piVar15;
  piVar6 = piVar15;
  puRam2010a124 = puVar2;
  if (piRam2010a1ec != (int *)0x0) {
    puVar10 = (undefined4 *)piRam2010a1ec[4];
    bVar16 = puVar10 <= puVar2;
    piVar3 = piRam2010a1ec;
    if (bVar16) goto LAB_0c3c6d52;
    while (piVar11 = (int *)*piVar3, piVar6 = piVar3, piVar11 != (int *)0x0) {
      while( true ) {
        puVar10 = (undefined4 *)piVar11[4];
        bVar16 = puVar10 <= puVar2;
        piVar3 = piVar11;
        if (!bVar16) break;
LAB_0c3c6d52:
        if (!bVar16 || puVar2 == puVar10) {
          if (*piVar6 == 0) goto LAB_0c3c6d62;
          goto LAB_0c3c6e48;
        }
        piVar11 = (int *)piVar3[1];
        piVar6 = piVar3 + 1;
        if (piVar11 == (int *)0x0) {
          piVar6 = piVar3 + 1;
          goto LAB_0c3c6d62;
        }
      }
    }
  }
LAB_0c3c6d62:
  piVar11 = (int *)FUN_0c689664(0x14);
  piVar11[4] = (int)puVar2;
  *piVar11 = 0;
  piVar11[1] = 0;
  piVar11[2] = (int)piVar3;
  *piVar6 = (int)piVar11;
  piVar3 = piRam2010a1ec;
  piVar12 = (int *)*piRam2010a1e8;
  if (piVar12 != (int *)0x0) {
    piVar11 = (int *)*piVar6;
    piRam2010a1e8 = piVar12;
  }
  bVar16 = piRam2010a1ec == piVar11;
  if (bVar16) {
    piVar12 = (int *)0x1;
  }
  uVar8 = SUB41(piVar12,0);
  if (!bVar16) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar8;
  if (!bVar16) {
    do {
      piVar6 = (int *)piVar11[2];
      if ((char)piVar6[3] != '\0') break;
      piVar13 = (int *)piVar6[2];
      piVar12 = (int *)*piVar13;
      if (piVar6 == piVar12) {
        piVar12 = (int *)piVar13[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar6 != piVar11) {
            piVar3 = (int *)piVar6[1];
            iVar5 = *piVar3;
            piVar6[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar6;
              piVar13 = (int *)piVar6[2];
            }
            piVar3[2] = (int)piVar13;
            piVar11 = (int *)*piVar13;
            if (piVar6 == piVar11) {
              *piVar13 = (int)piVar3;
            }
            if (piVar6 != piVar11) {
              piVar13[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar6;
            piVar6[2] = (int)piVar3;
            piVar13 = (int *)piVar3[2];
            piVar6 = piVar3;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar7 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar5 = *(int *)(iVar7 + 4);
          *piVar13 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar13;
          }
          piVar3 = (int *)piVar13[2];
          *(int **)(iVar7 + 8) = piVar3;
          piVar6 = (int *)*piVar3;
          if (piVar6 == piVar13) {
            *piVar3 = iVar7;
          }
          if (piVar6 != piVar13) {
            piVar3[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar13;
          piVar13[2] = iVar7;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        if ((int *)*piVar6 == piVar11) {
          iVar5 = piVar11[1];
          *piVar6 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar6;
            piVar13 = (int *)piVar6[2];
          }
          piVar11[2] = (int)piVar13;
          piVar3 = (int *)*piVar13;
          if (piVar6 == piVar3) {
            *piVar13 = (int)piVar11;
          }
          if (piVar6 != piVar3) {
            piVar13[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar6;
          piVar6[2] = (int)piVar11;
          piVar13 = (int *)piVar11[2];
          piVar6 = piVar11;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar3 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar5 = *piVar3;
        piVar13[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar13;
        }
        puVar2 = (undefined4 *)piVar13[2];
        piVar3[2] = (int)puVar2;
        piVar6 = (int *)*puVar2;
        if (piVar6 == piVar13) {
          *puVar2 = piVar3;
        }
        if (piVar6 != piVar13) {
          puVar2[1] = piVar3;
        }
        *piVar3 = (int)piVar13;
        piVar13[2] = (int)piVar3;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar3 == piVar13;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar11 = piVar13;
    } while (piVar3 != piVar13);
  }
  iRam2010a1f0 = iRam2010a1f0 + 1;
LAB_0c3c6e48:
  (**(code **)*puRam2010a124)(puRam2010a124);
  uVar1 = *(ushort *)(param_1 + 600);
  uVar9 = uVar1;
  if (0x7080 < uVar1) {
    uVar9 = 0;
  }
  if (0x7080 < uVar1) {
    *(ushort *)(param_1 + 600) = uVar9;
  }
  uVar1 = *(ushort *)(param_1 + 0x25a);
  uVar9 = uVar1;
  if (0x7080 < uVar1) {
    uVar9 = 0;
  }
  if (0x7080 < uVar1) {
    *(ushort *)(param_1 + 0x25a) = uVar9;
  }
  uVar1 = *(ushort *)(param_1 + 0x25c);
  uVar9 = uVar1;
  if (0x7080 < uVar1) {
    uVar9 = 0;
  }
  if (0x7080 < uVar1) {
    *(ushort *)(param_1 + 0x25c) = uVar9;
  }
  uVar1 = *(ushort *)(param_1 + 0x25e);
  uVar9 = uVar1;
  if (0x7080 < uVar1) {
    uVar9 = 0;
  }
  if (0x7080 < uVar1) {
    *(ushort *)(param_1 + 0x25e) = uVar9;
  }
  FUN_0c36f560();
  lVar17 = FUN_0c36f580();
  uVar4 = FUN_0c67e7f8(uRam2010b318,uRam2010b31c,1000000,0);
  if ((-(int)((ulonglong)lVar17 >> 0x20) < (int)(uint)(uVar4 < (uint)lVar17)) ||
     ((int)((ulonglong)(lVar17 + 0x1517f) >> 0x20) < (int)(uint)((uint)(lVar17 + 0x1517f) < uVar4)))
  {
    FUN_0c3c6c90(param_1);
  }
  if (uRam2010a12c == 0) {
    uVar4 = FUN_0c689664(0x6c);
    if (uVar4 != 0) {
      FUN_0c36d428(uVar4,0x2cb71868);
    }
    piVar3 = piVar15;
    uRam2010a12c = uVar4;
    if (piRam2010a1ec != (int *)0x0) {
      uVar14 = piRam2010a1ec[4];
      bVar16 = uVar14 <= uVar4;
      piVar3 = piRam2010a1ec;
      if (bVar16) goto LAB_0c3c701e;
      while (piVar6 = (int *)*piVar3, piVar15 = piVar3, piVar6 != (int *)0x0) {
        while( true ) {
          uVar14 = piVar6[4];
          bVar16 = uVar14 <= uVar4;
          piVar3 = piVar6;
          if (!bVar16) break;
LAB_0c3c701e:
          if (!bVar16 || uVar4 == uVar14) {
            if (*piVar15 == 0) goto LAB_0c3c7062;
            goto LAB_0c3c6ed6;
          }
          piVar6 = (int *)piVar3[1];
          piVar15 = piVar3 + 1;
          if (piVar6 == (int *)0x0) {
            piVar15 = piVar3 + 1;
            goto LAB_0c3c7062;
          }
        }
      }
    }
LAB_0c3c7062:
    piVar6 = (int *)FUN_0c689664(0x14);
    piVar6[4] = uVar4;
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar6[2] = (int)piVar3;
    *piVar15 = (int)piVar6;
    piVar3 = piRam2010a1ec;
    piVar11 = (int *)*piRam2010a1e8;
    if (piVar11 != (int *)0x0) {
      piVar6 = (int *)*piVar15;
      piRam2010a1e8 = piVar11;
    }
    bVar16 = piRam2010a1ec == piVar6;
    if (bVar16) {
      piVar11 = (int *)0x1;
    }
    uVar8 = SUB41(piVar11,0);
    if (!bVar16) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar6 + 3) = uVar8;
    if (!bVar16) {
      do {
        piVar15 = (int *)piVar6[2];
        if ((char)piVar15[3] != '\0') break;
        piVar12 = (int *)piVar15[2];
        piVar11 = (int *)*piVar12;
        if (piVar15 == piVar11) {
          piVar11 = (int *)piVar12[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if (piVar6 != (int *)*piVar15) {
              piVar3 = (int *)piVar15[1];
              iVar5 = *piVar3;
              piVar15[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar15;
                piVar12 = (int *)piVar15[2];
              }
              piVar3[2] = (int)piVar12;
              piVar6 = (int *)*piVar12;
              if (piVar15 == piVar6) {
                *piVar12 = (int)piVar3;
              }
              if (piVar15 != piVar6) {
                piVar12[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar15;
              piVar15[2] = (int)piVar3;
              piVar12 = (int *)piVar3[2];
              piVar15 = piVar3;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            iVar7 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar5 = *(int *)(iVar7 + 4);
            *piVar12 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar12;
            }
            piVar15 = (int *)piVar12[2];
            *(int **)(iVar7 + 8) = piVar15;
            piVar3 = (int *)*piVar15;
            if (piVar3 == piVar12) {
              *piVar15 = iVar7;
            }
            if (piVar3 != piVar12) {
              piVar15[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar12;
            piVar12[2] = iVar7;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          piVar3 = (int *)*piVar15;
          if (piVar6 == piVar3) {
            iVar5 = piVar3[1];
            *piVar15 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar15;
              piVar12 = (int *)piVar15[2];
            }
            piVar3[2] = (int)piVar12;
            piVar6 = (int *)*piVar12;
            if (piVar15 == piVar6) {
              *piVar12 = (int)piVar3;
            }
            if (piVar15 != piVar6) {
              piVar12[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar15;
            piVar15[2] = (int)piVar3;
            piVar12 = (int *)piVar3[2];
            piVar15 = piVar3;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar3 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar5 = *piVar3;
          piVar12[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar12;
          }
          puVar2 = (undefined4 *)piVar12[2];
          piVar3[2] = (int)puVar2;
          piVar15 = (int *)*puVar2;
          if (piVar15 == piVar12) {
            *puVar2 = piVar3;
          }
          if (piVar15 != piVar12) {
            puVar2[1] = piVar3;
          }
          *piVar3 = (int)piVar12;
          piVar12[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar3 == piVar12;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar6 = piVar12;
      } while (piVar3 != piVar12);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c6ed6:
  FUN_0c36d984
            (uRam2010a12c,0x1a,
             (uint)(0.0 < *(float *)(param_1 + 0x224)) * (int)*(float *)(param_1 + 0x224));
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x274));
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x270));
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x23c));
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x224));
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x220));
  FUN_0c130d20(6,0x2cb7c4f8,0x2cb7bbbc);
  return;
}



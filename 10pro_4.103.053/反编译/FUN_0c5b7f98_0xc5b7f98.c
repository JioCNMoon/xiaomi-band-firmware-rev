// FUN_0c5b7f98 @ 0xc5b7f98  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c55ec1c) */

void FUN_0c5b7f98(int param_1,uint *param_2)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  bool bVar18;
  undefined1 auStack_80 [32];
  int iStack_60;
  int iStack_5c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_30;
  int iStack_2c;
  uint uStack_24;
  
  bVar8 = *(byte *)(param_1 + 0x19);
  uVar14 = (uint)bVar8;
  if ((uVar14 == 0xf) || (param_2 == (uint *)0x0)) {
    return;
  }
  if (*param_2 < *(uint *)(param_1 + 0x30)) {
    return;
  }
  uVar1 = *(ushort *)((int)param_2 + 0x36);
  cVar2 = *(char *)((int)param_2 + 0x33);
  uVar9 = param_2[0xd];
  bVar7 = *(byte *)(param_1 + 0x18);
  cVar3 = *(char *)((int)param_2 + 0x35);
  if ((bVar8 & 1) == 0) {
    if (0x1d < uVar1) {
      bVar7 = bVar7 | 1;
      *(byte *)(param_1 + 0x18) = bVar7;
      goto LAB_0c5b7fd4;
    }
LAB_0c5b8054:
    if (((int)(uVar14 << 0x1d) < 0) || ((byte)(cVar3 + cVar2 + (char)uVar9) < 0x50)) {
      uVar5 = uRam20104198;
      if (bVar7 == 0) {
        return;
      }
      goto joined_r0x0c5b807a;
    }
  }
  else {
LAB_0c5b7fd4:
    if ((bVar8 & 2) == 0) {
      if (uVar1 < 0x3c) goto LAB_0c5b8054;
      bVar7 = bVar7 | 2;
      *(byte *)(param_1 + 0x18) = bVar7;
    }
    if (((bVar8 & 8) != 0) || (uVar1 < 100)) goto LAB_0c5b8054;
    bVar7 = bVar7 | 8;
    *(byte *)(param_1 + 0x18) = bVar7;
    uVar5 = uRam20104198;
    if (((int)(uVar14 << 0x1d) < 0) || ((byte)(cVar3 + cVar2 + (char)uVar9) < 0x50))
    goto joined_r0x0c5b807a;
  }
  uVar5 = uRam20104198;
  *(byte *)(param_1 + 0x18) = bVar7 | 4;
joined_r0x0c5b807a:
  if (uVar5 == 0) {
    uVar5 = FUN_0c9c1e5c(0x98);
    if (uVar5 != 0) {
      uStack_24 = uVar5;
      FUN_0c55d7f8(uVar5,0x2cc2f334);
      uVar5 = uStack_24;
    }
    uRam20104198 = uVar5;
    if (piRam20104224 == (int *)0x0) {
      piVar6 = (int *)0x20104224;
      piVar17 = piVar6;
    }
    else {
      uVar14 = piRam20104224[4];
      piVar17 = (int *)0x20104224;
      bVar18 = uVar14 <= uVar5;
      piVar6 = piRam20104224;
      if (bVar18) goto LAB_0c5b8202;
      while (piVar10 = (int *)*piVar6, piVar17 = piVar6, piVar10 != (int *)0x0) {
        while( true ) {
          uVar14 = piVar10[4];
          bVar18 = uVar14 <= uVar5;
          piVar6 = piVar10;
          if (!bVar18) break;
LAB_0c5b8202:
          if (!bVar18 || uVar5 == uVar14) {
            if (*piVar17 != 0) goto LAB_0c5b800c;
            goto LAB_0c5b8214;
          }
          piVar10 = (int *)piVar6[1];
          piVar17 = piVar6 + 1;
          if (piVar10 == (int *)0x0) {
            piVar17 = piVar6 + 1;
            goto LAB_0c5b8214;
          }
        }
      }
    }
LAB_0c5b8214:
    uStack_24 = uVar5;
    piVar10 = (int *)FUN_0c9c1e5c(0x14);
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10[4] = uStack_24;
    piVar10[2] = (int)piVar6;
    *piVar17 = (int)piVar10;
    piVar6 = piRam20104224;
    piVar15 = (int *)*piRam20104220;
    if (piVar15 != (int *)0x0) {
      piVar10 = (int *)*piVar17;
      piRam20104220 = piVar15;
    }
    bVar18 = piRam20104224 == piVar10;
    if (bVar18) {
      piVar15 = (int *)0x1;
    }
    uVar13 = SUB41(piVar15,0);
    if (!bVar18) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar13;
    if (!bVar18) {
      do {
        piVar17 = (int *)piVar10[2];
        if ((char)piVar17[3] != '\0') break;
        piVar16 = (int *)piVar17[2];
        piVar15 = (int *)*piVar16;
        if (piVar17 == piVar15) {
          piVar15 = (int *)piVar16[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if ((int *)*piVar17 != piVar10) {
              piVar6 = (int *)piVar17[1];
              iVar4 = *piVar6;
              piVar17[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar17;
                piVar16 = (int *)piVar17[2];
              }
              piVar6[2] = (int)piVar16;
              piVar10 = (int *)*piVar16;
              if (piVar17 == piVar10) {
                *piVar16 = (int)piVar6;
              }
              if (piVar17 != piVar10) {
                piVar16[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar17;
              piVar17[2] = (int)piVar6;
              piVar10 = piVar17;
            }
            piVar6 = *(int **)(piVar10[2] + 8);
            *(undefined1 *)(piVar10[2] + 0xc) = 1;
            iVar11 = *piVar6;
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar4 = *(int *)(iVar11 + 4);
            *piVar6 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar6;
            }
            piVar10 = (int *)piVar6[2];
            *(int **)(iVar11 + 8) = piVar10;
            piVar17 = (int *)*piVar10;
            if (piVar6 == piVar17) {
              *piVar10 = iVar11;
            }
            if (piVar6 != piVar17) {
              piVar10[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar6;
            piVar6[2] = iVar11;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar17 == piVar10) {
            iVar4 = piVar10[1];
            *piVar17 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar17;
              piVar16 = (int *)piVar17[2];
            }
            piVar10[2] = (int)piVar16;
            piVar6 = (int *)*piVar16;
            if (piVar17 == piVar6) {
              *piVar16 = (int)piVar10;
            }
            if (piVar17 != piVar6) {
              piVar16[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar17;
            piVar17[2] = (int)piVar10;
            piVar16 = (int *)piVar10[2];
            piVar17 = piVar10;
          }
          *(undefined1 *)(piVar17 + 3) = 1;
          piVar6 = (int *)piVar16[1];
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar4 = *piVar6;
          piVar16[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar16;
          }
          puVar12 = (undefined4 *)piVar16[2];
          piVar6[2] = (int)puVar12;
          piVar17 = (int *)*puVar12;
          if (piVar17 == piVar16) {
            *puVar12 = piVar6;
          }
          if (piVar17 != piVar16) {
            puVar12[1] = piVar6;
          }
          *piVar6 = (int)piVar16;
          piVar16[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar17 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar6 == piVar16;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar10 = piVar16;
      } while (piVar6 != piVar16);
    }
    iRam20104228 = iRam20104228 + 1;
    uVar5 = uRam20104198;
  }
LAB_0c5b800c:
  iVar4 = FUN_0c55e7d0(uVar5,0x20);
  uStack_30 = (uint)*(byte *)(param_1 + 0x18);
  iStack_2c = iVar4;
  FUN_0ca4ef40(6,0,0x2cc3892c,0x2cc37ff0);
  bVar8 = *(byte *)(param_1 + 0x18);
  if (iVar4 != 0) {
    bVar8 = bVar8 & 0xf4;
    *(byte *)(param_1 + 0x18) = bVar8;
  }
  if (bVar8 != 0) {
    FUN_0c287554(*(undefined4 *)(param_1 + 8),param_1 + 0x10,uRam2ce0a7c4);
    bVar8 = *(byte *)(param_1 + 0x18);
  }
  uVar14 = uRam20104198;
  bVar8 = bVar8 | *(byte *)(param_1 + 0x19);
  *(byte *)(param_1 + 0x19) = bVar8;
  *(undefined1 *)(param_1 + 0x18) = 0;
  if (uVar14 == 0) {
    uVar14 = FUN_0c9c1e5c(0x98);
    if (uVar14 != 0) {
      uStack_24 = uVar14;
      FUN_0c55d7f8(uVar14,0x2cc2f334);
      uVar14 = uStack_24;
    }
    uRam20104198 = uVar14;
    if (piRam20104224 == (int *)0x0) {
      piVar6 = (int *)0x20104224;
      piVar17 = piVar6;
    }
    else {
      uVar9 = piRam20104224[4];
      piVar17 = (int *)0x20104224;
      bVar18 = uVar9 <= uVar14;
      piVar6 = piRam20104224;
      if (bVar18) goto LAB_0c5b80ce;
      while (piVar10 = (int *)*piVar6, piVar17 = piVar6, piVar10 != (int *)0x0) {
        while( true ) {
          uVar9 = piVar10[4];
          bVar18 = uVar9 <= uVar14;
          piVar6 = piVar10;
          if (!bVar18) break;
LAB_0c5b80ce:
          if (!bVar18 || uVar14 == uVar9) {
            if (*piVar17 == 0) goto LAB_0c5b80e0;
            bVar8 = *(byte *)(param_1 + 0x19);
            goto FUN_0c55ead4;
          }
          piVar10 = (int *)piVar6[1];
          piVar17 = piVar6 + 1;
          if (piVar10 == (int *)0x0) {
            piVar17 = piVar6 + 1;
            goto LAB_0c5b80e0;
          }
        }
      }
    }
LAB_0c5b80e0:
    uStack_24 = uVar14;
    piVar10 = (int *)FUN_0c9c1e5c(0x14);
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10[4] = uStack_24;
    piVar10[2] = (int)piVar6;
    *piVar17 = (int)piVar10;
    piVar6 = piRam20104224;
    piVar15 = (int *)*piRam20104220;
    if (piVar15 != (int *)0x0) {
      piVar10 = (int *)*piVar17;
      piRam20104220 = piVar15;
    }
    bVar18 = piRam20104224 == piVar10;
    if (bVar18) {
      piVar15 = (int *)0x1;
    }
    uVar13 = SUB41(piVar15,0);
    if (!bVar18) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar13;
    if (!bVar18) {
      do {
        piVar17 = (int *)piVar10[2];
        if ((char)piVar17[3] != '\0') break;
        piVar16 = (int *)piVar17[2];
        piVar15 = (int *)*piVar16;
        if (piVar17 == piVar15) {
          piVar15 = (int *)piVar16[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if ((int *)*piVar17 != piVar10) {
              piVar6 = (int *)piVar17[1];
              iVar4 = *piVar6;
              piVar17[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar17;
                piVar16 = (int *)piVar17[2];
              }
              piVar6[2] = (int)piVar16;
              piVar10 = (int *)*piVar16;
              if (piVar17 == piVar10) {
                *piVar16 = (int)piVar6;
              }
              if (piVar17 != piVar10) {
                piVar16[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar17;
              piVar17[2] = (int)piVar6;
              piVar10 = piVar17;
            }
            piVar6 = *(int **)(piVar10[2] + 8);
            *(undefined1 *)(piVar10[2] + 0xc) = 1;
            iVar11 = *piVar6;
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar4 = *(int *)(iVar11 + 4);
            *piVar6 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar6;
            }
            piVar10 = (int *)piVar6[2];
            *(int **)(iVar11 + 8) = piVar10;
            piVar17 = (int *)*piVar10;
            if (piVar6 == piVar17) {
              *piVar10 = iVar11;
            }
            if (piVar6 != piVar17) {
              piVar10[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar6;
            piVar6[2] = iVar11;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar17 == piVar10) {
            iVar4 = piVar10[1];
            *piVar17 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar17;
              piVar16 = (int *)piVar17[2];
            }
            piVar10[2] = (int)piVar16;
            piVar6 = (int *)*piVar16;
            if (piVar17 == piVar6) {
              *piVar16 = (int)piVar10;
            }
            if (piVar17 != piVar6) {
              piVar16[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar17;
            piVar17[2] = (int)piVar10;
            piVar16 = (int *)piVar10[2];
            piVar17 = piVar10;
          }
          *(undefined1 *)(piVar17 + 3) = 1;
          piVar6 = (int *)piVar16[1];
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar4 = *piVar6;
          piVar16[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar16;
          }
          puVar12 = (undefined4 *)piVar16[2];
          piVar6[2] = (int)puVar12;
          piVar17 = (int *)*puVar12;
          if (piVar17 == piVar16) {
            *puVar12 = piVar6;
          }
          if (piVar17 != piVar16) {
            puVar12[1] = piVar6;
          }
          *piVar6 = (int)piVar16;
          piVar16[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar17 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar6 == piVar16;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar10 = piVar16;
      } while (piVar6 != piVar16);
    }
    bVar8 = *(byte *)(param_1 + 0x19);
    iRam20104228 = iRam20104228 + 1;
    uVar14 = uRam20104198;
  }
FUN_0c55ead4:
  func_0x0c596e18(auStack_80,0,0x68);
  iVar4 = FUN_0ca29b30(*(undefined4 *)(uVar14 + 4),auStack_80);
  if ((iVar4 == 0) &&
     (((iStack_44 != *(int *)(uVar14 + 0x84) || iStack_48 != *(int *)(uVar14 + 0x80) ||
       (iStack_40 != *(int *)(uVar14 + 0x88))) ||
      (iStack_5c != *(int *)(uVar14 + 0x94) || iStack_60 != *(int *)(uVar14 + 0x90))))) {
    FUN_0c55d830(uVar14);
    *(int *)(uVar14 + 0x80) = iStack_48;
    *(int *)(uVar14 + 0x84) = iStack_44;
    *(int *)(uVar14 + 0x90) = iStack_60;
    *(int *)(uVar14 + 0x94) = iStack_5c;
    *(int *)(uVar14 + 0x88) = iStack_40;
  }
  if (bVar8 != *(byte *)(uVar14 + 0x50)) {
    FUN_0ca4ef40(6,0,0x2cc2f780,0x2cc2ef2c,0x18,bVar8);
    FUN_0c55e674(uVar14,0x18,bVar8);
    *(undefined1 *)(uVar14 + 0x7c) = 1;
  }
  return;
}



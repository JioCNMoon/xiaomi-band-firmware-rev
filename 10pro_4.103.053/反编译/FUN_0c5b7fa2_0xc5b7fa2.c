// FUN_0c5b7fa2 @ 0xc5b7fa2  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c55ec1c) */

void FUN_0c5b7fa2(int param_1,uint *param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  byte bVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  undefined1 auStack_80 [32];
  int iStack_60;
  int iStack_5c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_30;
  int iStack_2c;
  uint uStack_24;
  
  if (*param_2 < *(uint *)(param_1 + 0x30)) {
    return;
  }
  uVar1 = *(ushort *)((int)param_2 + 0x36);
  cVar2 = *(char *)((int)param_2 + 0x33);
  uVar5 = param_2[0xd];
  bVar7 = *(byte *)(param_1 + 0x18);
  cVar3 = *(char *)((int)param_2 + 0x35);
  if ((param_4 & 1) == 0) {
    if (0x1d < uVar1) {
      bVar7 = bVar7 | 1;
      *(byte *)(param_1 + 0x18) = bVar7;
      goto LAB_0c5b7fd4;
    }
LAB_0c5b8054:
    if (((int)(param_4 << 0x1d) < 0) || ((byte)(cVar3 + cVar2 + (char)uVar5) < 0x50)) {
      uVar8 = uRam20104198;
      if (bVar7 == 0) {
        return;
      }
      goto joined_r0x0c5b807a;
    }
  }
  else {
LAB_0c5b7fd4:
    if ((param_4 & 2) == 0) {
      if (uVar1 < 0x3c) goto LAB_0c5b8054;
      bVar7 = bVar7 | 2;
      *(byte *)(param_1 + 0x18) = bVar7;
    }
    if (((param_4 & 8) != 0) || (uVar1 < 100)) goto LAB_0c5b8054;
    bVar7 = bVar7 | 8;
    *(byte *)(param_1 + 0x18) = bVar7;
    uVar8 = uRam20104198;
    if (((int)(param_4 << 0x1d) < 0) || ((byte)(cVar3 + cVar2 + (char)uVar5) < 0x50))
    goto joined_r0x0c5b807a;
  }
  uVar8 = uRam20104198;
  *(byte *)(param_1 + 0x18) = bVar7 | 4;
joined_r0x0c5b807a:
  if (uVar8 == 0) {
    uVar8 = FUN_0c9c1e5c(0x98);
    if (uVar8 != 0) {
      uStack_24 = uVar8;
      FUN_0c55d7f8(uVar8,0x2cc2f334);
      uVar8 = uStack_24;
    }
    uRam20104198 = uVar8;
    if (piRam20104224 == (int *)0x0) {
      piVar6 = (int *)0x20104224;
      piVar15 = piVar6;
    }
    else {
      uVar5 = piRam20104224[4];
      piVar15 = (int *)0x20104224;
      bVar16 = uVar5 <= uVar8;
      piVar6 = piRam20104224;
      if (bVar16) goto LAB_0c5b8202;
      while (piVar9 = (int *)*piVar6, piVar15 = piVar6, piVar9 != (int *)0x0) {
        while( true ) {
          uVar5 = piVar9[4];
          bVar16 = uVar5 <= uVar8;
          piVar6 = piVar9;
          if (!bVar16) break;
LAB_0c5b8202:
          if (!bVar16 || uVar8 == uVar5) {
            if (*piVar15 != 0) goto LAB_0c5b800c;
            goto LAB_0c5b8214;
          }
          piVar9 = (int *)piVar6[1];
          piVar15 = piVar6 + 1;
          if (piVar9 == (int *)0x0) {
            piVar15 = piVar6 + 1;
            goto LAB_0c5b8214;
          }
        }
      }
    }
LAB_0c5b8214:
    uStack_24 = uVar8;
    piVar9 = (int *)FUN_0c9c1e5c(0x14);
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[4] = uStack_24;
    piVar9[2] = (int)piVar6;
    *piVar15 = (int)piVar9;
    piVar6 = piRam20104224;
    piVar13 = (int *)*piRam20104220;
    if (piVar13 != (int *)0x0) {
      piVar9 = (int *)*piVar15;
      piRam20104220 = piVar13;
    }
    bVar16 = piRam20104224 == piVar9;
    if (bVar16) {
      piVar13 = (int *)0x1;
    }
    uVar12 = SUB41(piVar13,0);
    if (!bVar16) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar12;
    if (!bVar16) {
      do {
        piVar15 = (int *)piVar9[2];
        if ((char)piVar15[3] != '\0') break;
        piVar14 = (int *)piVar15[2];
        piVar13 = (int *)*piVar14;
        if (piVar15 == piVar13) {
          piVar13 = (int *)piVar14[1];
          if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
            if ((int *)*piVar15 != piVar9) {
              piVar6 = (int *)piVar15[1];
              iVar4 = *piVar6;
              piVar15[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar15;
                piVar14 = (int *)piVar15[2];
              }
              piVar6[2] = (int)piVar14;
              piVar9 = (int *)*piVar14;
              if (piVar15 == piVar9) {
                *piVar14 = (int)piVar6;
              }
              if (piVar15 != piVar9) {
                piVar14[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar15;
              piVar15[2] = (int)piVar6;
              piVar9 = piVar15;
            }
            piVar6 = *(int **)(piVar9[2] + 8);
            *(undefined1 *)(piVar9[2] + 0xc) = 1;
            iVar10 = *piVar6;
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar4 = *(int *)(iVar10 + 4);
            *piVar6 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar6;
            }
            piVar9 = (int *)piVar6[2];
            *(int **)(iVar10 + 8) = piVar9;
            piVar15 = (int *)*piVar9;
            if (piVar6 == piVar15) {
              *piVar9 = iVar10;
            }
            if (piVar6 != piVar15) {
              piVar9[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar6;
            piVar6[2] = iVar10;
            break;
          }
        }
        else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if ((int *)*piVar15 == piVar9) {
            iVar4 = piVar9[1];
            *piVar15 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar15;
              piVar14 = (int *)piVar15[2];
            }
            piVar9[2] = (int)piVar14;
            piVar6 = (int *)*piVar14;
            if (piVar15 == piVar6) {
              *piVar14 = (int)piVar9;
            }
            if (piVar15 != piVar6) {
              piVar14[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar15;
            piVar15[2] = (int)piVar9;
            piVar14 = (int *)piVar9[2];
            piVar15 = piVar9;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar6 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar4 = *piVar6;
          piVar14[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar14;
          }
          puVar11 = (undefined4 *)piVar14[2];
          piVar6[2] = (int)puVar11;
          piVar15 = (int *)*puVar11;
          if (piVar15 == piVar14) {
            *puVar11 = piVar6;
          }
          if (piVar15 != piVar14) {
            puVar11[1] = piVar6;
          }
          *piVar6 = (int)piVar14;
          piVar14[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar6 == piVar14;
        *(undefined1 *)(piVar13 + 3) = 1;
        piVar9 = piVar14;
      } while (piVar6 != piVar14);
    }
    iRam20104228 = iRam20104228 + 1;
    uVar8 = uRam20104198;
  }
LAB_0c5b800c:
  iVar4 = FUN_0c55e7d0(uVar8,0x20);
  uStack_30 = (uint)*(byte *)(param_1 + 0x18);
  iStack_2c = iVar4;
  FUN_0ca4ef40(6,0,0x2cc3892c,0x2cc37ff0);
  bVar7 = *(byte *)(param_1 + 0x18);
  if (iVar4 != 0) {
    bVar7 = bVar7 & 0xf4;
    *(byte *)(param_1 + 0x18) = bVar7;
  }
  if (bVar7 != 0) {
    FUN_0c287554(*(undefined4 *)(param_1 + 8),param_1 + 0x10,uRam2ce0a7c4);
    bVar7 = *(byte *)(param_1 + 0x18);
  }
  uVar5 = uRam20104198;
  bVar7 = bVar7 | *(byte *)(param_1 + 0x19);
  *(byte *)(param_1 + 0x19) = bVar7;
  *(undefined1 *)(param_1 + 0x18) = 0;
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
      piVar15 = piVar6;
    }
    else {
      uVar8 = piRam20104224[4];
      piVar15 = (int *)0x20104224;
      bVar16 = uVar8 <= uVar5;
      piVar6 = piRam20104224;
      if (bVar16) goto LAB_0c5b80ce;
      while (piVar9 = (int *)*piVar6, piVar15 = piVar6, piVar9 != (int *)0x0) {
        while( true ) {
          uVar8 = piVar9[4];
          bVar16 = uVar8 <= uVar5;
          piVar6 = piVar9;
          if (!bVar16) break;
LAB_0c5b80ce:
          if (!bVar16 || uVar5 == uVar8) {
            if (*piVar15 == 0) goto LAB_0c5b80e0;
            bVar7 = *(byte *)(param_1 + 0x19);
            goto FUN_0c55ead4;
          }
          piVar9 = (int *)piVar6[1];
          piVar15 = piVar6 + 1;
          if (piVar9 == (int *)0x0) {
            piVar15 = piVar6 + 1;
            goto LAB_0c5b80e0;
          }
        }
      }
    }
LAB_0c5b80e0:
    uStack_24 = uVar5;
    piVar9 = (int *)FUN_0c9c1e5c(0x14);
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[4] = uStack_24;
    piVar9[2] = (int)piVar6;
    *piVar15 = (int)piVar9;
    piVar6 = piRam20104224;
    piVar13 = (int *)*piRam20104220;
    if (piVar13 != (int *)0x0) {
      piVar9 = (int *)*piVar15;
      piRam20104220 = piVar13;
    }
    bVar16 = piRam20104224 == piVar9;
    if (bVar16) {
      piVar13 = (int *)0x1;
    }
    uVar12 = SUB41(piVar13,0);
    if (!bVar16) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar12;
    if (!bVar16) {
      do {
        piVar15 = (int *)piVar9[2];
        if ((char)piVar15[3] != '\0') break;
        piVar14 = (int *)piVar15[2];
        piVar13 = (int *)*piVar14;
        if (piVar15 == piVar13) {
          piVar13 = (int *)piVar14[1];
          if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
            if ((int *)*piVar15 != piVar9) {
              piVar6 = (int *)piVar15[1];
              iVar4 = *piVar6;
              piVar15[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar15;
                piVar14 = (int *)piVar15[2];
              }
              piVar6[2] = (int)piVar14;
              piVar9 = (int *)*piVar14;
              if (piVar15 == piVar9) {
                *piVar14 = (int)piVar6;
              }
              if (piVar15 != piVar9) {
                piVar14[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar15;
              piVar15[2] = (int)piVar6;
              piVar9 = piVar15;
            }
            piVar6 = *(int **)(piVar9[2] + 8);
            *(undefined1 *)(piVar9[2] + 0xc) = 1;
            iVar10 = *piVar6;
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar4 = *(int *)(iVar10 + 4);
            *piVar6 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar6;
            }
            piVar9 = (int *)piVar6[2];
            *(int **)(iVar10 + 8) = piVar9;
            piVar15 = (int *)*piVar9;
            if (piVar6 == piVar15) {
              *piVar9 = iVar10;
            }
            if (piVar6 != piVar15) {
              piVar9[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar6;
            piVar6[2] = iVar10;
            break;
          }
        }
        else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if ((int *)*piVar15 == piVar9) {
            iVar4 = piVar9[1];
            *piVar15 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar15;
              piVar14 = (int *)piVar15[2];
            }
            piVar9[2] = (int)piVar14;
            piVar6 = (int *)*piVar14;
            if (piVar15 == piVar6) {
              *piVar14 = (int)piVar9;
            }
            if (piVar15 != piVar6) {
              piVar14[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar15;
            piVar15[2] = (int)piVar9;
            piVar14 = (int *)piVar9[2];
            piVar15 = piVar9;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar6 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar4 = *piVar6;
          piVar14[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar14;
          }
          puVar11 = (undefined4 *)piVar14[2];
          piVar6[2] = (int)puVar11;
          piVar15 = (int *)*puVar11;
          if (piVar15 == piVar14) {
            *puVar11 = piVar6;
          }
          if (piVar15 != piVar14) {
            puVar11[1] = piVar6;
          }
          *piVar6 = (int)piVar14;
          piVar14[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar6 == piVar14;
        *(undefined1 *)(piVar13 + 3) = 1;
        piVar9 = piVar14;
      } while (piVar6 != piVar14);
    }
    bVar7 = *(byte *)(param_1 + 0x19);
    iRam20104228 = iRam20104228 + 1;
    uVar5 = uRam20104198;
  }
FUN_0c55ead4:
  func_0x0c596e18(auStack_80,0,0x68);
  iVar4 = FUN_0ca29b30(*(undefined4 *)(uVar5 + 4),auStack_80);
  if ((iVar4 == 0) &&
     (((iStack_44 != *(int *)(uVar5 + 0x84) || iStack_48 != *(int *)(uVar5 + 0x80) ||
       (iStack_40 != *(int *)(uVar5 + 0x88))) ||
      (iStack_5c != *(int *)(uVar5 + 0x94) || iStack_60 != *(int *)(uVar5 + 0x90))))) {
    FUN_0c55d830(uVar5);
    *(int *)(uVar5 + 0x80) = iStack_48;
    *(int *)(uVar5 + 0x84) = iStack_44;
    *(int *)(uVar5 + 0x90) = iStack_60;
    *(int *)(uVar5 + 0x94) = iStack_5c;
    *(int *)(uVar5 + 0x88) = iStack_40;
  }
  if (bVar7 != *(byte *)(uVar5 + 0x50)) {
    FUN_0ca4ef40(6,0,0x2cc2f780,0x2cc2ef2c,0x18,bVar7);
    FUN_0c55e674(uVar5,0x18,bVar7);
    *(undefined1 *)(uVar5 + 0x7c) = 1;
  }
  return;
}



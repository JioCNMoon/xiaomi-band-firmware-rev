// FUN_0c56ddf0 @ 0xc56ddf0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c55ec1c) */

void FUN_0c56ddf0(int param_1,undefined4 param_2,uint param_3,int param_4,ushort *param_5)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined1 auStack_80 [32];
  int iStack_60;
  int iStack_5c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  piVar13 = *(int **)(param_1 + 0x44);
  if (piVar13 == (int *)0x0) {
    uStack_4 = 0x2cc31c4c;
    iVar4 = FUN_0ca4efc4();
    if (iVar4 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(4,0,0x2cc31d9c,apuStack_24);
    }
    return;
  }
  iVar4 = param_4 + ((((param_4 << 5 | param_3 >> 0x1b) - param_4) -
                     (uint)(param_3 * 0x20 < param_3)) * 0x200 | param_3 * 0x1f >> 0x17) +
                    (uint)CARRY4(param_3 * 0x3e00,param_3);
  *(uint *)(param_1 + 0x48) = param_3 * 1000000;
  *(uint *)(param_1 + 0x4c) =
       param_4 + (((iVar4 * 0x40 | param_3 * 0x3e01 >> 0x1a) - iVar4) -
                 (uint)(param_3 * 0xf8040 < param_3 * 0x3e01)) +
                 (uint)CARRY4(param_3 * 999999,param_3);
  iVar4 = *piVar13;
  *(int *)(param_1 + 0x50) = iVar4;
  uVar12 = piVar13[1];
  *(float *)(param_1 + 0x58) = (float)uVar12;
  *(ushort *)(param_1 + 0x5e) = (ushort)*(byte *)((int)piVar13 + 0x12);
  *(short *)(param_1 + 0x5c) = (short)piVar13[4];
  *(short *)(param_1 + 0x60) = (short)piVar13[2];
  *(float *)(param_1 + 0x54) = (float)(uint)piVar13[3];
  if (param_5 != (ushort *)0x0) {
    *(uint *)(param_1 + 0x50) = (uint)*param_5 + iVar4;
    *(float *)(param_1 + 0x58) = (float)param_5[1] + (float)uVar12;
  }
  FUN_0c287554(*(undefined4 *)(param_1 + 0x14),param_1 + 0x48,uRam2ce06878);
  iVar4 = FUN_0c56cffc((int *)(param_1 + 0x78),param_1 + 0x48);
  if (iVar4 == 0) {
    return;
  }
  FUN_0c56db40(param_1);
  bVar5 = *(byte *)(param_1 + 0x88);
  if (bVar5 == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x78);
  if (0 < iVar4) {
    FUN_0c287554(iVar4,param_1 + 0x80,uRam2ce0a7c4);
    bVar5 = *(byte *)(param_1 + 0x88);
  }
  puVar3 = puRam20104198;
  bVar5 = bVar5 | *(byte *)(param_1 + 0x89);
  *(byte *)(param_1 + 0x89) = bVar5;
  *(undefined1 *)(param_1 + 0x88) = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_0c9c1e5c(0x98);
    if (puVar3 != (undefined4 *)0x0) {
      apuStack_24[0] = puVar3;
      FUN_0c55d7f8(puVar3,0x2cc2f334);
      puVar3 = apuStack_24[0];
    }
    puRam20104198 = puVar3;
    if (piRam20104224 == (int *)0x0) {
      piVar13 = (int *)0x20104224;
      piVar14 = piVar13;
    }
    else {
      puVar8 = (undefined4 *)piRam20104224[4];
      piVar14 = (int *)0x20104224;
      bVar15 = puVar8 <= puVar3;
      piVar13 = piRam20104224;
      if (bVar15) goto LAB_0c56d30a;
      while (piVar9 = (int *)*piVar13, piVar14 = piVar13, piVar9 != (int *)0x0) {
        while( true ) {
          puVar8 = (undefined4 *)piVar9[4];
          bVar15 = puVar8 <= puVar3;
          piVar13 = piVar9;
          if (!bVar15) break;
LAB_0c56d30a:
          if (!bVar15 || puVar3 == puVar8) {
            if (*piVar14 == 0) goto LAB_0c56d31c;
            bVar5 = *(byte *)(param_1 + 0x89);
            goto LAB_0c56d168;
          }
          piVar9 = (int *)piVar13[1];
          piVar14 = piVar13 + 1;
          if (piVar9 == (int *)0x0) {
            piVar14 = piVar13 + 1;
            goto LAB_0c56d31c;
          }
        }
      }
    }
LAB_0c56d31c:
    apuStack_24[0] = puVar3;
    piVar9 = (int *)FUN_0c9c1e5c(0x14);
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[4] = (int)apuStack_24[0];
    piVar9[2] = (int)piVar13;
    *piVar14 = (int)piVar9;
    piVar13 = piRam20104224;
    piVar10 = (int *)*piRam20104220;
    if (piVar10 != (int *)0x0) {
      piVar9 = (int *)*piVar14;
      piRam20104220 = piVar10;
    }
    bVar15 = piRam20104224 == piVar9;
    if (bVar15) {
      piVar10 = (int *)0x1;
    }
    uVar7 = SUB41(piVar10,0);
    if (!bVar15) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar7;
    if (!bVar15) {
      do {
        piVar14 = (int *)piVar9[2];
        if ((char)piVar14[3] != '\0') break;
        piVar11 = (int *)piVar14[2];
        piVar10 = (int *)*piVar11;
        if (piVar14 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar14 != piVar9) {
              piVar13 = (int *)piVar14[1];
              iVar4 = *piVar13;
              piVar14[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar14;
                piVar11 = (int *)piVar14[2];
              }
              piVar13[2] = (int)piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar14 == piVar9) {
                *piVar11 = (int)piVar13;
              }
              if (piVar14 != piVar9) {
                piVar11[1] = (int)piVar13;
              }
              *piVar13 = (int)piVar14;
              piVar14[2] = (int)piVar13;
              piVar14 = piVar13;
            }
            piVar13 = (int *)piVar14[2];
            *(undefined1 *)(piVar14 + 3) = 1;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar2 = *piVar13;
            iVar4 = *(int *)(iVar2 + 4);
            *piVar13 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar13;
            }
            piVar9 = (int *)piVar13[2];
            *(int **)(iVar2 + 8) = piVar9;
            piVar14 = (int *)*piVar9;
            if (piVar13 == piVar14) {
              *piVar9 = iVar2;
            }
            if (piVar13 != piVar14) {
              piVar9[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar13;
            piVar13[2] = iVar2;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar14 == piVar9) {
            iVar4 = piVar9[1];
            *piVar14 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar14;
              piVar11 = (int *)piVar14[2];
            }
            piVar9[2] = (int)piVar11;
            piVar13 = (int *)*piVar11;
            if (piVar14 == piVar13) {
              *piVar11 = (int)piVar9;
            }
            if (piVar14 != piVar13) {
              piVar11[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar14;
            piVar14[2] = (int)piVar9;
            piVar11 = (int *)piVar9[2];
            piVar14 = piVar9;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar13 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar4 = *piVar13;
          piVar11[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar11;
          }
          puVar3 = (undefined4 *)piVar11[2];
          piVar13[2] = (int)puVar3;
          piVar14 = (int *)*puVar3;
          if (piVar14 == piVar11) {
            *puVar3 = piVar13;
          }
          if (piVar14 != piVar11) {
            puVar3[1] = piVar13;
          }
          *piVar13 = (int)piVar11;
          piVar11[2] = (int)piVar13;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar13 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar9 = piVar11;
      } while (piVar13 != piVar11);
    }
    bVar5 = *(byte *)(param_1 + 0x89);
    iRam20104228 = iRam20104228 + 1;
    puVar3 = puRam20104198;
  }
LAB_0c56d168:
  FUN_0c55ead4(puVar3,7,bVar5);
  cVar1 = FUN_0c56197c();
  uVar16 = FUN_0ca4fa14(0);
  iVar4 = FUN_0c915104((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)cVar1);
  if (puRam20104198 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_0c9c1e5c(0x98);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c55d7f8(puVar3,0x2cc2f334);
    }
    puRam20104198 = puVar3;
    if (piRam20104224 == (int *)0x0) {
      piVar13 = (int *)0x20104224;
      piVar14 = piVar13;
    }
    else {
      puVar8 = (undefined4 *)piRam20104224[4];
      piVar14 = (int *)0x20104224;
      bVar15 = puVar8 <= puVar3;
      piVar13 = piRam20104224;
      if (bVar15) goto LAB_0c56d1e4;
      while (piVar9 = (int *)*piVar13, piVar14 = piVar13, piVar9 != (int *)0x0) {
        while( true ) {
          puVar8 = (undefined4 *)piVar9[4];
          bVar15 = puVar8 <= puVar3;
          piVar13 = piVar9;
          if (!bVar15) break;
LAB_0c56d1e4:
          if (!bVar15 || puVar3 == puVar8) {
            if (*piVar14 == 0) goto LAB_0c56d1f6;
            goto code_r0x0c55ead4;
          }
          piVar9 = (int *)piVar13[1];
          piVar14 = piVar13 + 1;
          if (piVar9 == (int *)0x0) {
            piVar14 = piVar13 + 1;
            goto LAB_0c56d1f6;
          }
        }
      }
    }
LAB_0c56d1f6:
    piVar9 = (int *)FUN_0c9c1e5c(0x14);
    piVar9[4] = (int)puVar3;
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[2] = (int)piVar13;
    *piVar14 = (int)piVar9;
    piVar13 = piRam20104224;
    piVar10 = (int *)*piRam20104220;
    if (piVar10 != (int *)0x0) {
      piVar9 = (int *)*piVar14;
      piRam20104220 = piVar10;
    }
    bVar15 = piRam20104224 == piVar9;
    if (bVar15) {
      piVar10 = (int *)0x1;
    }
    uVar7 = SUB41(piVar10,0);
    if (!bVar15) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar7;
    if (!bVar15) {
      do {
        piVar14 = (int *)piVar9[2];
        if ((char)piVar14[3] != '\0') break;
        piVar11 = (int *)piVar14[2];
        piVar10 = (int *)*piVar11;
        if (piVar14 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if (piVar9 != (int *)*piVar14) {
              piVar13 = (int *)piVar14[1];
              iVar2 = *piVar13;
              piVar14[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar14;
                piVar11 = (int *)piVar14[2];
              }
              piVar13[2] = (int)piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar14 == piVar9) {
                *piVar11 = (int)piVar13;
              }
              if (piVar14 != piVar9) {
                piVar11[1] = (int)piVar13;
              }
              *piVar13 = (int)piVar14;
              piVar14[2] = (int)piVar13;
              piVar14 = piVar13;
            }
            piVar13 = (int *)piVar14[2];
            *(undefined1 *)(piVar14 + 3) = 1;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar6 = *piVar13;
            iVar2 = *(int *)(iVar6 + 4);
            *piVar13 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar13;
            }
            piVar9 = (int *)piVar13[2];
            *(int **)(iVar6 + 8) = piVar9;
            piVar14 = (int *)*piVar9;
            if (piVar13 == piVar14) {
              *piVar9 = iVar6;
            }
            if (piVar13 != piVar14) {
              piVar9[1] = iVar6;
            }
            *(int **)(iVar6 + 4) = piVar13;
            piVar13[2] = iVar6;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          piVar13 = (int *)*piVar14;
          if (piVar9 == piVar13) {
            iVar2 = piVar13[1];
            *piVar14 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar14;
              piVar11 = (int *)piVar14[2];
            }
            piVar13[2] = (int)piVar11;
            piVar9 = (int *)*piVar11;
            if (piVar14 == piVar9) {
              *piVar11 = (int)piVar13;
            }
            if (piVar14 != piVar9) {
              piVar11[1] = (int)piVar13;
            }
            piVar13[1] = (int)piVar14;
            piVar14[2] = (int)piVar13;
            piVar11 = (int *)piVar13[2];
            piVar14 = piVar13;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar13 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar2 = *piVar13;
          piVar11[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar11;
          }
          puVar3 = (undefined4 *)piVar11[2];
          piVar13[2] = (int)puVar3;
          piVar14 = (int *)*puVar3;
          if (piVar14 == piVar11) {
            *puVar3 = piVar13;
          }
          if (piVar14 != piVar11) {
            puVar3[1] = piVar13;
          }
          *piVar13 = (int)piVar11;
          piVar11[2] = (int)piVar13;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar13 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar9 = piVar11;
      } while (piVar13 != piVar11);
    }
    iRam20104228 = iRam20104228 + 1;
  }
code_r0x0c55ead4:
  puVar3 = puRam20104198;
  func_0x0c596e18(auStack_80,0,0x68);
  iVar2 = FUN_0ca29b30(puVar3[1],auStack_80);
  if ((iVar2 == 0) &&
     (((iStack_44 != puVar3[0x21] || iStack_48 != puVar3[0x20] || (iStack_40 != puVar3[0x22])) ||
      (iStack_5c != puVar3[0x25] || iStack_60 != puVar3[0x24])))) {
    FUN_0c55d830(puVar3);
    puVar3[0x20] = iStack_48;
    puVar3[0x21] = iStack_44;
    puVar3[0x24] = iStack_60;
    puVar3[0x25] = iStack_5c;
    puVar3[0x22] = iStack_40;
  }
  if (iVar4 != puVar3[4]) {
    FUN_0ca4ef40(6,0,0x2cc2f780,0x2cc2ef2c,0x16,iVar4);
    FUN_0c55e674(puVar3,0x16,iVar4);
    *(undefined1 *)(puVar3 + 0x1f) = 1;
  }
  return;
}



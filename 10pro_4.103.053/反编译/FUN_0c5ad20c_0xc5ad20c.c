// FUN_0c5ad20c @ 0xc5ad20c  (thumb)

void FUN_0c5ad20c(int param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  byte bVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  bool bVar17;
  float fVar18;
  byte bStack_2c;
  
  uVar1 = uRam201041ae;
  if (uRam20104198 == 0) {
    uVar2 = FUN_0c9c1e5c(0x98);
    if (uVar2 != 0) {
      FUN_0c55d7f8(uVar2,0x2cc2f334);
    }
    uRam20104198 = uVar2;
    if (piRam20104224 == (int *)0x0) {
      piVar4 = (int *)0x20104224;
      piVar16 = (int *)0x20104224;
    }
    else {
      uVar15 = piRam20104224[4];
      piVar16 = (int *)0x20104224;
      bVar17 = uVar15 <= uVar2;
      piVar4 = piRam20104224;
      if (bVar17) goto LAB_0c5ad3b8;
      while (piVar11 = (int *)*piVar4, piVar16 = piVar4, piVar11 != (int *)0x0) {
        while( true ) {
          uVar15 = piVar11[4];
          bVar17 = uVar15 <= uVar2;
          piVar4 = piVar11;
          if (!bVar17) break;
LAB_0c5ad3b8:
          if (!bVar17 || uVar2 == uVar15) {
            if (*piVar16 == 0) goto LAB_0c5ad598;
            goto LAB_0c5ad22c;
          }
          piVar11 = (int *)piVar4[1];
          piVar16 = piVar4 + 1;
          if (piVar11 == (int *)0x0) {
            piVar16 = piVar4 + 1;
            goto LAB_0c5ad598;
          }
        }
      }
    }
LAB_0c5ad598:
    piVar11 = (int *)FUN_0c9c1e5c(0x14);
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[4] = uVar2;
    piVar11[2] = (int)piVar4;
    *piVar16 = (int)piVar11;
    piVar4 = piRam20104224;
    piVar12 = (int *)*piRam20104220;
    if (piVar12 != (int *)0x0) {
      piVar11 = (int *)*piVar16;
      piRam20104220 = piVar12;
    }
    bVar17 = piRam20104224 == piVar11;
    if (bVar17) {
      piVar12 = (int *)0x1;
    }
    uVar8 = SUB41(piVar12,0);
    if (!bVar17) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar8;
    if (!bVar17) {
      do {
        piVar16 = (int *)piVar11[2];
        if ((char)piVar16[3] != '\0') break;
        piVar12 = (int *)piVar16[2];
        piVar13 = (int *)*piVar12;
        if (piVar16 == piVar13) {
          piVar13 = (int *)piVar12[1];
          if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
            if ((int *)*piVar16 != piVar11) {
              piVar4 = (int *)piVar16[1];
              iVar7 = *piVar4;
              piVar16[1] = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar16;
                piVar12 = (int *)piVar16[2];
              }
              piVar4[2] = (int)piVar12;
              piVar11 = (int *)*piVar12;
              if (piVar16 == piVar11) {
                *piVar12 = (int)piVar4;
              }
              if (piVar16 != piVar11) {
                piVar12[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar16;
              piVar16[2] = (int)piVar4;
              piVar12 = (int *)piVar4[2];
              piVar16 = piVar4;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            iVar7 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar10 = *(int *)(iVar7 + 4);
            *piVar12 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar12;
            }
            piVar4 = (int *)piVar12[2];
            *(int **)(iVar7 + 8) = piVar4;
            piVar16 = (int *)*piVar4;
            if (piVar16 == piVar12) {
              *piVar4 = iVar7;
            }
            if (piVar16 != piVar12) {
              piVar4[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar12;
            piVar12[2] = iVar7;
            break;
          }
        }
        else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if ((int *)*piVar16 == piVar11) {
            iVar7 = piVar11[1];
            *piVar16 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar16;
              piVar12 = (int *)piVar16[2];
            }
            piVar11[2] = (int)piVar12;
            piVar4 = (int *)*piVar12;
            if (piVar16 == piVar4) {
              *piVar12 = (int)piVar11;
            }
            if (piVar16 != piVar4) {
              piVar12[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar16;
            piVar16[2] = (int)piVar11;
            piVar12 = (int *)piVar11[2];
            piVar16 = piVar11;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          piVar4 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar7 = *piVar4;
          piVar12[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar12;
          }
          puVar5 = (undefined4 *)piVar12[2];
          piVar4[2] = (int)puVar5;
          piVar16 = (int *)*puVar5;
          if (piVar16 == piVar12) {
            *puVar5 = piVar4;
          }
          if (piVar16 != piVar12) {
            puVar5[1] = piVar4;
          }
          *piVar4 = (int)piVar12;
          piVar12[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar4 == piVar12;
        *(undefined1 *)(piVar13 + 3) = 1;
        piVar11 = piVar12;
      } while (piVar4 != piVar12);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5ad22c:
  uVar2 = FUN_0c55e7d0(uRam20104198,6);
  if (*(int *)(param_2 + 8) == 0) {
    iVar7 = *(int *)(param_1 + 0x44);
    if (iVar7 == 0) {
LAB_0c5ad35a:
      *(undefined1 *)(*(int *)(param_1 + 0x10) + 0xc9) = 0;
    }
    else {
      iVar10 = iVar7 + -1;
      if (((((iVar10 != 0) &&
            (*(undefined1 *)(param_1 + 0x48) = *(undefined1 *)(param_1 + 0x49), iVar10 != 1)) &&
           (*(undefined1 *)(param_1 + 0x49) = *(undefined1 *)(param_1 + 0x4a), iVar10 != 2)) &&
          (((*(undefined1 *)(param_1 + 0x4a) = *(undefined1 *)(param_1 + 0x4b), iVar10 != 3 &&
            (*(undefined1 *)(param_1 + 0x4b) = *(undefined1 *)(param_1 + 0x4c), iVar10 != 4)) &&
           ((*(undefined1 *)(param_1 + 0x4c) = *(undefined1 *)(param_1 + 0x4d), iVar10 != 5 &&
            ((*(undefined1 *)(param_1 + 0x4d) = *(undefined1 *)(param_1 + 0x4e), iVar10 != 6 &&
             (*(undefined1 *)(param_1 + 0x4e) = *(undefined1 *)(param_1 + 0x4f), iVar10 != 7))))))))
         && ((*(undefined1 *)(param_1 + 0x4f) = *(undefined1 *)(param_1 + 0x50), iVar10 != 8 &&
             (((((*(undefined1 *)(param_1 + 0x50) = *(undefined1 *)(param_1 + 0x51), iVar10 != 9 &&
                 (*(undefined1 *)(param_1 + 0x51) = *(undefined1 *)(param_1 + 0x52), iVar10 != 10))
                && (*(undefined1 *)(param_1 + 0x52) = *(undefined1 *)(param_1 + 0x53), iVar10 != 0xb
                   )) && ((*(undefined1 *)(param_1 + 0x53) = *(undefined1 *)(param_1 + 0x54),
                          iVar10 != 0xc &&
                          (*(undefined1 *)(param_1 + 0x54) = *(undefined1 *)(param_1 + 0x55),
                          iVar10 != 0xd)))) &&
              ((*(undefined1 *)(param_1 + 0x55) = *(undefined1 *)(param_1 + 0x56), iVar10 != 0xe &&
               (*(undefined1 *)(param_1 + 0x56) = *(undefined1 *)(param_1 + 0x57), iVar10 != 0xf))))
             )))) {
        iVar6 = 0xf;
        puVar3 = (undefined1 *)(param_1 + 0x57);
        do {
          iVar6 = iVar6 + 1;
          *puVar3 = puVar3[1];
          if (iVar7 == iVar6) goto LAB_0c5ad35a;
          puVar3 = puVar3 + 1;
        } while (iVar6 != iVar10);
      }
      *(undefined1 *)(param_1 + iVar10 + 0x48) = 0;
      *(int *)(param_1 + 0x44) = iVar10;
      *(undefined1 *)(*(int *)(param_1 + 0x10) + 0xc9) = 0;
    }
    return;
  }
  uVar15 = *(uint *)(param_1 + 0x44);
  uVar8 = (undefined1)*(int *)(param_2 + 8);
  if (uVar15 < 0xf) {
    *(undefined1 *)(param_1 + uVar15 + 0x48) = uVar8;
    *(uint *)(param_1 + 0x44) = uVar15 + 1;
    if (uVar15 + 1 != 0xf) {
      *(undefined1 *)(*(int *)(param_1 + 0x10) + 0xc9) = 1;
      return;
    }
  }
  else {
    func_0x0c595c58(param_1 + 0x48,param_1 + 0x49,0xe);
    *(undefined1 *)(param_1 + 0x56) = uVar8;
    if (uVar15 != 0xf) {
      return;
    }
  }
  fVar18 = (float)(ushort)((ushort)*(byte *)(param_1 + 0x56) +
                          (ushort)*(byte *)(param_1 + 0x55) +
                          (ushort)*(byte *)(param_1 + 0x54) +
                          (ushort)*(byte *)(param_1 + 0x53) +
                          (ushort)*(byte *)(param_1 + 0x52) +
                          (ushort)*(byte *)(param_1 + 0x51) +
                          (ushort)*(byte *)(param_1 + 0x50) +
                          (ushort)*(byte *)(param_1 + 0x4f) +
                          (ushort)*(byte *)(param_1 + 0x4e) +
                          (ushort)*(byte *)(param_1 + 0x4d) +
                          (ushort)*(byte *)(param_1 + 0x4c) +
                          (ushort)*(byte *)(param_1 + 0x4b) +
                          (ushort)*(byte *)(param_1 + 0x4a) +
                          (ushort)*(byte *)(param_1 + 0x49) + (ushort)*(byte *)(param_1 + 0x48)) /
           15.0;
  uVar2 = uVar2 & 0xff;
  uVar15 = (uint)(0.0 < fVar18) * (int)fVar18 & 0xff;
  bStack_2c = (byte)uVar1;
  uVar14 = (uint)bStack_2c;
  if (uVar2 == 0) {
    if (uVar14 == 0) {
      FUN_0ca4ef40(3,0,0x2cc37cc4,0x2cc37010);
      *(undefined1 *)(*(int *)(param_1 + 0x10) + 0xc9) = 2;
      iVar7 = *(int *)(param_1 + 0xc);
      *(int *)(iVar7 + 0xa8) =
           (*(int *)(iVar7 + 0xa8) + *(int *)(iVar7 + 0x14)) - *(int *)(param_1 + 0x58);
      bVar9 = *(byte *)(param_1 + 0x3a);
      if (*(byte *)(param_1 + 0x3a) != 0) {
LAB_0c5ad56e:
        *(byte *)(param_1 + 0x3a) = bStack_2c;
        *(byte *)(*(int *)(param_1 + 0xc) + 0xb0) = bStack_2c;
        goto LAB_0c5ad578;
      }
    }
    else {
      fVar18 = ((float)uVar15 / (float)uVar14) * 100.0;
      uVar2 = (uint)(0.0 < fVar18) * (int)fVar18;
      bStack_2c = (byte)uVar2;
      uVar2 = uVar2 & 0xff;
      iVar7 = *(int *)(param_1 + 0x10);
      if (0x22 < uVar2) {
        if (9 < uVar2 - 0x23) {
          if (9 < uVar2 - 0x2d) {
            if (9 < uVar2 - 0x37) goto LAB_0c5ad7b8;
            goto LAB_0c5ad720;
          }
          goto LAB_0c5ad6f8;
        }
        goto LAB_0c5ad746;
      }
      *(undefined1 *)(iVar7 + 0xc9) = 2;
      iVar7 = *(int *)(param_1 + 0xc);
      *(int *)(iVar7 + 0xa8) =
           (*(int *)(iVar7 + 0xa8) + *(int *)(iVar7 + 0x14)) - *(int *)(param_1 + 0x58);
      bVar9 = bStack_2c;
      if (*(byte *)(param_1 + 0x3a) != 0) {
        if (*(byte *)(param_1 + 0x3a) <= uVar2) goto LAB_0c5ad578;
        goto LAB_0c5ad56e;
      }
    }
LAB_0c5ad6b0:
    *(byte *)(param_1 + 0x3a) = bVar9;
    goto LAB_0c5ad578;
  }
  if (0x4a < uVar2) {
    uVar2 = 0x4b;
  }
  if (uVar2 < 0x37) {
    uVar2 = 0x37;
  }
  if (0 < (int)(uVar14 - uVar2)) {
    fVar18 = ((float)(longlong)(int)(uVar15 - uVar2) / (float)(longlong)(int)(uVar14 - uVar2)) *
             100.0;
    uVar2 = (uint)(0.0 < fVar18) * (int)fVar18;
    bStack_2c = (byte)uVar2;
    uVar2 = uVar2 & 0xff;
    iVar7 = *(int *)(param_1 + 0x10);
    switch(uVar2) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
      goto code_r0x0c5ad76c;
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
LAB_0c5ad746:
      *(undefined1 *)(iVar7 + 0xc9) = 3;
      iVar7 = *(int *)(param_1 + 0xc);
      *(int *)(iVar7 + 0xa4) =
           (*(int *)(iVar7 + 0xa4) + *(int *)(iVar7 + 0x14)) - *(int *)(param_1 + 0x58);
      uVar8 = (undefined1)uVar2;
      if (*(byte *)(param_1 + 0x3b) == 0) {
        *(undefined1 *)(param_1 + 0x3b) = uVar8;
      }
      else if (uVar2 < *(byte *)(param_1 + 0x3b)) {
        *(undefined1 *)(param_1 + 0x3b) = uVar8;
        *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xaf) = uVar8;
      }
      goto LAB_0c5ad578;
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
LAB_0c5ad6f8:
      *(undefined1 *)(iVar7 + 0xc9) = 4;
      iVar7 = *(int *)(param_1 + 0xc);
      *(int *)(iVar7 + 0xa0) =
           (*(int *)(iVar7 + 0xa0) + *(int *)(iVar7 + 0x14)) - *(int *)(param_1 + 0x58);
      uVar8 = (undefined1)uVar2;
      if (*(byte *)(param_1 + 0x3c) == 0) {
        *(undefined1 *)(param_1 + 0x3c) = uVar8;
      }
      else if (uVar2 < *(byte *)(param_1 + 0x3c)) {
        *(undefined1 *)(param_1 + 0x3c) = uVar8;
        *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xae) = uVar8;
      }
      goto LAB_0c5ad578;
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
LAB_0c5ad720:
      *(undefined1 *)(iVar7 + 0xc9) = 5;
      iVar7 = *(int *)(param_1 + 0xc);
      *(int *)(iVar7 + 0x9c) =
           (*(int *)(iVar7 + 0x9c) + *(int *)(iVar7 + 0x14)) - *(int *)(param_1 + 0x58);
      uVar8 = (undefined1)uVar2;
      if (*(byte *)(param_1 + 0x3d) == 0) {
        *(undefined1 *)(param_1 + 0x3d) = uVar8;
      }
      else if (uVar2 < *(byte *)(param_1 + 0x3d)) {
        *(undefined1 *)(param_1 + 0x3d) = uVar8;
        *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xad) = uVar8;
      }
      goto LAB_0c5ad578;
    default:
LAB_0c5ad7b8:
      *(undefined1 *)(iVar7 + 0xc9) = 6;
      iVar7 = *(int *)(param_1 + 0xc);
      *(int *)(iVar7 + 0x98) =
           (*(int *)(iVar7 + 0x98) + *(int *)(iVar7 + 0x14)) - *(int *)(param_1 + 0x58);
      uVar8 = (undefined1)uVar2;
      if (*(byte *)(param_1 + 0x3e) == 0) {
        *(undefined1 *)(param_1 + 0x3e) = uVar8;
      }
      else if (uVar2 < *(byte *)(param_1 + 0x3e)) {
        *(undefined1 *)(param_1 + 0x3e) = uVar8;
        *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xac) = uVar8;
      }
      goto LAB_0c5ad578;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc37c9c,0x2cc37010,uVar14,uVar2);
  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0xc9) = 2;
  iVar7 = *(int *)(param_1 + 0xc);
  *(int *)(iVar7 + 0xa8) =
       (*(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0xa8)) - *(int *)(param_1 + 0x58);
  bVar9 = *(byte *)(param_1 + 0x3a);
  if (*(byte *)(param_1 + 0x3a) == 0) goto LAB_0c5ad6b0;
  bStack_2c = 0;
  goto code_r0x0c5ad6ec;
code_r0x0c5ad76c:
  *(undefined1 *)(iVar7 + 0xc9) = 2;
  iVar7 = *(int *)(param_1 + 0xc);
  *(int *)(iVar7 + 0xa8) =
       (*(int *)(iVar7 + 0xa8) + *(int *)(iVar7 + 0x14)) - *(int *)(param_1 + 0x58);
  bVar9 = bStack_2c;
  if (*(byte *)(param_1 + 0x3a) == 0) goto LAB_0c5ad6b0;
  if (*(byte *)(param_1 + 0x3a) <= uVar2) goto LAB_0c5ad578;
code_r0x0c5ad6ec:
  *(byte *)(param_1 + 0x3a) = bStack_2c;
  *(byte *)(*(int *)(param_1 + 0xc) + 0xb0) = bStack_2c;
LAB_0c5ad578:
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)(param_1 + 0x68) = *(undefined1 *)(*(int *)(param_1 + 0x10) + 0xc9);
  return;
}



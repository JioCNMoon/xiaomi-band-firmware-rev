// FUN_0c3a8ef4 @ 0xc3a8ef4  (thumb)

void FUN_0c3a8ef4(int param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  bool bVar16;
  float fVar17;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar1 = uRam2010a142;
  if (uRam2010a12c == 0) {
    uVar2 = FUN_0c689664(0x6c);
    if (uVar2 != 0) {
      FUN_0c36d428(uVar2,0x2cb71868);
    }
    uRam2010a12c = uVar2;
    if (piRam2010a1ec == (int *)0x0) {
      piVar4 = (int *)0x2010a1ec;
      piVar15 = (int *)0x2010a1ec;
    }
    else {
      uVar13 = piRam2010a1ec[4];
      piVar15 = (int *)0x2010a1ec;
      bVar16 = uVar13 <= uVar2;
      piVar4 = piRam2010a1ec;
      if (bVar16) goto LAB_0c3a90a0;
      while (piVar9 = (int *)*piVar4, piVar15 = piVar4, piVar9 != (int *)0x0) {
        while( true ) {
          uVar13 = piVar9[4];
          bVar16 = uVar13 <= uVar2;
          piVar4 = piVar9;
          if (!bVar16) break;
LAB_0c3a90a0:
          if (!bVar16 || uVar2 == uVar13) {
            if (*piVar15 == 0) goto LAB_0c3a928a;
            goto LAB_0c3a8f14;
          }
          piVar9 = (int *)piVar4[1];
          piVar15 = piVar4 + 1;
          if (piVar9 == (int *)0x0) {
            piVar15 = piVar4 + 1;
            goto LAB_0c3a928a;
          }
        }
      }
    }
LAB_0c3a928a:
    piVar9 = (int *)FUN_0c689664(0x14);
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[4] = uVar2;
    piVar9[2] = (int)piVar4;
    *piVar15 = (int)piVar9;
    piVar4 = piRam2010a1ec;
    piVar11 = (int *)*piRam2010a1e8;
    if (piVar11 != (int *)0x0) {
      piVar9 = (int *)*piVar15;
      piRam2010a1e8 = piVar11;
    }
    bVar16 = piRam2010a1ec == piVar9;
    if (bVar16) {
      piVar11 = (int *)0x1;
    }
    uVar7 = SUB41(piVar11,0);
    if (!bVar16) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar7;
    if (!bVar16) {
      do {
        piVar15 = (int *)piVar9[2];
        if ((char)piVar15[3] != '\0') break;
        piVar11 = (int *)piVar15[2];
        piVar12 = (int *)*piVar11;
        if (piVar15 == piVar12) {
          piVar12 = (int *)piVar11[1];
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if ((int *)*piVar15 != piVar9) {
              piVar4 = (int *)piVar15[1];
              iVar10 = *piVar4;
              piVar15[1] = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar15;
                piVar11 = (int *)piVar15[2];
              }
              piVar4[2] = (int)piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar15 == piVar9) {
                *piVar11 = (int)piVar4;
              }
              if (piVar15 != piVar9) {
                piVar11[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar15;
              piVar15[2] = (int)piVar4;
              piVar11 = (int *)piVar4[2];
              piVar15 = piVar4;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            iVar10 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar8 = *(int *)(iVar10 + 4);
            *piVar11 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar11;
            }
            piVar4 = (int *)piVar11[2];
            *(int **)(iVar10 + 8) = piVar4;
            piVar15 = (int *)*piVar4;
            if (piVar15 == piVar11) {
              *piVar4 = iVar10;
            }
            if (piVar15 != piVar11) {
              piVar4[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar11;
            piVar11[2] = iVar10;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar15 == piVar9) {
            iVar10 = piVar9[1];
            *piVar15 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar15;
              piVar11 = (int *)piVar15[2];
            }
            piVar9[2] = (int)piVar11;
            piVar4 = (int *)*piVar11;
            if (piVar15 == piVar4) {
              *piVar11 = (int)piVar9;
            }
            if (piVar15 != piVar4) {
              piVar11[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar15;
            piVar15[2] = (int)piVar9;
            piVar11 = (int *)piVar9[2];
            piVar15 = piVar9;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar4 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar10 = *piVar4;
          piVar11[1] = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          puVar5 = (undefined4 *)piVar11[2];
          piVar4[2] = (int)puVar5;
          piVar15 = (int *)*puVar5;
          if (piVar15 == piVar11) {
            *puVar5 = piVar4;
          }
          if (piVar15 != piVar11) {
            puVar5[1] = piVar4;
          }
          *piVar4 = (int)piVar11;
          piVar11[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar4 == piVar11;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar9 = piVar11;
      } while (piVar4 != piVar11);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3a8f14:
  uVar2 = FUN_0c36d918(uRam2010a12c,6);
  if (*(int *)(param_2 + 8) == 0) {
    iVar10 = *(int *)(param_1 + 0x48);
    if (iVar10 == 0) {
LAB_0c3a9042:
      *(undefined1 *)(*(int *)(param_1 + 0x10) + 0xd9) = 0;
    }
    else {
      iVar8 = iVar10 + -1;
      if (((((iVar8 != 0) &&
            (*(undefined1 *)(param_1 + 0x4c) = *(undefined1 *)(param_1 + 0x4d), iVar8 != 1)) &&
           (*(undefined1 *)(param_1 + 0x4d) = *(undefined1 *)(param_1 + 0x4e), iVar8 != 2)) &&
          (((*(undefined1 *)(param_1 + 0x4e) = *(undefined1 *)(param_1 + 0x4f), iVar8 != 3 &&
            (*(undefined1 *)(param_1 + 0x4f) = *(undefined1 *)(param_1 + 0x50), iVar8 != 4)) &&
           ((*(undefined1 *)(param_1 + 0x50) = *(undefined1 *)(param_1 + 0x51), iVar8 != 5 &&
            ((*(undefined1 *)(param_1 + 0x51) = *(undefined1 *)(param_1 + 0x52), iVar8 != 6 &&
             (*(undefined1 *)(param_1 + 0x52) = *(undefined1 *)(param_1 + 0x53), iVar8 != 7))))))))
         && ((*(undefined1 *)(param_1 + 0x53) = *(undefined1 *)(param_1 + 0x54), iVar8 != 8 &&
             (((((*(undefined1 *)(param_1 + 0x54) = *(undefined1 *)(param_1 + 0x55), iVar8 != 9 &&
                 (*(undefined1 *)(param_1 + 0x55) = *(undefined1 *)(param_1 + 0x56), iVar8 != 10))
                && (*(undefined1 *)(param_1 + 0x56) = *(undefined1 *)(param_1 + 0x57), iVar8 != 0xb)
                ) && ((*(undefined1 *)(param_1 + 0x57) = *(undefined1 *)(param_1 + 0x58),
                      iVar8 != 0xc &&
                      (*(undefined1 *)(param_1 + 0x58) = *(undefined1 *)(param_1 + 0x59),
                      iVar8 != 0xd)))) &&
              ((*(undefined1 *)(param_1 + 0x59) = *(undefined1 *)(param_1 + 0x5a), iVar8 != 0xe &&
               (*(undefined1 *)(param_1 + 0x5a) = *(undefined1 *)(param_1 + 0x5b), iVar8 != 0xf)))))
             ))) {
        iVar6 = 0xf;
        puVar3 = (undefined1 *)(param_1 + 0x5b);
        do {
          iVar6 = iVar6 + 1;
          *puVar3 = puVar3[1];
          if (iVar10 == iVar6) goto LAB_0c3a9042;
          puVar3 = puVar3 + 1;
        } while (iVar6 != iVar8);
      }
      *(undefined1 *)(param_1 + iVar8 + 0x4c) = 0;
      *(int *)(param_1 + 0x48) = iVar8;
      *(undefined1 *)(*(int *)(param_1 + 0x10) + 0xd9) = 0;
    }
    return;
  }
  uVar13 = *(uint *)(param_1 + 0x48);
  uVar7 = (undefined1)*(int *)(param_2 + 8);
  if (uVar13 < 0xf) {
    *(undefined1 *)(param_1 + uVar13 + 0x4c) = uVar7;
    *(uint *)(param_1 + 0x48) = uVar13 + 1;
    if (uVar13 + 1 != 0xf) {
      *(undefined1 *)(*(int *)(param_1 + 0x10) + 0xd9) = 1;
      return;
    }
  }
  else {
    func_0x0c4c7d80(param_1 + 0x4c,param_1 + 0x4d,0xe);
    *(undefined1 *)(param_1 + 0x5a) = uVar7;
    if (uVar13 != 0xf) {
      return;
    }
  }
  fVar17 = (float)(ushort)((ushort)*(byte *)(param_1 + 0x5a) +
                          (ushort)*(byte *)(param_1 + 0x59) +
                          (ushort)*(byte *)(param_1 + 0x58) +
                          (ushort)*(byte *)(param_1 + 0x57) +
                          (ushort)*(byte *)(param_1 + 0x56) +
                          (ushort)*(byte *)(param_1 + 0x55) +
                          (ushort)*(byte *)(param_1 + 0x54) +
                          (ushort)*(byte *)(param_1 + 0x53) +
                          (ushort)*(byte *)(param_1 + 0x52) +
                          (ushort)*(byte *)(param_1 + 0x51) +
                          (ushort)*(byte *)(param_1 + 0x50) +
                          (ushort)*(byte *)(param_1 + 0x4f) +
                          (ushort)*(byte *)(param_1 + 0x4e) +
                          (ushort)*(byte *)(param_1 + 0x4c) + (ushort)*(byte *)(param_1 + 0x4d)) /
           15.0;
  uVar2 = uVar2 & 0xff;
  uVar13 = (uint)(0.0 < fVar17) * (int)fVar17 & 0xff;
  uVar14 = (uint)(byte)uVar1;
  if (uVar2 == 0) {
    if (uVar14 == 0) {
      FUN_0c130d20(3,0x2cb791a4,0x2cb78308);
      iVar10 = *(int *)(param_1 + 0x10);
      uVar13 = 0;
    }
    else {
      fVar17 = ((float)uVar13 / (float)uVar14) * 100.0;
      uVar13 = (uint)(0.0 < fVar17) * (int)fVar17 & 0xff;
      iVar10 = *(int *)(param_1 + 0x10);
      if (0x22 < uVar13) {
        if (9 < uVar13 - 0x23) {
          if (9 < uVar13 - 0x2d) {
            if (9 < uVar13 - 0x37) {
              *(undefined1 *)(iVar10 + 0xd9) = 6;
              if (*(int *)(param_1 + 0x60) == 0 && *(int *)(param_1 + 100) == 0) goto LAB_0c3a962a;
              goto LAB_0c3a966c;
            }
            *(undefined1 *)(iVar10 + 0xd9) = 5;
            if (*(int *)(param_1 + 0x60) != 0 || *(int *)(param_1 + 100) != 0)
            goto code_r0x0c3a95cc;
            goto LAB_0c3a943a;
          }
          *(undefined1 *)(iVar10 + 0xd9) = 4;
          if (*(int *)(param_1 + 0x60) != 0 || *(int *)(param_1 + 100) != 0) goto code_r0x0c3a9520;
          goto LAB_0c3a940a;
        }
        *(undefined1 *)(iVar10 + 0xd9) = 3;
        if (*(int *)(param_1 + 0x60) != 0 || *(int *)(param_1 + 100) != 0) goto LAB_0c3a946c;
code_r0x0c3a9248:
        *(int *)(*(int *)(param_1 + 0xc) + 0xd4) = *(int *)(*(int *)(param_1 + 0xc) + 0xd4) + 1;
        goto LAB_0c3a9258;
      }
    }
    uVar7 = (undefined1)uVar13;
    *(undefined1 *)(iVar10 + 0xd9) = 2;
    if (*(int *)(param_1 + 0x60) == 0 && *(int *)(param_1 + 100) == 0) {
      *(int *)(*(int *)(param_1 + 0xc) + 0xd8) = *(int *)(*(int *)(param_1 + 0xc) + 0xd8) + 1;
    }
    else {
      iStack_38 = 0;
      iStack_34 = 0;
      iStack_30 = 0;
      iStack_2c = 0;
      FUN_0c141fe0(0,&iStack_38);
      *(int *)(*(int *)(param_1 + 0xc) + 0xd8) =
           *(int *)(*(int *)(param_1 + 0xc) + 0xd8) + (iStack_38 - *(int *)(param_1 + 0x60));
    }
    if (*(byte *)(param_1 + 0x39) == 0) goto LAB_0c3a949e;
    if (*(byte *)(param_1 + 0x39) <= uVar13) goto LAB_0c3a9266;
  }
  else {
    if (0x4a < uVar2) {
      uVar2 = 0x4b;
    }
    if (uVar2 < 0x37) {
      uVar2 = 0x37;
    }
    if (0 < (int)(uVar14 - uVar2)) {
      fVar17 = ((float)(longlong)(int)(uVar13 - uVar2) / (float)(longlong)(int)(uVar14 - uVar2)) *
               100.0;
      uVar13 = (uint)(0.0 < fVar17) * (int)fVar17 & 0xff;
      iVar10 = *(int *)(param_1 + 0x10);
      switch(uVar13) {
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
        goto code_r0x0c3a93cc;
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
        *(undefined1 *)(iVar10 + 0xd9) = 3;
        if (*(int *)(param_1 + 0x60) == 0 && *(int *)(param_1 + 100) == 0) goto code_r0x0c3a9248;
LAB_0c3a946c:
        iStack_38 = 0;
        iStack_34 = iStack_38;
        iStack_30 = iStack_38;
        iStack_2c = iStack_38;
        FUN_0c141fe0(0,&iStack_38);
        *(int *)(*(int *)(param_1 + 0xc) + 0xd4) =
             *(int *)(*(int *)(param_1 + 0xc) + 0xd4) + (iStack_38 - *(int *)(param_1 + 0x60));
LAB_0c3a9258:
        uVar7 = (undefined1)uVar13;
        if (*(byte *)(param_1 + 0x3a) == 0) {
          *(undefined1 *)(param_1 + 0x3a) = uVar7;
        }
        else if (uVar13 < *(byte *)(param_1 + 0x3a)) {
          *(undefined1 *)(param_1 + 0x3a) = uVar7;
          *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xdf) = uVar7;
        }
        goto LAB_0c3a9266;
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
        *(undefined1 *)(iVar10 + 0xd9) = 4;
        if (*(int *)(param_1 + 0x60) == 0 && *(int *)(param_1 + 100) == 0) {
LAB_0c3a940a:
          *(int *)(*(int *)(param_1 + 0xc) + 0xd0) = *(int *)(*(int *)(param_1 + 0xc) + 0xd0) + 1;
        }
        else {
code_r0x0c3a9520:
          iStack_38 = 0;
          iStack_34 = iStack_38;
          iStack_30 = iStack_38;
          iStack_2c = iStack_38;
          FUN_0c141fe0(0,&iStack_38);
          *(int *)(*(int *)(param_1 + 0xc) + 0xd0) =
               *(int *)(*(int *)(param_1 + 0xc) + 0xd0) + (iStack_38 - *(int *)(param_1 + 0x60));
        }
        uVar7 = (undefined1)uVar13;
        if (*(byte *)(param_1 + 0x3b) == 0) {
          *(undefined1 *)(param_1 + 0x3b) = uVar7;
        }
        else if (uVar13 < *(byte *)(param_1 + 0x3b)) {
          *(undefined1 *)(param_1 + 0x3b) = uVar7;
          *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xde) = uVar7;
        }
        goto LAB_0c3a9266;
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
        *(undefined1 *)(iVar10 + 0xd9) = 5;
        if (*(int *)(param_1 + 0x60) == 0 && *(int *)(param_1 + 100) == 0) {
LAB_0c3a943a:
          *(int *)(*(int *)(param_1 + 0xc) + 0xcc) = *(int *)(*(int *)(param_1 + 0xc) + 0xcc) + 1;
        }
        else {
code_r0x0c3a95cc:
          iStack_38 = 0;
          iStack_34 = iStack_38;
          iStack_30 = iStack_38;
          iStack_2c = iStack_38;
          FUN_0c141fe0(0,&iStack_38);
          *(int *)(*(int *)(param_1 + 0xc) + 0xcc) =
               *(int *)(*(int *)(param_1 + 0xc) + 0xcc) + (iStack_38 - *(int *)(param_1 + 0x60));
        }
        uVar7 = (undefined1)uVar13;
        if (*(byte *)(param_1 + 0x3c) == 0) {
          *(undefined1 *)(param_1 + 0x3c) = uVar7;
        }
        else if (uVar13 < *(byte *)(param_1 + 0x3c)) {
          *(undefined1 *)(param_1 + 0x3c) = uVar7;
          *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xdd) = uVar7;
        }
        goto LAB_0c3a9266;
      default:
        *(undefined1 *)(iVar10 + 0xd9) = 6;
        if (*(int *)(param_1 + 0x60) == 0 && *(int *)(param_1 + 100) == 0) {
LAB_0c3a962a:
          *(int *)(*(int *)(param_1 + 0xc) + 200) = *(int *)(*(int *)(param_1 + 0xc) + 200) + 1;
        }
        else {
LAB_0c3a966c:
          iStack_38 = 0;
          iStack_34 = iStack_38;
          iStack_30 = iStack_38;
          iStack_2c = iStack_38;
          FUN_0c141fe0(0,&iStack_38);
          *(int *)(*(int *)(param_1 + 0xc) + 200) =
               *(int *)(*(int *)(param_1 + 0xc) + 200) + (iStack_38 - *(int *)(param_1 + 0x60));
        }
        uVar7 = (undefined1)uVar13;
        if (*(byte *)(param_1 + 0x3d) == 0) {
          *(undefined1 *)(param_1 + 0x3d) = uVar7;
        }
        else if (uVar13 < *(byte *)(param_1 + 0x3d)) {
          *(undefined1 *)(param_1 + 0x3d) = uVar7;
          *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xdc) = uVar7;
        }
        goto LAB_0c3a9266;
      }
    }
    uVar13 = 0;
    FUN_0c130d20(3,0x2cb7917c,0x2cb78308,uVar14,uVar2);
    iVar10 = *(int *)(param_1 + 0x10);
code_r0x0c3a93cc:
    uVar7 = (undefined1)uVar13;
    *(undefined1 *)(iVar10 + 0xd9) = 2;
    if (*(int *)(param_1 + 0x60) == 0 && *(int *)(param_1 + 100) == 0) {
      *(int *)(*(int *)(param_1 + 0xc) + 0xd8) = *(int *)(*(int *)(param_1 + 0xc) + 0xd8) + 1;
    }
    else {
      iStack_38 = 0;
      iStack_34 = 0;
      iStack_30 = 0;
      iStack_2c = 0;
      FUN_0c141fe0(0,&iStack_38);
      *(int *)(*(int *)(param_1 + 0xc) + 0xd8) =
           *(int *)(*(int *)(param_1 + 0xc) + 0xd8) + (iStack_38 - *(int *)(param_1 + 0x60));
    }
    if (*(byte *)(param_1 + 0x39) == 0) {
LAB_0c3a949e:
      *(undefined1 *)(param_1 + 0x39) = uVar7;
      goto LAB_0c3a9266;
    }
    if (*(byte *)(param_1 + 0x39) <= uVar13) goto LAB_0c3a9266;
  }
  *(undefined1 *)(param_1 + 0x39) = uVar7;
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xe0) = uVar7;
LAB_0c3a9266:
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  FUN_0c141fe0(0,&iStack_38);
  *(int *)(param_1 + 0x60) = iStack_38;
  *(int *)(param_1 + 100) = iStack_34;
  return;
}



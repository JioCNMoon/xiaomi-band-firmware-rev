// FUN_0c5b64f0 @ 0xc5b64f0  (thumb)

undefined4 FUN_0c5b64f0(int param_1)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  bool bVar15;
  longlong lVar16;
  longlong lVar17;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if (uRam20104198 == 0) {
    uVar2 = FUN_0c9c1e5c(0x98);
    if (uVar2 != 0) {
      FUN_0c55d7f8(uVar2,0x2cc2f334);
    }
    uRam20104198 = uVar2;
    if (piRam20104224 == (int *)0x0) {
      piVar6 = (int *)0x20104224;
      piVar14 = piVar6;
    }
    else {
      uVar3 = piRam20104224[4];
      piVar14 = (int *)0x20104224;
      bVar15 = uVar3 <= uVar2;
      piVar6 = piRam20104224;
      if (bVar15) goto LAB_0c5b68f0;
      while (piVar10 = (int *)*piVar6, piVar14 = piVar6, piVar10 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar10[4];
          bVar15 = uVar3 <= uVar2;
          piVar6 = piVar10;
          if (!bVar15) break;
LAB_0c5b68f0:
          if (!bVar15 || uVar2 == uVar3) {
            if (*piVar14 == 0) goto LAB_0c5b6908;
            goto LAB_0c5b6508;
          }
          piVar10 = (int *)piVar6[1];
          piVar14 = piVar6 + 1;
          if (piVar10 == (int *)0x0) {
            piVar14 = piVar6 + 1;
            goto LAB_0c5b6908;
          }
        }
      }
    }
LAB_0c5b6908:
    piVar10 = (int *)FUN_0c9c1e5c(0x14);
    piVar10[4] = uVar2;
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10[2] = (int)piVar6;
    *piVar14 = (int)piVar10;
    piVar6 = piRam20104224;
    piVar11 = (int *)*piRam20104220;
    if (piVar11 != (int *)0x0) {
      piVar10 = (int *)*piVar14;
      piRam20104220 = piVar11;
    }
    bVar15 = piRam20104224 == piVar10;
    if (bVar15) {
      piVar11 = (int *)0x1;
    }
    uVar9 = SUB41(piVar11,0);
    if (!bVar15) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar9;
    if (!bVar15) {
      do {
        piVar14 = (int *)piVar10[2];
        if ((char)piVar14[3] != '\0') break;
        piVar12 = (int *)piVar14[2];
        piVar11 = (int *)*piVar12;
        if (piVar14 == piVar11) {
          piVar11 = (int *)piVar12[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar14 != piVar10) {
              piVar6 = (int *)piVar14[1];
              iVar4 = *piVar6;
              piVar14[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar14;
                piVar12 = (int *)piVar14[2];
              }
              piVar6[2] = (int)piVar12;
              piVar10 = (int *)*piVar12;
              if (piVar14 == piVar10) {
                *piVar12 = (int)piVar6;
              }
              if (piVar14 != piVar10) {
                piVar12[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar14;
              piVar14[2] = (int)piVar6;
              piVar12 = (int *)piVar6[2];
              piVar14 = piVar6;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            iVar7 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar4 = *(int *)(iVar7 + 4);
            *piVar12 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
            }
            piVar14 = (int *)piVar12[2];
            *(int **)(iVar7 + 8) = piVar14;
            piVar6 = (int *)*piVar14;
            if (piVar6 == piVar12) {
              *piVar14 = iVar7;
            }
            if (piVar6 != piVar12) {
              piVar14[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar12;
            piVar12[2] = iVar7;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar14 == piVar10) {
            iVar4 = piVar10[1];
            *piVar14 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar14;
              piVar12 = (int *)piVar14[2];
            }
            piVar10[2] = (int)piVar12;
            piVar6 = (int *)*piVar12;
            if (piVar14 == piVar6) {
              *piVar12 = (int)piVar10;
            }
            if (piVar14 != piVar6) {
              piVar12[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar14;
            piVar14[2] = (int)piVar10;
            piVar12 = (int *)piVar10[2];
            piVar14 = piVar10;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar6 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar4 = *piVar6;
          piVar12[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar12;
          }
          puVar8 = (undefined4 *)piVar12[2];
          piVar6[2] = (int)puVar8;
          piVar14 = (int *)*puVar8;
          if (piVar12 == piVar14) {
            *puVar8 = piVar6;
          }
          if (piVar12 != piVar14) {
            puVar8[1] = piVar6;
          }
          *piVar6 = (int)piVar12;
          piVar12[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar6 == piVar12;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar10 = piVar12;
      } while (piVar6 != piVar12);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5b6508:
  uVar2 = FUN_0c55e7d0(uRam20104198,8);
  uVar3 = FUN_0c5b4cd0(0);
  if (uVar3 <= uVar2) {
    if (uRam20104198 == 0) {
      uVar2 = FUN_0c9c1e5c(0x98);
      if (uVar2 != 0) {
        FUN_0c55d7f8(uVar2,0x2cc2f334);
      }
      uRam20104198 = uVar2;
      if (piRam20104224 == (int *)0x0) {
        piVar6 = (int *)0x20104224;
        piVar14 = piVar6;
      }
      else {
        uVar3 = piRam20104224[4];
        piVar14 = (int *)0x20104224;
        bVar15 = uVar3 <= uVar2;
        piVar6 = piRam20104224;
        if (bVar15) goto LAB_0c5b6782;
        while (piVar10 = (int *)*piVar6, piVar14 = piVar6, piVar10 != (int *)0x0) {
          while( true ) {
            uVar3 = piVar10[4];
            bVar15 = uVar3 <= uVar2;
            piVar6 = piVar10;
            if (!bVar15) break;
LAB_0c5b6782:
            if (!bVar15 || uVar2 == uVar3) {
              if (*piVar14 == 0) goto LAB_0c5b6794;
              goto LAB_0c5b6526;
            }
            piVar10 = (int *)piVar6[1];
            piVar14 = piVar6 + 1;
            if (piVar10 == (int *)0x0) {
              piVar14 = piVar6 + 1;
              goto LAB_0c5b6794;
            }
          }
        }
      }
LAB_0c5b6794:
      piVar10 = (int *)FUN_0c9c1e5c(0x14);
      piVar10[4] = uVar2;
      *piVar10 = 0;
      piVar10[1] = 0;
      piVar10[2] = (int)piVar6;
      *piVar14 = (int)piVar10;
      piVar6 = piRam20104224;
      piVar11 = (int *)*piRam20104220;
      if (piVar11 != (int *)0x0) {
        piVar10 = (int *)*piVar14;
        piRam20104220 = piVar11;
      }
      bVar15 = piRam20104224 == piVar10;
      if (bVar15) {
        piVar11 = (int *)0x1;
      }
      uVar9 = SUB41(piVar11,0);
      if (!bVar15) {
        uVar9 = 0;
      }
      *(undefined1 *)(piVar10 + 3) = uVar9;
      if (!bVar15) {
        do {
          piVar14 = (int *)piVar10[2];
          if ((char)piVar14[3] != '\0') break;
          piVar12 = (int *)piVar14[2];
          piVar11 = (int *)*piVar12;
          if (piVar14 == piVar11) {
            piVar11 = (int *)piVar12[1];
            if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
              if ((int *)*piVar14 != piVar10) {
                piVar6 = (int *)piVar14[1];
                iVar4 = *piVar6;
                piVar14[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar14;
                  piVar12 = (int *)piVar14[2];
                }
                piVar6[2] = (int)piVar12;
                piVar10 = (int *)*piVar12;
                if (piVar14 == piVar10) {
                  *piVar12 = (int)piVar6;
                }
                if (piVar14 != piVar10) {
                  piVar12[1] = (int)piVar6;
                }
                *piVar6 = (int)piVar14;
                piVar14[2] = (int)piVar6;
                piVar14 = piVar6;
              }
              piVar6 = (int *)piVar14[2];
              *(undefined1 *)(piVar14 + 3) = 1;
              *(undefined1 *)(piVar6 + 3) = 0;
              iVar7 = *piVar6;
              iVar4 = *(int *)(iVar7 + 4);
              *piVar6 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar6;
              }
              piVar10 = (int *)piVar6[2];
              *(int **)(iVar7 + 8) = piVar10;
              piVar14 = (int *)*piVar10;
              if (piVar6 == piVar14) {
                *piVar10 = iVar7;
              }
              if (piVar6 != piVar14) {
                piVar10[1] = iVar7;
              }
              *(int **)(iVar7 + 4) = piVar6;
              piVar6[2] = iVar7;
              break;
            }
          }
          else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar14 == piVar10) {
              iVar4 = piVar10[1];
              *piVar14 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar14;
                piVar12 = (int *)piVar14[2];
              }
              piVar10[2] = (int)piVar12;
              piVar6 = (int *)*piVar12;
              if (piVar14 == piVar6) {
                *piVar12 = (int)piVar10;
              }
              if (piVar14 != piVar6) {
                piVar12[1] = (int)piVar10;
              }
              piVar10[1] = (int)piVar14;
              piVar14[2] = (int)piVar10;
              piVar12 = (int *)piVar10[2];
              piVar14 = piVar10;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            piVar6 = (int *)piVar12[1];
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar4 = *piVar6;
            piVar12[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
            }
            puVar8 = (undefined4 *)piVar12[2];
            piVar6[2] = (int)puVar8;
            piVar14 = (int *)*puVar8;
            if (piVar14 == piVar12) {
              *puVar8 = piVar6;
            }
            if (piVar14 != piVar12) {
              puVar8[1] = piVar6;
            }
            *piVar6 = (int)piVar12;
            piVar12[2] = (int)piVar6;
            break;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar6 == piVar12;
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar10 = piVar12;
        } while (piVar6 != piVar12);
      }
      iRam20104228 = iRam20104228 + 1;
    }
LAB_0c5b6526:
    iVar4 = FUN_0c55e7d0(uRam20104198,9);
    if (iVar4 != 0) {
      return 0;
    }
  }
  iVar4 = FUN_0c5a2048();
  sVar1 = *(short *)(iVar4 + 4);
  FUN_0ca4ef40(6,0,0x2cc383ec,0x2cc37ff0,sVar1);
  if (sVar1 != 0) {
    return 0;
  }
  if (*(char *)(param_1 + 0xd) == '\0') {
    FUN_0ca4ef40(6,0,0x2cc38400,0x2cc37ff0,0);
  }
  else {
    uVar2 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10);
    FUN_0ca4ef40(6,0,0x2cc38400,0x2cc37ff0,uVar2);
    if (3 < uVar2) {
      return 0;
    }
  }
  uVar2 = FUN_0c5a217c(1);
  uVar5 = 0x2cc3c470;
  uStack_30 = (uint)bRam20104d54;
  if (uStack_30 == 0) {
    uVar5 = 0x2cc09a1c;
  }
  uVar13 = uVar2 - *(int *)(param_1 + 0x18);
  uVar3 = uVar13;
  FUN_0ca4ef40(6,0,0x2cc38418,0x2cc37ff0,uVar2,uVar13,uVar5);
  if (300 < uVar2) {
    return 0;
  }
  if (10 < uVar13) {
    return 0;
  }
  if (uStack_30 != 0) {
    return 0;
  }
  uStack_2c = uStack_30;
  uStack_28 = uStack_30;
  uStack_24 = uStack_30;
  FUN_0ca61a5c(2,&uStack_30);
  uVar2 = uStack_30;
  FUN_0ca4ef40(6,0,0x2cc3843c,0x2cc37ff0,uStack_30,uVar3,uVar5);
  if (uVar2 < 0x708) {
    return 0;
  }
  lVar16 = FUN_0ca4fa14(0);
  FUN_0c56197c();
  lVar17 = FUN_0c561990();
  uVar13 = (uint)(lVar16 - lVar17);
  uVar2 = (uint)((ulonglong)(lVar16 - lVar17) >> 0x20);
  uVar3 = ((uVar13 & 0xfffffff) + (uVar13 >> 0x1c | uVar2 * 0x10 & 0xfffffff) + (uVar2 >> 0x18) +
          ((int)uVar2 >> 0x1f & 0xdU)) % 0xf + ((int)uVar2 >> 0x1f & 0xfffffff2U);
  lVar16 = (ulonglong)(uVar13 - uVar3) * 0xeeeeeeef;
  iVar4 = (int)lVar16;
  if ((int)(((uVar2 - ((int)uVar3 >> 0x1f)) - (uint)(uVar13 < uVar3)) * -0x11111111 +
            (uVar13 - uVar3) * -0x11111112 + (int)((ulonglong)lVar16 >> 0x20)) < 0) {
    iVar4 = iVar4 + 3;
  }
  uVar2 = (uint)(iVar4 << 0xe) >> 0x10;
  FUN_0ca4ef40(6,0,0x2cc38454,0x2cc37ff0,cRam201041da,uRam201041dc,uRam201041de,uVar2);
  if (cRam201041da == '\x01') {
    uVar13 = (uint)uRam201041dc;
    uVar3 = (uint)uRam201041de;
    if (uVar13 < uVar3) {
      if (uVar13 <= uVar2) {
LAB_0c5b6ab8:
        if (uVar2 <= uVar3) {
          return 0;
        }
      }
    }
    else {
      if (uVar3 < uVar13) {
        if (uVar13 <= uVar2) {
          return 0;
        }
        goto LAB_0c5b6ab8;
      }
      if (uVar13 == uVar2) {
        return 0;
      }
    }
  }
  FUN_0ca4ef40(6,0,0x2cc3847c,0x2cc37ff0,cRam201041d4,uRam201041d6,uRam201041d8,uVar2);
  if (cRam201041d4 == '\0') {
    return 0;
  }
  uVar13 = (uint)uRam201041d6;
  uVar3 = (uint)uRam201041d8;
  if (uVar13 < uVar3) {
    if (uVar2 < uVar13) {
      return 0;
    }
  }
  else {
    if (uVar13 <= uVar3) {
      if (uVar13 != uVar2) {
        return 0;
      }
      goto LAB_0c5b66b2;
    }
    if (uVar13 <= uVar2) goto LAB_0c5b66b2;
  }
  if (uVar3 < uVar2) {
    return 0;
  }
LAB_0c5b66b2:
  FUN_0c56197c();
  uVar2 = FUN_0c561990();
  if (uRam20104198 == 0) {
    FUN_0c55b6f8();
  }
  iVar4 = FUN_0c55e7d0(uRam20104198,10);
  if (uRam20104198 == 0) {
    FUN_0c55b6f8();
  }
  uVar3 = FUN_0c55e7d0(uRam20104198,0xb);
  FUN_0ca4ef40(6,0,0x2cc384a0,0x2cc37ff0,iVar4,uVar3);
  if ((uVar3 < uVar2) || (iVar4 != 1)) {
    uVar3 = FUN_0c5a2304(0);
    uVar13 = (uint)bRam200d77a9;
    uVar2 = uVar3;
    FUN_0ca4ef40(6,0,0x2cc384c0,0x2cc37ff0,uVar3,uVar13);
    if ((uVar3 < 0x12d) && (bRam200d77a9 != 0)) {
      return 1;
    }
    FUN_0ca4ef40(6,0,0x2cc384e0,0x2cc37ff0,uVar2,uVar13);
  }
  return 0;
}



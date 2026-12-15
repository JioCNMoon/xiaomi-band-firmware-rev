// FUN_0c5d3f84 @ 0xc5d3f84  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c5d3f84(uint param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  bool bVar14;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined2 uStack_54;
  ushort uStack_52;
  ushort uStack_50;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  uint uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  short sStack_38;
  undefined4 uStack_30;
  uint *puStack_2c;
  uint uStack_28;
  uint auStack_24 [2];
  
  if (param_2 == 0x2ce0a7b0) {
    *(char *)(param_1 + 0x30) = param_4[0x18];
    return param_1;
  }
  if (param_2 == 0x2cd80e58) {
    uVar7 = 1;
    uVar12 = *(uint *)(param_4 + 8);
code_r0x0c5d2e44:
    if (*(int *)(param_1 + 0x34) == 0) {
      uVar12 = FUN_0ca4ef40(4,0,0x2cc3cc28,0x2cc3cc08,uVar7);
      return uVar12;
    }
    uStack_48 = 0;
    iStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    FUN_0ca61a5c(1,&uStack_48);
    uStack_60 = uStack_48;
    iStack_5c = iStack_44;
    uStack_58 = uStack_48;
    uStack_54 = 0;
    uStack_52 = 0;
    uStack_50 = 0;
    uStack_4d = 0;
    uStack_4e = uVar7;
    uStack_4c = uVar12;
    func_0x0c596e18(&uStack_48,0,0x2c);
    FUN_0c561948(&uStack_60,&uStack_48);
    uStack_52 = sStack_38 + 1U & 0xff | (ushort)((uStack_3c & 0xff) << 8);
    uStack_50 = (ushort)uStack_40 & 0xff | (ushort)((uint)(iStack_44 << 0x18) >> 0x10);
    uVar12 = func_0x0c596720(*(undefined4 *)(param_1 + 0x34),&uStack_58);
    if (*(ushort *)(param_1 + 0x2e) < uVar12) {
      FUN_0ca4ef40(6,0,0x2cc3cc3c,0x2cc3cc08,uVar7,(uint)*(ushort *)(param_1 + 0x2e),uVar12);
      *(short *)(param_1 + 0x2e) = (short)uVar12;
      uVar12 = FUN_0c5d2a60(param_1);
      return uVar12;
    }
    return uVar12;
  }
  if (param_2 == 0x2cdbc23c) {
    uVar7 = 4;
    uVar12 = (uint)(byte)param_4[8];
    goto code_r0x0c5d2e44;
  }
  if (param_2 == 0x2cd80e50) {
    if (param_4[8] != '\0') {
LAB_0c5d3ffc:
      uVar12 = FUN_0c5d2f14();
      if (((uVar12 == 0) && (*(char *)(param_1 + 0x2c) == '\0')) &&
         (*(char *)(param_1 + 0x2d) == '\0')) {
        *(undefined1 *)(param_1 + 0x2c) = 1;
        uStack_28 = 0;
        FUN_0c54f0a8(param_1,0x2ce0a7b0,0,0);
        uStack_28 = 0;
        FUN_0c54f0a8(param_1,0x2cd80e58,0,0);
        puStack_2c = auStack_24;
        auStack_24[1] = 0x2cdbc23c;
        uStack_30 = 0;
        (**(code **)(**(int **)(param_1 + 4) + 0x14))
                  (*(int **)(param_1 + 4),param_1,auStack_24 + 1,0);
        return auStack_24[0];
      }
      return uVar12;
    }
  }
  else {
    if (param_2 == 0x2ce0a7e0) {
      cVar1 = param_4[8];
      uVar12 = param_1;
      if (cVar1 == '\x02') {
        if (2 < *(byte *)(param_1 + 0x30)) {
          *(short *)(param_1 + 0x32) = *(short *)(param_1 + 0x32) + 1;
        }
        uVar12 = FUN_0c5d2e44(param_1,2);
        *(undefined1 *)(param_1 + 0x30) = 0;
        cVar1 = param_4[8];
      }
      if (cVar1 == '\x03') {
        FUN_0ca4ef40(6,0,0x2cc3cc74,0x2cc3cc08);
        if (uRam20104198 == 0) {
          uVar12 = FUN_0c9c1e5c(0x98);
          if (uVar12 != 0) {
            FUN_0c55d7f8(uVar12,0x2cc2f334);
          }
          uRam20104198 = uVar12;
          if (piRam20104224 == (int *)0x0) {
            piVar4 = (int *)0x20104224;
            piVar13 = piVar4;
          }
          else {
            uVar11 = piRam20104224[4];
            piVar13 = (int *)0x20104224;
            bVar14 = uVar11 <= uVar12;
            piVar4 = piRam20104224;
            if (bVar14) goto LAB_0c5d3896;
            while (piVar8 = (int *)*piVar4, piVar13 = piVar4, piVar8 != (int *)0x0) {
              while( true ) {
                uVar11 = piVar8[4];
                bVar14 = uVar11 <= uVar12;
                piVar4 = piVar8;
                if (!bVar14) break;
LAB_0c5d3896:
                if (!bVar14 || uVar12 == uVar11) {
                  if (*piVar13 != 0) goto LAB_0c5d37a4;
                  goto LAB_0c5d38b0;
                }
                piVar8 = (int *)piVar4[1];
                piVar13 = piVar4 + 1;
                if (piVar8 == (int *)0x0) {
                  piVar13 = piVar4 + 1;
                  goto LAB_0c5d38b0;
                }
              }
            }
          }
LAB_0c5d38b0:
          piVar8 = (int *)FUN_0c9c1e5c(0x14);
          piVar8[4] = uVar12;
          *piVar8 = 0;
          piVar8[1] = 0;
          piVar8[2] = (int)piVar4;
          *piVar13 = (int)piVar8;
          piVar4 = piRam20104224;
          piVar9 = (int *)*piRam20104220;
          if (piVar9 != (int *)0x0) {
            piVar8 = (int *)*piVar13;
            piRam20104220 = piVar9;
          }
          bVar14 = piRam20104224 == piVar8;
          if (bVar14) {
            piVar9 = (int *)0x1;
          }
          uVar7 = SUB41(piVar9,0);
          if (!bVar14) {
            uVar7 = 0;
          }
          *(undefined1 *)(piVar8 + 3) = uVar7;
          if (!bVar14) {
            do {
              piVar13 = (int *)piVar8[2];
              if ((char)piVar13[3] != '\0') break;
              piVar10 = (int *)piVar13[2];
              piVar9 = (int *)*piVar10;
              if (piVar13 == piVar9) {
                piVar9 = (int *)piVar10[1];
                if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                  if ((int *)*piVar13 != piVar8) {
                    piVar4 = (int *)piVar13[1];
                    iVar3 = *piVar4;
                    piVar13[1] = iVar3;
                    if (iVar3 != 0) {
                      *(int **)(iVar3 + 8) = piVar13;
                      piVar10 = (int *)piVar13[2];
                    }
                    piVar4[2] = (int)piVar10;
                    piVar8 = (int *)*piVar10;
                    if (piVar13 == piVar8) {
                      *piVar10 = (int)piVar4;
                    }
                    if (piVar13 != piVar8) {
                      piVar10[1] = (int)piVar4;
                    }
                    *piVar4 = (int)piVar13;
                    piVar13[2] = (int)piVar4;
                    piVar13 = piVar4;
                  }
                  piVar4 = (int *)piVar13[2];
                  *(undefined1 *)(piVar13 + 3) = 1;
                  *(undefined1 *)(piVar4 + 3) = 0;
                  iVar5 = *piVar4;
                  iVar3 = *(int *)(iVar5 + 4);
                  *piVar4 = iVar3;
                  if (iVar3 != 0) {
                    *(int **)(iVar3 + 8) = piVar4;
                  }
                  piVar8 = (int *)piVar4[2];
                  *(int **)(iVar5 + 8) = piVar8;
                  piVar13 = (int *)*piVar8;
                  if (piVar4 == piVar13) {
                    *piVar8 = iVar5;
                  }
                  if (piVar4 != piVar13) {
                    piVar8[1] = iVar5;
                  }
                  *(int **)(iVar5 + 4) = piVar4;
                  piVar4[2] = iVar5;
                  break;
                }
              }
              else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                if ((int *)*piVar13 == piVar8) {
                  iVar3 = piVar8[1];
                  *piVar13 = iVar3;
                  if (iVar3 != 0) {
                    *(int **)(iVar3 + 8) = piVar13;
                    piVar10 = (int *)piVar13[2];
                  }
                  piVar8[2] = (int)piVar10;
                  piVar4 = (int *)*piVar10;
                  if (piVar13 == piVar4) {
                    *piVar10 = (int)piVar8;
                  }
                  if (piVar13 != piVar4) {
                    piVar10[1] = (int)piVar8;
                  }
                  piVar8[1] = (int)piVar13;
                  piVar13[2] = (int)piVar8;
                  piVar10 = (int *)piVar8[2];
                  piVar13 = piVar8;
                }
                *(undefined1 *)(piVar13 + 3) = 1;
                piVar4 = (int *)piVar10[1];
                *(undefined1 *)(piVar10 + 3) = 0;
                iVar3 = *piVar4;
                piVar10[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar10;
                }
                puVar6 = (undefined4 *)piVar10[2];
                piVar4[2] = (int)puVar6;
                piVar13 = (int *)*puVar6;
                if (piVar13 == piVar10) {
                  *puVar6 = piVar4;
                }
                if (piVar13 != piVar10) {
                  puVar6[1] = piVar4;
                }
                *piVar4 = (int)piVar10;
                piVar10[2] = (int)piVar4;
                break;
              }
              *(undefined1 *)(piVar13 + 3) = 1;
              *(bool *)(piVar10 + 3) = piVar4 == piVar10;
              *(undefined1 *)(piVar9 + 3) = 1;
              piVar8 = piVar10;
            } while (piVar4 != piVar10);
          }
          iRam20104228 = iRam20104228 + 1;
        }
LAB_0c5d37a4:
        FUN_0c55ead4(uRam20104198,9,0);
        if (uRam20104198 == 0) {
          uVar12 = FUN_0c9c1e5c(0x98);
          if (uVar12 != 0) {
            FUN_0c55d7f8(uVar12,0x2cc2f334);
          }
          uRam20104198 = uVar12;
          if (piRam20104224 == (int *)0x0) {
            piVar4 = (int *)0x20104224;
            piVar13 = piVar4;
          }
          else {
            uVar11 = piRam20104224[4];
            piVar13 = (int *)0x20104224;
            bVar14 = uVar11 <= uVar12;
            piVar4 = piRam20104224;
            if (bVar14) goto LAB_0c5d384c;
            while (piVar8 = (int *)*piVar4, piVar13 = piVar4, piVar8 != (int *)0x0) {
              while( true ) {
                uVar11 = piVar8[4];
                bVar14 = uVar11 <= uVar12;
                piVar4 = piVar8;
                if (!bVar14) break;
LAB_0c5d384c:
                if (!bVar14 || uVar12 == uVar11) {
                  if (*piVar13 != 0) goto LAB_0c5d37b4;
                  goto LAB_0c5d3990;
                }
                piVar8 = (int *)piVar4[1];
                piVar13 = piVar4 + 1;
                if (piVar8 == (int *)0x0) {
                  piVar13 = piVar4 + 1;
                  goto LAB_0c5d3990;
                }
              }
            }
          }
LAB_0c5d3990:
          piVar8 = (int *)FUN_0c9c1e5c(0x14);
          piVar8[4] = uVar12;
          *piVar8 = 0;
          piVar8[1] = 0;
          piVar8[2] = (int)piVar4;
          *piVar13 = (int)piVar8;
          piVar4 = piRam20104224;
          piVar9 = (int *)*piRam20104220;
          if (piVar9 != (int *)0x0) {
            piVar8 = (int *)*piVar13;
            piRam20104220 = piVar9;
          }
          bVar14 = piRam20104224 == piVar8;
          if (bVar14) {
            piVar9 = (int *)0x1;
          }
          uVar7 = SUB41(piVar9,0);
          if (!bVar14) {
            uVar7 = 0;
          }
          *(undefined1 *)(piVar8 + 3) = uVar7;
          if (!bVar14) {
            do {
              piVar13 = (int *)piVar8[2];
              if ((char)piVar13[3] != '\0') break;
              piVar10 = (int *)piVar13[2];
              piVar9 = (int *)*piVar10;
              if (piVar13 == piVar9) {
                piVar9 = (int *)piVar10[1];
                if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                  if (piVar8 != (int *)*piVar13) {
                    piVar4 = (int *)piVar13[1];
                    iVar3 = *piVar4;
                    piVar13[1] = iVar3;
                    if (iVar3 != 0) {
                      *(int **)(iVar3 + 8) = piVar13;
                      piVar10 = (int *)piVar13[2];
                    }
                    piVar4[2] = (int)piVar10;
                    piVar8 = (int *)*piVar10;
                    if (piVar13 == piVar8) {
                      *piVar10 = (int)piVar4;
                    }
                    if (piVar13 != piVar8) {
                      piVar10[1] = (int)piVar4;
                    }
                    *piVar4 = (int)piVar13;
                    piVar13[2] = (int)piVar4;
                    piVar13 = piVar4;
                  }
                  piVar4 = (int *)piVar13[2];
                  *(undefined1 *)(piVar13 + 3) = 1;
                  *(undefined1 *)(piVar4 + 3) = 0;
                  iVar5 = *piVar4;
                  iVar3 = *(int *)(iVar5 + 4);
                  *piVar4 = iVar3;
                  if (iVar3 != 0) {
                    *(int **)(iVar3 + 8) = piVar4;
                  }
                  piVar8 = (int *)piVar4[2];
                  *(int **)(iVar5 + 8) = piVar8;
                  piVar13 = (int *)*piVar8;
                  if (piVar4 == piVar13) {
                    *piVar8 = iVar5;
                  }
                  if (piVar4 != piVar13) {
                    piVar8[1] = iVar5;
                  }
                  *(int **)(iVar5 + 4) = piVar4;
                  piVar4[2] = iVar5;
                  break;
                }
              }
              else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                piVar4 = (int *)*piVar13;
                if (piVar8 == piVar4) {
                  iVar3 = piVar4[1];
                  *piVar13 = iVar3;
                  if (iVar3 != 0) {
                    *(int **)(iVar3 + 8) = piVar13;
                    piVar10 = (int *)piVar13[2];
                  }
                  piVar4[2] = (int)piVar10;
                  piVar8 = (int *)*piVar10;
                  if (piVar13 == piVar8) {
                    *piVar10 = (int)piVar4;
                  }
                  if (piVar13 != piVar8) {
                    piVar10[1] = (int)piVar4;
                  }
                  piVar4[1] = (int)piVar13;
                  piVar13[2] = (int)piVar4;
                  piVar10 = (int *)piVar4[2];
                  piVar13 = piVar4;
                }
                *(undefined1 *)(piVar13 + 3) = 1;
                piVar4 = (int *)piVar10[1];
                *(undefined1 *)(piVar10 + 3) = 0;
                iVar3 = *piVar4;
                piVar10[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar10;
                }
                puVar6 = (undefined4 *)piVar10[2];
                piVar4[2] = (int)puVar6;
                piVar13 = (int *)*puVar6;
                if (piVar13 == piVar10) {
                  *puVar6 = piVar4;
                }
                if (piVar13 != piVar10) {
                  puVar6[1] = piVar4;
                }
                *piVar4 = (int)piVar10;
                piVar10[2] = (int)piVar4;
                break;
              }
              *(undefined1 *)(piVar13 + 3) = 1;
              *(bool *)(piVar10 + 3) = piVar4 == piVar10;
              *(undefined1 *)(piVar9 + 3) = 1;
              piVar8 = piVar10;
            } while (piVar4 != piVar10);
          }
          iRam20104228 = iRam20104228 + 1;
        }
LAB_0c5d37b4:
        uVar12 = uRam20104198;
        uVar2 = FUN_0ca4fa14(0);
        uVar12 = FUN_0c55ead4(uVar12,8,uVar2);
        if (((cRam20104d54 != '\x01') && (*(char *)(param_1 + 0x2c) == '\0')) &&
           (uVar11 = (uint)*(byte *)(param_1 + 0x2d), uVar11 == 0)) {
          *(undefined1 *)(param_1 + 0x2c) = 1;
          uStack_28 = uVar11;
          FUN_0c54f0a8(param_1,0x2ce0a7b0,0,0);
          uStack_28 = uVar11;
          FUN_0c54f0a8(param_1,0x2cd80e58,0,0);
          uStack_28 = uVar11;
          uVar12 = FUN_0c54f0a8(param_1,0x2cdbc23c,0,0);
        }
      }
      return uVar12;
    }
    if (param_2 == 0x2cdbc2ec) {
      if (param_4[0xd] != '\x02') {
        return param_1;
      }
      iVar3 = FUN_0c5d2f14();
      if (iVar3 == 0) {
        if (uRam20104198 == 0) {
          uVar12 = FUN_0c9c1e5c(0x98);
          if (uVar12 != 0) {
            FUN_0c55d7f8(uVar12,0x2cc2f334);
          }
          uRam20104198 = uVar12;
          if (piRam20104224 == (int *)0x0) {
            piVar4 = (int *)0x20104224;
            piVar13 = piVar4;
          }
          else {
            uVar11 = piRam20104224[4];
            piVar13 = (int *)0x20104224;
            bVar14 = uVar11 <= uVar12;
            piVar4 = piRam20104224;
            if (bVar14) goto LAB_0c5d3d96;
            while (piVar8 = (int *)*piVar4, piVar13 = piVar4, piVar8 != (int *)0x0) {
              while( true ) {
                uVar11 = piVar8[4];
                bVar14 = uVar11 <= uVar12;
                piVar4 = piVar8;
                if (!bVar14) break;
LAB_0c5d3d96:
                if (!bVar14 || uVar12 == uVar11) {
                  if (*piVar13 != 0) goto LAB_0c5d3b8c;
                  goto LAB_0c5d3da8;
                }
                piVar8 = (int *)piVar4[1];
                piVar13 = piVar4 + 1;
                if (piVar8 == (int *)0x0) {
                  piVar13 = piVar4 + 1;
                  goto LAB_0c5d3da8;
                }
              }
            }
          }
LAB_0c5d3da8:
          piVar8 = (int *)FUN_0c9c1e5c(0x14);
          piVar8[4] = uVar12;
          *piVar8 = 0;
          piVar8[1] = 0;
          piVar8[2] = (int)piVar4;
          *piVar13 = (int)piVar8;
          piVar4 = piRam20104224;
          piVar9 = (int *)*piRam20104220;
          if (piVar9 != (int *)0x0) {
            piVar8 = (int *)*piVar13;
            piRam20104220 = piVar9;
          }
          bVar14 = piRam20104224 == piVar8;
          if (bVar14) {
            piVar9 = (int *)0x1;
          }
          uVar7 = SUB41(piVar9,0);
          if (!bVar14) {
            uVar7 = 0;
          }
          *(undefined1 *)(piVar8 + 3) = uVar7;
          if (!bVar14) {
            do {
              piVar13 = (int *)piVar8[2];
              if ((char)piVar13[3] != '\0') break;
              piVar10 = (int *)piVar13[2];
              piVar9 = (int *)*piVar10;
              if (piVar13 == piVar9) {
                piVar9 = (int *)piVar10[1];
                if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                  if ((int *)*piVar13 != piVar8) {
                    piVar4 = (int *)piVar13[1];
                    iVar3 = *piVar4;
                    piVar13[1] = iVar3;
                    if (iVar3 != 0) {
                      *(int **)(iVar3 + 8) = piVar13;
                      piVar10 = (int *)piVar13[2];
                    }
                    piVar4[2] = (int)piVar10;
                    piVar8 = (int *)*piVar10;
                    if (piVar13 == piVar8) {
                      *piVar10 = (int)piVar4;
                    }
                    if (piVar13 != piVar8) {
                      piVar10[1] = (int)piVar4;
                    }
                    *piVar4 = (int)piVar13;
                    piVar13[2] = (int)piVar4;
                    piVar8 = piVar13;
                  }
                  piVar4 = *(int **)(piVar8[2] + 8);
                  *(undefined1 *)(piVar8[2] + 0xc) = 1;
                  iVar5 = *piVar4;
                  *(undefined1 *)(piVar4 + 3) = 0;
                  iVar3 = *(int *)(iVar5 + 4);
                  *piVar4 = iVar3;
                  if (iVar3 != 0) {
                    *(int **)(iVar3 + 8) = piVar4;
                  }
                  piVar8 = (int *)piVar4[2];
                  *(int **)(iVar5 + 8) = piVar8;
                  piVar13 = (int *)*piVar8;
                  if (piVar4 == piVar13) {
                    *piVar8 = iVar5;
                  }
                  if (piVar4 != piVar13) {
                    piVar8[1] = iVar5;
                  }
                  *(int **)(iVar5 + 4) = piVar4;
                  piVar4[2] = iVar5;
                  break;
                }
              }
              else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                if ((int *)*piVar13 == piVar8) {
                  iVar3 = piVar8[1];
                  *piVar13 = iVar3;
                  if (iVar3 != 0) {
                    *(int **)(iVar3 + 8) = piVar13;
                    piVar10 = (int *)piVar13[2];
                  }
                  piVar8[2] = (int)piVar10;
                  piVar4 = (int *)*piVar10;
                  if (piVar13 == piVar4) {
                    *piVar10 = (int)piVar8;
                  }
                  if (piVar13 != piVar4) {
                    piVar10[1] = (int)piVar8;
                  }
                  piVar8[1] = (int)piVar13;
                  piVar13[2] = (int)piVar8;
                  piVar10 = (int *)piVar8[2];
                  piVar13 = piVar8;
                }
                *(undefined1 *)(piVar13 + 3) = 1;
                piVar4 = (int *)piVar10[1];
                *(undefined1 *)(piVar10 + 3) = 0;
                iVar3 = *piVar4;
                piVar10[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar10;
                }
                puVar6 = (undefined4 *)piVar10[2];
                piVar4[2] = (int)puVar6;
                piVar13 = (int *)*puVar6;
                if (piVar13 == piVar10) {
                  *puVar6 = piVar4;
                }
                if (piVar13 != piVar10) {
                  puVar6[1] = piVar4;
                }
                *piVar4 = (int)piVar10;
                piVar10[2] = (int)piVar4;
                break;
              }
              *(undefined1 *)(piVar13 + 3) = 1;
              *(bool *)(piVar10 + 3) = piVar4 == piVar10;
              *(undefined1 *)(piVar9 + 3) = 1;
              piVar8 = piVar10;
            } while (piVar4 != piVar10);
          }
          iRam20104228 = iRam20104228 + 1;
        }
LAB_0c5d3b8c:
        FUN_0c55ead4(uRam20104198,9,0);
        if (uRam20104198 == 0) {
          uVar12 = FUN_0c9c1e5c(0x98);
          if (uVar12 != 0) {
            FUN_0c55d7f8(uVar12,0x2cc2f334);
          }
          uRam20104198 = uVar12;
          if (piRam20104224 == (int *)0x0) {
            piVar4 = (int *)0x20104224;
            piVar13 = piVar4;
          }
          else {
            uVar11 = piRam20104224[4];
            piVar13 = (int *)0x20104224;
            bVar14 = uVar11 <= uVar12;
            piVar4 = piRam20104224;
            if (bVar14) goto LAB_0c5d3c6e;
            while (piVar8 = (int *)*piVar4, piVar13 = piVar4, piVar8 != (int *)0x0) {
              while( true ) {
                uVar11 = piVar8[4];
                bVar14 = uVar11 <= uVar12;
                piVar4 = piVar8;
                if (!bVar14) break;
LAB_0c5d3c6e:
                if (!bVar14 || uVar12 == uVar11) {
                  if (*piVar13 != 0) goto LAB_0c5d3b9e;
                  goto LAB_0c5d3c80;
                }
                piVar8 = (int *)piVar4[1];
                piVar13 = piVar4 + 1;
                if (piVar8 == (int *)0x0) {
                  piVar13 = piVar4 + 1;
                  goto LAB_0c5d3c80;
                }
              }
            }
          }
LAB_0c5d3c80:
          piVar8 = (int *)FUN_0c9c1e5c(0x14);
          piVar8[4] = uVar12;
          *piVar8 = 0;
          piVar8[1] = 0;
          piVar8[2] = (int)piVar4;
          *piVar13 = (int)piVar8;
          piVar4 = piRam20104224;
          piVar9 = (int *)*piRam20104220;
          if (piVar9 != (int *)0x0) {
            piVar8 = (int *)*piVar13;
            piRam20104220 = piVar9;
          }
          bVar14 = piRam20104224 == piVar8;
          if (bVar14) {
            piVar9 = (int *)0x1;
          }
          uVar7 = SUB41(piVar9,0);
          if (!bVar14) {
            uVar7 = 0;
          }
          *(undefined1 *)(piVar8 + 3) = uVar7;
          if (!bVar14) {
            do {
              piVar13 = (int *)piVar8[2];
              if ((char)piVar13[3] != '\0') break;
              piVar10 = (int *)piVar13[2];
              piVar9 = (int *)*piVar10;
              if (piVar13 == piVar9) {
                piVar9 = (int *)piVar10[1];
                if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                  piVar4 = (int *)*piVar13;
                  if (piVar8 != (int *)*piVar13) {
                    piVar4 = (int *)piVar13[1];
                    iVar3 = *piVar4;
                    piVar13[1] = iVar3;
                    if (iVar3 != 0) {
                      *(int **)(iVar3 + 8) = piVar13;
                      piVar10 = (int *)piVar13[2];
                    }
                    piVar4[2] = (int)piVar10;
                    piVar8 = (int *)*piVar10;
                    if (piVar13 == piVar8) {
                      *piVar10 = (int)piVar4;
                    }
                    if (piVar13 != piVar8) {
                      piVar10[1] = (int)piVar4;
                    }
                    *piVar4 = (int)piVar13;
                    piVar13[2] = (int)piVar4;
                    piVar4 = piVar13;
                  }
                  piVar13 = *(int **)(piVar4[2] + 8);
                  *(undefined1 *)(piVar4[2] + 0xc) = 1;
                  iVar5 = *piVar13;
                  *(undefined1 *)(piVar13 + 3) = 0;
                  iVar3 = *(int *)(iVar5 + 4);
                  *piVar13 = iVar3;
                  if (iVar3 != 0) {
                    *(int **)(iVar3 + 8) = piVar13;
                  }
                  piVar8 = (int *)piVar13[2];
                  *(int **)(iVar5 + 8) = piVar8;
                  piVar4 = (int *)*piVar8;
                  if (piVar13 == piVar4) {
                    *piVar8 = iVar5;
                  }
                  if (piVar13 != piVar4) {
                    piVar8[1] = iVar5;
                  }
                  *(int **)(iVar5 + 4) = piVar13;
                  piVar13[2] = iVar5;
                  break;
                }
              }
              else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                piVar4 = (int *)*piVar13;
                if (piVar8 == piVar4) {
                  iVar3 = piVar4[1];
                  *piVar13 = iVar3;
                  if (iVar3 != 0) {
                    *(int **)(iVar3 + 8) = piVar13;
                    piVar10 = (int *)piVar13[2];
                  }
                  piVar4[2] = (int)piVar10;
                  piVar8 = (int *)*piVar10;
                  if (piVar13 == piVar8) {
                    *piVar10 = (int)piVar4;
                  }
                  if (piVar13 != piVar8) {
                    piVar10[1] = (int)piVar4;
                  }
                  piVar4[1] = (int)piVar13;
                  piVar13[2] = (int)piVar4;
                  piVar10 = (int *)piVar4[2];
                  piVar13 = piVar4;
                }
                *(undefined1 *)(piVar13 + 3) = 1;
                piVar4 = (int *)piVar10[1];
                *(undefined1 *)(piVar10 + 3) = 0;
                iVar3 = *piVar4;
                piVar10[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar10;
                }
                puVar6 = (undefined4 *)piVar10[2];
                piVar4[2] = (int)puVar6;
                piVar13 = (int *)*puVar6;
                if (piVar13 == piVar10) {
                  *puVar6 = piVar4;
                }
                if (piVar13 != piVar10) {
                  puVar6[1] = piVar4;
                }
                *piVar4 = (int)piVar10;
                piVar10[2] = (int)piVar4;
                break;
              }
              *(undefined1 *)(piVar13 + 3) = 1;
              *(bool *)(piVar10 + 3) = piVar4 == piVar10;
              *(undefined1 *)(piVar9 + 3) = 1;
              piVar8 = piVar10;
            } while (piVar4 != piVar10);
          }
          iRam20104228 = iRam20104228 + 1;
        }
LAB_0c5d3b9e:
        uVar12 = uRam20104198;
        uVar2 = FUN_0ca4fa14(0);
        uVar12 = FUN_0c55ead4(uVar12,8,uVar2);
        if (((cRam20104d54 != '\x01') && (*(char *)(param_1 + 0x2c) == '\0')) &&
           (uVar11 = (uint)*(byte *)(param_1 + 0x2d), uVar11 == 0)) {
          *(undefined1 *)(param_1 + 0x2c) = 1;
          uStack_28 = uVar11;
          FUN_0c54f0a8(param_1,0x2ce0a7b0,0,0);
          uStack_28 = uVar11;
          FUN_0c54f0a8(param_1,0x2cd80e58,0,0);
          uStack_28 = uVar11;
          uVar12 = FUN_0c54f0a8(param_1,0x2cdbc23c,0,0);
        }
        return uVar12;
      }
      FUN_0ca4ef40(6,0,0x2cc3cc84,0x2cc3cc08);
      *(undefined1 *)(param_1 + 0x2c) = 0;
      FUN_0c54f124(param_1,0x2ce0a7b0,0,0);
      FUN_0c54f124(param_1,0x2cd80e58,0,0);
      goto code_r0x0c54f124;
    }
    if (param_2 != 0x2ce0a778) {
      if (param_2 != 0x2ce0688c) {
        return param_1;
      }
      if (*param_4 != '\x02') {
        if (*param_4 != '\x03') {
          return param_1;
        }
        *(undefined1 *)(param_1 + 0x2d) = 0;
        iVar3 = FUN_0c5d2f14();
        if (((iVar3 == 0) && (*(char *)(param_1 + 0x2c) == '\0')) &&
           (uVar12 = (uint)*(byte *)(param_1 + 0x2d), uVar12 == 0)) {
          *(undefined1 *)(param_1 + 0x2c) = 1;
          uStack_28 = uVar12;
          FUN_0c54f0a8(param_1,0x2ce0a7b0,0,0);
          uStack_28 = uVar12;
          FUN_0c54f0a8(param_1,0x2cd80e58,0,0);
          uStack_28 = uVar12;
          FUN_0c54f0a8(param_1,0x2cdbc23c,0,0);
        }
        uVar12 = func_0x0c596780(0);
        *(uint *)(param_1 + 0x34) = uVar12;
        *(undefined2 *)(param_1 + 0x2e) = 0;
        return uVar12;
      }
      *(undefined1 *)(param_1 + 0x2c) = 0;
      FUN_0c54f124(param_1,0x2ce0a7b0,0,0);
      FUN_0c54f124(param_1,0x2cd80e58,0,0);
      FUN_0c54f124(param_1,0x2cdbc23c,0,0);
      uVar12 = *(uint *)(param_1 + 0x34);
      if (uVar12 != 0) {
        uVar12 = func_0x0c597648();
        *(undefined4 *)(param_1 + 0x34) = 0;
      }
      *(undefined1 *)(param_1 + 0x2d) = 1;
      return uVar12;
    }
    if (*param_4 != '\x04') {
      if (*param_4 != '\x05') {
        return param_1;
      }
      goto LAB_0c5d3ffc;
    }
  }
  *(undefined1 *)(param_1 + 0x2c) = 0;
  FUN_0c54f124(param_1,0x2ce0a7b0,0,0);
  FUN_0c54f124(param_1,0x2cd80e58,0,0);
code_r0x0c54f124:
  auStack_24[1] = 0x2cdbc23c;
  uStack_28 = 1;
  uVar12 = (**(code **)(**(int **)(param_1 + 4) + 0x18))
                     (*(int **)(param_1 + 4),param_1,auStack_24 + 1,0);
  return uVar12;
}



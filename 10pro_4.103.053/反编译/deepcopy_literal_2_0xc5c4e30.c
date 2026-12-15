// deepcopy_literal_2 @ 0xc5c4e30  (thumb)

void deepcopy_literal_2(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined4 uStack_30;
  undefined *puStack_2c;
  int iStack_28;
  undefined *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if (*(char *)(param_1 + 0x65) == '\v') {
    uVar5 = *(uint *)(param_1 + 0x5c) & 0xfffffffb;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x5c) | 4;
  }
  *(uint *)(param_1 + 0x5c) = uVar5;
  if (((uVar5 ^ *(uint *)(param_1 + 0x58)) & 7) != 0) {
    FUN_0ca4ef40(6,0,0x2cc3a5dc,0x2cc3a494);
    uVar5 = *(uint *)(param_1 + 0x5c);
    if (((*(uint *)(param_1 + 0x58) ^ uVar5) & 7) != 0) {
      *(uint *)(param_1 + 0x58) = uVar5;
      if ((~uVar5 & 7) != 0) {
        if (*(int *)(param_1 + 8) != 0) {
          FUN_0cad7d98();
          *(undefined4 *)(param_1 + 8) = 0;
          if (0 < *(int *)(param_1 + 0xc)) {
            FUN_0c2874e0();
            *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
          }
          iVar11 = param_1 + 4;
          puStack_24 = (undefined *)0xc5c404d;
          uStack_30 = 0;
          uStack_1c = 0;
          iStack_20 = param_1;
          FUN_0c560f8c(iVar11,0x2cd93e0c,&puStack_24,0x19);
          puStack_24 = &UNK_0c5c5565;
          uStack_30 = 1;
          uStack_1c = 0;
          iStack_20 = param_1;
          FUN_0c560f8c(iVar11,0x2ce0a828,&puStack_24,0);
          uStack_30 = 0;
          puStack_24 = (undefined *)0xc5c3e11;
          uStack_1c = 0;
          iStack_20 = param_1;
          FUN_0c560f8c(iVar11,0x2cd80e58,&puStack_24,0);
          if (*(int *)(param_1 + 0x10) != 0) {
            FUN_0c561020(iVar11);
            *(undefined4 *)(param_1 + 0x10) = 0;
          }
          *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 2;
        }
        return;
      }
      if (*(int *)(param_1 + 8) != 0) {
        return;
      }
      if (uRam20104198 == 0) {
        uVar5 = FUN_0c9c1e5c(0x98);
        if (uVar5 != 0) {
          FUN_0c55d7f8(uVar5,0x2cc2f334);
        }
        uRam20104198 = uVar5;
        if (piRam20104224 == (int *)0x0) {
          piVar2 = (int *)0x20104224;
          piVar12 = piVar2;
        }
        else {
          uVar7 = piRam20104224[4];
          piVar12 = (int *)0x20104224;
          bVar13 = uVar7 <= uVar5;
          piVar2 = piRam20104224;
          if (bVar13) goto LAB_0c5c4bca;
          while (piVar8 = (int *)*piVar2, piVar12 = piVar2, piVar8 != (int *)0x0) {
            while( true ) {
              uVar7 = piVar8[4];
              bVar13 = uVar7 <= uVar5;
              piVar2 = piVar8;
              if (!bVar13) break;
LAB_0c5c4bca:
              if (!bVar13 || uVar5 == uVar7) {
                if (*piVar12 == 0) goto LAB_0c5c4bdc;
                goto LAB_0c5c4aa8;
              }
              piVar8 = (int *)piVar2[1];
              piVar12 = piVar2 + 1;
              if (piVar8 == (int *)0x0) {
                piVar12 = piVar2 + 1;
                goto LAB_0c5c4bdc;
              }
            }
          }
        }
LAB_0c5c4bdc:
        piVar8 = (int *)FUN_0c9c1e5c(0x14);
        piVar8[4] = uVar5;
        *piVar8 = 0;
        piVar8[1] = 0;
        piVar8[2] = (int)piVar2;
        *piVar12 = (int)piVar8;
        piVar2 = piRam20104224;
        piVar9 = (int *)*piRam20104220;
        if (piVar9 != (int *)0x0) {
          piVar8 = (int *)*piVar12;
          piRam20104220 = piVar9;
        }
        bVar13 = piRam20104224 == piVar8;
        if (bVar13) {
          piVar9 = (int *)0x1;
        }
        uVar6 = SUB41(piVar9,0);
        if (!bVar13) {
          uVar6 = 0;
        }
        *(undefined1 *)(piVar8 + 3) = uVar6;
        if (!bVar13) {
          do {
            piVar12 = (int *)piVar8[2];
            if ((char)piVar12[3] != '\0') break;
            piVar10 = (int *)piVar12[2];
            piVar9 = (int *)*piVar10;
            if (piVar12 == piVar9) {
              piVar9 = (int *)piVar10[1];
              if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                if (piVar8 != (int *)*piVar12) {
                  piVar2 = (int *)piVar12[1];
                  iVar11 = *piVar2;
                  piVar12[1] = iVar11;
                  if (iVar11 != 0) {
                    *(int **)(iVar11 + 8) = piVar12;
                    piVar10 = (int *)piVar12[2];
                  }
                  piVar2[2] = (int)piVar10;
                  piVar8 = (int *)*piVar10;
                  if (piVar12 == piVar8) {
                    *piVar10 = (int)piVar2;
                  }
                  if (piVar12 != piVar8) {
                    piVar10[1] = (int)piVar2;
                  }
                  *piVar2 = (int)piVar12;
                  piVar12[2] = (int)piVar2;
                  piVar12 = piVar2;
                }
                piVar2 = (int *)piVar12[2];
                *(undefined1 *)(piVar12 + 3) = 1;
                *(undefined1 *)(piVar2 + 3) = 0;
                iVar3 = *piVar2;
                iVar11 = *(int *)(iVar3 + 4);
                *piVar2 = iVar11;
                if (iVar11 != 0) {
                  *(int **)(iVar11 + 8) = piVar2;
                }
                piVar8 = (int *)piVar2[2];
                *(int **)(iVar3 + 8) = piVar8;
                piVar12 = (int *)*piVar8;
                if (piVar2 == piVar12) {
                  *piVar8 = iVar3;
                }
                if (piVar2 != piVar12) {
                  piVar8[1] = iVar3;
                }
                *(int **)(iVar3 + 4) = piVar2;
                piVar2[2] = iVar3;
                break;
              }
            }
            else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              piVar2 = (int *)*piVar12;
              if (piVar8 == piVar2) {
                iVar11 = piVar2[1];
                *piVar12 = iVar11;
                if (iVar11 != 0) {
                  *(int **)(iVar11 + 8) = piVar12;
                  piVar10 = (int *)piVar12[2];
                }
                piVar2[2] = (int)piVar10;
                piVar8 = (int *)*piVar10;
                if (piVar12 == piVar8) {
                  *piVar10 = (int)piVar2;
                }
                if (piVar12 != piVar8) {
                  piVar10[1] = (int)piVar2;
                }
                piVar2[1] = (int)piVar12;
                piVar12[2] = (int)piVar2;
                piVar10 = (int *)piVar2[2];
                piVar12 = piVar2;
              }
              *(undefined1 *)(piVar12 + 3) = 1;
              piVar2 = (int *)piVar10[1];
              *(undefined1 *)(piVar10 + 3) = 0;
              iVar11 = *piVar2;
              piVar10[1] = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar10;
              }
              puVar4 = (undefined4 *)piVar10[2];
              piVar2[2] = (int)puVar4;
              piVar12 = (int *)*puVar4;
              if (piVar12 == piVar10) {
                *puVar4 = piVar2;
              }
              if (piVar12 != piVar10) {
                puVar4[1] = piVar2;
              }
              *piVar2 = (int)piVar10;
              piVar10[2] = (int)piVar2;
              break;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            *(bool *)(piVar10 + 3) = piVar2 == piVar10;
            *(undefined1 *)(piVar9 + 3) = 1;
            piVar8 = piVar10;
          } while (piVar2 != piVar10);
        }
        iRam20104228 = iRam20104228 + 1;
      }
LAB_0c5c4aa8:
      uStack_34 = FUN_0c55e7d0(uRam20104198,4);
      uStack_32 = *(undefined1 *)(param_1 + 0x65);
      uStack_33 = (undefined1)uRam201041ae;
      uVar1 = FUN_0cad7c94(&uStack_34);
      *(undefined4 *)(param_1 + 8) = uVar1;
      FUN_0ca4ef40(6,0,0x2cc3a5f8,0x2cc3a494,*(undefined1 *)(param_1 + 0x65),uStack_34,uStack_33);
      uStack_30 = 0;
      uVar1 = FUN_0c287824(0x2cdbc254,0,&uStack_30,3,0);
      iVar11 = param_1 + 4;
      puStack_2c = (undefined *)0xc5c404d;
      *(undefined4 *)(param_1 + 0xc) = uVar1;
      puStack_24 = (undefined *)0x0;
      iStack_28 = param_1;
      FUN_0c560f54(iVar11,0x2cd93e0c,&puStack_2c,0x19,400000,0);
      puStack_2c = &UNK_0c5c5565;
      puStack_24 = (undefined *)0x0;
      iStack_28 = param_1;
      FUN_0c560f54(iVar11,0x2ce0a828,&puStack_2c,0,0,1);
      puStack_2c = (undefined *)0xc5c3e11;
      puStack_24 = (undefined *)0x0;
      iStack_28 = param_1;
      FUN_0c560f54(iVar11,0x2cd80e58,&puStack_2c,0,0,0);
      if (*(int *)(param_1 + 0x10) == 0) {
        puStack_2c = &UNK_0c5c51ad;
        iStack_28 = param_1;
        uVar1 = FUN_0c560fb0(iVar11,extraout_r1,600000,0,0,0,&puStack_2c,0);
        *(undefined4 *)(param_1 + 0x10) = uVar1;
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined1 *)(param_1 + 0x14) = 0;
      func_0x0c596e18(param_1 + 0x20,0,0x28);
      piVar2 = (int *)FUN_0c5a2048();
      if (*piVar2 == 2) {
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(undefined1 *)(param_1 + 0x50) = 0;
      }
      return;
    }
  }
  return;
}



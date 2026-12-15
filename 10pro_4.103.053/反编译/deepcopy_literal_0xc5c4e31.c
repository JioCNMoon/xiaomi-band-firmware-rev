// deepcopy_literal @ 0xc5c4e31  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void deepcopy_literal(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 extraout_r1;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  bool bVar15;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if (*(char *)(param_1 + 0x65) == '\v') {
    uVar9 = *(uint *)(param_1 + 0x5c) & 0xfffffffb;
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x5c) | 4;
  }
  *(uint *)(param_1 + 0x5c) = uVar9;
  if (((uVar9 ^ *(uint *)(param_1 + 0x58)) & 7) != 0) {
    func_0x0ca4ef40(6,0,_DAT_0c5c4e98,_DAT_0c5c4e94);
    uVar9 = *(uint *)(param_1 + 0x5c);
    if (((*(uint *)(param_1 + 0x58) ^ uVar9) & 7) != 0) {
      *(uint *)(param_1 + 0x58) = uVar9;
      puVar1 = _DAT_0c5c4d80;
      if ((~uVar9 & 7) != 0) {
        if (*(int *)(param_1 + 8) != 0) {
          func_0x0cad7d98();
          *(undefined4 *)(param_1 + 8) = 0;
          if (0 < *(int *)(param_1 + 0xc)) {
            func_0x0c2874e0();
            *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
          }
          iVar14 = param_1 + 4;
          uStack_24 = _DAT_0c5c4e18;
          uStack_30 = 0;
          uStack_1c = 0;
          iStack_20 = param_1;
          func_0x0c560f8c(iVar14,_DAT_0c5c4e1c,&uStack_24,0x19);
          uStack_24 = _DAT_0c5c4e20;
          uStack_30 = 1;
          uStack_1c = 0;
          iStack_20 = param_1;
          func_0x0c560f8c(iVar14,_DAT_0c5c4e24,&uStack_24,0);
          uStack_30 = 0;
          uStack_24 = _DAT_0c5c4e28;
          uStack_1c = 0;
          iStack_20 = param_1;
          func_0x0c560f8c(iVar14,_DAT_0c5c4e2c,&uStack_24,0);
          if (*(int *)(param_1 + 0x10) != 0) {
            func_0x0c561020(iVar14);
            *(undefined4 *)(param_1 + 0x10) = 0;
          }
          *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 2;
        }
        return;
      }
      if (*(int *)(param_1 + 8) != 0) {
        return;
      }
      uVar9 = *_DAT_0c5c4d80;
      if (uVar9 == 0) {
        uVar9 = func_0x0c9c1e5c(0x98);
        if (uVar9 != 0) {
          func_0x0c55d7f8(uVar9,_DAT_0c5c4d74);
        }
        piVar4 = _DAT_0c5c4d88;
        *puVar1 = uVar9;
        piVar13 = (int *)piVar4[1];
        if (piVar13 == (int *)0x0) {
          piVar13 = piVar4 + 1;
          piVar6 = piVar13;
        }
        else {
          uVar10 = piVar13[4];
          piVar6 = piVar4 + 1;
          bVar15 = true;
          if (uVar10 <= uVar9) goto LAB_0c5c4bca;
          while( true ) {
            piVar11 = (int *)*piVar13;
            piVar6 = piVar13;
            if (piVar11 == (int *)0x0) break;
            while( true ) {
              uVar10 = piVar11[4];
              bVar15 = uVar10 <= uVar9;
              piVar13 = piVar11;
              if (!bVar15) break;
LAB_0c5c4bca:
              if (!bVar15 || uVar9 == uVar10) {
                if (*piVar6 == 0) goto LAB_0c5c4bdc;
                goto LAB_0c5c4aa8;
              }
              piVar11 = (int *)piVar13[1];
              piVar6 = piVar13 + 1;
              if (piVar11 == (int *)0x0) {
                piVar6 = piVar13 + 1;
                goto LAB_0c5c4bdc;
              }
            }
          }
        }
LAB_0c5c4bdc:
        piVar11 = (int *)func_0x0c9c1e5c(0x14);
        piVar11[4] = uVar9;
        *piVar11 = 0;
        piVar11[1] = 0;
        piVar11[2] = (int)piVar13;
        *piVar6 = (int)piVar11;
        if (*(int *)*piVar4 != 0) {
          *piVar4 = *(int *)*piVar4;
          piVar11 = (int *)*piVar6;
        }
        piVar13 = (int *)piVar4[1];
        *(bool *)(piVar11 + 3) = piVar13 == piVar11;
        if (piVar13 != piVar11) {
          while (piVar6 = (int *)piVar11[2], (char)piVar6[3] == '\0') {
            piVar12 = (int *)piVar6[2];
            piVar5 = (int *)*piVar12;
            if (piVar6 == piVar5) {
              piVar5 = (int *)piVar12[1];
              if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
                if (piVar11 != (int *)*piVar6) {
                  piVar13 = (int *)piVar6[1];
                  iVar14 = *piVar13;
                  piVar6[1] = iVar14;
                  if (iVar14 != 0) {
                    *(int **)(iVar14 + 8) = piVar6;
                    piVar12 = (int *)piVar6[2];
                  }
                  piVar13[2] = (int)piVar12;
                  if (piVar6 == (int *)*piVar12) {
                    *piVar12 = (int)piVar13;
                  }
                  else {
                    piVar12[1] = (int)piVar13;
                  }
                  *piVar13 = (int)piVar6;
                  piVar6[2] = (int)piVar13;
                  piVar6 = piVar13;
                }
                piVar13 = (int *)piVar6[2];
                *(undefined1 *)(piVar6 + 3) = 1;
                *(undefined1 *)(piVar13 + 3) = 0;
                iVar7 = *piVar13;
                iVar14 = *(int *)(iVar7 + 4);
                *piVar13 = iVar14;
                if (iVar14 != 0) {
                  *(int **)(iVar14 + 8) = piVar13;
                }
                piVar6 = (int *)piVar13[2];
                *(int **)(iVar7 + 8) = piVar6;
                if (piVar13 == (int *)*piVar6) {
                  *piVar6 = iVar7;
                }
                else {
                  piVar6[1] = iVar7;
                }
                *(int **)(iVar7 + 4) = piVar13;
                piVar13[2] = iVar7;
                break;
              }
            }
            else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
              piVar13 = (int *)*piVar6;
              if (piVar11 == piVar13) {
                iVar14 = piVar13[1];
                *piVar6 = iVar14;
                if (iVar14 != 0) {
                  *(int **)(iVar14 + 8) = piVar6;
                  piVar12 = (int *)piVar6[2];
                }
                piVar13[2] = (int)piVar12;
                if (piVar6 == (int *)*piVar12) {
                  *piVar12 = (int)piVar13;
                }
                else {
                  piVar12[1] = (int)piVar13;
                }
                piVar13[1] = (int)piVar6;
                piVar6[2] = (int)piVar13;
                piVar12 = (int *)piVar13[2];
                piVar6 = piVar13;
              }
              *(undefined1 *)(piVar6 + 3) = 1;
              piVar13 = (int *)piVar12[1];
              *(undefined1 *)(piVar12 + 3) = 0;
              iVar14 = *piVar13;
              piVar12[1] = iVar14;
              if (iVar14 != 0) {
                *(int **)(iVar14 + 8) = piVar12;
              }
              puVar8 = (undefined4 *)piVar12[2];
              piVar13[2] = (int)puVar8;
              if ((int *)*puVar8 == piVar12) {
                *puVar8 = piVar13;
              }
              else {
                puVar8[1] = piVar13;
              }
              *piVar13 = (int)piVar12;
              piVar12[2] = (int)piVar13;
              break;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            *(bool *)(piVar12 + 3) = piVar13 == piVar12;
            *(undefined1 *)(piVar5 + 3) = 1;
            if (piVar13 == piVar12) break;
            piVar11 = piVar12;
          }
        }
        uVar9 = *puVar1;
        piVar4[2] = piVar4[2] + 1;
      }
LAB_0c5c4aa8:
      uStack_34 = func_0x0c55e7d0(uVar9,4);
      uStack_32 = *(undefined1 *)(param_1 + 0x65);
      uStack_33 = (undefined1)*(undefined2 *)(_DAT_0c5c4d4c + 10);
      uVar2 = func_0x0cad7c94(&uStack_34);
      *(undefined4 *)(param_1 + 8) = uVar2;
      func_0x0ca4ef40(6,0,_DAT_0c5c4d54,_DAT_0c5c4d50,*(undefined1 *)(param_1 + 0x65),uStack_34,
                      uStack_33);
      uStack_30 = 0;
      uVar3 = func_0x0c287824(_DAT_0c5c4d58,0,&uStack_30,3,0);
      uVar2 = _DAT_0c5c4d84;
      iVar14 = param_1 + 4;
      uStack_2c = _DAT_0c5c4d5c;
      *(undefined4 *)(param_1 + 0xc) = uVar3;
      uStack_24 = 0;
      iStack_28 = param_1;
      func_0x0c560f54(iVar14,_DAT_0c5c4d60,&uStack_2c,0x19,uVar2,0);
      uStack_2c = _DAT_0c5c4d64;
      uStack_24 = 0;
      iStack_28 = param_1;
      func_0x0c560f54(iVar14,_DAT_0c5c4d68,&uStack_2c,0,0,1);
      uStack_2c = _DAT_0c5c4d6c;
      uStack_24 = 0;
      iStack_28 = param_1;
      func_0x0c560f54(iVar14,_DAT_0c5c4d70,&uStack_2c,0,0,0);
      if (*(int *)(param_1 + 0x10) == 0) {
        uStack_2c = _DAT_0c5c4d78;
        iStack_28 = param_1;
        uVar2 = func_0x0c560fb0(iVar14,extraout_r1,_DAT_0c5c4d7c,0,0,0,&uStack_2c,0);
        *(undefined4 *)(param_1 + 0x10) = uVar2;
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined1 *)(param_1 + 0x14) = 0;
      func_0x0c596e18(param_1 + 0x20,0,0x28);
      piVar4 = (int *)func_0x0c5a2048();
      if (*piVar4 == 2) {
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(undefined1 *)(param_1 + 0x50) = 0;
      }
      return;
    }
  }
  return;
}



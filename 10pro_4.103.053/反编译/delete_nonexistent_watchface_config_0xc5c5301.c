// delete_nonexistent_watchface_config @ 0xc5c5301  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void delete_nonexistent_watchface_config(int *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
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
  bool bVar14;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  uint uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = _DAT_0c5c53b8;
  if (*(char *)(_DAT_0c5c53b4 + 0x78) == '\0') {
    uVar9 = param_1[0x17] & 0xfffffffe;
  }
  else {
    uVar9 = param_1[0x17] | 1;
  }
  param_1[0x17] = uVar9 | 2;
  piStack_28 = (int *)0x0;
  uStack_24 = 0;
  func_0x0c560f54(param_1 + 1,_DAT_0c5c53bc,&uStack_1c);
  if (*(code **)(*param_1 + 0x14) != _DAT_0c5c53c0) {
                    /* WARNING: Could not recover jumptable at 0x0c5c53a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x14))(param_1);
    return;
  }
  piStack_28 = (int *)param_1[0x16];
  if (*(char *)((int)param_1 + 0x65) == '\v') {
    uStack_24 = param_1[0x17] & 0xfffffffb;
  }
  else {
    uStack_24 = param_1[0x17] | 4;
  }
  param_1[0x17] = uStack_24;
  if (((uStack_24 ^ (uint)piStack_28) & 7) != 0) {
    func_0x0ca4ef40(6,0,_DAT_0c5c53c8,_DAT_0c5c53c4);
    uVar9 = param_1[0x17];
    if (((param_1[0x16] ^ uVar9) & 7) != 0) {
      param_1[0x16] = uVar9;
      puVar1 = _DAT_0c5c4d80;
      if ((~uVar9 & 7) != 0) {
        if (param_1[2] != 0) {
          func_0x0cad7d98();
          param_1[2] = 0;
          if (0 < param_1[3]) {
            func_0x0c2874e0();
            param_1[3] = -1;
          }
          piVar4 = param_1 + 1;
          uStack_24 = _DAT_0c5c4e18;
          uStack_30 = 0;
          uStack_1c = 0;
          piStack_20 = param_1;
          func_0x0c560f8c(piVar4,_DAT_0c5c4e1c,&uStack_24,0x19);
          uStack_24 = _DAT_0c5c4e20;
          uStack_30 = 1;
          uStack_1c = 0;
          piStack_20 = param_1;
          func_0x0c560f8c(piVar4,_DAT_0c5c4e24,&uStack_24,0);
          uStack_30 = 0;
          uStack_24 = _DAT_0c5c4e28;
          uStack_1c = 0;
          piStack_20 = param_1;
          func_0x0c560f8c(piVar4,_DAT_0c5c4e2c,&uStack_24,0);
          if (param_1[4] != 0) {
            func_0x0c561020(piVar4);
            param_1[4] = 0;
          }
          param_1[0x17] = param_1[0x17] | 2;
        }
        return;
      }
      if (param_1[2] != 0) {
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
          bVar14 = true;
          if (uVar10 <= uVar9) goto LAB_0c5c4bca;
          while( true ) {
            piVar11 = (int *)*piVar13;
            piVar6 = piVar13;
            if (piVar11 == (int *)0x0) break;
            while( true ) {
              uVar10 = piVar11[4];
              bVar14 = uVar10 <= uVar9;
              piVar13 = piVar11;
              if (!bVar14) break;
LAB_0c5c4bca:
              if (!bVar14 || uVar9 == uVar10) {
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
                  iVar3 = *piVar13;
                  piVar6[1] = iVar3;
                  if (iVar3 != 0) {
                    *(int **)(iVar3 + 8) = piVar6;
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
                iVar3 = *(int *)(iVar7 + 4);
                *piVar13 = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar13;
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
                iVar3 = piVar13[1];
                *piVar6 = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar6;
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
              iVar3 = *piVar13;
              piVar12[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar12;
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
      uStack_32 = *(undefined1 *)((int)param_1 + 0x65);
      uStack_33 = (undefined1)*(undefined2 *)(_DAT_0c5c4d4c + 10);
      iVar3 = func_0x0cad7c94(&uStack_34);
      param_1[2] = iVar3;
      func_0x0ca4ef40(6,0,_DAT_0c5c4d54,_DAT_0c5c4d50,*(undefined1 *)((int)param_1 + 0x65),uStack_34
                      ,uStack_33);
      uStack_30 = 0;
      iVar3 = func_0x0c287824(_DAT_0c5c4d58,0,&uStack_30,3,0);
      uVar2 = _DAT_0c5c4d84;
      piVar4 = param_1 + 1;
      uStack_2c = _DAT_0c5c4d5c;
      param_1[3] = iVar3;
      uStack_24 = 0;
      piStack_28 = param_1;
      func_0x0c560f54(piVar4,_DAT_0c5c4d60,&uStack_2c,0x19,uVar2,0);
      uStack_2c = _DAT_0c5c4d64;
      uStack_24 = 0;
      piStack_28 = param_1;
      func_0x0c560f54(piVar4,_DAT_0c5c4d68,&uStack_2c,0,0,1);
      uStack_2c = _DAT_0c5c4d6c;
      uStack_24 = 0;
      piStack_28 = param_1;
      func_0x0c560f54(piVar4,_DAT_0c5c4d70,&uStack_2c,0,0,0);
      if (param_1[4] == 0) {
        uStack_2c = _DAT_0c5c4d78;
        piStack_28 = param_1;
        iVar3 = func_0x0c560fb0(piVar4,extraout_r1,_DAT_0c5c4d7c,0,0,0,&uStack_2c,0);
        param_1[4] = iVar3;
      }
      param_1[6] = 0;
      param_1[7] = 0;
      *(undefined1 *)(param_1 + 5) = 0;
      func_0x0c596e18(param_1 + 8,0,0x28);
      piVar4 = (int *)func_0x0c5a2048();
      if (*piVar4 == 2) {
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        *(undefined1 *)(param_1 + 0x14) = 0;
      }
      return;
    }
  }
  return;
}



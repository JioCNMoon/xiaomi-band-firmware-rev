// FUN_0ca1bb0c @ 0xca1bb0c  (thumb)

uint FUN_0ca1bb0c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar10 = 0;
  iVar13 = 1;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  iStack_30 = 0;
  uStack_48 = 0;
  iStack_2c = 1;
  do {
    iVar1 = iStack_2c;
    iVar4 = iStack_30;
    iVar13 = iVar13 << 1;
    iVar11 = 1;
    while( true ) {
      uVar10 = uVar10 + 2;
      uVar2 = FUN_0ca15c74(param_1,&uStack_48,&iStack_30,0xffffffff,0xffffffff,0,0,0);
      if (uVar2 != 0) {
        return uVar2;
      }
      if ((short)uStack_34 != 0) {
        uVar2 = 0;
        do {
          uVar3 = FUN_0ca158d0(param_1,&uStack_48,uVar2 << 10 | 0x20000008,&uStack_58,8);
          uVar6 = uStack_58;
          if ((int)uVar3 < 0) {
            if (uVar3 != 0xfffffffe) {
              return uVar3;
            }
          }
          else if ((uVar3 >> 0x14 == 0x202) && (iStack_54 != 0)) {
            iVar7 = *(int *)(param_1 + 0x68);
            uVar3 = iStack_54 - 1;
            uVar10 = uVar10 + 1;
            uVar12 = *(int *)(iVar7 + 0x1c) - 8;
            if (uVar12 <= uVar3) {
              iVar5 = FUN_0ca9dd88(uVar3 / uVar12 - 1);
              uVar3 = uVar3 + (iVar5 + 2) * -4;
              uVar8 = uVar3 / uVar12;
              if (uVar12 <= uVar3) {
                while( true ) {
                  uVar3 = (2 - (uVar8 & 1)) * 4;
                  if (*(uint *)(iVar7 + 0x20) <= uVar6) {
                    return 0xffffffac;
                  }
                  if (*(uint *)(iVar7 + 0x1c) < uVar3) {
                    return 0xffffffac;
                  }
                  uVar6 = FUN_0ca14018(param_1,0,param_1,uVar3,uVar6,0,&uStack_50,uVar3);
                  if (uVar6 != 0) {
                    return uVar6;
                  }
                  if ((uVar8 & 1) == 0) {
                    uVar8 = uVar8 - 2;
                    uVar10 = uVar10 + 2;
                    uVar6 = uStack_4c;
                  }
                  else {
                    uVar8 = uVar8 - 1;
                    uVar10 = uVar10 + 1;
                    uVar6 = uStack_50;
                  }
                  if (uVar8 == 0) break;
                  iVar7 = *(int *)(param_1 + 0x68);
                }
              }
            }
          }
          uVar2 = uVar2 + 1;
        } while ((uVar2 & 0xffff) < (uStack_34 & 0xffff));
      }
      if ((iStack_30 == -1) || (iStack_2c == -1)) {
        piVar9 = *(int **)(param_1 + 0x28);
        do {
          if (piVar9 == (int *)0x0) {
            return uVar10;
          }
          if (*(char *)((int)piVar9 + 6) == '\x01') {
            uVar2 = piVar9[0xc];
            if ((uVar2 & 0x110000) == 0x10000) {
              uVar6 = piVar9[10];
              if (piVar9[0xb] != 0) {
                iVar13 = *(int *)(param_1 + 0x68);
                uVar3 = piVar9[0xb] - 1;
                uVar10 = uVar10 + 1;
                uVar12 = *(int *)(iVar13 + 0x1c) - 8;
                if (uVar12 <= uVar3) {
                  iVar4 = FUN_0ca9dd88(uVar3 / uVar12 - 1);
                  uVar3 = uVar3 + (iVar4 + 2) * -4;
                  uVar8 = uVar3 / uVar12;
                  if (uVar12 <= uVar3) {
                    while( true ) {
                      uVar2 = (2 - (uVar8 & 1)) * 4;
                      if (*(uint *)(iVar13 + 0x20) <= uVar6) {
                        return 0xffffffac;
                      }
                      if (*(uint *)(iVar13 + 0x1c) < uVar2) {
                        return 0xffffffac;
                      }
                      uVar2 = FUN_0ca14018(param_1,piVar9 + 0x10,param_1,uVar2,uVar6,0,&uStack_50,
                                           uVar2);
                      if (uVar2 != 0) {
                        return uVar2;
                      }
                      if ((uVar8 & 1) == 0) {
                        uVar8 = uVar8 - 2;
                        uVar10 = uVar10 + 2;
                        uVar6 = uStack_4c;
                      }
                      else {
                        uVar8 = uVar8 - 1;
                        uVar10 = uVar10 + 1;
                        uVar6 = uStack_50;
                      }
                      if (uVar8 == 0) break;
                      iVar13 = *(int *)(param_1 + 0x68);
                    }
                    uVar2 = piVar9[0xc];
                  }
                }
              }
            }
            if ((uVar2 & 0x120000) == 0x20000) {
              uVar2 = piVar9[0xe];
              if (piVar9[0xd] != 0) {
                iVar13 = *(int *)(param_1 + 0x68);
                uVar6 = piVar9[0xd] - 1;
                uVar10 = uVar10 + 1;
                uVar3 = *(int *)(iVar13 + 0x1c) - 8;
                if (uVar3 <= uVar6) {
                  iVar4 = FUN_0ca9dd88(uVar6 / uVar3 - 1);
                  uVar6 = uVar6 + (iVar4 + 2) * -4;
                  uVar12 = uVar6 / uVar3;
                  if (uVar3 <= uVar6) {
                    while( true ) {
                      uVar6 = (2 - (uVar12 & 1)) * 4;
                      if ((*(uint *)(iVar13 + 0x20) <= uVar2) || (*(uint *)(iVar13 + 0x1c) < uVar6))
                      {
                        return 0xffffffac;
                      }
                      uVar2 = FUN_0ca14018(param_1,piVar9 + 0x10,param_1,uVar6,uVar2,0,&uStack_50,
                                           uVar6);
                      if (uVar2 != 0) {
                        return uVar2;
                      }
                      if ((uVar12 & 1) == 0) {
                        uVar12 = uVar12 - 2;
                        uVar10 = uVar10 + 2;
                        uVar2 = uStack_4c;
                      }
                      else {
                        uVar12 = uVar12 - 1;
                        uVar10 = uVar10 + 1;
                        uVar2 = uStack_50;
                      }
                      if (uVar12 == 0) break;
                      iVar13 = *(int *)(param_1 + 0x68);
                    }
                  }
                }
              }
            }
          }
          piVar9 = (int *)*piVar9;
        } while( true );
      }
      iVar7 = iVar1;
      if (((iStack_30 == iVar4) || (iVar7 = iVar4, iStack_30 == iVar1)) && (iVar7 == iStack_2c)) {
        FUN_0ca4ef40(0xa04,0,0x2ccf8850,0x2ce26770);
        return 0xffffffac;
      }
      if (iVar13 == iVar11) break;
      iVar11 = iVar11 + 1;
    }
  } while( true );
}



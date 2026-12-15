// FUN_0ca1bb10 @ 0xca1bb10  (thumb)

uint FUN_0ca1bb10(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uStack_48 = param_3;
  uStack_44 = param_3;
  uStack_40 = param_3;
  uStack_3c = param_3;
  uStack_38 = param_3;
  uStack_34 = param_3;
  uStack_30 = param_3;
  uStack_2c = param_4;
  do {
    uVar4 = uStack_2c;
    uVar9 = uStack_30;
    param_4 = param_4 << 1;
    uVar10 = 1;
    while( true ) {
      param_3 = param_3 + 2;
      uVar1 = FUN_0ca15c74(param_1,&uStack_48,&uStack_30,0xffffffff,0xffffffff,0,0,0);
      if (uVar1 != 0) {
        return uVar1;
      }
      if ((short)uStack_34 != 0) {
        uVar1 = 0;
        do {
          uVar2 = FUN_0ca158d0(param_1,&uStack_48,uVar1 << 10 | 0x20000008,&uStack_58,8);
          uVar7 = uStack_58;
          if ((int)uVar2 < 0) {
            if (uVar2 != 0xfffffffe) {
              return uVar2;
            }
          }
          else if ((uVar2 >> 0x14 == 0x202) && (iStack_54 != 0)) {
            iVar5 = *(int *)(param_1 + 0x68);
            uVar2 = iStack_54 - 1;
            param_3 = param_3 + 1;
            uVar6 = *(int *)(iVar5 + 0x1c) - 8;
            if (uVar6 <= uVar2) {
              iVar3 = FUN_0ca9dd88(uVar2 / uVar6 - 1);
              uVar2 = uVar2 + (iVar3 + 2) * -4;
              uVar11 = uVar2 / uVar6;
              if (uVar6 <= uVar2) {
                while( true ) {
                  uVar2 = (2 - (uVar11 & 1)) * 4;
                  if (*(uint *)(iVar5 + 0x20) <= uVar7) {
                    return 0xffffffac;
                  }
                  if (*(uint *)(iVar5 + 0x1c) < uVar2) {
                    return 0xffffffac;
                  }
                  uVar7 = FUN_0ca14018(param_1,0,param_1,uVar2,uVar7,0,&uStack_50,uVar2);
                  if (uVar7 != 0) {
                    return uVar7;
                  }
                  if ((uVar11 & 1) == 0) {
                    uVar11 = uVar11 - 2;
                    param_3 = param_3 + 2;
                    uVar7 = uStack_4c;
                  }
                  else {
                    uVar11 = uVar11 - 1;
                    param_3 = param_3 + 1;
                    uVar7 = uStack_50;
                  }
                  if (uVar11 == 0) break;
                  iVar5 = *(int *)(param_1 + 0x68);
                }
              }
            }
          }
          uVar1 = uVar1 + 1;
        } while ((uVar1 & 0xffff) < (uStack_34 & 0xffff));
      }
      if ((uStack_30 == 0xffffffff) || (uStack_2c == 0xffffffff)) {
        piVar8 = *(int **)(param_1 + 0x28);
        do {
          if (piVar8 == (int *)0x0) {
            return param_3;
          }
          if (*(char *)((int)piVar8 + 6) == '\x01') {
            uVar9 = piVar8[0xc];
            if ((uVar9 & 0x110000) == 0x10000) {
              uVar4 = piVar8[10];
              if (piVar8[0xb] != 0) {
                iVar5 = *(int *)(param_1 + 0x68);
                uVar10 = piVar8[0xb] - 1;
                param_3 = param_3 + 1;
                uVar1 = *(int *)(iVar5 + 0x1c) - 8;
                if (uVar1 <= uVar10) {
                  iVar3 = FUN_0ca9dd88(uVar10 / uVar1 - 1);
                  uVar10 = uVar10 + (iVar3 + 2) * -4;
                  uVar7 = uVar10 / uVar1;
                  if (uVar1 <= uVar10) {
                    while( true ) {
                      uVar9 = (2 - (uVar7 & 1)) * 4;
                      if (*(uint *)(iVar5 + 0x20) <= uVar4) {
                        return 0xffffffac;
                      }
                      if (*(uint *)(iVar5 + 0x1c) < uVar9) {
                        return 0xffffffac;
                      }
                      uVar9 = FUN_0ca14018(param_1,piVar8 + 0x10,param_1,uVar9,uVar4,0,&uStack_50,
                                           uVar9);
                      if (uVar9 != 0) {
                        return uVar9;
                      }
                      if ((uVar7 & 1) == 0) {
                        uVar7 = uVar7 - 2;
                        param_3 = param_3 + 2;
                        uVar4 = uStack_4c;
                      }
                      else {
                        uVar7 = uVar7 - 1;
                        param_3 = param_3 + 1;
                        uVar4 = uStack_50;
                      }
                      if (uVar7 == 0) break;
                      iVar5 = *(int *)(param_1 + 0x68);
                    }
                    uVar9 = piVar8[0xc];
                  }
                }
              }
            }
            if ((uVar9 & 0x120000) == 0x20000) {
              uVar9 = piVar8[0xe];
              if (piVar8[0xd] != 0) {
                iVar5 = *(int *)(param_1 + 0x68);
                uVar4 = piVar8[0xd] - 1;
                param_3 = param_3 + 1;
                uVar10 = *(int *)(iVar5 + 0x1c) - 8;
                if (uVar10 <= uVar4) {
                  iVar3 = FUN_0ca9dd88(uVar4 / uVar10 - 1);
                  uVar4 = uVar4 + (iVar3 + 2) * -4;
                  uVar1 = uVar4 / uVar10;
                  if (uVar10 <= uVar4) {
                    while( true ) {
                      uVar4 = (2 - (uVar1 & 1)) * 4;
                      if ((*(uint *)(iVar5 + 0x20) <= uVar9) || (*(uint *)(iVar5 + 0x1c) < uVar4)) {
                        return 0xffffffac;
                      }
                      uVar9 = FUN_0ca14018(param_1,piVar8 + 0x10,param_1,uVar4,uVar9,0,&uStack_50,
                                           uVar4);
                      if (uVar9 != 0) {
                        return uVar9;
                      }
                      if ((uVar1 & 1) == 0) {
                        uVar1 = uVar1 - 2;
                        param_3 = param_3 + 2;
                        uVar9 = uStack_4c;
                      }
                      else {
                        uVar1 = uVar1 - 1;
                        param_3 = param_3 + 1;
                        uVar9 = uStack_50;
                      }
                      if (uVar1 == 0) break;
                      iVar5 = *(int *)(param_1 + 0x68);
                    }
                  }
                }
              }
            }
          }
          piVar8 = (int *)*piVar8;
        } while( true );
      }
      uVar1 = uVar4;
      if (((uStack_30 == uVar9) || (uVar1 = uVar9, uStack_30 == uVar4)) && (uVar1 == uStack_2c)) {
        FUN_0ca4ef40(0xa04,0,0x2ccf8850,0x2ce26770);
        return 0xffffffac;
      }
      if (param_4 == uVar10) break;
      uVar10 = uVar10 + 1;
    }
  } while( true );
}



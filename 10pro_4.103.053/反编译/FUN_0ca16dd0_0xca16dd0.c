// FUN_0ca16dd0 @ 0xca16dd0  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0ca16dd0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iStack_5c;
  uint uStack_58;
  int iStack_54;
  uint auStack_50 [7];
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  
LAB_0ca16de0:
  uVar7 = *(uint *)(param_1 + 0x60);
  uVar8 = *(uint *)(param_1 + 0x5c);
  while( true ) {
    uVar9 = uVar8;
    if (*(uint *)(param_1 + 0x58) == uVar9) break;
    uVar7 = uVar7 - 1;
    *(uint *)(param_1 + 0x5c) = uVar9 + 1;
    *(uint *)(param_1 + 0x60) = uVar7;
    uVar8 = uVar9 + 1;
    if ((1 << (uVar9 & 0x1f) & *(uint *)(*(int *)(param_1 + 100) + (uVar9 >> 5) * 4)) == 0) {
      uVar8 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
      uVar9 = uVar9 + *(int *)(param_1 + 0x54);
      *param_2 = uVar9 - uVar8 * (uVar9 / uVar8);
      uVar8 = *(uint *)(param_1 + 0x5c);
      if (uVar8 == *(uint *)(param_1 + 0x58)) {
        return 0;
      }
      do {
        uVar7 = uVar8 >> 5;
        uVar9 = uVar8 & 0x1f;
        uVar8 = uVar8 + 1;
        if ((1 << uVar9 & *(uint *)(*(int *)(param_1 + 100) + uVar7 * 4)) == 0) {
          return 0;
        }
        *(uint *)(param_1 + 0x5c) = uVar8;
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
      } while (uVar8 != *(uint *)(param_1 + 0x58));
      return 0;
    }
  }
  uVar8 = *(uint *)(param_1 + 0x58) + *(int *)(param_1 + 0x54);
  if (uVar7 == 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccf8870,0x2ce26784,uVar8);
    return 0xffffffe4;
  }
  iVar4 = *(int *)(param_1 + 0x68);
  *(uint *)(param_1 + 0x54) = uVar8 - *(uint *)(iVar4 + 0x20) * (uVar8 / *(uint *)(iVar4 + 0x20));
  iVar6 = *(int *)(iVar4 + 0x2c);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  uVar8 = iVar6 << 3;
  if (uVar7 <= uVar8) {
    uVar8 = uVar7;
  }
  *(uint *)(param_1 + 0x58) = uVar8;
  func_0x0cbbb510(*(undefined4 *)(param_1 + 100),0,*(undefined4 *)(iVar4 + 0x2c));
  iVar4 = 1;
  auStack_50[3] = 0;
  auStack_50[4] = 0;
  auStack_50[5] = 0;
  auStack_50[6] = 0;
  uStack_34 = 0;
  iStack_30 = 0;
  auStack_50[2] = 0;
  iStack_2c = 1;
  do {
    iVar1 = iStack_2c;
    iVar6 = iStack_30;
    iStack_5c = 1;
    iVar4 = iVar4 << 1;
    while( true ) {
      uVar9 = *(uint *)(param_1 + 0x58);
      uVar8 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
      iVar5 = uVar8 - *(int *)(param_1 + 0x54);
      uVar7 = (iStack_30 + iVar5) - uVar8 * ((uint)(iStack_30 + iVar5) / uVar8);
      if (uVar7 < uVar9) {
        *(uint *)(*(int *)(param_1 + 100) + (uVar7 >> 5) * 4) =
             *(uint *)(*(int *)(param_1 + 100) + (uVar7 >> 5) * 4) | 1 << (uVar7 & 0x1f);
        uVar9 = *(uint *)(param_1 + 0x58);
        uVar8 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
        iVar5 = uVar8 - *(int *)(param_1 + 0x54);
      }
      uVar8 = (iStack_2c + iVar5) - uVar8 * ((uint)(iStack_2c + iVar5) / uVar8);
      if (uVar8 < uVar9) {
        *(uint *)(*(int *)(param_1 + 100) + (uVar8 >> 5) * 4) =
             *(uint *)(*(int *)(param_1 + 100) + (uVar8 >> 5) * 4) | 1 << (uVar8 & 0x1f);
      }
      uVar8 = FUN_0ca15c74(param_1,auStack_50 + 2,&iStack_30,0xffffffff,0xffffffff,0,0,0);
      if (uVar8 != 0) goto LAB_0ca17106;
      if ((short)uStack_34 != 0) {
        uVar7 = 0;
        do {
          uVar8 = FUN_0ca158d0(param_1,auStack_50 + 2,uVar7 << 10 | 0x20000008,&uStack_58,8);
          uVar9 = uStack_58;
          if ((int)uVar8 < 0) {
            if (uVar8 != 0xfffffffe) goto LAB_0ca17106;
          }
          else if (uVar8 >> 0x14 == 0x202) {
            if (iStack_54 != 0) {
              iVar5 = *(int *)(param_1 + 0x68);
              uVar8 = iStack_54 - 1;
              uVar11 = *(int *)(iVar5 + 0x1c) - 8;
              if (uVar8 < uVar11) {
                uVar11 = 0;
              }
              else {
                iVar2 = FUN_0ca9dd88(uVar8 / uVar11 - 1);
                uVar11 = (uVar8 + (iVar2 + 2) * -4) / uVar11;
              }
              uVar3 = *(uint *)(iVar5 + 0x20);
              iVar5 = *(int *)(param_1 + 0x54);
              uVar8 = *(uint *)(param_1 + 0x58);
              while( true ) {
                uVar12 = (uVar9 + uVar3) - iVar5;
                uVar12 = uVar12 - uVar3 * (uVar12 / uVar3);
                if (uVar12 < uVar8) {
                  *(uint *)(*(int *)(param_1 + 100) + (uVar12 >> 5) * 4) =
                       *(uint *)(*(int *)(param_1 + 100) + (uVar12 >> 5) * 4) | 1 << (uVar12 & 0x1f)
                  ;
                }
                if (uVar11 == 0) break;
                iVar5 = *(int *)(param_1 + 0x68);
                uVar12 = uVar11 & 1;
                uVar8 = (2 - uVar12) * 4;
                if ((*(uint *)(iVar5 + 0x20) <= uVar9) || (*(uint *)(iVar5 + 0x1c) < uVar8))
                goto LAB_0ca1745a;
                uVar8 = FUN_0ca14018(param_1,0,param_1,uVar8,uVar9,0,auStack_50,uVar8);
                if (uVar8 != 0) goto LAB_0ca17106;
                iVar5 = *(int *)(param_1 + 0x54);
                uVar3 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
                uVar9 = (uVar3 - iVar5) + auStack_50[0];
                uVar9 = uVar9 - uVar3 * (uVar9 / uVar3);
                uVar8 = *(uint *)(param_1 + 0x58);
                iVar2 = 0;
                if (uVar12 == 0) {
                  if (uVar9 < uVar8) {
                    *(uint *)(*(int *)(param_1 + 100) + (uVar9 >> 5) * 4) =
                         *(uint *)(*(int *)(param_1 + 100) + (uVar9 >> 5) * 4) | 1 << (uVar9 & 0x1f)
                    ;
                    iVar5 = *(int *)(param_1 + 0x54);
                    uVar8 = *(uint *)(param_1 + 0x58);
                    uVar3 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
                  }
                  iVar2 = 1;
                }
                uVar9 = auStack_50[iVar2];
                uVar11 = (uVar11 - 2) + uVar12;
              }
            }
          }
          else if (uVar8 >> 0x14 == 0x200) {
            uVar9 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
            iVar5 = uVar9 - *(int *)(param_1 + 0x54);
            uVar11 = (uStack_58 + iVar5) - uVar9 * ((uStack_58 + iVar5) / uVar9);
            uVar8 = *(uint *)(param_1 + 0x58);
            if (uVar11 < uVar8) {
              *(uint *)(*(int *)(param_1 + 100) + (uVar11 >> 5) * 4) =
                   *(uint *)(*(int *)(param_1 + 100) + (uVar11 >> 5) * 4) | 1 << (uVar11 & 0x1f);
              uVar8 = *(uint *)(param_1 + 0x58);
              uVar9 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
              iVar5 = uVar9 - *(int *)(param_1 + 0x54);
            }
            uVar9 = (iVar5 + iStack_54) - uVar9 * ((uint)(iVar5 + iStack_54) / uVar9);
            if (uVar9 < uVar8) {
              *(uint *)(*(int *)(param_1 + 100) + (uVar9 >> 5) * 4) =
                   *(uint *)(*(int *)(param_1 + 100) + (uVar9 >> 5) * 4) | 1 << (uVar9 & 0x1f);
            }
          }
          uVar7 = uVar7 + 1;
        } while ((uVar7 & 0xffff) < (uStack_34 & 0xffff));
      }
      if ((iStack_30 == -1) || (iStack_2c == -1)) {
        piVar10 = *(int **)(param_1 + 0x28);
        goto joined_r0x0ca16f64;
      }
      iVar5 = iVar1;
      if (((iStack_30 == iVar6) || (iVar5 = iVar6, iStack_30 == iVar1)) && (iVar5 == iStack_2c)) {
        FUN_0ca4ef40(0xa04,0,0x2ccf8850,0x2ce26770);
        uVar8 = 0xffffffac;
        iVar5 = *(int *)(param_1 + 0x68);
        goto LAB_0ca1710c;
      }
      if (iVar4 == iStack_5c) break;
      iStack_5c = iStack_5c + 1;
    }
  } while( true );
joined_r0x0ca16f64:
  if (piVar10 == (int *)0x0) goto LAB_0ca16de0;
  if (*(char *)((int)piVar10 + 6) == '\x01') {
    uVar8 = piVar10[0xc];
    if ((uVar8 & 0x110000) == 0x10000) {
      uVar7 = piVar10[10];
      if (piVar10[0xb] != 0) {
        iVar4 = *(int *)(param_1 + 0x68);
        uVar8 = piVar10[0xb] - 1;
        uVar9 = *(int *)(iVar4 + 0x1c) - 8;
        if (uVar8 < uVar9) {
          uVar9 = 0;
        }
        else {
          iVar6 = FUN_0ca9dd88(uVar8 / uVar9 - 1);
          uVar9 = (uVar8 + (iVar6 + 2) * -4) / uVar9;
        }
        uVar11 = *(uint *)(iVar4 + 0x20);
        iVar4 = *(int *)(param_1 + 0x54);
        uVar8 = *(uint *)(param_1 + 0x58);
        while( true ) {
          uVar3 = (uVar7 + uVar11) - iVar4;
          uVar3 = uVar3 - uVar11 * (uVar3 / uVar11);
          if (uVar3 < uVar8) {
            *(uint *)(*(int *)(param_1 + 100) + (uVar3 >> 5) * 4) =
                 *(uint *)(*(int *)(param_1 + 100) + (uVar3 >> 5) * 4) | 1 << (uVar3 & 0x1f);
          }
          if (uVar9 == 0) break;
          iVar5 = *(int *)(param_1 + 0x68);
          uVar3 = uVar9 & 1;
          uVar8 = (2 - uVar3) * 4;
          if ((*(uint *)(iVar5 + 0x20) <= uVar7) || (*(uint *)(iVar5 + 0x1c) < uVar8))
          goto LAB_0ca1745a;
          uVar8 = FUN_0ca14018(param_1,piVar10 + 0x10,param_1,uVar8,uVar7,0,auStack_50,uVar8);
          if (uVar8 != 0) goto LAB_0ca17106;
          iVar4 = *(int *)(param_1 + 0x54);
          uVar11 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
          uVar7 = auStack_50[0] + (uVar11 - iVar4);
          uVar8 = *(uint *)(param_1 + 0x58);
          uVar7 = uVar7 - uVar11 * (uVar7 / uVar11);
          iVar6 = 0;
          if (uVar3 == 0) {
            if (uVar7 < uVar8) {
              *(uint *)(*(int *)(param_1 + 100) + (uVar7 >> 5) * 4) =
                   *(uint *)(*(int *)(param_1 + 100) + (uVar7 >> 5) * 4) | 1 << (uVar7 & 0x1f);
              iVar4 = *(int *)(param_1 + 0x54);
              uVar8 = *(uint *)(param_1 + 0x58);
              uVar11 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
            }
            iVar6 = 1;
          }
          uVar7 = auStack_50[iVar6];
          uVar9 = (uVar9 - 2) + uVar3;
        }
        uVar8 = piVar10[0xc];
      }
    }
    if ((uVar8 & 0x120000) == 0x20000) {
      uVar8 = piVar10[0xe];
      if (piVar10[0xd] != 0) {
        iVar4 = *(int *)(param_1 + 0x68);
        uVar7 = piVar10[0xd] - 1;
        uVar9 = *(int *)(iVar4 + 0x1c) - 8;
        if (uVar7 < uVar9) {
          uVar9 = 0;
        }
        else {
          iVar6 = FUN_0ca9dd88(uVar7 / uVar9 - 1);
          uVar9 = (uVar7 + (iVar6 + 2) * -4) / uVar9;
        }
        uVar7 = *(uint *)(iVar4 + 0x20);
        iVar4 = *(int *)(param_1 + 0x54);
        uVar11 = *(uint *)(param_1 + 0x58);
        while( true ) {
          uVar3 = (uVar8 + uVar7) - iVar4;
          uVar3 = uVar3 - uVar7 * (uVar3 / uVar7);
          if (uVar3 < uVar11) {
            *(uint *)(*(int *)(param_1 + 100) + (uVar3 >> 5) * 4) =
                 *(uint *)(*(int *)(param_1 + 100) + (uVar3 >> 5) * 4) | 1 << (uVar3 & 0x1f);
          }
          if (uVar9 == 0) break;
          iVar5 = *(int *)(param_1 + 0x68);
          uVar3 = uVar9 & 1;
          uVar7 = (2 - uVar3) * 4;
          if ((*(uint *)(iVar5 + 0x20) <= uVar8) || (*(uint *)(iVar5 + 0x1c) < uVar7))
          goto LAB_0ca1745a;
          uVar8 = FUN_0ca14018(param_1,piVar10 + 0x10,param_1,uVar7,uVar8,0,auStack_50,uVar7);
          if (uVar8 != 0) {
            iVar5 = *(int *)(param_1 + 0x68);
            goto LAB_0ca1710c;
          }
          iVar4 = *(int *)(param_1 + 0x54);
          uVar7 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
          uVar8 = (uVar7 - iVar4) + auStack_50[0];
          uVar8 = uVar8 - uVar7 * (uVar8 / uVar7);
          uVar11 = *(uint *)(param_1 + 0x58);
          iVar6 = 0;
          if (uVar3 == 0) {
            if (uVar8 < uVar11) {
              *(uint *)(*(int *)(param_1 + 100) + (uVar8 >> 5) * 4) =
                   *(uint *)(*(int *)(param_1 + 100) + (uVar8 >> 5) * 4) | 1 << (uVar8 & 0x1f);
              uVar7 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
              iVar4 = *(int *)(param_1 + 0x54);
              uVar11 = *(uint *)(param_1 + 0x58);
            }
            iVar6 = 1;
          }
          uVar8 = auStack_50[iVar6];
          uVar9 = (uVar9 - 2) + uVar3;
        }
      }
    }
  }
  piVar10 = (int *)*piVar10;
  goto joined_r0x0ca16f64;
LAB_0ca1745a:
  uVar8 = 0xffffffac;
  goto LAB_0ca1710c;
LAB_0ca17106:
  iVar5 = *(int *)(param_1 + 0x68);
LAB_0ca1710c:
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar5 + 0x20);
  return uVar8;
}



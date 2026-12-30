// FUN_0c100c5c @ 0xc100c5c  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c100c5c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iStack_5c;
  uint uStack_58;
  int iStack_54;
  uint auStack_50 [7];
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  
LAB_0c100c6c:
  uVar6 = *(uint *)(param_1 + 0x58);
  uVar10 = *(uint *)(param_1 + 0x60);
  uVar8 = *(uint *)(param_1 + 0x5c);
  while( true ) {
    uVar12 = uVar8;
    if (uVar6 == uVar12) break;
    uVar10 = uVar10 - 1;
    *(uint *)(param_1 + 0x5c) = uVar12 + 1;
    *(uint *)(param_1 + 0x60) = uVar10;
    uVar8 = uVar12 + 1;
    if ((1 << (uVar12 & 0x1f) & *(uint *)(*(int *)(param_1 + 100) + (uVar12 >> 5) * 4)) == 0) {
      uVar8 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
      uVar12 = uVar12 + *(int *)(param_1 + 0x54);
      *param_2 = uVar12 - uVar8 * (uVar12 / uVar8);
      uVar8 = *(uint *)(param_1 + 0x5c);
      if (uVar8 == *(uint *)(param_1 + 0x58)) {
        return 0;
      }
      do {
        uVar6 = uVar8 >> 5;
        uVar10 = uVar8 & 0x1f;
        uVar8 = uVar8 + 1;
        if ((1 << uVar10 & *(uint *)(*(int *)(param_1 + 100) + uVar6 * 4)) == 0) {
          return 0;
        }
        *(uint *)(param_1 + 0x5c) = uVar8;
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
      } while (uVar8 != *(uint *)(param_1 + 0x58));
      return 0;
    }
  }
  if (uVar10 == 0) {
    FUN_0c130d20(3,0x2cb25a74,0x2ccbf3ac,uVar6 + *(int *)(param_1 + 0x54));
    return 0xffffffe4;
  }
  iVar4 = *(int *)(param_1 + 0x68);
  uVar6 = uVar6 + *(int *)(param_1 + 0x54);
  *(uint *)(param_1 + 0x54) = uVar6 - *(uint *)(iVar4 + 0x20) * (uVar6 / *(uint *)(iVar4 + 0x20));
  iVar7 = *(int *)(iVar4 + 0x2c);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  uVar8 = iVar7 << 3;
  if (uVar10 <= uVar8) {
    uVar8 = uVar10;
  }
  *(uint *)(param_1 + 0x58) = uVar8;
  func_0x0c4c8980(*(undefined4 *)(param_1 + 100),0,*(undefined4 *)(iVar4 + 0x2c));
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
    iVar7 = iStack_30;
    iVar4 = iVar4 << 1;
    iStack_5c = 1;
    while( true ) {
      uVar10 = *(uint *)(param_1 + 0x58);
      uVar8 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
      iVar5 = uVar8 - *(int *)(param_1 + 0x54);
      uVar6 = (iStack_30 + iVar5) - uVar8 * ((uint)(iStack_30 + iVar5) / uVar8);
      if (uVar6 < uVar10) {
        *(uint *)(*(int *)(param_1 + 100) + (uVar6 >> 5) * 4) =
             *(uint *)(*(int *)(param_1 + 100) + (uVar6 >> 5) * 4) | 1 << (uVar6 & 0x1f);
        uVar10 = *(uint *)(param_1 + 0x58);
        uVar8 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
        iVar5 = uVar8 - *(int *)(param_1 + 0x54);
      }
      uVar8 = (iStack_2c + iVar5) - uVar8 * ((uint)(iStack_2c + iVar5) / uVar8);
      if (uVar8 < uVar10) {
        *(uint *)(*(int *)(param_1 + 100) + (uVar8 >> 5) * 4) =
             *(uint *)(*(int *)(param_1 + 100) + (uVar8 >> 5) * 4) | 1 << (uVar8 & 0x1f);
      }
      uVar8 = FUN_0c0ffa7c(param_1,auStack_50 + 2,&iStack_30,0xffffffff,0xffffffff,0,0,0);
      if (uVar8 != 0) goto LAB_0c100f9a;
      if ((short)uStack_34 != 0) {
        uVar6 = 0;
        do {
          uVar8 = FUN_0c0ff6dc(param_1,auStack_50 + 2,uVar6 << 10 | 0x20000008,&uStack_58,8);
          uVar10 = uStack_58;
          if ((int)uVar8 < 0) {
            if (uVar8 != 0xfffffffe) goto LAB_0c100f9a;
          }
          else if (uVar8 >> 0x14 == 0x202) {
            if (iStack_54 != 0) {
              iVar5 = *(int *)(param_1 + 0x68);
              uVar8 = iStack_54 - 1;
              uVar12 = *(int *)(iVar5 + 0x1c) - 8;
              if (uVar8 < uVar12) {
                uVar12 = 0;
              }
              else {
                iVar2 = FUN_0c67e828(uVar8 / uVar12 - 1);
                uVar12 = (uVar8 + (iVar2 + 2) * -4) / uVar12;
              }
              uVar8 = *(uint *)(iVar5 + 0x20);
              iVar5 = *(int *)(param_1 + 0x54);
              uVar3 = *(uint *)(param_1 + 0x58);
              while( true ) {
                uVar9 = (uVar10 + uVar8) - iVar5;
                uVar9 = uVar9 - uVar8 * (uVar9 / uVar8);
                if (uVar9 < uVar3) {
                  *(uint *)(*(int *)(param_1 + 100) + (uVar9 >> 5) * 4) =
                       *(uint *)(*(int *)(param_1 + 100) + (uVar9 >> 5) * 4) | 1 << (uVar9 & 0x1f);
                }
                if (uVar12 == 0) break;
                iVar5 = *(int *)(param_1 + 0x68);
                uVar9 = uVar12 & 1;
                uVar8 = (2 - uVar9) * 4;
                if ((*(uint *)(iVar5 + 0x20) <= uVar10) || (*(uint *)(iVar5 + 0x1c) < uVar8)) {
                  uVar8 = 0xffffffac;
                  goto LAB_0c100f9e;
                }
                uVar8 = FUN_0c0fe014(param_1,0,param_1,uVar8,uVar10,0,auStack_50,uVar8);
                if (uVar8 != 0) goto LAB_0c100f9a;
                uVar8 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
                iVar5 = *(int *)(param_1 + 0x54);
                uVar10 = (uVar8 - iVar5) + auStack_50[0];
                uVar10 = uVar10 - uVar8 * (uVar10 / uVar8);
                uVar3 = *(uint *)(param_1 + 0x58);
                iVar2 = 0;
                if (uVar9 == 0) {
                  if (uVar10 < uVar3) {
                    *(uint *)(*(int *)(param_1 + 100) + (uVar10 >> 5) * 4) =
                         *(uint *)(*(int *)(param_1 + 100) + (uVar10 >> 5) * 4) |
                         1 << (uVar10 & 0x1f);
                    uVar8 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
                    iVar5 = *(int *)(param_1 + 0x54);
                    uVar3 = *(uint *)(param_1 + 0x58);
                  }
                  iVar2 = 1;
                }
                uVar10 = auStack_50[iVar2];
                uVar12 = (uVar12 - 2) + uVar9;
              }
            }
          }
          else if (uVar8 >> 0x14 == 0x200) {
            uVar10 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
            iVar5 = uVar10 - *(int *)(param_1 + 0x54);
            uVar12 = (uStack_58 + iVar5) - uVar10 * ((uStack_58 + iVar5) / uVar10);
            uVar8 = *(uint *)(param_1 + 0x58);
            if (uVar12 < uVar8) {
              *(uint *)(*(int *)(param_1 + 100) + (uVar12 >> 5) * 4) =
                   *(uint *)(*(int *)(param_1 + 100) + (uVar12 >> 5) * 4) | 1 << (uVar12 & 0x1f);
              uVar8 = *(uint *)(param_1 + 0x58);
              uVar10 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
              iVar5 = uVar10 - *(int *)(param_1 + 0x54);
            }
            uVar10 = (iVar5 + iStack_54) - uVar10 * ((uint)(iVar5 + iStack_54) / uVar10);
            if (uVar10 < uVar8) {
              *(uint *)(*(int *)(param_1 + 100) + (uVar10 >> 5) * 4) =
                   *(uint *)(*(int *)(param_1 + 100) + (uVar10 >> 5) * 4) | 1 << (uVar10 & 0x1f);
            }
          }
          uVar6 = uVar6 + 1;
        } while ((uVar6 & 0xffff) < (uStack_34 & 0xffff));
      }
      if ((iStack_30 == -1) || (iStack_2c == -1)) {
        piVar11 = *(int **)(param_1 + 0x28);
        goto joined_r0x0c100df0;
      }
      iVar5 = iVar1;
      if (((iStack_30 == iVar7) || (iVar5 = iVar7, iStack_30 == iVar1)) && (iVar5 == iStack_2c)) {
        FUN_0c130d20(4,0x2cb25a54,0x2ccbf398);
        uVar8 = 0xffffffac;
        iVar5 = *(int *)(param_1 + 0x68);
        goto LAB_0c100f9e;
      }
      if (iVar4 == iStack_5c) break;
      iStack_5c = iStack_5c + 1;
    }
  } while( true );
joined_r0x0c100df0:
  if (piVar11 == (int *)0x0) goto LAB_0c100c6c;
  if (*(char *)((int)piVar11 + 6) == '\x01') {
    uVar8 = piVar11[0xc];
    if ((uVar8 & 0x110000) == 0x10000) {
      uVar6 = piVar11[10];
      if (piVar11[0xb] != 0) {
        iVar4 = *(int *)(param_1 + 0x68);
        uVar8 = piVar11[0xb] - 1;
        uVar10 = *(int *)(iVar4 + 0x1c) - 8;
        if (uVar8 < uVar10) {
          uVar10 = 0;
        }
        else {
          iVar7 = FUN_0c67e828(uVar8 / uVar10 - 1);
          uVar10 = (uVar8 + (iVar7 + 2) * -4) / uVar10;
        }
        uVar12 = *(uint *)(iVar4 + 0x20);
        iVar4 = *(int *)(param_1 + 0x54);
        uVar8 = *(uint *)(param_1 + 0x58);
        while( true ) {
          uVar3 = (uVar6 + uVar12) - iVar4;
          uVar3 = uVar3 - uVar12 * (uVar3 / uVar12);
          if (uVar3 < uVar8) {
            *(uint *)(*(int *)(param_1 + 100) + (uVar3 >> 5) * 4) =
                 *(uint *)(*(int *)(param_1 + 100) + (uVar3 >> 5) * 4) | 1 << (uVar3 & 0x1f);
          }
          if (uVar10 == 0) break;
          iVar5 = *(int *)(param_1 + 0x68);
          uVar3 = uVar10 & 1;
          uVar8 = (2 - uVar3) * 4;
          if ((*(uint *)(iVar5 + 0x20) <= uVar6) || (*(uint *)(iVar5 + 0x1c) < uVar8))
          goto LAB_0c1012f6;
          uVar8 = FUN_0c0fe014(param_1,piVar11 + 0x10,param_1,uVar8,uVar6,0,auStack_50,uVar8);
          if (uVar8 != 0) goto LAB_0c100f9a;
          iVar4 = *(int *)(param_1 + 0x54);
          uVar12 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
          uVar6 = auStack_50[0] + (uVar12 - iVar4);
          uVar8 = *(uint *)(param_1 + 0x58);
          uVar6 = uVar6 - uVar12 * (uVar6 / uVar12);
          iVar7 = 0;
          if (uVar3 == 0) {
            if (uVar6 < uVar8) {
              *(uint *)(*(int *)(param_1 + 100) + (uVar6 >> 5) * 4) =
                   *(uint *)(*(int *)(param_1 + 100) + (uVar6 >> 5) * 4) | 1 << (uVar6 & 0x1f);
              iVar4 = *(int *)(param_1 + 0x54);
              uVar8 = *(uint *)(param_1 + 0x58);
              uVar12 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
            }
            iVar7 = 1;
          }
          uVar6 = auStack_50[iVar7];
          uVar10 = (uVar10 - 2) + uVar3;
        }
        uVar8 = piVar11[0xc];
      }
    }
    if ((uVar8 & 0x120000) == 0x20000) {
      uVar8 = piVar11[0xe];
      if (piVar11[0xd] != 0) {
        iVar4 = *(int *)(param_1 + 0x68);
        uVar10 = piVar11[0xd] - 1;
        uVar6 = *(int *)(iVar4 + 0x1c) - 8;
        if (uVar10 < uVar6) {
          uVar6 = 0;
        }
        else {
          iVar7 = FUN_0c67e828(uVar10 / uVar6 - 1);
          uVar6 = (uVar10 + (iVar7 + 2) * -4) / uVar6;
        }
        uVar12 = *(uint *)(iVar4 + 0x20);
        iVar4 = *(int *)(param_1 + 0x54);
        uVar10 = *(uint *)(param_1 + 0x58);
        while( true ) {
          uVar3 = (uVar8 + uVar12) - iVar4;
          uVar3 = uVar3 - uVar12 * (uVar3 / uVar12);
          if (uVar3 < uVar10) {
            *(uint *)(*(int *)(param_1 + 100) + (uVar3 >> 5) * 4) =
                 *(uint *)(*(int *)(param_1 + 100) + (uVar3 >> 5) * 4) | 1 << (uVar3 & 0x1f);
          }
          if (uVar6 == 0) break;
          iVar5 = *(int *)(param_1 + 0x68);
          uVar3 = uVar6 & 1;
          uVar10 = (2 - uVar3) * 4;
          if ((*(uint *)(iVar5 + 0x20) <= uVar8) || (*(uint *)(iVar5 + 0x1c) < uVar10))
          goto LAB_0c1012f6;
          uVar8 = FUN_0c0fe014(param_1,piVar11 + 0x10,param_1,uVar10,uVar8,0,auStack_50,uVar10);
          if (uVar8 != 0) goto LAB_0c100f9a;
          iVar4 = *(int *)(param_1 + 0x54);
          uVar12 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
          uVar8 = auStack_50[0] + (uVar12 - iVar4);
          uVar10 = *(uint *)(param_1 + 0x58);
          uVar8 = uVar8 - uVar12 * (uVar8 / uVar12);
          iVar7 = 0;
          if (uVar3 == 0) {
            if (uVar8 < uVar10) {
              *(uint *)(*(int *)(param_1 + 100) + (uVar8 >> 5) * 4) =
                   *(uint *)(*(int *)(param_1 + 100) + (uVar8 >> 5) * 4) | 1 << (uVar8 & 0x1f);
              iVar4 = *(int *)(param_1 + 0x54);
              uVar10 = *(uint *)(param_1 + 0x58);
              uVar12 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
            }
            iVar7 = 1;
          }
          uVar8 = auStack_50[iVar7];
          uVar6 = (uVar6 - 2) + uVar3;
        }
      }
    }
  }
  piVar11 = (int *)*piVar11;
  goto joined_r0x0c100df0;
LAB_0c1012f6:
  uVar8 = 0xffffffac;
  goto LAB_0c100f9e;
LAB_0c100f9a:
  iVar5 = *(int *)(param_1 + 0x68);
LAB_0c100f9e:
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar5 + 0x20);
  return uVar8;
}



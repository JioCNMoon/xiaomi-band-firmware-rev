// FUN_0ca16630 @ 0xca16630  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0ca16630(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  uint uStack_58;
  int iStack_54;
  uint auStack_50 [7];
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar9 = 0;
  uVar13 = *(uint *)(param_1 + 0x58);
  do {
LAB_0ca16654:
    uVar10 = *(uint *)(param_1 + 0x60);
    uVar4 = *(uint *)(param_1 + 0x5c);
    do {
      uVar14 = uVar4;
      if (uVar13 == uVar14) {
        if (uVar10 == 0) {
          FUN_0ca4ef40(0xa03,0,0x2ccf8870,0x2ce26784,uVar13 + *(int *)(param_1 + 0x54));
          return 0xffffffe4;
        }
        iVar5 = *(int *)(param_1 + 0x68);
        uVar13 = *(int *)(param_1 + 0x54) + uVar13;
        *(uint *)(param_1 + 0x54) =
             uVar13 - *(uint *)(iVar5 + 0x20) * (uVar13 / *(uint *)(iVar5 + 0x20));
        iVar7 = *(int *)(iVar5 + 0x2c);
        *(undefined4 *)(param_1 + 0x5c) = 0;
        uVar13 = iVar7 << 3;
        if (uVar10 <= uVar13) {
          uVar13 = uVar10;
        }
        *(uint *)(param_1 + 0x58) = uVar13;
        func_0x0cbbb510(*(undefined4 *)(param_1 + 100),0,*(undefined4 *)(iVar5 + 0x2c));
        iVar5 = 1;
        auStack_50[3] = 0;
        auStack_50[4] = 0;
        auStack_50[5] = 0;
        auStack_50[6] = 0;
        uStack_34 = 0;
        iStack_30 = 0;
        auStack_50[2] = 0;
        iStack_2c = 1;
LAB_0ca166de:
        iVar1 = iStack_2c;
        iVar7 = iStack_30;
        iVar12 = 1;
        iVar5 = iVar5 << 1;
        do {
          uVar10 = *(uint *)(param_1 + 0x58);
          uVar13 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
          iVar6 = uVar13 - *(int *)(param_1 + 0x54);
          uVar4 = (iStack_30 + iVar6) - uVar13 * ((uint)(iStack_30 + iVar6) / uVar13);
          if (uVar4 < uVar10) {
            *(uint *)(*(int *)(param_1 + 100) + (uVar4 >> 5) * 4) =
                 *(uint *)(*(int *)(param_1 + 100) + (uVar4 >> 5) * 4) | 1 << (uVar4 & 0x1f);
            uVar10 = *(uint *)(param_1 + 0x58);
            uVar13 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
            iVar6 = uVar13 - *(int *)(param_1 + 0x54);
          }
          uVar13 = (iStack_2c + iVar6) - uVar13 * ((uint)(iStack_2c + iVar6) / uVar13);
          if (uVar13 < uVar10) {
            *(uint *)(*(int *)(param_1 + 100) + (uVar13 >> 5) * 4) =
                 *(uint *)(*(int *)(param_1 + 100) + (uVar13 >> 5) * 4) | 1 << (uVar13 & 0x1f);
          }
          uVar13 = FUN_0ca15c74(param_1,auStack_50 + 2,&iStack_30,0xffffffff,0xffffffff,0,0,0);
          if (uVar13 != 0) {
LAB_0ca16a2c:
            iVar6 = *(int *)(param_1 + 0x68);
            goto LAB_0ca16a32;
          }
          if ((short)uStack_34 != 0) {
            uVar4 = 0;
            do {
              uVar13 = FUN_0ca158d0(param_1,auStack_50 + 2,uVar4 << 10 | 0x20000008,&uStack_58,8);
              uVar10 = uStack_58;
              if ((int)uVar13 < 0) {
                if (uVar13 != 0xfffffffe) goto LAB_0ca16a2c;
              }
              else if (uVar13 >> 0x14 == 0x202) {
                if (iStack_54 != 0) {
                  iVar6 = *(int *)(param_1 + 0x68);
                  uVar13 = iStack_54 - 1;
                  uVar14 = *(int *)(iVar6 + 0x1c) - 8;
                  if (uVar13 < uVar14) {
                    uVar14 = 0;
                  }
                  else {
                    iVar3 = FUN_0ca9dd88(uVar13 / uVar14 - 1);
                    uVar14 = (uVar13 + (iVar3 + 2) * -4) / uVar14;
                  }
                  uVar13 = *(uint *)(iVar6 + 0x20);
                  iVar6 = *(int *)(param_1 + 0x54);
                  uVar2 = *(uint *)(param_1 + 0x58);
                  while( true ) {
                    uVar8 = (uVar10 + uVar13) - iVar6;
                    uVar8 = uVar8 - uVar13 * (uVar8 / uVar13);
                    if (uVar8 < uVar2) {
                      *(uint *)(*(int *)(param_1 + 100) + (uVar8 >> 5) * 4) =
                           *(uint *)(*(int *)(param_1 + 100) + (uVar8 >> 5) * 4) |
                           1 << (uVar8 & 0x1f);
                    }
                    if (uVar14 == 0) break;
                    iVar6 = *(int *)(param_1 + 0x68);
                    uVar8 = uVar14 & 1;
                    uVar13 = (2 - uVar8) * 4;
                    if ((*(uint *)(iVar6 + 0x20) <= uVar10) || (*(uint *)(iVar6 + 0x1c) < uVar13))
                    goto LAB_0ca16d94;
                    uVar13 = FUN_0ca14018(param_1,0,param_1,uVar13,uVar10,0,auStack_50,uVar13);
                    if (uVar13 != 0) goto LAB_0ca16d9e;
                    uVar13 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
                    iVar6 = *(int *)(param_1 + 0x54);
                    uVar10 = (uVar13 - iVar6) + auStack_50[0];
                    uVar10 = uVar10 - uVar13 * (uVar10 / uVar13);
                    uVar2 = *(uint *)(param_1 + 0x58);
                    iVar3 = 0;
                    if (uVar8 == 0) {
                      if (uVar10 < uVar2) {
                        *(uint *)(*(int *)(param_1 + 100) + (uVar10 >> 5) * 4) =
                             *(uint *)(*(int *)(param_1 + 100) + (uVar10 >> 5) * 4) |
                             1 << (uVar10 & 0x1f);
                        uVar13 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
                        iVar6 = *(int *)(param_1 + 0x54);
                        uVar2 = *(uint *)(param_1 + 0x58);
                      }
                      iVar3 = 1;
                    }
                    uVar10 = auStack_50[iVar3];
                    uVar14 = (uVar14 - 2) + uVar8;
                  }
                }
              }
              else if (uVar13 >> 0x14 == 0x200) {
                uVar10 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
                iVar6 = uVar10 - *(int *)(param_1 + 0x54);
                uVar14 = (uStack_58 + iVar6) - uVar10 * ((uStack_58 + iVar6) / uVar10);
                uVar13 = *(uint *)(param_1 + 0x58);
                if (uVar14 < uVar13) {
                  *(uint *)(*(int *)(param_1 + 100) + (uVar14 >> 5) * 4) =
                       *(uint *)(*(int *)(param_1 + 100) + (uVar14 >> 5) * 4) | 1 << (uVar14 & 0x1f)
                  ;
                  uVar13 = *(uint *)(param_1 + 0x58);
                  uVar10 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
                  iVar6 = uVar10 - *(int *)(param_1 + 0x54);
                }
                uVar10 = (iVar6 + iStack_54) - uVar10 * ((uint)(iVar6 + iStack_54) / uVar10);
                if (uVar10 < uVar13) {
                  *(uint *)(*(int *)(param_1 + 100) + (uVar10 >> 5) * 4) =
                       *(uint *)(*(int *)(param_1 + 100) + (uVar10 >> 5) * 4) | 1 << (uVar10 & 0x1f)
                  ;
                }
              }
              uVar4 = uVar4 + 1;
            } while ((uVar4 & 0xffff) < (uStack_34 & 0xffff));
          }
          if ((iStack_30 == -1) || (iStack_2c == -1)) {
            piVar11 = *(int **)(param_1 + 0x28);
            goto joined_r0x0ca167fc;
          }
          iVar6 = iVar1;
          if (((iStack_30 == iVar7) || (iVar6 = iVar7, iStack_30 == iVar1)) && (iVar6 == iStack_2c))
          {
            FUN_0ca4ef40(0xa04,0,0x2ccf8850,0x2ce26770);
            uVar13 = 0xffffffac;
            iVar6 = *(int *)(param_1 + 0x68);
            goto LAB_0ca16a32;
          }
          if (iVar5 == iVar12) goto LAB_0ca166de;
          iVar12 = iVar12 + 1;
        } while( true );
      }
      uVar10 = uVar10 - 1;
      *(uint *)(param_1 + 0x5c) = uVar14 + 1;
      *(uint *)(param_1 + 0x60) = uVar10;
      uVar4 = uVar14 + 1;
    } while ((1 << (uVar14 & 0x1f) & *(uint *)(*(int *)(param_1 + 100) + (uVar14 >> 5) * 4)) != 0);
    uVar13 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
    uVar14 = uVar14 + *(int *)(param_1 + 0x54);
    param_2[uVar9 ^ 1] = uVar14 - uVar13 * (uVar14 / uVar13);
    uVar13 = *(uint *)(param_1 + 0x58);
    uVar4 = *(uint *)(param_1 + 0x5c);
    if (uVar4 != uVar13) {
      do {
        uVar10 = uVar4 >> 5;
        uVar14 = uVar4 & 0x1f;
        uVar4 = uVar4 + 1;
        if ((1 << uVar14 & *(uint *)(*(int *)(param_1 + 100) + uVar10 * 4)) == 0) break;
        *(uint *)(param_1 + 0x5c) = uVar4;
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
      } while (uVar4 != uVar13);
    }
    bVar15 = uVar9 == 1;
    uVar9 = 1;
    if (bVar15) {
      param_2[2] = 0;
      iVar5 = *(int *)(param_1 + 0x68);
      uVar9 = 0;
      if ((*param_2 < *(uint *)(iVar5 + 0x20)) && (3 < *(uint *)(iVar5 + 0x1c))) {
        uVar13 = FUN_0ca14018(param_1,0,param_1,4,*param_2,0,param_2 + 2,4);
        uVar9 = param_2[2];
        if ((uVar13 != 0) && (uVar13 != 0xffffffac)) {
          return uVar13;
        }
        iVar5 = *(int *)(param_1 + 0x68);
      }
      if (0 < *(int *)(iVar5 + 0x24)) {
        uVar13 = *(int *)(iVar5 + 0x24) + 1U | 1;
        param_2[2] = uVar13 * (((uVar9 - 1) + uVar13) / uVar13);
      }
      param_2[5] = 0;
      param_2[6] = 0xffffffff;
      param_2[4] = 0xffffffff;
      param_2[3] = 4;
      param_2[7] = 0xffffffff;
      return 0;
    }
  } while( true );
joined_r0x0ca167fc:
  if (piVar11 == (int *)0x0) goto LAB_0ca16c34;
  if (*(char *)((int)piVar11 + 6) == '\x01') {
    uVar13 = piVar11[0xc];
    if ((uVar13 & 0x110000) == 0x10000) {
      uVar4 = piVar11[10];
      if (piVar11[0xb] != 0) {
        iVar5 = *(int *)(param_1 + 0x68);
        uVar13 = piVar11[0xb] - 1;
        uVar10 = *(int *)(iVar5 + 0x1c) - 8;
        if (uVar13 < uVar10) {
          uVar10 = 0;
        }
        else {
          iVar7 = FUN_0ca9dd88(uVar13 / uVar10 - 1);
          uVar10 = (uVar13 + (iVar7 + 2) * -4) / uVar10;
        }
        uVar14 = *(uint *)(iVar5 + 0x20);
        iVar5 = *(int *)(param_1 + 0x54);
        uVar13 = *(uint *)(param_1 + 0x58);
        while( true ) {
          uVar2 = (uVar4 + uVar14) - iVar5;
          uVar2 = uVar2 - uVar14 * (uVar2 / uVar14);
          if (uVar2 < uVar13) {
            *(uint *)(*(int *)(param_1 + 100) + (uVar2 >> 5) * 4) =
                 *(uint *)(*(int *)(param_1 + 100) + (uVar2 >> 5) * 4) | 1 << (uVar2 & 0x1f);
          }
          if (uVar10 == 0) break;
          iVar6 = *(int *)(param_1 + 0x68);
          uVar2 = uVar10 & 1;
          uVar13 = (2 - uVar2) * 4;
          if ((*(uint *)(iVar6 + 0x20) <= uVar4) || (*(uint *)(iVar6 + 0x1c) < uVar13))
          goto LAB_0ca16d94;
          uVar13 = FUN_0ca14018(param_1,piVar11 + 0x10,param_1,uVar13,uVar4,0,auStack_50,uVar13);
          if (uVar13 != 0) goto LAB_0ca16d9e;
          iVar5 = *(int *)(param_1 + 0x54);
          uVar14 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
          uVar4 = auStack_50[0] + (uVar14 - iVar5);
          uVar4 = uVar4 - uVar14 * (uVar4 / uVar14);
          uVar13 = *(uint *)(param_1 + 0x58);
          iVar7 = 0;
          if (uVar2 == 0) {
            if (uVar4 < uVar13) {
              *(uint *)(*(int *)(param_1 + 100) + (uVar4 >> 5) * 4) =
                   *(uint *)(*(int *)(param_1 + 100) + (uVar4 >> 5) * 4) | 1 << (uVar4 & 0x1f);
              iVar5 = *(int *)(param_1 + 0x54);
              uVar13 = *(uint *)(param_1 + 0x58);
              uVar14 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
            }
            iVar7 = 1;
          }
          uVar4 = auStack_50[iVar7];
          uVar10 = (uVar10 - 2) + uVar2;
        }
        uVar13 = piVar11[0xc];
      }
    }
    if ((uVar13 & 0x120000) == 0x20000) {
      uVar13 = piVar11[0xe];
      if (piVar11[0xd] != 0) {
        iVar5 = *(int *)(param_1 + 0x68);
        uVar10 = piVar11[0xd] - 1;
        uVar4 = *(int *)(iVar5 + 0x1c) - 8;
        if (uVar10 < uVar4) {
          uVar4 = 0;
        }
        else {
          iVar7 = FUN_0ca9dd88(uVar10 / uVar4 - 1);
          uVar4 = (uVar10 + (iVar7 + 2) * -4) / uVar4;
        }
        uVar14 = *(uint *)(iVar5 + 0x20);
        iVar5 = *(int *)(param_1 + 0x54);
        uVar10 = *(uint *)(param_1 + 0x58);
        while( true ) {
          uVar2 = (uVar13 + uVar14) - iVar5;
          uVar2 = uVar2 - uVar14 * (uVar2 / uVar14);
          if (uVar2 < uVar10) {
            *(uint *)(*(int *)(param_1 + 100) + (uVar2 >> 5) * 4) =
                 *(uint *)(*(int *)(param_1 + 100) + (uVar2 >> 5) * 4) | 1 << (uVar2 & 0x1f);
          }
          if (uVar4 == 0) break;
          iVar6 = *(int *)(param_1 + 0x68);
          uVar2 = uVar4 & 1;
          uVar10 = (2 - uVar2) * 4;
          if ((*(uint *)(iVar6 + 0x20) <= uVar13) || (*(uint *)(iVar6 + 0x1c) < uVar10))
          goto LAB_0ca16d94;
          uVar13 = FUN_0ca14018(param_1,piVar11 + 0x10,param_1,uVar10,uVar13,0,auStack_50,uVar10);
          if (uVar13 != 0) goto LAB_0ca16d9e;
          iVar5 = *(int *)(param_1 + 0x54);
          uVar14 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
          uVar13 = auStack_50[0] + (uVar14 - iVar5);
          uVar13 = uVar13 - uVar14 * (uVar13 / uVar14);
          uVar10 = *(uint *)(param_1 + 0x58);
          iVar7 = 0;
          if (uVar2 == 0) {
            if (uVar13 < uVar10) {
              *(uint *)(*(int *)(param_1 + 100) + (uVar13 >> 5) * 4) =
                   *(uint *)(*(int *)(param_1 + 100) + (uVar13 >> 5) * 4) | 1 << (uVar13 & 0x1f);
              iVar5 = *(int *)(param_1 + 0x54);
              uVar10 = *(uint *)(param_1 + 0x58);
              uVar14 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
            }
            iVar7 = 1;
          }
          uVar13 = auStack_50[iVar7];
          uVar4 = (uVar4 - 2) + uVar2;
        }
      }
    }
  }
  piVar11 = (int *)*piVar11;
  goto joined_r0x0ca167fc;
LAB_0ca16d94:
  uVar13 = 0xffffffac;
  goto LAB_0ca16a32;
LAB_0ca16c34:
  uVar13 = *(uint *)(param_1 + 0x58);
  goto LAB_0ca16654;
LAB_0ca16d9e:
  iVar6 = *(int *)(param_1 + 0x68);
LAB_0ca16a32:
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar6 + 0x20);
  return uVar13;
}



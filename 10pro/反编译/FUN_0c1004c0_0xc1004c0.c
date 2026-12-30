// FUN_0c1004c0 @ 0xc1004c0  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c1004c0(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  uint uStack_58;
  int iStack_54;
  uint auStack_50 [7];
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar7 = *(uint *)(param_1 + 0x58);
  uVar10 = 0;
  do {
LAB_0c1004e4:
    uVar11 = *(uint *)(param_1 + 0x60);
    uVar4 = *(uint *)(param_1 + 0x5c);
    do {
      uVar14 = uVar4;
      if (uVar7 == uVar14) {
        if (uVar11 == 0) {
          FUN_0c130d20(3,0x2cb25a74,0x2ccbf3ac,uVar7 + *(int *)(param_1 + 0x54));
          return 0xffffffe4;
        }
        iVar5 = *(int *)(param_1 + 0x68);
        uVar7 = *(int *)(param_1 + 0x54) + uVar7;
        *(uint *)(param_1 + 0x54) =
             uVar7 - *(uint *)(iVar5 + 0x20) * (uVar7 / *(uint *)(iVar5 + 0x20));
        iVar8 = *(int *)(iVar5 + 0x2c);
        *(undefined4 *)(param_1 + 0x5c) = 0;
        uVar7 = iVar8 << 3;
        if (uVar11 <= uVar7) {
          uVar7 = uVar11;
        }
        *(uint *)(param_1 + 0x58) = uVar7;
        func_0x0c4c8980(*(undefined4 *)(param_1 + 100),0,*(undefined4 *)(iVar5 + 0x2c));
        iVar5 = 1;
        auStack_50[3] = 0;
        auStack_50[4] = 0;
        auStack_50[5] = 0;
        auStack_50[6] = 0;
        uStack_34 = 0;
        iStack_30 = 0;
        auStack_50[2] = 0;
        iStack_2c = 1;
LAB_0c10056e:
        iVar1 = iStack_2c;
        iVar8 = iStack_30;
        iVar13 = 1;
        iVar5 = iVar5 << 1;
        do {
          uVar11 = *(uint *)(param_1 + 0x58);
          uVar7 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
          iVar6 = uVar7 - *(int *)(param_1 + 0x54);
          uVar4 = (iStack_30 + iVar6) - uVar7 * ((uint)(iStack_30 + iVar6) / uVar7);
          if (uVar4 < uVar11) {
            *(uint *)(*(int *)(param_1 + 100) + (uVar4 >> 5) * 4) =
                 *(uint *)(*(int *)(param_1 + 100) + (uVar4 >> 5) * 4) | 1 << (uVar4 & 0x1f);
            uVar11 = *(uint *)(param_1 + 0x58);
            uVar7 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
            iVar6 = uVar7 - *(int *)(param_1 + 0x54);
          }
          uVar7 = (iStack_2c + iVar6) - uVar7 * ((uint)(iStack_2c + iVar6) / uVar7);
          if (uVar7 < uVar11) {
            *(uint *)(*(int *)(param_1 + 100) + (uVar7 >> 5) * 4) =
                 *(uint *)(*(int *)(param_1 + 100) + (uVar7 >> 5) * 4) | 1 << (uVar7 & 0x1f);
          }
          uVar7 = FUN_0c0ffa7c(param_1,auStack_50 + 2,&iStack_30,0xffffffff,0xffffffff,0,0,0);
          if (uVar7 != 0) {
LAB_0c1008be:
            iVar6 = *(int *)(param_1 + 0x68);
            goto LAB_0c1008c4;
          }
          if ((short)uStack_34 != 0) {
            uVar4 = 0;
            do {
              uVar7 = FUN_0c0ff6dc(param_1,auStack_50 + 2,uVar4 << 10 | 0x20000008,&uStack_58,8);
              uVar11 = uStack_58;
              if ((int)uVar7 < 0) {
                if (uVar7 != 0xfffffffe) goto LAB_0c1008be;
              }
              else if (uVar7 >> 0x14 == 0x202) {
                if (iStack_54 != 0) {
                  iVar6 = *(int *)(param_1 + 0x68);
                  uVar7 = iStack_54 - 1;
                  uVar14 = *(int *)(iVar6 + 0x1c) - 8;
                  if (uVar7 < uVar14) {
                    uVar14 = 0;
                  }
                  else {
                    iVar3 = FUN_0c67e828(uVar7 / uVar14 - 1);
                    uVar14 = (uVar7 + (iVar3 + 2) * -4) / uVar14;
                  }
                  uVar7 = *(uint *)(iVar6 + 0x20);
                  iVar6 = *(int *)(param_1 + 0x54);
                  uVar2 = *(uint *)(param_1 + 0x58);
                  while( true ) {
                    uVar9 = (uVar11 + uVar7) - iVar6;
                    uVar9 = uVar9 - uVar7 * (uVar9 / uVar7);
                    if (uVar9 < uVar2) {
                      *(uint *)(*(int *)(param_1 + 100) + (uVar9 >> 5) * 4) =
                           *(uint *)(*(int *)(param_1 + 100) + (uVar9 >> 5) * 4) |
                           1 << (uVar9 & 0x1f);
                    }
                    if (uVar14 == 0) break;
                    iVar6 = *(int *)(param_1 + 0x68);
                    uVar9 = uVar14 & 1;
                    uVar7 = (2 - uVar9) * 4;
                    if ((*(uint *)(iVar6 + 0x20) <= uVar11) || (*(uint *)(iVar6 + 0x1c) < uVar7))
                    goto LAB_0c100c20;
                    uVar7 = FUN_0c0fe014(param_1,0,param_1,uVar7,uVar11,0,auStack_50,uVar7);
                    if (uVar7 != 0) goto LAB_0c100c2a;
                    uVar7 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
                    iVar6 = *(int *)(param_1 + 0x54);
                    uVar11 = (uVar7 - iVar6) + auStack_50[0];
                    uVar11 = uVar11 - uVar7 * (uVar11 / uVar7);
                    uVar2 = *(uint *)(param_1 + 0x58);
                    iVar3 = 0;
                    if (uVar9 == 0) {
                      if (uVar11 < uVar2) {
                        *(uint *)(*(int *)(param_1 + 100) + (uVar11 >> 5) * 4) =
                             *(uint *)(*(int *)(param_1 + 100) + (uVar11 >> 5) * 4) |
                             1 << (uVar11 & 0x1f);
                        uVar7 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
                        iVar6 = *(int *)(param_1 + 0x54);
                        uVar2 = *(uint *)(param_1 + 0x58);
                      }
                      iVar3 = 1;
                    }
                    uVar11 = auStack_50[iVar3];
                    uVar14 = (uVar14 - 2) + uVar9;
                  }
                }
              }
              else if (uVar7 >> 0x14 == 0x200) {
                uVar11 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
                iVar6 = uVar11 - *(int *)(param_1 + 0x54);
                uVar14 = (uStack_58 + iVar6) - uVar11 * ((uStack_58 + iVar6) / uVar11);
                uVar7 = *(uint *)(param_1 + 0x58);
                if (uVar14 < uVar7) {
                  *(uint *)(*(int *)(param_1 + 100) + (uVar14 >> 5) * 4) =
                       *(uint *)(*(int *)(param_1 + 100) + (uVar14 >> 5) * 4) | 1 << (uVar14 & 0x1f)
                  ;
                  uVar7 = *(uint *)(param_1 + 0x58);
                  uVar11 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
                  iVar6 = uVar11 - *(int *)(param_1 + 0x54);
                }
                uVar11 = (iVar6 + iStack_54) - uVar11 * ((uint)(iVar6 + iStack_54) / uVar11);
                if (uVar11 < uVar7) {
                  *(uint *)(*(int *)(param_1 + 100) + (uVar11 >> 5) * 4) =
                       *(uint *)(*(int *)(param_1 + 100) + (uVar11 >> 5) * 4) | 1 << (uVar11 & 0x1f)
                  ;
                }
              }
              uVar4 = uVar4 + 1;
            } while ((uVar4 & 0xffff) < (uStack_34 & 0xffff));
          }
          if ((iStack_30 == -1) || (iStack_2c == -1)) {
            piVar12 = *(int **)(param_1 + 0x28);
            goto joined_r0x0c10068c;
          }
          iVar6 = iVar1;
          if (((iStack_30 == iVar8) || (iVar6 = iVar8, iStack_30 == iVar1)) && (iVar6 == iStack_2c))
          {
            FUN_0c130d20(4,0x2cb25a54,0x2ccbf398);
            uVar7 = 0xffffffac;
            iVar6 = *(int *)(param_1 + 0x68);
            goto LAB_0c1008c4;
          }
          if (iVar5 == iVar13) goto LAB_0c10056e;
          iVar13 = iVar13 + 1;
        } while( true );
      }
      uVar11 = uVar11 - 1;
      *(uint *)(param_1 + 0x5c) = uVar14 + 1;
      *(uint *)(param_1 + 0x60) = uVar11;
      uVar4 = uVar14 + 1;
    } while ((1 << (uVar14 & 0x1f) & *(uint *)(*(int *)(param_1 + 100) + (uVar14 >> 5) * 4)) != 0);
    uVar7 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
    uVar14 = *(int *)(param_1 + 0x54) + uVar14;
    param_2[uVar10 ^ 1] = uVar14 - uVar7 * (uVar14 / uVar7);
    uVar7 = *(uint *)(param_1 + 0x58);
    uVar4 = *(uint *)(param_1 + 0x5c);
    if (uVar4 != uVar7) {
      do {
        uVar11 = uVar4 >> 5;
        uVar14 = uVar4 & 0x1f;
        uVar4 = uVar4 + 1;
        if ((1 << uVar14 & *(uint *)(*(int *)(param_1 + 100) + uVar11 * 4)) == 0) break;
        *(uint *)(param_1 + 0x5c) = uVar4;
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
      } while (uVar4 != uVar7);
    }
    bVar15 = uVar10 == 1;
    uVar10 = 1;
    if (bVar15) {
      param_2[2] = 0;
      iVar5 = *(int *)(param_1 + 0x68);
      uVar10 = 0;
      if ((*param_2 < *(uint *)(iVar5 + 0x20)) && (3 < *(uint *)(iVar5 + 0x1c))) {
        uVar7 = FUN_0c0fe014(param_1,0,param_1,4,*param_2,0,param_2 + 2,4);
        uVar10 = param_2[2];
        if ((uVar7 != 0) && (uVar7 != 0xffffffac)) {
          return uVar7;
        }
        iVar5 = *(int *)(param_1 + 0x68);
      }
      if (0 < *(int *)(iVar5 + 0x24)) {
        uVar7 = *(int *)(iVar5 + 0x24) + 1U | 1;
        param_2[2] = uVar7 * (((uVar10 - 1) + uVar7) / uVar7);
      }
      param_2[5] = 0;
      param_2[6] = 0xffffffff;
      param_2[4] = 0xffffffff;
      param_2[3] = 4;
      param_2[7] = 0xffffffff;
      return 0;
    }
  } while( true );
joined_r0x0c10068c:
  if (piVar12 == (int *)0x0) goto LAB_0c100ac4;
  if (*(char *)((int)piVar12 + 6) == '\x01') {
    uVar7 = piVar12[0xc];
    if ((uVar7 & 0x110000) == 0x10000) {
      uVar4 = piVar12[10];
      if (piVar12[0xb] != 0) {
        iVar5 = *(int *)(param_1 + 0x68);
        uVar7 = piVar12[0xb] - 1;
        uVar11 = *(int *)(iVar5 + 0x1c) - 8;
        if (uVar7 < uVar11) {
          uVar11 = 0;
        }
        else {
          iVar8 = FUN_0c67e828(uVar7 / uVar11 - 1);
          uVar11 = (uVar7 + (iVar8 + 2) * -4) / uVar11;
        }
        uVar14 = *(uint *)(iVar5 + 0x20);
        iVar5 = *(int *)(param_1 + 0x54);
        uVar7 = *(uint *)(param_1 + 0x58);
        while( true ) {
          uVar2 = (uVar4 + uVar14) - iVar5;
          uVar2 = uVar2 - uVar14 * (uVar2 / uVar14);
          if (uVar2 < uVar7) {
            *(uint *)(*(int *)(param_1 + 100) + (uVar2 >> 5) * 4) =
                 *(uint *)(*(int *)(param_1 + 100) + (uVar2 >> 5) * 4) | 1 << (uVar2 & 0x1f);
          }
          if (uVar11 == 0) break;
          iVar6 = *(int *)(param_1 + 0x68);
          uVar2 = uVar11 & 1;
          uVar7 = (2 - uVar2) * 4;
          if ((*(uint *)(iVar6 + 0x20) <= uVar4) || (*(uint *)(iVar6 + 0x1c) < uVar7))
          goto LAB_0c100c20;
          uVar7 = FUN_0c0fe014(param_1,piVar12 + 0x10,param_1,uVar7,uVar4,0,auStack_50,uVar7);
          if (uVar7 != 0) goto LAB_0c100c2a;
          iVar5 = *(int *)(param_1 + 0x54);
          uVar14 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
          uVar4 = auStack_50[0] + (uVar14 - iVar5);
          uVar4 = uVar4 - uVar14 * (uVar4 / uVar14);
          uVar7 = *(uint *)(param_1 + 0x58);
          iVar8 = 0;
          if (uVar2 == 0) {
            if (uVar4 < uVar7) {
              *(uint *)(*(int *)(param_1 + 100) + (uVar4 >> 5) * 4) =
                   *(uint *)(*(int *)(param_1 + 100) + (uVar4 >> 5) * 4) | 1 << (uVar4 & 0x1f);
              iVar5 = *(int *)(param_1 + 0x54);
              uVar7 = *(uint *)(param_1 + 0x58);
              uVar14 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
            }
            iVar8 = 1;
          }
          uVar4 = auStack_50[iVar8];
          uVar11 = (uVar11 - 2) + uVar2;
        }
        uVar7 = piVar12[0xc];
      }
    }
    if ((uVar7 & 0x120000) == 0x20000) {
      uVar7 = piVar12[0xe];
      if (piVar12[0xd] != 0) {
        iVar5 = *(int *)(param_1 + 0x68);
        uVar11 = piVar12[0xd] - 1;
        uVar4 = *(int *)(iVar5 + 0x1c) - 8;
        if (uVar11 < uVar4) {
          uVar4 = 0;
        }
        else {
          iVar8 = FUN_0c67e828(uVar11 / uVar4 - 1);
          uVar4 = (uVar11 + (iVar8 + 2) * -4) / uVar4;
        }
        uVar14 = *(uint *)(iVar5 + 0x20);
        iVar5 = *(int *)(param_1 + 0x54);
        uVar11 = *(uint *)(param_1 + 0x58);
        while( true ) {
          uVar2 = (uVar7 + uVar14) - iVar5;
          uVar2 = uVar2 - uVar14 * (uVar2 / uVar14);
          if (uVar2 < uVar11) {
            *(uint *)(*(int *)(param_1 + 100) + (uVar2 >> 5) * 4) =
                 *(uint *)(*(int *)(param_1 + 100) + (uVar2 >> 5) * 4) | 1 << (uVar2 & 0x1f);
          }
          if (uVar4 == 0) break;
          iVar6 = *(int *)(param_1 + 0x68);
          uVar2 = uVar4 & 1;
          uVar11 = (2 - uVar2) * 4;
          if ((*(uint *)(iVar6 + 0x20) <= uVar7) || (*(uint *)(iVar6 + 0x1c) < uVar11))
          goto LAB_0c100c20;
          uVar7 = FUN_0c0fe014(param_1,piVar12 + 0x10,param_1,uVar11,uVar7,0,auStack_50,uVar11);
          if (uVar7 != 0) goto LAB_0c100c2a;
          iVar5 = *(int *)(param_1 + 0x54);
          uVar14 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
          uVar7 = auStack_50[0] + (uVar14 - iVar5);
          uVar7 = uVar7 - uVar14 * (uVar7 / uVar14);
          uVar11 = *(uint *)(param_1 + 0x58);
          iVar8 = 0;
          if (uVar2 == 0) {
            if (uVar7 < uVar11) {
              *(uint *)(*(int *)(param_1 + 100) + (uVar7 >> 5) * 4) =
                   *(uint *)(*(int *)(param_1 + 100) + (uVar7 >> 5) * 4) | 1 << (uVar7 & 0x1f);
              iVar5 = *(int *)(param_1 + 0x54);
              uVar11 = *(uint *)(param_1 + 0x58);
              uVar14 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
            }
            iVar8 = 1;
          }
          uVar7 = auStack_50[iVar8];
          uVar4 = (uVar4 - 2) + uVar2;
        }
      }
    }
  }
  piVar12 = (int *)*piVar12;
  goto joined_r0x0c10068c;
LAB_0c100c20:
  uVar7 = 0xffffffac;
  goto LAB_0c1008c4;
LAB_0c100ac4:
  uVar7 = *(uint *)(param_1 + 0x58);
  goto LAB_0c1004e4;
LAB_0c100c2a:
  iVar6 = *(int *)(param_1 + 0x68);
LAB_0c1008c4:
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar6 + 0x20);
  return uVar7;
}



// FUN_0ca180cc @ 0xca180cc  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0ca180cc(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 ushort param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  undefined4 uVar19;
  uint *puVar20;
  uint *puStack_88;
  uint uStack_78;
  int iStack_74;
  uint auStack_70 [4];
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined1 uStack_52;
  undefined1 uStack_51;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  puStack_88 = (uint *)(uint)param_6;
  while ((uint *)0x1 < puStack_88) {
    uVar11 = 0;
    puVar13 = puStack_88;
    do {
      uStack_48 = 0;
      uVar1 = FUN_0ca14f40(param_1,param_5,0,0xffffffff,param_3,param_4,0x400ffc00,uVar11 & 0xffff,
                           puStack_88,(int)(short)-(short)uVar11,0xca13fd9,&uStack_48);
      if (uVar1 != 0) {
        return uVar1;
      }
      if (puVar13 < (uint *)0xff) {
        iVar3 = *(int *)(param_1 + 0x68);
        uVar1 = *(uint *)(iVar3 + 0x48);
        uVar2 = *(uint *)(iVar3 + 0x1c) - 0x28;
        if (uVar1 == 0) {
          uVar1 = *(uint *)(iVar3 + 0x1c);
        }
        uVar5 = *(uint *)(iVar3 + 0x18);
        uVar5 = uVar5 * (((uVar5 - 1) + (uVar1 >> 1)) / uVar5);
        if (uVar2 <= uVar5) {
          uVar5 = uVar2;
        }
        if (uStack_48 <= uVar5) {
          if (uVar11 == 0) goto LAB_0ca181da;
          break;
        }
      }
      uVar11 = uVar11 + ((uint)puVar13 >> 1);
      puVar13 = (uint *)((int)puStack_88 - uVar11);
    } while ((uint *)0x1 < puVar13);
    uVar1 = FUN_0ca16630(param_1,&uStack_48);
    if (uVar1 != 0) {
LAB_0ca18182:
      if (uVar1 != 0xffffffe4) {
        return uVar1;
      }
      FUN_0ca4ef40(0xa04,0,0x2ccf88b8,0x2ce26748,*param_2,param_2[1]);
      iVar3 = *(int *)(param_1 + 0x68);
      goto LAB_0ca181da;
    }
    uStack_34 = CONCAT13(*(undefined1 *)((int)param_2 + 0x17),(undefined3)uStack_34);
    iStack_2c = param_2[7];
    iStack_30 = param_2[6];
    uVar1 = FUN_0ca1771c(param_1,&uStack_48,param_3,param_4,param_5,(uint *)(uVar11 & 0xffff),
                         puStack_88);
    if ((int)uVar1 < 0) goto LAB_0ca18182;
    *(undefined1 *)((int)param_2 + 0x17) = 1;
    param_2[7] = iStack_44;
    param_2[6] = uStack_48;
    puStack_88 = (uint *)(uVar11 & 0xffff);
  }
  iVar3 = *(int *)(param_1 + 0x68);
LAB_0ca181da:
  if (((0 < *(int *)(iVar3 + 0x24)) &&
      (uVar11 = *(int *)(iVar3 + 0x24) + 1U | 1,
      param_2[2] + 1U == uVar11 * ((param_2[2] + 1U) / uVar11))) &&
     ((*param_2 == 0 || (((uint)param_2[1] < 2 || (*param_2 == 1)))))) {
    iVar3 = 1;
    uStack_48 = 0;
    iStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    iStack_2c = 1;
    uStack_78 = 0;
    iStack_30 = 0;
    do {
      iVar17 = iStack_2c;
      iVar4 = iStack_30;
      iVar3 = iVar3 << 1;
      iVar15 = 1;
      while( true ) {
        uStack_78 = uStack_78 + 2;
        puVar13 = (uint *)0x0;
        uVar11 = 0;
        uVar19 = 0;
        uVar1 = FUN_0ca15c74(param_1,&uStack_48,&iStack_30,0xffffffff,0xffffffff,0,0,0);
        if (uVar1 != 0) goto LAB_0ca183e6;
        if ((short)uStack_34 != 0) {
          uVar2 = 0;
          do {
            uVar1 = FUN_0ca158d0(param_1,&uStack_48,uVar2 << 10 | 0x20000008,auStack_70,8);
            uVar6 = auStack_70[0];
            uVar5 = uStack_78;
            if ((int)uVar1 < 0) {
              if (uVar1 != 0xfffffffe) goto LAB_0ca183e6;
            }
            else if ((uVar1 >> 0x14 == 0x202) && (auStack_70[1] != 0)) {
              iVar7 = *(int *)(param_1 + 0x68);
              uVar5 = uStack_78 + 1;
              uVar14 = auStack_70[1] - 1;
              uVar1 = *(int *)(iVar7 + 0x1c) - 8;
              if (uVar1 <= uVar14) {
                iVar10 = FUN_0ca9dd88(uVar14 / uVar1 - 1);
                uVar14 = uVar14 + (iVar10 + 2) * -4;
                uVar8 = uVar14 / uVar1;
                uStack_78 = uVar5;
                if (uVar1 <= uVar14) {
                  while( true ) {
                    uVar11 = (2 - (uVar8 & 1)) * 4;
                    if (*(uint *)(iVar7 + 0x20) <= uVar6) {
                      return 0xffffffac;
                    }
                    if (*(uint *)(iVar7 + 0x1c) < uVar11) {
                      return 0xffffffac;
                    }
                    puVar13 = auStack_70 + 2;
                    uVar19 = 0;
                    uVar1 = FUN_0ca14018(param_1,0,param_1,uVar11,uVar6,0,puVar13,uVar11);
                    if (uVar1 != 0) goto LAB_0ca183e6;
                    if ((uVar8 & 1) == 0) {
                      uVar5 = uStack_78 + 2;
                      uVar8 = uVar8 - 2;
                      uVar6 = auStack_70[3];
                    }
                    else {
                      uVar5 = uStack_78 + 1;
                      uVar8 = uVar8 - 1;
                      uVar6 = auStack_70[2];
                    }
                    if (uVar8 == 0) break;
                    iVar7 = *(int *)(param_1 + 0x68);
                    uStack_78 = uVar5;
                  }
                }
              }
            }
            uStack_78 = uVar5;
            uVar2 = uVar2 + 1;
          } while ((uVar2 & 0xffff) < (uStack_34 & 0xffff));
        }
        if ((iStack_30 == -1) || (iStack_2c == -1)) {
          piVar12 = *(int **)(param_1 + 0x28);
          uVar1 = uStack_78;
          goto joined_r0x0ca182b2;
        }
        iVar7 = iVar17;
        if (((iStack_30 == iVar4) || (iVar7 = iVar4, iStack_30 == iVar17)) && (iVar7 == iStack_2c))
        {
          FUN_0ca4ef40(0xa04,0,0x2ccf8850,0x2ce26770);
          return 0xffffffac;
        }
        if (iVar3 == iVar15) break;
        iVar15 = iVar15 + 1;
      }
    } while( true );
  }
LAB_0ca183a0:
  uVar11 = FUN_0ca1771c(param_1,param_2,param_3,param_4,param_5,0,puStack_88);
  return uVar11;
joined_r0x0ca182b2:
  uStack_78 = uVar1;
  if (piVar12 == (int *)0x0) goto LAB_0ca183e6;
  puVar20 = puVar13;
  if (*(char *)((int)piVar12 + 6) == '\x01') {
    uVar1 = piVar12[0xc];
    if ((uVar1 & 0x110000) == 0x10000) {
      puVar13 = &uStack_78;
      if (piVar12[0xb] != 0) {
        uVar19 = 0xca14001;
        uVar1 = FUN_0ca142d0(param_1,piVar12 + 0x10,param_1,piVar12[10],piVar12[0xb],0xca14001,
                             puVar13);
        if (uVar1 != 0) goto LAB_0ca183e6;
        uVar1 = piVar12[0xc];
        puVar20 = puVar13;
      }
    }
    if ((uVar1 & 0x120000) == 0x20000) {
      puVar13 = &uStack_78;
      if (piVar12[0xd] != 0) {
        uVar19 = 0xca14001;
        uVar1 = FUN_0ca142d0(param_1,piVar12 + 0x10,param_1,piVar12[0xe],piVar12[0xd],0xca14001,
                             puVar13);
        puVar20 = puVar13;
        if (uVar1 != 0) goto LAB_0ca183e6;
      }
    }
  }
  piVar12 = (int *)*piVar12;
  puVar13 = puVar20;
  uVar1 = uStack_78;
  goto joined_r0x0ca182b2;
LAB_0ca183e6:
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if (uVar1 < *(uint *)(*(int *)(param_1 + 0x68) + 0x20) >> 1) {
    iVar3 = *(int *)(param_1 + 0x54);
    uVar2 = *(uint *)(param_1 + 0x58);
    uVar1 = 0;
    uVar5 = *(uint *)(param_1 + 0x60);
    do {
LAB_0ca18418:
      uVar6 = *(uint *)(param_1 + 0x5c);
      do {
        uVar14 = uVar6;
        uVar6 = uVar14 + 1;
        if (uVar2 == uVar14) goto code_r0x0ca18466;
        uVar5 = uVar5 - 1;
        *(uint *)(param_1 + 0x5c) = uVar6;
        *(uint *)(param_1 + 0x60) = uVar5;
        iVar4 = *(int *)(param_1 + 100);
      } while ((1 << (uVar14 & 0x1f) & *(uint *)(iVar4 + (uVar14 >> 5) * 4)) != 0);
      iVar17 = *(int *)(param_1 + 0x68);
      auStack_70[(uVar1 ^ 1) + 2] =
           (uVar14 + iVar3) -
           *(uint *)(iVar17 + 0x20) * ((uVar14 + iVar3) / *(uint *)(iVar17 + 0x20));
      while ((uVar6 != uVar2 &&
             (uVar14 = uVar6 >> 5, uVar8 = uVar6 & 0x1f, uVar6 = uVar6 + 1,
             (1 << uVar8 & *(uint *)(iVar4 + uVar14 * 4)) != 0))) {
        uVar5 = uVar5 - 1;
        *(uint *)(param_1 + 0x5c) = uVar6;
        *(uint *)(param_1 + 0x60) = uVar5;
      }
      bVar18 = uVar1 == 1;
      uVar1 = 1;
      if (bVar18) {
        uStack_60 = 0;
        if ((auStack_70[2] < *(uint *)(iVar17 + 0x20)) && (3 < *(uint *)(iVar17 + 0x1c))) {
          uVar19 = 0;
          puVar13 = auStack_70 + 4;
          uVar11 = 4;
          uVar2 = auStack_70[2];
          uVar5 = FUN_0ca14018(param_1,0,param_1,4,auStack_70[2],0,puVar13,4);
          if ((uVar5 == 0) || (uVar5 == 0xffffffac)) {
            iVar17 = *(int *)(param_1 + 0x68);
            goto LAB_0ca1830c;
          }
        }
        else {
LAB_0ca1830c:
          if (0 < *(int *)(iVar17 + 0x24)) {
            uVar1 = *(int *)(iVar17 + 0x24) + 1U | 1;
            uStack_60 = uVar1 * (((uVar1 - 1) + uStack_60) / uVar1);
          }
          uStack_5c = 4;
          uVar19 = 0;
          uStack_54 = 0;
          uStack_52 = 0;
          uStack_58 = 0xffffffff;
          uStack_51 = *(undefined1 *)((int)param_2 + 0x17);
          iStack_4c = param_2[7];
          iStack_50 = param_2[6];
          uVar2 = param_5;
          puVar13 = puStack_88;
          uVar5 = FUN_0ca1771c(param_1,auStack_70 + 2,param_3,param_4,param_5,0,puStack_88);
          if (-1 < (int)uVar5) {
            *(undefined1 *)((int)param_2 + 0x17) = 1;
            param_2[6] = auStack_70[2];
            param_2[7] = auStack_70[3];
            if (*param_2 == *(int *)(param_1 + 0x20)) {
LAB_0ca189d2:
              *(uint *)(param_1 + 0x20) = auStack_70[2];
              *(uint *)(param_1 + 0x24) = auStack_70[3];
            }
            else if (((param_2[1] == *(int *)(param_1 + 0x24)) ||
                     (*param_2 == *(int *)(param_1 + 0x24))) ||
                    (*(int *)(param_1 + 0x20) == param_2[1])) goto LAB_0ca189d2;
            puStack_88 = (uint *)0x0;
            break;
          }
        }
        goto LAB_0ca18854;
      }
    } while( true );
  }
  goto LAB_0ca183a0;
code_r0x0ca18466:
  if (uVar5 != 0) {
    iVar4 = *(int *)(param_1 + 0x68);
    *(uint *)(param_1 + 0x54) =
         (uVar2 + iVar3) - *(uint *)(iVar4 + 0x20) * ((uVar2 + iVar3) / *(uint *)(iVar4 + 0x20));
    iVar3 = *(int *)(iVar4 + 0x2c);
    *(undefined4 *)(param_1 + 0x5c) = 0;
    uVar11 = iVar3 << 3;
    if (uVar5 <= uVar11) {
      uVar11 = uVar5;
    }
    *(uint *)(param_1 + 0x58) = uVar11;
    func_0x0cbbb510(*(undefined4 *)(param_1 + 100),0,*(undefined4 *)(iVar4 + 0x2c));
    iVar3 = 1;
    uStack_48 = 0;
    iStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    iStack_30 = 0;
    iStack_2c = 1;
    do {
      iVar17 = iStack_2c;
      iVar4 = iStack_30;
      iVar3 = iVar3 * 2;
      iVar15 = 1;
      while( true ) {
        uVar11 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
        iVar7 = uVar11 - *(int *)(param_1 + 0x54);
        uVar5 = (iStack_30 + iVar7) - uVar11 * ((uint)(iStack_30 + iVar7) / uVar11);
        uVar2 = *(uint *)(param_1 + 0x58);
        if (uVar5 < uVar2) {
          *(uint *)(*(int *)(param_1 + 100) + (uVar5 >> 5) * 4) =
               *(uint *)(*(int *)(param_1 + 100) + (uVar5 >> 5) * 4) | 1 << (uVar5 & 0x1f);
          uVar11 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
          uVar2 = *(uint *)(param_1 + 0x58);
          iVar7 = uVar11 - *(int *)(param_1 + 0x54);
        }
        uVar11 = (iVar7 + iStack_2c) - uVar11 * ((uint)(iVar7 + iStack_2c) / uVar11);
        if (uVar11 < uVar2) {
          *(uint *)(*(int *)(param_1 + 100) + (uVar11 >> 5) * 4) =
               *(uint *)(*(int *)(param_1 + 100) + (uVar11 >> 5) * 4) | 1 << (uVar11 & 0x1f);
        }
        puVar13 = (uint *)0x0;
        uVar11 = 0;
        uVar2 = 0xffffffff;
        uVar19 = 0;
        uVar5 = FUN_0ca15c74(param_1,&uStack_48,&iStack_30,0xffffffff,0xffffffff,0,0,0);
        if (uVar5 != 0) {
          iVar7 = *(int *)(param_1 + 0x68);
          goto LAB_0ca1887c;
        }
        if ((short)uStack_34 != 0) {
          uVar6 = 0;
          do {
            uVar2 = 8;
            uVar5 = FUN_0ca158d0(param_1,&uStack_48,uVar6 << 10 | 0x20000008,&uStack_78,8);
            uVar14 = uStack_78;
            if ((int)uVar5 < 0) {
              if (uVar5 != 0xfffffffe) {
                iVar7 = *(int *)(param_1 + 0x68);
                goto LAB_0ca1887c;
              }
            }
            else if (uVar5 >> 0x14 == 0x202) {
              if (iStack_74 != 0) {
                iVar7 = *(int *)(param_1 + 0x68);
                uVar5 = iStack_74 - 1;
                uVar8 = *(int *)(iVar7 + 0x1c) - 8;
                if (uVar5 < uVar8) {
                  uVar8 = 0;
                }
                else {
                  iVar10 = FUN_0ca9dd88(uVar5 / uVar8 - 1);
                  uVar8 = (uVar5 + (iVar10 + 2) * -4) / uVar8;
                }
                iVar10 = *(int *)(param_1 + 0x54);
                uVar5 = *(uint *)(param_1 + 0x58);
                uVar16 = *(uint *)(iVar7 + 0x20);
                while( true ) {
                  uVar9 = (uVar14 + uVar16) - iVar10;
                  uVar9 = uVar9 - uVar16 * (uVar9 / uVar16);
                  if (uVar9 < uVar5) {
                    *(uint *)(*(int *)(param_1 + 100) + (uVar9 >> 5) * 4) =
                         *(uint *)(*(int *)(param_1 + 100) + (uVar9 >> 5) * 4) | 1 << (uVar9 & 0x1f)
                    ;
                  }
                  if (uVar8 == 0) break;
                  iVar7 = *(int *)(param_1 + 0x68);
                  uVar9 = uVar8 & 1;
                  uVar16 = (2 - uVar9) * 4;
                  if ((*(uint *)(iVar7 + 0x20) <= uVar14) || (*(uint *)(iVar7 + 0x1c) < uVar16)) {
                    uVar5 = 0xffffffac;
                    goto LAB_0ca1887c;
                  }
                  puVar13 = auStack_70;
                  uVar19 = 0;
                  uVar2 = uVar14;
                  uVar5 = FUN_0ca14018(param_1);
                  uVar11 = uVar16;
                  if (uVar5 != 0) {
                    iVar7 = *(int *)(param_1 + 0x68);
                    goto LAB_0ca1887c;
                  }
                  iVar10 = *(int *)(param_1 + 0x54);
                  uVar16 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
                  uVar14 = auStack_70[0] + (uVar16 - iVar10);
                  uVar14 = uVar14 - uVar16 * (uVar14 / uVar16);
                  uVar5 = *(uint *)(param_1 + 0x58);
                  iVar7 = 0;
                  if (uVar9 == 0) {
                    if (uVar14 < uVar5) {
                      *(uint *)(*(int *)(param_1 + 100) + (uVar14 >> 5) * 4) =
                           *(uint *)(*(int *)(param_1 + 100) + (uVar14 >> 5) * 4) |
                           1 << (uVar14 & 0x1f);
                      iVar10 = *(int *)(param_1 + 0x54);
                      uVar5 = *(uint *)(param_1 + 0x58);
                      uVar16 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
                    }
                    iVar7 = 1;
                  }
                  uVar14 = auStack_70[iVar7];
                  uVar8 = (uVar8 - 2) + uVar9;
                }
              }
            }
            else if (uVar5 >> 0x14 == 0x200) {
              iVar10 = *(int *)(param_1 + 0x68);
              iVar7 = *(int *)(param_1 + 0x54);
              uVar5 = *(uint *)(iVar10 + 0x20);
              uVar14 = (uVar5 - iVar7) + uStack_78;
              uVar14 = uVar14 - uVar5 * (uVar14 / uVar5);
              uVar5 = *(uint *)(param_1 + 0x58);
              if (uVar14 < uVar5) {
                *(uint *)(*(int *)(param_1 + 100) + (uVar14 >> 5) * 4) =
                     *(uint *)(*(int *)(param_1 + 100) + (uVar14 >> 5) * 4) | 1 << (uVar14 & 0x1f);
                iVar10 = *(int *)(param_1 + 0x68);
                iVar7 = *(int *)(param_1 + 0x54);
                uVar5 = *(uint *)(param_1 + 0x58);
              }
              uVar14 = *(uint *)(iVar10 + 0x20);
              uVar8 = (uVar14 - iVar7) + iStack_74;
              uVar8 = uVar8 - uVar14 * (uVar8 / uVar14);
              if (uVar8 < uVar5) {
                *(uint *)(*(int *)(param_1 + 100) + (uVar8 >> 5) * 4) =
                     *(uint *)(*(int *)(param_1 + 100) + (uVar8 >> 5) * 4) | 1 << (uVar8 & 0x1f);
              }
            }
            uVar6 = uVar6 + 1;
          } while ((uVar6 & 0xffff) < (uStack_34 & 0xffff));
        }
        if ((iStack_30 == -1) || (iStack_2c == -1)) {
          piVar12 = *(int **)(param_1 + 0x28);
          goto joined_r0x0ca185d6;
        }
        iVar7 = iVar17;
        if (((iStack_30 == iVar4) || (iVar7 = iVar4, iStack_30 == iVar17)) && (iVar7 == iStack_2c))
        {
          FUN_0ca4ef40(0xa04,0,0x2ccf8850,0x2ce26770,uVar2,uVar19,puVar13,uVar11);
          *(undefined4 *)(param_1 + 0x58) = 0;
          *(undefined4 *)(param_1 + 0x5c) = 0;
          *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x20);
          return 0xffffffac;
        }
        if (iVar3 == iVar15) break;
        iVar15 = iVar15 + 1;
      }
    } while( true );
  }
  uVar2 = iVar3 + uVar2;
  FUN_0ca4ef40(0xa03,0,0x2ccf8870,0x2ce26784,uVar2);
  goto LAB_0ca1885c;
joined_r0x0ca185d6:
  if (piVar12 == (int *)0x0) goto LAB_0ca18a20;
  if (*(char *)((int)piVar12 + 6) == '\x01') {
    uVar5 = piVar12[0xc];
    if ((uVar5 & 0x110000) == 0x10000) {
      uVar6 = piVar12[10];
      if (piVar12[0xb] != 0) {
        iVar3 = *(int *)(param_1 + 0x68);
        uVar5 = piVar12[0xb] - 1;
        uVar14 = *(int *)(iVar3 + 0x1c) - 8;
        if (uVar5 < uVar14) {
          uVar14 = 0;
        }
        else {
          iVar4 = FUN_0ca9dd88(uVar5 / uVar14 - 1);
          uVar14 = (uVar5 + (iVar4 + 2) * -4) / uVar14;
        }
        iVar4 = *(int *)(param_1 + 0x54);
        uVar5 = *(uint *)(param_1 + 0x58);
        while( true ) {
          uVar16 = *(uint *)(iVar3 + 0x20);
          uVar8 = (uVar16 - iVar4) + uVar6;
          uVar8 = uVar8 - uVar16 * (uVar8 / uVar16);
          if (uVar8 < uVar5) {
            *(uint *)(*(int *)(param_1 + 100) + (uVar8 >> 5) * 4) =
                 *(uint *)(*(int *)(param_1 + 100) + (uVar8 >> 5) * 4) | 1 << (uVar8 & 0x1f);
          }
          if (uVar14 == 0) break;
          iVar7 = *(int *)(param_1 + 0x68);
          uVar16 = uVar14 & 1;
          uVar8 = (2 - uVar16) * 4;
          if ((*(uint *)(iVar7 + 0x20) <= uVar6) || (*(uint *)(iVar7 + 0x1c) < uVar8)) {
            uVar5 = 0xffffffac;
            goto LAB_0ca1887c;
          }
          puVar13 = auStack_70;
          uVar19 = 0;
          uVar2 = uVar6;
          uVar5 = FUN_0ca14018(param_1,piVar12 + 0x10,param_1,uVar8,uVar6,0,puVar13,uVar8);
          if (uVar5 != 0) goto LAB_0ca18b32;
          iVar3 = *(int *)(param_1 + 0x68);
          iVar4 = *(int *)(param_1 + 0x54);
          uVar11 = *(uint *)(iVar3 + 0x20);
          uVar6 = auStack_70[0] + (uVar11 - iVar4);
          uVar6 = uVar6 - uVar11 * (uVar6 / uVar11);
          uVar5 = *(uint *)(param_1 + 0x58);
          iVar17 = 0;
          if (uVar16 == 0) {
            if (uVar6 < uVar5) {
              *(uint *)(*(int *)(param_1 + 100) + (uVar6 >> 5) * 4) =
                   *(uint *)(*(int *)(param_1 + 100) + (uVar6 >> 5) * 4) | 1 << (uVar6 & 0x1f);
              iVar3 = *(int *)(param_1 + 0x68);
              iVar4 = *(int *)(param_1 + 0x54);
              uVar5 = *(uint *)(param_1 + 0x58);
            }
            iVar17 = 1;
          }
          uVar6 = auStack_70[iVar17];
          uVar14 = (uVar14 - 2) + uVar16;
          uVar11 = uVar8;
        }
        uVar5 = piVar12[0xc];
      }
    }
    if ((uVar5 & 0x120000) == 0x20000) {
      uVar5 = piVar12[0xe];
      if (piVar12[0xd] != 0) {
        iVar3 = *(int *)(param_1 + 0x68);
        uVar6 = piVar12[0xd] - 1;
        uVar14 = *(int *)(iVar3 + 0x1c) - 8;
        if (uVar6 < uVar14) {
          uVar14 = 0;
        }
        else {
          iVar4 = FUN_0ca9dd88(uVar6 / uVar14 - 1);
          uVar14 = (uVar6 + (iVar4 + 2) * -4) / uVar14;
        }
        iVar4 = *(int *)(param_1 + 0x54);
        uVar6 = *(uint *)(param_1 + 0x58);
        while( true ) {
          uVar16 = *(uint *)(iVar3 + 0x20);
          uVar8 = (uVar16 - iVar4) + uVar5;
          uVar8 = uVar8 - uVar16 * (uVar8 / uVar16);
          if (uVar8 < uVar6) {
            *(uint *)(*(int *)(param_1 + 100) + (uVar8 >> 5) * 4) =
                 *(uint *)(*(int *)(param_1 + 100) + (uVar8 >> 5) * 4) | 1 << (uVar8 & 0x1f);
          }
          if (uVar14 == 0) break;
          iVar7 = *(int *)(param_1 + 0x68);
          uVar16 = uVar14 & 1;
          uVar8 = (2 - uVar16) * 4;
          if ((*(uint *)(iVar7 + 0x20) <= uVar5) || (*(uint *)(iVar7 + 0x1c) < uVar8)) {
            uVar5 = 0xffffffac;
            goto LAB_0ca1887c;
          }
          puVar13 = auStack_70;
          uVar19 = 0;
          uVar2 = uVar5;
          uVar5 = FUN_0ca14018(param_1,piVar12 + 0x10,param_1,uVar8,uVar5,0,puVar13,uVar8);
          if (uVar5 != 0) goto LAB_0ca18b32;
          iVar3 = *(int *)(param_1 + 0x68);
          iVar4 = *(int *)(param_1 + 0x54);
          uVar11 = *(uint *)(iVar3 + 0x20);
          uVar5 = (uVar11 - iVar4) + auStack_70[0];
          uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
          uVar6 = *(uint *)(param_1 + 0x58);
          iVar17 = 0;
          if (uVar16 == 0) {
            if (uVar5 < uVar6) {
              *(uint *)(*(int *)(param_1 + 100) + (uVar5 >> 5) * 4) =
                   *(uint *)(*(int *)(param_1 + 100) + (uVar5 >> 5) * 4) | 1 << (uVar5 & 0x1f);
              iVar3 = *(int *)(param_1 + 0x68);
              iVar4 = *(int *)(param_1 + 0x54);
              uVar6 = *(uint *)(param_1 + 0x58);
            }
            iVar17 = 1;
          }
          uVar5 = auStack_70[iVar17];
          uVar14 = (uVar14 - 2) + uVar16;
          uVar11 = uVar8;
        }
      }
    }
  }
  piVar12 = (int *)*piVar12;
  goto joined_r0x0ca185d6;
LAB_0ca18a20:
  uVar5 = *(uint *)(param_1 + 0x60);
  iVar3 = *(int *)(param_1 + 0x54);
  uVar2 = *(uint *)(param_1 + 0x58);
  goto LAB_0ca18418;
LAB_0ca18b32:
  iVar7 = *(int *)(param_1 + 0x68);
  uVar11 = uVar8;
LAB_0ca1887c:
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar7 + 0x20);
LAB_0ca18854:
  if (uVar5 != 0xffffffe4) {
    return uVar5;
  }
LAB_0ca1885c:
  FUN_0ca4ef40(0xa04,0,0x2ccf88dc,0x2ce26748,uVar2,uVar19,puVar13,uVar11);
  goto LAB_0ca183a0;
}



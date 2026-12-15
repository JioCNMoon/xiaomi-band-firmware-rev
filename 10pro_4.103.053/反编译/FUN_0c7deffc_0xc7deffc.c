// FUN_0c7deffc @ 0xc7deffc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7debd8) */

void FUN_0c7deffc(undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iStack_40;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc946f0);
    return;
  }
  pbVar7 = (byte *)param_1[4];
  if (pbVar7 != (byte *)0x0) {
    uVar5 = (uint)*pbVar7;
    if (uVar5 != 0) {
      uVar8 = 0;
      do {
        while (*(code **)(pbVar7 + uVar8 * 0x20 + 0x20) != (code *)0x0) {
          (**(code **)(pbVar7 + uVar8 * 0x20 + 0x20))();
          pbVar7 = (byte *)param_1[4];
          uVar8 = uVar8 + 1;
          uVar5 = (uint)*pbVar7;
          if (uVar5 <= (uVar8 & 0xff)) goto LAB_0c7df036;
        }
        uVar8 = uVar8 + 1;
      } while ((uVar8 & 0xff) < uVar5);
    }
LAB_0c7df036:
    func_0x0c596b38(pbVar7);
    param_1[4] = 0;
  }
  func_0x0c5972e8(*param_1);
  uVar4 = *param_1;
  param_1[6] = 0;
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc946f0,0x2cde7334);
  }
  else {
    iVar6 = param_1[1];
    if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2cca38a8,0x2cc946f0,0x2cde7334);
    }
    else if (*(int *)(iVar6 + 0x50) == 0) {
      FUN_0ca4ef40(3,0,0x2cc954ec,0x2cc946f0,0x2cde7334);
    }
    else {
      param_1[5] = *(undefined4 *)(iVar6 + 0x4c);
      if (param_1[6] == 0) {
        uStack_30 = (uint)*(ushort *)(iVar6 + 0x54);
        uVar9 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 8);
        uStack_2c = (uint)*(byte *)(iVar6 + 0x1c);
        iVar6 = param_1[7];
        uStack_34 = uVar9;
        if (iVar6 != 0) {
          if (param_1[8] == 0) {
            uVar2 = (**(code **)(iVar6 + 0x2c))(iVar6,0,0);
            iVar6 = param_1[7];
            param_1[8] = uVar2;
          }
          if (param_1[9] == 0) {
            uVar2 = (**(code **)(iVar6 + 0x30))(iVar6,0,0);
            iVar6 = param_1[7];
            param_1[9] = uVar2;
          }
        }
        (**(code **)(iVar6 + 0x34))(iVar6,&uStack_34);
        if ((((undefined4 *)param_1[9] == (undefined4 *)0x0) ||
            (iVar6 = func_0x0c595db0(*(undefined4 *)param_1[9]), iVar6 == 0)) ||
           (*(char *)(iVar6 + 1) == '\0')) {
          FUN_0ca4ef40(3,0,0x2cca38e0,0x2cc946f0,0x2cde7334);
          return;
        }
        pbVar7 = (byte *)FUN_0c7d6700(iVar6,uVar9);
        if (pbVar7 == (byte *)0x0) {
          FUN_0ca4ef40(3,0,0x2cca38fc,0x2cc946f0,0x2cde7334);
        }
        else {
          param_1[4] = pbVar7;
          func_0x0c596128(uVar4,1);
          func_0x0c595d68(uVar4,0,2);
          func_0x0c5975c0(uVar4,0);
          func_0x0c595bc8(uVar4,0);
          func_0x0c596568(uVar4,0);
          func_0x0c595d88(uVar4,0);
          func_0x0c596f00(uVar4,8,0);
          func_0x0c597180(uVar4,8,0);
          func_0x0c595d88(uVar4,0);
          func_0x0c596078(uVar4,0xc);
          func_0x0c595b40(uVar4,3);
          param_1[6] = uVar4;
          if (*pbVar7 != 0) {
            uVar5 = 0;
            pbVar10 = pbVar7;
            do {
              pbVar11 = pbVar10 + 4;
              *(undefined4 *)(pbVar10 + 4) = *(undefined4 *)(*(int *)(param_1[1] + 0x50) + 8);
              if (*(code **)(pbVar10 + 0x14) != (code *)0x0) {
                (**(code **)(pbVar10 + 0x14))(pbVar11,param_1);
                if ((*(code **)(pbVar10 + 0x18) == (code *)0x0) ||
                   (iVar6 = (**(code **)(pbVar10 + 0x18))(pbVar11), iVar6 != 0)) {
                  if (*(int *)(pbVar10 + 0x1c) == 0) {
                    FUN_0ca4ef40(4,0,0x2cca391c,0x2cc946f0,0x2cde7334,uVar5);
                  }
                  else {
                    iVar6 = *(int *)(pbVar10 + 0x14);
                    if (iVar6 == 0xc7db46d) {
                      bVar1 = true;
LAB_0c7dea16:
                      if (((iVar6 == 0xc7d79d9) || (iVar6 == 0xc7d8001)) || (iVar6 == 0xc7dcab1))
                      goto LAB_0c7deb24;
                      if (iVar6 != 0xc7d84fd) {
                        if (iVar6 == 0xc7db46d) {
                          if ((param_1[1] == 0) || (iVar6 = FUN_0c7d69bc(), iVar6 == 0))
                          goto LAB_0c7dea42;
                          iVar6 = func_0x0c595bb0(uVar4);
                          FUN_0c909258();
                          func_0x0c5975c0(iVar6,0);
                          func_0x0c595bc8(iVar6,0);
                          func_0x0c596568(iVar6,0);
                          func_0x0c595d88(iVar6,0);
                          func_0x0c597288(iVar6,0);
                          func_0x0c5964b8(iVar6,0x10);
                          if (!bVar1) goto LAB_0c7ded46;
                          func_0x0c5964c0(iVar6,0x150);
                          func_0x0c596670(iVar6,0x200007d1);
                          goto LAB_0c7dead8;
                        }
                        if (iVar6 != 0xc7d8fe1) {
LAB_0c7dea42:
                          iStack_40 = 0;
                          goto LAB_0c7dea46;
                        }
                        if (param_1[1] == 0) {
                          iVar6 = func_0x0c595bb0(uVar4);
                          FUN_0c909258();
                          func_0x0c5975c0(iVar6,0);
                          func_0x0c595bc8(iVar6,0);
                          func_0x0c596568(iVar6,0);
                          func_0x0c595d88(iVar6,0);
                          func_0x0c597288(iVar6,0);
                          func_0x0c5964b8(iVar6,0x10);
                          if (bVar1) {
                            func_0x0c5964c0(iVar6,0x150);
                            func_0x0c596670(iVar6,0x200007d1);
                            goto LAB_0c7ded6a;
                          }
                        }
                        else {
                          iVar3 = FUN_0c7d69bc(param_1[1]);
                          iVar6 = func_0x0c595bb0(uVar4);
                          FUN_0c909258();
                          func_0x0c5975c0(iVar6,0);
                          func_0x0c595bc8(iVar6,0);
                          func_0x0c596568(iVar6,0);
                          func_0x0c595d88(iVar6,0);
                          func_0x0c597288(iVar6,0);
                          func_0x0c5964b8(iVar6,0x10);
                          if (bVar1) {
                            func_0x0c5964c0(iVar6,0x150);
                            func_0x0c596670(iVar6,0x200007d1);
                            if (iVar3 != 0) goto LAB_0c7dead8;
LAB_0c7ded6a:
                            func_0x0c596730(iVar6,0x1e0,0);
                            goto LAB_0c7dead8;
                          }
                        }
LAB_0c7ded46:
                        uVar9 = 0x200007d1;
                        goto LAB_0c7deb78;
                      }
                      iStack_40 = 0x101;
LAB_0c7dea46:
                      iVar6 = func_0x0c595bb0(uVar4);
                      FUN_0c909258();
                      func_0x0c5975c0(iVar6,0);
                      func_0x0c595bc8(iVar6,0);
                      func_0x0c596568(iVar6,0);
                      func_0x0c595d88(iVar6,0);
                      func_0x0c597288(iVar6,0);
                      func_0x0c5964b8(iVar6,0x10);
                      if (bVar1) goto LAB_0c7dec1e;
                      if (iStack_40 != 0) {
                        uVar9 = 0x101;
                        goto LAB_0c7deb78;
                      }
                      func_0x0c596248(iVar6,0x148,0x200007d1);
                      func_0x0c597238(iVar6,0x18,0);
                      func_0x0c596f60(iVar6,0xff,0);
                      func_0x0c5964d0(iVar6,0x222222,0);
                      func_0x0c595d88(iVar6,0x14,0);
                    }
                    else {
                      bVar1 = iVar6 == 0xc7d8fe1;
                      if (iVar6 != 0xc7d73b9) goto LAB_0c7dea16;
LAB_0c7deb24:
                      iVar6 = func_0x0c595bb0(uVar4);
                      FUN_0c909258();
                      func_0x0c5975c0(iVar6,0);
                      func_0x0c595bc8(iVar6,0);
                      func_0x0c596568(iVar6,0);
                      func_0x0c595d88(iVar6,0);
                      func_0x0c597288(iVar6,0);
                      func_0x0c5964b8(iVar6,0x10);
                      if (bVar1) {
LAB_0c7dec1e:
                        iVar3 = FUN_0c778554(*(undefined4 *)(pbVar10 + 4));
                        uVar9 = 0x11b;
                        if (iVar3 != 0) {
                          uVar9 = 0x1e0;
                        }
                        func_0x0c596248(iVar6,0x150,uVar9);
                      }
                      else {
                        uVar9 = 0x1e4;
LAB_0c7deb78:
                        func_0x0c596248(iVar6,0x148,uVar9);
                        func_0x0c597238(iVar6,0x18,0);
                        func_0x0c596f60(iVar6,0xff,0);
                        func_0x0c5964d0(iVar6,0x222222,0);
                      }
                    }
LAB_0c7dead8:
                    if (iVar6 == 0) {
                      FUN_0ca4ef40(3,0,0x2cca393c,0x2cc946f0,0x2cde7334);
                    }
                    else {
                      (**(code **)(pbVar10 + 0x1c))(iVar6,pbVar11);
                    }
                  }
                }
              }
              uVar5 = uVar5 + 1;
              pbVar10 = pbVar10 + 0x20;
              if ((uint)*pbVar7 <= (uVar5 & 0xff)) {
                return;
              }
            } while( true );
          }
        }
      }
      else {
        FUN_0ca4ef40(6,0,0x2cca38c4,0x2cc946f0,0x2cde7334);
      }
    }
  }
  return;
}



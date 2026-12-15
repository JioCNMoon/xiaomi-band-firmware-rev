// FUN_0c7de89c @ 0xc7de89c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7debd8) */

void FUN_0c7de89c(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  int iStack_40;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc946f0,0x2cde7334);
  }
  else {
    iVar5 = *(int *)(param_2 + 4);
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cca38a8,0x2cc946f0,0x2cde7334);
    }
    else if (*(int *)(iVar5 + 0x50) == 0) {
      FUN_0ca4ef40(3,0,0x2cc954ec,0x2cc946f0,0x2cde7334);
    }
    else {
      *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(iVar5 + 0x4c);
      if (*(int *)(param_2 + 0x18) == 0) {
        uStack_30 = (uint)*(ushort *)(iVar5 + 0x54);
        uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 8);
        uStack_2c = (uint)*(byte *)(iVar5 + 0x1c);
        iVar5 = *(int *)(param_2 + 0x1c);
        uStack_34 = uVar6;
        if (iVar5 != 0) {
          if (*(int *)(param_2 + 0x20) == 0) {
            uVar3 = (**(code **)(iVar5 + 0x2c))(iVar5,0,0);
            iVar5 = *(int *)(param_2 + 0x1c);
            *(undefined4 *)(param_2 + 0x20) = uVar3;
          }
          if (*(int *)(param_2 + 0x24) == 0) {
            uVar3 = (**(code **)(iVar5 + 0x30))(iVar5,0,0);
            iVar5 = *(int *)(param_2 + 0x1c);
            *(undefined4 *)(param_2 + 0x24) = uVar3;
          }
        }
        (**(code **)(iVar5 + 0x34))(iVar5,&uStack_34);
        if (((*(undefined4 **)(param_2 + 0x24) == (undefined4 *)0x0) ||
            (iVar5 = func_0x0c595db0(**(undefined4 **)(param_2 + 0x24)), iVar5 == 0)) ||
           (*(char *)(iVar5 + 1) == '\0')) {
          FUN_0ca4ef40(3,0,0x2cca38e0,0x2cc946f0,0x2cde7334);
          return;
        }
        pbVar2 = (byte *)FUN_0c7d6700(iVar5,uVar6);
        if (pbVar2 == (byte *)0x0) {
          FUN_0ca4ef40(3,0,0x2cca38fc,0x2cc946f0,0x2cde7334);
        }
        else {
          *(byte **)(param_2 + 0x10) = pbVar2;
          func_0x0c596128(param_1,1);
          func_0x0c595d68(param_1,0,2);
          func_0x0c5975c0(param_1,0);
          func_0x0c595bc8(param_1,0);
          func_0x0c596568(param_1,0);
          func_0x0c595d88(param_1,0);
          func_0x0c596f00(param_1,8,0);
          func_0x0c597180(param_1,8,0);
          func_0x0c595d88(param_1,0);
          func_0x0c596078(param_1,0xc);
          func_0x0c595b40(param_1,3);
          *(undefined4 *)(param_2 + 0x18) = param_1;
          if (*pbVar2 != 0) {
            uVar8 = 0;
            pbVar7 = pbVar2;
            do {
              pbVar9 = pbVar7 + 4;
              *(undefined4 *)(pbVar7 + 4) =
                   *(undefined4 *)(*(int *)(*(int *)(param_2 + 4) + 0x50) + 8);
              if (*(code **)(pbVar7 + 0x14) != (code *)0x0) {
                (**(code **)(pbVar7 + 0x14))(pbVar9,param_2);
                if ((*(code **)(pbVar7 + 0x18) == (code *)0x0) ||
                   (iVar5 = (**(code **)(pbVar7 + 0x18))(pbVar9), iVar5 != 0)) {
                  if (*(int *)(pbVar7 + 0x1c) == 0) {
                    FUN_0ca4ef40(4,0,0x2cca391c,0x2cc946f0,0x2cde7334,uVar8);
                  }
                  else {
                    iVar5 = *(int *)(pbVar7 + 0x14);
                    if (iVar5 == 0xc7db46d) {
                      bVar1 = true;
LAB_0c7dea16:
                      if (((iVar5 == 0xc7d79d9) || (iVar5 == 0xc7d8001)) || (iVar5 == 0xc7dcab1))
                      goto LAB_0c7deb24;
                      if (iVar5 != 0xc7d84fd) {
                        if (iVar5 == 0xc7db46d) {
                          if ((*(int *)(param_2 + 4) == 0) || (iVar5 = FUN_0c7d69bc(), iVar5 == 0))
                          goto LAB_0c7dea42;
                          iVar5 = func_0x0c595bb0(param_1);
                          FUN_0c909258();
                          func_0x0c5975c0(iVar5,0);
                          func_0x0c595bc8(iVar5,0);
                          func_0x0c596568(iVar5,0);
                          func_0x0c595d88(iVar5,0);
                          func_0x0c597288(iVar5,0);
                          func_0x0c5964b8(iVar5,0x10);
                          if (!bVar1) goto LAB_0c7ded46;
                          func_0x0c5964c0(iVar5,0x150);
                          func_0x0c596670(iVar5,0x200007d1);
                          goto LAB_0c7dead8;
                        }
                        if (iVar5 != 0xc7d8fe1) {
LAB_0c7dea42:
                          iStack_40 = 0;
                          goto LAB_0c7dea46;
                        }
                        if (*(int *)(param_2 + 4) == 0) {
                          iVar5 = func_0x0c595bb0(param_1);
                          FUN_0c909258();
                          func_0x0c5975c0(iVar5,0);
                          func_0x0c595bc8(iVar5,0);
                          func_0x0c596568(iVar5,0);
                          func_0x0c595d88(iVar5,0);
                          func_0x0c597288(iVar5,0);
                          func_0x0c5964b8(iVar5,0x10);
                          if (bVar1) {
                            func_0x0c5964c0(iVar5,0x150);
                            func_0x0c596670(iVar5,0x200007d1);
                            goto LAB_0c7ded6a;
                          }
                        }
                        else {
                          iVar4 = FUN_0c7d69bc(*(int *)(param_2 + 4));
                          iVar5 = func_0x0c595bb0(param_1);
                          FUN_0c909258();
                          func_0x0c5975c0(iVar5,0);
                          func_0x0c595bc8(iVar5,0);
                          func_0x0c596568(iVar5,0);
                          func_0x0c595d88(iVar5,0);
                          func_0x0c597288(iVar5,0);
                          func_0x0c5964b8(iVar5,0x10);
                          if (bVar1) {
                            func_0x0c5964c0(iVar5,0x150);
                            func_0x0c596670(iVar5,0x200007d1);
                            if (iVar4 != 0) goto LAB_0c7dead8;
LAB_0c7ded6a:
                            func_0x0c596730(iVar5,0x1e0,0);
                            goto LAB_0c7dead8;
                          }
                        }
LAB_0c7ded46:
                        uVar6 = 0x200007d1;
                        goto LAB_0c7deb78;
                      }
                      iStack_40 = 0x101;
LAB_0c7dea46:
                      iVar5 = func_0x0c595bb0(param_1);
                      FUN_0c909258();
                      func_0x0c5975c0(iVar5,0);
                      func_0x0c595bc8(iVar5,0);
                      func_0x0c596568(iVar5,0);
                      func_0x0c595d88(iVar5,0);
                      func_0x0c597288(iVar5,0);
                      func_0x0c5964b8(iVar5,0x10);
                      if (bVar1) goto LAB_0c7dec1e;
                      if (iStack_40 != 0) {
                        uVar6 = 0x101;
                        goto LAB_0c7deb78;
                      }
                      func_0x0c596248(iVar5,0x148,0x200007d1);
                      func_0x0c597238(iVar5,0x18,0);
                      func_0x0c596f60(iVar5,0xff,0);
                      func_0x0c5964d0(iVar5,0x222222,0);
                      func_0x0c595d88(iVar5,0x14,0);
                    }
                    else {
                      bVar1 = iVar5 == 0xc7d8fe1;
                      if (iVar5 != 0xc7d73b9) goto LAB_0c7dea16;
LAB_0c7deb24:
                      iVar5 = func_0x0c595bb0(param_1);
                      FUN_0c909258();
                      func_0x0c5975c0(iVar5,0);
                      func_0x0c595bc8(iVar5,0);
                      func_0x0c596568(iVar5,0);
                      func_0x0c595d88(iVar5,0);
                      func_0x0c597288(iVar5,0);
                      func_0x0c5964b8(iVar5,0x10);
                      if (bVar1) {
LAB_0c7dec1e:
                        iVar4 = FUN_0c778554(*(undefined4 *)(pbVar7 + 4));
                        uVar6 = 0x11b;
                        if (iVar4 != 0) {
                          uVar6 = 0x1e0;
                        }
                        func_0x0c596248(iVar5,0x150,uVar6);
                      }
                      else {
                        uVar6 = 0x1e4;
LAB_0c7deb78:
                        func_0x0c596248(iVar5,0x148,uVar6);
                        func_0x0c597238(iVar5,0x18,0);
                        func_0x0c596f60(iVar5,0xff,0);
                        func_0x0c5964d0(iVar5,0x222222,0);
                      }
                    }
LAB_0c7dead8:
                    if (iVar5 == 0) {
                      FUN_0ca4ef40(3,0,0x2cca393c,0x2cc946f0,0x2cde7334);
                    }
                    else {
                      (**(code **)(pbVar7 + 0x1c))(iVar5,pbVar9);
                    }
                  }
                }
              }
              uVar8 = uVar8 + 1;
              pbVar7 = pbVar7 + 0x20;
              if ((uint)*pbVar2 <= (uVar8 & 0xff)) {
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



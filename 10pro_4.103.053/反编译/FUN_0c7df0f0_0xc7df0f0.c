// FUN_0c7df0f0 @ 0xc7df0f0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7debd8) */

void FUN_0c7df0f0(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 uVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iStack_40;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (param_1 == 0) {
    if (param_2 == 0x12) goto FUN_0c7df104;
  }
  else if (param_2 == 0x12) {
    puVar5 = *(undefined4 **)(param_1 + 0x44);
    if (puVar5 != (undefined4 *)0x0) {
      if (puVar5 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc59358,0x2cc946f0);
        return;
      }
      pbVar8 = (byte *)puVar5[4];
      if (pbVar8 != (byte *)0x0) {
        uVar6 = (uint)*pbVar8;
        if (uVar6 != 0) {
          uVar9 = 0;
          do {
            while (*(code **)(pbVar8 + uVar9 * 0x20 + 0x20) != (code *)0x0) {
              (**(code **)(pbVar8 + uVar9 * 0x20 + 0x20))();
              pbVar8 = (byte *)puVar5[4];
              uVar9 = uVar9 + 1;
              uVar6 = (uint)*pbVar8;
              if (uVar6 <= (uVar9 & 0xff)) goto LAB_0c7df036;
            }
            uVar9 = uVar9 + 1;
          } while ((uVar9 & 0xff) < uVar6);
        }
LAB_0c7df036:
        func_0x0c596b38(pbVar8);
        puVar5[4] = 0;
      }
      func_0x0c5972e8(*puVar5);
      uVar4 = *puVar5;
      puVar5[6] = 0;
      if (puVar5 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc59358,0x2cc946f0,0x2cde7334);
      }
      else {
        iVar7 = puVar5[1];
        if (iVar7 == 0) {
          FUN_0ca4ef40(3,0,0x2cca38a8,0x2cc946f0,0x2cde7334);
        }
        else if (*(int *)(iVar7 + 0x50) == 0) {
          FUN_0ca4ef40(3,0,0x2cc954ec,0x2cc946f0,0x2cde7334);
        }
        else {
          puVar5[5] = *(undefined4 *)(iVar7 + 0x4c);
          if (puVar5[6] == 0) {
            uStack_30 = (uint)*(ushort *)(iVar7 + 0x54);
            uVar10 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 8);
            uStack_2c = (uint)*(byte *)(iVar7 + 0x1c);
            iVar7 = puVar5[7];
            uStack_34 = uVar10;
            if (iVar7 != 0) {
              if (puVar5[8] == 0) {
                uVar2 = (**(code **)(iVar7 + 0x2c))(iVar7,0,0);
                iVar7 = puVar5[7];
                puVar5[8] = uVar2;
              }
              if (puVar5[9] == 0) {
                uVar2 = (**(code **)(iVar7 + 0x30))(iVar7,0,0);
                iVar7 = puVar5[7];
                puVar5[9] = uVar2;
              }
            }
            (**(code **)(iVar7 + 0x34))(iVar7,&uStack_34);
            if ((((undefined4 *)puVar5[9] == (undefined4 *)0x0) ||
                (iVar7 = func_0x0c595db0(*(undefined4 *)puVar5[9]), iVar7 == 0)) ||
               (*(char *)(iVar7 + 1) == '\0')) {
              FUN_0ca4ef40(3,0,0x2cca38e0,0x2cc946f0,0x2cde7334);
              return;
            }
            pbVar8 = (byte *)FUN_0c7d6700(iVar7,uVar10);
            if (pbVar8 == (byte *)0x0) {
              FUN_0ca4ef40(3,0,0x2cca38fc,0x2cc946f0,0x2cde7334);
            }
            else {
              puVar5[4] = pbVar8;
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
              puVar5[6] = uVar4;
              if (*pbVar8 != 0) {
                uVar6 = 0;
                pbVar11 = pbVar8;
                do {
                  pbVar12 = pbVar11 + 4;
                  *(undefined4 *)(pbVar11 + 4) = *(undefined4 *)(*(int *)(puVar5[1] + 0x50) + 8);
                  if (*(code **)(pbVar11 + 0x14) != (code *)0x0) {
                    (**(code **)(pbVar11 + 0x14))(pbVar12,puVar5);
                    if ((*(code **)(pbVar11 + 0x18) == (code *)0x0) ||
                       (iVar7 = (**(code **)(pbVar11 + 0x18))(pbVar12), iVar7 != 0)) {
                      if (*(int *)(pbVar11 + 0x1c) == 0) {
                        FUN_0ca4ef40(4,0,0x2cca391c,0x2cc946f0,0x2cde7334,uVar6);
                      }
                      else {
                        iVar7 = *(int *)(pbVar11 + 0x14);
                        if (iVar7 == 0xc7db46d) {
                          bVar1 = true;
LAB_0c7dea16:
                          if (((iVar7 == 0xc7d79d9) || (iVar7 == 0xc7d8001)) || (iVar7 == 0xc7dcab1)
                             ) goto LAB_0c7deb24;
                          if (iVar7 != 0xc7d84fd) {
                            if (iVar7 == 0xc7db46d) {
                              if ((puVar5[1] == 0) || (iVar7 = FUN_0c7d69bc(), iVar7 == 0))
                              goto LAB_0c7dea42;
                              iVar7 = func_0x0c595bb0(uVar4);
                              FUN_0c909258();
                              func_0x0c5975c0(iVar7,0);
                              func_0x0c595bc8(iVar7,0);
                              func_0x0c596568(iVar7,0);
                              func_0x0c595d88(iVar7,0);
                              func_0x0c597288(iVar7,0);
                              func_0x0c5964b8(iVar7,0x10);
                              if (!bVar1) goto LAB_0c7ded46;
                              func_0x0c5964c0(iVar7,0x150);
                              func_0x0c596670(iVar7,0x200007d1);
                              goto LAB_0c7dead8;
                            }
                            if (iVar7 != 0xc7d8fe1) {
LAB_0c7dea42:
                              iStack_40 = 0;
                              goto LAB_0c7dea46;
                            }
                            if (puVar5[1] == 0) {
                              iVar7 = func_0x0c595bb0(uVar4);
                              FUN_0c909258();
                              func_0x0c5975c0(iVar7,0);
                              func_0x0c595bc8(iVar7,0);
                              func_0x0c596568(iVar7,0);
                              func_0x0c595d88(iVar7,0);
                              func_0x0c597288(iVar7,0);
                              func_0x0c5964b8(iVar7,0x10);
                              if (bVar1) {
                                func_0x0c5964c0(iVar7,0x150);
                                func_0x0c596670(iVar7,0x200007d1);
                                goto LAB_0c7ded6a;
                              }
                            }
                            else {
                              iVar3 = FUN_0c7d69bc(puVar5[1]);
                              iVar7 = func_0x0c595bb0(uVar4);
                              FUN_0c909258();
                              func_0x0c5975c0(iVar7,0);
                              func_0x0c595bc8(iVar7,0);
                              func_0x0c596568(iVar7,0);
                              func_0x0c595d88(iVar7,0);
                              func_0x0c597288(iVar7,0);
                              func_0x0c5964b8(iVar7,0x10);
                              if (bVar1) {
                                func_0x0c5964c0(iVar7,0x150);
                                func_0x0c596670(iVar7,0x200007d1);
                                if (iVar3 != 0) goto LAB_0c7dead8;
LAB_0c7ded6a:
                                func_0x0c596730(iVar7,0x1e0,0);
                                goto LAB_0c7dead8;
                              }
                            }
LAB_0c7ded46:
                            uVar10 = 0x200007d1;
                            goto LAB_0c7deb78;
                          }
                          iStack_40 = 0x101;
LAB_0c7dea46:
                          iVar7 = func_0x0c595bb0(uVar4);
                          FUN_0c909258();
                          func_0x0c5975c0(iVar7,0);
                          func_0x0c595bc8(iVar7,0);
                          func_0x0c596568(iVar7,0);
                          func_0x0c595d88(iVar7,0);
                          func_0x0c597288(iVar7,0);
                          func_0x0c5964b8(iVar7,0x10);
                          if (bVar1) goto LAB_0c7dec1e;
                          if (iStack_40 != 0) {
                            uVar10 = 0x101;
                            goto LAB_0c7deb78;
                          }
                          func_0x0c596248(iVar7,0x148,0x200007d1);
                          func_0x0c597238(iVar7,0x18,0);
                          func_0x0c596f60(iVar7,0xff,0);
                          func_0x0c5964d0(iVar7,0x222222,0);
                          func_0x0c595d88(iVar7,0x14,0);
                        }
                        else {
                          bVar1 = iVar7 == 0xc7d8fe1;
                          if (iVar7 != 0xc7d73b9) goto LAB_0c7dea16;
LAB_0c7deb24:
                          iVar7 = func_0x0c595bb0(uVar4);
                          FUN_0c909258();
                          func_0x0c5975c0(iVar7,0);
                          func_0x0c595bc8(iVar7,0);
                          func_0x0c596568(iVar7,0);
                          func_0x0c595d88(iVar7,0);
                          func_0x0c597288(iVar7,0);
                          func_0x0c5964b8(iVar7,0x10);
                          if (bVar1) {
LAB_0c7dec1e:
                            iVar3 = FUN_0c778554(*(undefined4 *)(pbVar11 + 4));
                            uVar10 = 0x11b;
                            if (iVar3 != 0) {
                              uVar10 = 0x1e0;
                            }
                            func_0x0c596248(iVar7,0x150,uVar10);
                          }
                          else {
                            uVar10 = 0x1e4;
LAB_0c7deb78:
                            func_0x0c596248(iVar7,0x148,uVar10);
                            func_0x0c597238(iVar7,0x18,0);
                            func_0x0c596f60(iVar7,0xff,0);
                            func_0x0c5964d0(iVar7,0x222222,0);
                          }
                        }
LAB_0c7dead8:
                        if (iVar7 == 0) {
                          FUN_0ca4ef40(3,0,0x2cca393c,0x2cc946f0,0x2cde7334);
                        }
                        else {
                          (**(code **)(pbVar11 + 0x1c))(iVar7,pbVar12);
                        }
                      }
                    }
                  }
                  uVar6 = uVar6 + 1;
                  pbVar11 = pbVar11 + 0x20;
                  if ((uint)*pbVar8 <= (uVar6 & 0xff)) {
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
FUN_0c7df104:
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc946f0);
    return;
  }
  return;
}



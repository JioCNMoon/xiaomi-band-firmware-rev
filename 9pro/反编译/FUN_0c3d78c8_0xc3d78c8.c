//  @ 0xc3d78c8  (thumb)

void FUN_0c3d78c8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c75213b,0x2c69dc67,0x2c7541d5);
  }
  else if (*(char *)(param_1 + 0x14) == '\0') {
    *(undefined1 *)(param_1 + 0x14) = 1;
    iVar10 = param_1 + 0x20;
    do {
      for (iVar9 = *(int *)(iVar10 + 4); iVar9 != iVar10; iVar9 = *(int *)(iVar9 + 4)) {
        uVar8 = (uint)*(ushort *)(iVar9 + 0x18);
        switch(*(ushort *)(iVar9 + 0x18) >> 0xc) {
        case 1:
          uVar8 = uVar8 & 0xfffffff8;
          if (uVar8 == 0x1408) {
code_r0x0c3d799e:
            puVar3 = (undefined4 *)FUN_0c3d4ee8(0x31,&UNK_0c45846d,iVar9);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *(undefined4 *)(iVar9 + 0x10);
              puVar3[1] = (undefined4 *)(iVar9 + 0x10);
              *(undefined4 **)(*(int *)(iVar9 + 0x10) + 4) = puVar3;
              *(undefined4 **)(iVar9 + 0x10) = puVar3;
            }
            uVar7 = 0;
            uVar1 = 0x30;
            goto code_r0x0c3d79e4;
          }
          if (uVar8 < 0x1409) {
            if (uVar8 == 0x1320) {
              puVar6 = &UNK_0c45836d;
              goto code_r0x0c3d79c6;
            }
          }
          else if (((uVar8 == 0x1420) || (uVar8 == 0x1438)) || (uVar8 == 0x1410))
          goto code_r0x0c3d799e;
          break;
        case 2:
          uVar5 = uVar8 & 0xfffffff8;
          if (uVar5 == 0x2608) {
            puVar3 = (undefined4 *)FUN_0c3d4e64(0x2c673084,&UNK_0c4546fd,iVar9);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *(undefined4 *)(iVar9 + 0x10);
              puVar3[1] = (undefined4 *)(iVar9 + 0x10);
              *(undefined4 **)(*(int *)(iVar9 + 0x10) + 4) = puVar3;
              *(undefined4 **)(iVar9 + 0x10) = puVar3;
            }
            puVar3 = (undefined4 *)0x200d6c20;
          }
          else {
            if (0x2608 < uVar5) {
              if (uVar5 == 0x2910) goto code_r0x0c3d7c48;
              if (0x2910 < uVar5) {
                if (uVar5 == 0x2c08) {
                  puVar6 = &UNK_0c45462d;
                }
                else {
                  if (uVar5 < 0x2c09) {
                    if ((uVar5 != 0x2b18) && (uVar5 != 0x2b20)) {
                      uVar4 = 0x2918;
                      goto code_r0x0c3d7a44;
                    }
                    puVar3 = (undefined4 *)FUN_0c3d4e64(0x2c63c568,&UNK_0c451be1,iVar9);
                    if (puVar3 != (undefined4 *)0x0) {
                      *puVar3 = *(undefined4 *)(iVar9 + 0x10);
                      puVar3[1] = (undefined4 *)(iVar9 + 0x10);
                      *(undefined4 **)(*(int *)(iVar9 + 0x10) + 4) = puVar3;
                      *(undefined4 **)(iVar9 + 0x10) = puVar3;
                    }
                    func_0x0c435610(iVar9);
                    break;
                  }
                  if (uVar5 != 0x2c10) goto code_r0x0c3d7a30;
                  puVar6 = &UNK_0c4544d1;
                }
                puVar3 = (undefined4 *)FUN_0c3d4ee8(0x2b,puVar6,iVar9);
                if (puVar3 != (undefined4 *)0x0) {
                  *puVar3 = *(undefined4 *)(iVar9 + 0x10);
                  puVar3[1] = (undefined4 *)(iVar9 + 0x10);
                  *(undefined4 **)(*(int *)(iVar9 + 0x10) + 4) = puVar3;
                  *(undefined4 **)(iVar9 + 0x10) = puVar3;
                }
                uVar7 = 1;
                uVar1 = 0x2a;
                goto code_r0x0c3d79e4;
              }
              if (uVar5 == 0x2728) {
                puVar3 = (undefined4 *)FUN_0c3d4ee8(0x29,&UNK_0c455169,iVar9);
                if (puVar3 != (undefined4 *)0x0) {
                  *puVar3 = *(undefined4 *)(iVar9 + 0x10);
                  puVar3[1] = (undefined4 *)(iVar9 + 0x10);
                  *(undefined4 **)(*(int *)(iVar9 + 0x10) + 4) = puVar3;
                  *(undefined4 **)(iVar9 + 0x10) = puVar3;
                }
              }
              else {
                if (0x2728 < uVar5) {
                  if (uVar5 != 0x2818) {
                    if (uVar5 < 0x2819) {
                      if (uVar5 == 0x2808) goto code_r0x0c3d7be0;
                    }
                    else {
                      if (uVar5 == 0x2828) goto code_r0x0c3d7be0;
                      uVar4 = 0x2908;
code_r0x0c3d7ab2:
                      if (uVar5 == uVar4) goto code_r0x0c3d7ab6;
                    }
                    goto code_r0x0c3d7a30;
                  }
code_r0x0c3d7be0:
                  puVar3 = (undefined4 *)FUN_0c3d4ee8(0x2d,&UNK_0c454551,iVar9);
                  if (puVar3 != (undefined4 *)0x0) {
                    *puVar3 = *(undefined4 *)(iVar9 + 0x10);
                    puVar3[1] = (undefined4 *)(iVar9 + 0x10);
                    *(undefined4 **)(*(int *)(iVar9 + 0x10) + 4) = puVar3;
                    *(undefined4 **)(iVar9 + 0x10) = puVar3;
                  }
                  uVar7 = 0;
                  uVar1 = 0x2c;
                  goto code_r0x0c3d79e4;
                }
                if (uVar5 != 0x2718) {
                  if (uVar5 < 0x2719) {
                    if (uVar5 == 0x2708) goto code_r0x0c3d7b2c;
                    uVar4 = 10000;
                  }
                  else {
                    uVar4 = 0x2720;
                  }
                  if (uVar5 != uVar4) goto code_r0x0c3d7a30;
                }
code_r0x0c3d7b2c:
                puVar3 = (undefined4 *)FUN_0c3d4e64(0x2c75471c,&UNK_0c454729,iVar9);
                if (puVar3 != (undefined4 *)0x0) {
                  *puVar3 = *(undefined4 *)(iVar9 + 0x10);
                  puVar3[1] = (undefined4 *)(iVar9 + 0x10);
                  *(undefined4 **)(*(int *)(iVar9 + 0x10) + 4) = puVar3;
                  *(undefined4 **)(iVar9 + 0x10) = puVar3;
                }
                puVar3 = (undefined4 *)FUN_0c3d4ee8(0x29,&UNK_0c4551b1,iVar9);
                if (puVar3 != (undefined4 *)0x0) {
                  *puVar3 = *(undefined4 *)(iVar9 + 0x10);
                  puVar3[1] = (undefined4 *)(iVar9 + 0x10);
                  *(undefined4 **)(*(int *)(iVar9 + 0x10) + 4) = puVar3;
                  *(undefined4 **)(iVar9 + 0x10) = puVar3;
                }
                FUN_0c3d4728(0,iVar9);
              }
              uVar7 = 0;
              uVar1 = 0x28;
              goto code_r0x0c3d79e4;
            }
            if (uVar5 == 0x2218) {
              FUN_0c3d4ebc(iVar9);
              puVar3 = (undefined4 *)0x200d6c14;
            }
            else if (uVar5 < 0x2219) {
              if (uVar5 == 0x2208) {
                FUN_0c3d4ebc(iVar9);
                puVar3 = (undefined4 *)0x200d6c0c;
              }
              else {
                if (uVar5 < 0x2209) {
                  if (uVar5 == 0x2118) {
code_r0x0c3d7ab6:
                    puVar3 = (undefined4 *)FUN_0c3d4e64(0x2c67308c,&UNK_0c455015,iVar9);
                    if (puVar3 != (undefined4 *)0x0) {
                      *puVar3 = *(undefined4 *)(iVar9 + 0x10);
                      puVar3[1] = (undefined4 *)(iVar9 + 0x10);
                      *(undefined4 **)(*(int *)(iVar9 + 0x10) + 4) = puVar3;
                      *(undefined4 **)(iVar9 + 0x10) = puVar3;
                    }
                    FUN_0c3d4f44(iVar9,0x200d6be8);
                    break;
                  }
                  if (uVar5 < 0x2119) {
                    if (uVar5 == 0x2108) goto code_r0x0c3d7ab6;
                    if (uVar5 == 0x2110) goto code_r0x0c3d7c48;
                  }
                  else {
                    uVar4 = 0x2120;
code_r0x0c3d7a44:
                    if (uVar5 == uVar4) {
code_r0x0c3d7a48:
                      puVar3 = (undefined4 *)FUN_0c3d4ee8(0x2f,&UNK_0c455241,iVar9);
                      if (puVar3 != (undefined4 *)0x0) {
                        *puVar3 = *(undefined4 *)(iVar9 + 0x10);
                        puVar3[1] = (undefined4 *)(iVar9 + 0x10);
                        *(undefined4 **)(*(int *)(iVar9 + 0x10) + 4) = puVar3;
                        *(undefined4 **)(iVar9 + 0x10) = puVar3;
                      }
                      FUN_0c3d50f8(iVar9);
                      goto code_r0x0c3d7c86;
                    }
                  }
                  goto code_r0x0c3d7a30;
                }
                if (uVar5 != 0x2210) goto code_r0x0c3d7a30;
                FUN_0c3d4ebc(iVar9);
                puVar3 = (undefined4 *)0x200d6c18;
              }
            }
            else {
              if (uVar5 == 0x2408) goto code_r0x0c3d7ab6;
              if (uVar5 < 0x2409) {
                if (uVar5 != 0x2220) {
                  if (0x221f < uVar5) {
                    if (uVar5 != 0x2310) {
                      if (uVar5 != 0x2318) {
                        uVar4 = 0x2308;
                        goto code_r0x0c3d7ab2;
                      }
                      goto code_r0x0c3d7a48;
                    }
code_r0x0c3d7c48:
                    puVar3 = (undefined4 *)FUN_0c3d4e64(0x2c67308c,&UNK_0c4550dd,iVar9);
                    if (puVar3 != (undefined4 *)0x0) {
                      *puVar3 = *(undefined4 *)(iVar9 + 0x10);
                      puVar3[1] = (undefined4 *)(iVar9 + 0x10);
                      *(undefined4 **)(*(int *)(iVar9 + 0x10) + 4) = puVar3;
                      *(undefined4 **)(iVar9 + 0x10) = puVar3;
                    }
                    puVar3 = (undefined4 *)FUN_0c3d4ee8(0x2f,&UNK_0c4551f9,iVar9);
                    if (puVar3 != (undefined4 *)0x0) {
                      *puVar3 = *(undefined4 *)(iVar9 + 0x10);
                      puVar3[1] = (undefined4 *)(iVar9 + 0x10);
                      *(undefined4 **)(*(int *)(iVar9 + 0x10) + 4) = puVar3;
                      *(undefined4 **)(iVar9 + 0x10) = puVar3;
                    }
                    FUN_0c3d503c(iVar9);
code_r0x0c3d7c86:
                    uVar7 = 0;
                    uVar1 = 0x2e;
                    goto code_r0x0c3d79e4;
                  }
code_r0x0c3d7a30:
                  uVar7 = 0x2c752198;
                  uVar1 = 0x2c753ddb;
                  goto code_r0x0c3d7a38;
                }
                FUN_0c3d4ebc(iVar9);
                puVar3 = (undefined4 *)0x200d6c10;
              }
              else {
                if (uVar5 != 0x2508) {
                  if (uVar5 < 0x2509) {
                    if (uVar5 != 0x2410) {
                      uVar4 = 0x2418;
                      goto code_r0x0c3d7a44;
                    }
                    goto code_r0x0c3d7c48;
                  }
                  goto code_r0x0c3d7a30;
                }
                puVar3 = (undefined4 *)FUN_0c3d4e64(0x2c67307c,&UNK_0c4546d5,iVar9);
                if (puVar3 != (undefined4 *)0x0) {
                  *puVar3 = *(undefined4 *)(iVar9 + 0x10);
                  puVar3[1] = (undefined4 *)(iVar9 + 0x10);
                  *(undefined4 **)(*(int *)(iVar9 + 0x10) + 4) = puVar3;
                  *(undefined4 **)(iVar9 + 0x10) = puVar3;
                }
                puVar3 = (undefined4 *)0x200d6c24;
              }
            }
          }
          FUN_0c3d469c(iVar9,*puVar3,0);
          break;
        case 3:
          uVar5 = uVar8 & 0xfffffff8;
          if (uVar5 < 0x3151) {
            if (uVar5 < 0x3138) {
              if (uVar5 == 0x3108) {
                puVar6 = (undefined *)0xc454865;
                goto code_r0x0c3d79c6;
              }
              uVar5 = uVar5 - 0x3120 & 0xffff;
              if (0x10 < uVar5) goto code_r0x0c3d7de4;
              uVar4 = 0x10101;
            }
            else {
              uVar4 = 0x1010001;
              uVar5 = uVar5 - 0x3138 & 0xffff;
            }
            if (-1 < (int)((uVar4 >> (uVar5 & 0xff)) << 0x1f)) goto code_r0x0c3d7de4;
code_r0x0c3d7db6:
            puVar6 = &UNK_0c4548bd;
          }
          else {
            if (uVar5 == 0x31d0) goto code_r0x0c3d7db6;
            if (uVar5 < 0x31d1) {
              if (uVar5 != 0x31b0) {
                if (uVar5 < 0x31b1) {
                  if ((uVar5 == 0x31a8) || ((uVar8 & 0xffffffe8) == 0x3168)) goto code_r0x0c3d7db6;
code_r0x0c3d7de4:
                  uVar1 = 0x2c7543dc;
                  uVar7 = 0x2c752b20;
                  goto code_r0x0c3d7a38;
                }
                if ((uVar8 & 0xfffffff0) != 0x31c0) {
                  uVar4 = 0x31b8;
code_r0x0c3d7dfc:
                  if (uVar5 != uVar4) goto code_r0x0c3d7de4;
                }
              }
            }
            else {
              if (uVar5 < 0x3231) {
                if (uVar5 < 0x3218) {
                  if (uVar5 != 0x31d8) {
                    uVar4 = 0x31e0;
                    goto code_r0x0c3d7dfc;
                  }
                  goto code_r0x0c3d7e36;
                }
                uVar4 = 0x1010101;
                uVar5 = uVar5 - 0x3218 & 0xffff;
              }
              else {
                uVar5 = uVar5 - 0x3258 & 0xffff;
                if (0x18 < uVar5) goto code_r0x0c3d7de4;
                uVar4 = 0x1010001;
              }
              if (-1 < (int)((uVar4 >> (uVar5 & 0xff)) << 0x1f)) goto code_r0x0c3d7de4;
            }
code_r0x0c3d7e36:
            puVar6 = &UNK_0c454a99;
          }
code_r0x0c3d79c6:
          puVar3 = (undefined4 *)FUN_0c3d4ee8(0x27,puVar6,iVar9);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)(iVar9 + 0x10);
            puVar3[1] = (undefined4 *)(iVar9 + 0x10);
            *(undefined4 **)(*(int *)(iVar9 + 0x10) + 4) = puVar3;
            *(undefined4 **)(iVar9 + 0x10) = puVar3;
          }
          uVar7 = 0;
          uVar1 = 0x26;
code_r0x0c3d79e4:
          func_0x0c3b466c(uVar1,uVar7,1);
          break;
        case 4:
          uVar5 = uVar8 & 0xfffffff8;
          if (uVar5 == 0x4120) {
            iVar2 = func_0x0c2ea4c8();
            uStack_38 = 0;
            uStack_30 = 0;
            iStack_34 = (uint)(iVar2 == 2) * 0x100;
            FUN_0c3d4d40(iVar9,&uStack_38);
            puVar3 = (undefined4 *)FUN_0c3d4e64(0x2c64afbc,&UNK_0c454e35,iVar9);
          }
          else {
            if (uVar5 < 0x4121) {
              if (uVar5 == 0x4110) {
                iStack_34 = (uint)bRam200bd30c << 8;
                uStack_38 = 0;
                uStack_30 = 0;
                FUN_0c3d4d40(iVar9,&uStack_38);
                puVar6 = &UNK_0c454dcf;
              }
              else {
                if (uVar5 == 0x4118) {
                  iStack_34 = func_0x0c3ddad8();
                  iStack_34 = iStack_34 << 8;
                  uStack_38 = 0;
                  uStack_30 = 0;
                  FUN_0c3d4d40(iVar9,&uStack_38);
                  uVar1 = 4;
                  puVar6 = &UNK_0c454def;
                  goto code_r0x0c3d7f20;
                }
                if (uVar5 != 0x4108) goto code_r0x0c3d7e6c;
                iStack_34 = iRam200bd310;
                if (99 < iRam200bd310) {
                  iStack_34 = 100;
                }
                iStack_34 = iStack_34 << 8;
                uStack_38 = 0;
                uStack_30 = 0;
                FUN_0c3d4d40(iVar9,&uStack_38);
                puVar6 = &UNK_0c454da9;
              }
              uVar1 = 8;
            }
            else {
              if (uVar5 != 0x4130) {
                if ((uVar8 & 0xffffffe8) != 0x4128) {
code_r0x0c3d7e6c:
                  uVar1 = 0x2c753c9b;
                  uVar7 = 0x2c752b52;
                  goto code_r0x0c3d7a38;
                }
                break;
              }
              iStack_34 = (uint)bRam200c9ab5 << 8;
              uStack_38 = 0;
              uStack_30 = 0;
              FUN_0c3d4d40(iVar9,&uStack_38);
              uVar1 = 0x11;
              puVar6 = &UNK_0c454e11;
            }
code_r0x0c3d7f20:
            puVar3 = (undefined4 *)FUN_0c3d4ee8(uVar1,puVar6,iVar9);
          }
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)(iVar9 + 0x10);
            puVar3[1] = (undefined4 *)(iVar9 + 0x10);
            *(undefined4 **)(*(int *)(iVar9 + 0x10) + 4) = puVar3;
            *(undefined4 **)(iVar9 + 0x10) = puVar3;
          }
          break;
        case 5:
          if (((uVar8 & 0xfffffff8) == 0x5108) || ((uVar8 & 0xfffffff8) == 0x5110)) {
            puVar3 = (undefined4 *)FUN_0c3d4ee8(0x34,&UNK_0c454cf9,iVar9);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *(undefined4 *)(iVar9 + 0x10);
              puVar3[1] = (undefined4 *)(iVar9 + 0x10);
              *(undefined4 **)(*(int *)(iVar9 + 0x10) + 4) = puVar3;
              *(undefined4 **)(iVar9 + 0x10) = puVar3;
            }
            FUN_0c3d4c80(iVar9);
            uVar7 = 0;
            uVar1 = 0x33;
            goto code_r0x0c3d79e4;
          }
          uVar7 = 0x2c752b83;
          uVar1 = 0x2c753f57;
code_r0x0c3d7a38:
          func_0x0c06b0e8(3,uVar7,0x2c69dc67,uVar1,uVar8 & 0xfffffff8);
        }
      }
      iVar10 = iVar9 + 8;
    } while (iVar10 != param_1 + 0x98);
    uStack_38 = 0;
    iStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = param_1;
    func_0x0c3d1bbc(&uStack_38);
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar1 = func_0x0c3b4534(7,&UNK_0c451bbd,0,param_1);
      *(undefined4 *)(param_1 + 0xc) = uVar1;
    }
    FUN_0c3d7008(param_1);
    func_0x0c46da68(param_1,1);
    if (*(int *)(param_1 + 0x10) == 0) {
      uVar1 = func_0x0c3dbca6(0x2c64afbc,&UNK_0c457139,param_1);
      *(undefined4 *)(param_1 + 0x10) = uVar1;
    }
  }
  return;
}



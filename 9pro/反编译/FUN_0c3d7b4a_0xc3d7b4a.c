//  @ 0xc3d7b4a  (thumb)

void FUN_0c3d7b4a(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r9;
  
code_r0x0c3d7b4a:
  puVar1 = (undefined4 *)FUN_0c3d4ee8(0x29,&UNK_0c4551b1,param_3);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)(unaff_r4 + 0x10);
    puVar1[1] = (undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 **)(*(int *)(unaff_r4 + 0x10) + 4) = puVar1;
    *(undefined4 **)(unaff_r4 + 0x10) = puVar1;
  }
  FUN_0c3d4728(0,unaff_r4);
  param_3 = unaff_r4;
code_r0x0c3d7b6c:
  uVar3 = 0;
  uVar2 = 0x28;
LAB_0c3d79e4:
  func_0x0c3b466c(uVar2,uVar3,1);
LAB_0c3d7984:
  for (param_3 = *(int *)(param_3 + 4); param_3 == unaff_r6; param_3 = *(int *)(param_3 + 0xc)) {
    unaff_r6 = param_3 + 8;
    if (unaff_r6 == unaff_r9) {
      *unaff_r7 = 0;
      unaff_r7[1] = 0;
      unaff_r7[2] = 0;
      unaff_r7[3] = unaff_r5;
      func_0x0c3d1bbc();
      if (*(int *)(unaff_r5 + 0xc) == 0) {
        uVar2 = func_0x0c3b4534(7,&UNK_0c451bbd);
        *(undefined4 *)(unaff_r5 + 0xc) = uVar2;
      }
      FUN_0c3d7008();
      func_0x0c46da68();
      if (*(int *)(unaff_r5 + 0x10) == 0) {
        uVar2 = func_0x0c3dbca6(0x2c64afbc,&UNK_0c457139);
        *(undefined4 *)(unaff_r5 + 0x10) = uVar2;
      }
      return;
    }
  }
  uVar7 = (uint)*(ushort *)(param_3 + 0x18);
  switch(*(ushort *)(param_3 + 0x18) >> 0xc) {
  case 1:
    uVar7 = uVar7 & 0xfffffff8;
    if (uVar7 == 0x1408) goto code_r0x0c3d799e;
    if (uVar7 < 0x1409) {
      if (uVar7 == 0x1320) {
        puVar6 = &UNK_0c45836d;
        goto code_r0x0c3d79c6;
      }
    }
    else if (((uVar7 == 0x1420) || (uVar7 == 0x1438)) || (uVar7 == 0x1410)) goto code_r0x0c3d799e;
    goto LAB_0c3d7984;
  case 2:
    uVar7 = uVar7 & 0xfffffff8;
    if (uVar7 == 0x2608) {
      puVar1 = (undefined4 *)FUN_0c3d4e64(0x2c673084,&UNK_0c4546fd,param_3);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *(undefined4 *)(param_3 + 0x10);
        puVar1[1] = (undefined4 *)(param_3 + 0x10);
        *(undefined4 **)(*(int *)(param_3 + 0x10) + 4) = puVar1;
        *(undefined4 **)(param_3 + 0x10) = puVar1;
      }
      puVar1 = (undefined4 *)0x200d6c20;
    }
    else {
      if (0x2608 < uVar7) {
        if (uVar7 == 0x2910) goto code_r0x0c3d7c48;
        if (uVar7 < 0x2911) {
          if (uVar7 == 0x2728) {
            puVar1 = (undefined4 *)FUN_0c3d4ee8(0x29,&UNK_0c455169,param_3);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *(undefined4 *)(param_3 + 0x10);
              puVar1[1] = (undefined4 *)(param_3 + 0x10);
              *(undefined4 **)(*(int *)(param_3 + 0x10) + 4) = puVar1;
              *(undefined4 **)(param_3 + 0x10) = puVar1;
            }
            goto code_r0x0c3d7b6c;
          }
          if (uVar7 < 0x2729) {
            if (uVar7 != 0x2718) {
              if (uVar7 < 0x2719) {
                if (uVar7 == 0x2708) goto LAB_0c3d7b2c;
                uVar5 = 10000;
              }
              else {
                uVar5 = 0x2720;
              }
              if (uVar7 != uVar5) goto LAB_0c3d7a30;
            }
LAB_0c3d7b2c:
            puVar1 = (undefined4 *)FUN_0c3d4e64(0x2c75471c,&UNK_0c454729,param_3);
            unaff_r4 = param_3;
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *(undefined4 *)(param_3 + 0x10);
              puVar1[1] = (undefined4 *)(param_3 + 0x10);
              *(undefined4 **)(*(int *)(param_3 + 0x10) + 4) = puVar1;
              *(undefined4 **)(param_3 + 0x10) = puVar1;
            }
            goto code_r0x0c3d7b4a;
          }
          if (uVar7 != 0x2818) {
            if (uVar7 < 0x2819) {
              if (uVar7 == 0x2808) goto code_r0x0c3d7be0;
            }
            else {
              if (uVar7 == 0x2828) goto code_r0x0c3d7be0;
              uVar5 = 0x2908;
code_r0x0c3d7ab2:
              if (uVar7 == uVar5) goto code_r0x0c3d7ab6;
            }
            goto LAB_0c3d7a30;
          }
code_r0x0c3d7be0:
          puVar1 = (undefined4 *)FUN_0c3d4ee8(0x2d,&UNK_0c454551,param_3);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *(undefined4 *)(param_3 + 0x10);
            puVar1[1] = (undefined4 *)(param_3 + 0x10);
            *(undefined4 **)(*(int *)(param_3 + 0x10) + 4) = puVar1;
            *(undefined4 **)(param_3 + 0x10) = puVar1;
          }
          uVar3 = 0;
          uVar2 = 0x2c;
          goto LAB_0c3d79e4;
        }
        if (uVar7 == 0x2c08) {
          puVar6 = &UNK_0c45462d;
        }
        else {
          if (uVar7 < 0x2c09) {
            if ((uVar7 != 0x2b18) && (uVar7 != 0x2b20)) {
              uVar5 = 0x2918;
              goto code_r0x0c3d7a44;
            }
            puVar1 = (undefined4 *)FUN_0c3d4e64(0x2c63c568,&UNK_0c451be1,param_3);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *(undefined4 *)(param_3 + 0x10);
              puVar1[1] = (undefined4 *)(param_3 + 0x10);
              *(undefined4 **)(*(int *)(param_3 + 0x10) + 4) = puVar1;
              *(undefined4 **)(param_3 + 0x10) = puVar1;
            }
            func_0x0c435610(param_3);
            goto LAB_0c3d7984;
          }
          if (uVar7 != 0x2c10) goto LAB_0c3d7a30;
          puVar6 = &UNK_0c4544d1;
        }
        puVar1 = (undefined4 *)FUN_0c3d4ee8(0x2b,puVar6,param_3);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *(undefined4 *)(param_3 + 0x10);
          puVar1[1] = (undefined4 *)(param_3 + 0x10);
          *(undefined4 **)(*(int *)(param_3 + 0x10) + 4) = puVar1;
          *(undefined4 **)(param_3 + 0x10) = puVar1;
        }
        uVar3 = 1;
        uVar2 = 0x2a;
        goto LAB_0c3d79e4;
      }
      if (uVar7 == 0x2218) {
        FUN_0c3d4ebc(param_3);
        puVar1 = (undefined4 *)0x200d6c14;
      }
      else if (uVar7 < 0x2219) {
        if (uVar7 == 0x2208) {
          FUN_0c3d4ebc(param_3);
          puVar1 = (undefined4 *)0x200d6c0c;
        }
        else {
          if (uVar7 < 0x2209) {
            if (uVar7 != 0x2118) {
              if (uVar7 < 0x2119) {
                if (uVar7 == 0x2108) goto code_r0x0c3d7ab6;
                if (uVar7 == 0x2110) goto code_r0x0c3d7c48;
              }
              else {
                uVar5 = 0x2120;
code_r0x0c3d7a44:
                if (uVar7 == uVar5) {
code_r0x0c3d7a48:
                  puVar1 = (undefined4 *)FUN_0c3d4ee8(0x2f,&UNK_0c455241,param_3);
                  if (puVar1 != (undefined4 *)0x0) {
                    *puVar1 = *(undefined4 *)(param_3 + 0x10);
                    puVar1[1] = (undefined4 *)(param_3 + 0x10);
                    *(undefined4 **)(*(int *)(param_3 + 0x10) + 4) = puVar1;
                    *(undefined4 **)(param_3 + 0x10) = puVar1;
                  }
                  FUN_0c3d50f8(param_3);
                  goto code_r0x0c3d7c86;
                }
              }
              goto LAB_0c3d7a30;
            }
code_r0x0c3d7ab6:
            puVar1 = (undefined4 *)FUN_0c3d4e64(0x2c67308c,&UNK_0c455015,param_3);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *(undefined4 *)(param_3 + 0x10);
              puVar1[1] = (undefined4 *)(param_3 + 0x10);
              *(undefined4 **)(*(int *)(param_3 + 0x10) + 4) = puVar1;
              *(undefined4 **)(param_3 + 0x10) = puVar1;
            }
            FUN_0c3d4f44(param_3,0x200d6be8);
            goto LAB_0c3d7984;
          }
          if (uVar7 != 0x2210) goto LAB_0c3d7a30;
          FUN_0c3d4ebc(param_3);
          puVar1 = (undefined4 *)0x200d6c18;
        }
      }
      else {
        if (uVar7 == 0x2408) goto code_r0x0c3d7ab6;
        if (uVar7 < 0x2409) {
          if (uVar7 != 0x2220) {
            if (uVar7 < 0x2220) {
LAB_0c3d7a30:
              uVar2 = 0x2c752198;
              goto code_r0x0c3d7a38;
            }
            if (uVar7 != 0x2310) {
              if (uVar7 != 0x2318) {
                uVar5 = 0x2308;
                goto code_r0x0c3d7ab2;
              }
              goto code_r0x0c3d7a48;
            }
code_r0x0c3d7c48:
            puVar1 = (undefined4 *)FUN_0c3d4e64(0x2c67308c,&UNK_0c4550dd,param_3);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *(undefined4 *)(param_3 + 0x10);
              puVar1[1] = (undefined4 *)(param_3 + 0x10);
              *(undefined4 **)(*(int *)(param_3 + 0x10) + 4) = puVar1;
              *(undefined4 **)(param_3 + 0x10) = puVar1;
            }
            puVar1 = (undefined4 *)FUN_0c3d4ee8(0x2f,&UNK_0c4551f9,param_3);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *(undefined4 *)(param_3 + 0x10);
              puVar1[1] = (undefined4 *)(param_3 + 0x10);
              *(undefined4 **)(*(int *)(param_3 + 0x10) + 4) = puVar1;
              *(undefined4 **)(param_3 + 0x10) = puVar1;
            }
            FUN_0c3d503c(param_3);
code_r0x0c3d7c86:
            uVar3 = 0;
            uVar2 = 0x2e;
            goto LAB_0c3d79e4;
          }
          FUN_0c3d4ebc(param_3);
          puVar1 = (undefined4 *)0x200d6c10;
        }
        else {
          if (uVar7 != 0x2508) {
            if (uVar7 < 0x2509) {
              if (uVar7 != 0x2410) {
                uVar5 = 0x2418;
                goto code_r0x0c3d7a44;
              }
              goto code_r0x0c3d7c48;
            }
            goto LAB_0c3d7a30;
          }
          puVar1 = (undefined4 *)FUN_0c3d4e64(0x2c67307c,&UNK_0c4546d5,param_3);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *(undefined4 *)(param_3 + 0x10);
            puVar1[1] = (undefined4 *)(param_3 + 0x10);
            *(undefined4 **)(*(int *)(param_3 + 0x10) + 4) = puVar1;
            *(undefined4 **)(param_3 + 0x10) = puVar1;
          }
          puVar1 = (undefined4 *)0x200d6c24;
        }
      }
    }
    FUN_0c3d469c(param_3,*puVar1,0);
    goto LAB_0c3d7984;
  case 3:
    uVar5 = uVar7 & 0xfffffff8;
    if (uVar5 < 0x3151) {
      if (uVar5 < 0x3138) {
        if (uVar5 == 0x3108) {
          puVar6 = (undefined *)0xc454865;
          goto code_r0x0c3d79c6;
        }
        uVar5 = uVar5 - 0x3120 & 0xffff;
        if (0x10 < uVar5) goto code_r0x0c3d7de4;
        uVar7 = 0x10101;
      }
      else {
        uVar7 = 0x1010001;
        uVar5 = uVar5 - 0x3138 & 0xffff;
      }
      if (-1 < (int)((uVar7 >> (uVar5 & 0xff)) << 0x1f)) goto code_r0x0c3d7de4;
    }
    else if (uVar5 != 0x31d0) {
      if (uVar5 < 0x31d1) {
        if (uVar5 != 0x31b0) {
          if (uVar5 < 0x31b1) {
            if ((uVar5 == 0x31a8) || ((uVar7 & 0xffffffe8) == 0x3168)) goto code_r0x0c3d7db6;
code_r0x0c3d7de4:
            uVar2 = 0x2c752b20;
            goto code_r0x0c3d7a38;
          }
          if ((uVar7 & 0xfffffff0) != 0x31c0) {
            uVar7 = 0x31b8;
code_r0x0c3d7dfc:
            if (uVar5 != uVar7) goto code_r0x0c3d7de4;
          }
        }
      }
      else {
        if (uVar5 < 0x3231) {
          if (uVar5 < 0x3218) {
            if (uVar5 != 0x31d8) {
              uVar7 = 0x31e0;
              goto code_r0x0c3d7dfc;
            }
            goto code_r0x0c3d7e36;
          }
          uVar4 = 0x1010101;
          uVar7 = uVar5 - 0x3218 & 0xffff;
        }
        else {
          uVar7 = uVar5 - 0x3258 & 0xffff;
          if (0x18 < uVar7) goto code_r0x0c3d7de4;
          uVar4 = 0x1010001;
        }
        if (-1 < (int)((uVar4 >> (uVar7 & 0xff)) << 0x1f)) goto code_r0x0c3d7de4;
      }
code_r0x0c3d7e36:
      puVar6 = &UNK_0c454a99;
      goto code_r0x0c3d79c6;
    }
code_r0x0c3d7db6:
    puVar6 = &UNK_0c4548bd;
code_r0x0c3d79c6:
    puVar1 = (undefined4 *)FUN_0c3d4ee8(0x27,puVar6,param_3);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *(undefined4 *)(param_3 + 0x10);
      puVar1[1] = (undefined4 *)(param_3 + 0x10);
      *(undefined4 **)(*(int *)(param_3 + 0x10) + 4) = puVar1;
      *(undefined4 **)(param_3 + 0x10) = puVar1;
    }
    uVar3 = 0;
    uVar2 = 0x26;
    goto LAB_0c3d79e4;
  case 4:
    break;
  case 5:
    if (((uVar7 & 0xfffffff8) == 0x5108) || ((uVar7 & 0xfffffff8) == 0x5110)) {
      puVar1 = (undefined4 *)FUN_0c3d4ee8(0x34);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *(undefined4 *)(param_3 + 0x10);
        puVar1[1] = (undefined4 *)(param_3 + 0x10);
        *(undefined4 **)(*(int *)(param_3 + 0x10) + 4) = puVar1;
        *(undefined4 **)(param_3 + 0x10) = puVar1;
      }
      FUN_0c3d4c80(param_3);
      uVar3 = 0;
      uVar2 = 0x33;
      goto LAB_0c3d79e4;
    }
    uVar2 = 0x2c752b83;
code_r0x0c3d7a38:
    func_0x0c06b0e8(3,uVar2);
  default:
    goto LAB_0c3d7984;
  }
  uVar5 = uVar7 & 0xfffffff8;
  if (uVar5 == 0x4120) {
    iVar8 = func_0x0c2ea4c8();
    *unaff_r7 = 0;
    unaff_r7[2] = 0;
    unaff_r7[1] = (uint)(iVar8 == 2) * 0x100;
    FUN_0c3d4d40(param_3);
    puVar1 = (undefined4 *)FUN_0c3d4e64(0x2c64afbc,&UNK_0c454e35,param_3);
  }
  else {
    if (uVar5 < 0x4121) {
      if (uVar5 == 0x4110) {
        uVar7 = (uint)bRam200bd30c;
        *unaff_r7 = 0;
        unaff_r7[2] = 0;
        unaff_r7[1] = uVar7 << 8;
        FUN_0c3d4d40(param_3);
        puVar6 = &UNK_0c454dcf;
      }
      else {
        if (uVar5 == 0x4118) {
          iVar8 = func_0x0c3ddad8();
          unaff_r7[1] = iVar8 << 8;
          *unaff_r7 = 0;
          unaff_r7[2] = 0;
          FUN_0c3d4d40(param_3);
          uVar2 = 4;
          puVar6 = &UNK_0c454def;
          goto code_r0x0c3d7f20;
        }
        if (uVar5 != 0x4108) goto code_r0x0c3d7e6c;
        iVar8 = iRam200bd310;
        if (99 < iRam200bd310) {
          iVar8 = 100;
        }
        *unaff_r7 = 0;
        unaff_r7[2] = 0;
        unaff_r7[1] = iVar8 << 8;
        FUN_0c3d4d40(param_3);
        puVar6 = &UNK_0c454da9;
      }
      uVar2 = 8;
    }
    else {
      if (uVar5 != 0x4130) {
        if ((uVar7 & 0xffffffe8) != 0x4128) {
code_r0x0c3d7e6c:
          uVar2 = 0x2c752b52;
          goto code_r0x0c3d7a38;
        }
        goto LAB_0c3d7984;
      }
      uVar7 = (uint)bRam200c9ab5;
      *unaff_r7 = 0;
      unaff_r7[2] = 0;
      unaff_r7[1] = uVar7 << 8;
      FUN_0c3d4d40(param_3);
      uVar2 = 0x11;
      puVar6 = &UNK_0c454e11;
    }
code_r0x0c3d7f20:
    puVar1 = (undefined4 *)FUN_0c3d4ee8(uVar2,puVar6,param_3);
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)(param_3 + 0x10);
    puVar1[1] = (undefined4 *)(param_3 + 0x10);
    *(undefined4 **)(*(int *)(param_3 + 0x10) + 4) = puVar1;
    *(undefined4 **)(param_3 + 0x10) = puVar1;
  }
  goto LAB_0c3d7984;
code_r0x0c3d799e:
  puVar1 = (undefined4 *)FUN_0c3d4ee8(0x31,&UNK_0c45846d,param_3);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)(param_3 + 0x10);
    puVar1[1] = (undefined4 *)(param_3 + 0x10);
    *(undefined4 **)(*(int *)(param_3 + 0x10) + 4) = puVar1;
    *(undefined4 **)(param_3 + 0x10) = puVar1;
  }
  uVar3 = 0;
  uVar2 = 0x30;
  goto LAB_0c3d79e4;
}



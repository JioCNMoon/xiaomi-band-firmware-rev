//  @ 0xc3d7b7a  (thumb)

void FUN_0c3d7b7a(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;
  uint uVar9;
  int iVar10;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r9;
  
  uVar1 = unaff_r5 >> (param_3 & 0x1f) | unaff_r5 << 0x20 - (param_3 & 0x1f);
  if (unaff_r4 < 0x76) {
    *(undefined1 *)(unaff_r7 + 1) = 0x3b;
    uVar2 = (ushort)((uint)param_1 >> 0x10);
    *(ushort *)(((uint)param_1 >> 0x11) + 0x22) = uVar2 >> 1;
    *(ushort *)(((uint)param_1 >> 0x11) + 0x1a) = uVar2 >> 1;
    *(undefined2 *)(param_1 + 0x26) = 0x98;
    *(uint *)(param_3 + 0xd) = (uint)param_1 >> 0x11;
    (*(code *)0x0)(0xd);
    return;
  }
LAB_0c3d7c52:
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)(unaff_r4 + 0x10);
    param_1[1] = (undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 **)(*(int *)(unaff_r4 + 0x10) + 4) = param_1;
    *(undefined4 **)(unaff_r4 + 0x10) = param_1;
  }
  puVar3 = (undefined4 *)FUN_0c3d4ee8(0x2f,&UNK_0c4551f9,unaff_r4);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *(undefined4 *)(unaff_r4 + 0x10);
    puVar3[1] = (undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 **)(*(int *)(unaff_r4 + 0x10) + 4) = puVar3;
    *(undefined4 **)(unaff_r4 + 0x10) = puVar3;
  }
  FUN_0c3d503c(unaff_r4);
code_r0x0c3d7c86:
  uVar5 = 0;
  uVar4 = 0x2e;
LAB_0c3d79e4:
  func_0x0c3b466c(uVar4,uVar5,1);
LAB_0c3d7984:
  for (unaff_r4 = *(int *)(unaff_r4 + 4); unaff_r4 == unaff_r6; unaff_r4 = *(int *)(unaff_r4 + 0xc))
  {
    unaff_r6 = unaff_r4 + 8;
    if (unaff_r6 == unaff_r9) {
      *unaff_r7 = 0;
      unaff_r7[1] = 0;
      unaff_r7[2] = 0;
      unaff_r7[3] = uVar1;
      func_0x0c3d1bbc();
      if (*(int *)(uVar1 + 0xc) == 0) {
        uVar4 = func_0x0c3b4534(7,&UNK_0c451bbd,0,uVar1);
        *(undefined4 *)(uVar1 + 0xc) = uVar4;
      }
      FUN_0c3d7008(uVar1);
      func_0x0c46da68(uVar1,1);
      if (*(int *)(uVar1 + 0x10) == 0) {
        uVar4 = func_0x0c3dbca6(0x2c64afbc,&UNK_0c457139,uVar1);
        *(undefined4 *)(uVar1 + 0x10) = uVar4;
      }
      return;
    }
  }
  uVar9 = (uint)*(ushort *)(unaff_r4 + 0x18);
  switch(*(ushort *)(unaff_r4 + 0x18) >> 0xc) {
  case 1:
    uVar9 = uVar9 & 0xfffffff8;
    if (uVar9 == 0x1408) goto code_r0x0c3d799e;
    if (uVar9 < 0x1409) {
      if (uVar9 == 0x1320) {
        puVar8 = &UNK_0c45836d;
        goto code_r0x0c3d79c6;
      }
    }
    else if (((uVar9 == 0x1420) || (uVar9 == 0x1438)) || (uVar9 == 0x1410)) goto code_r0x0c3d799e;
    goto LAB_0c3d7984;
  case 2:
    break;
  case 3:
    uVar7 = uVar9 & 0xfffffff8;
    if (uVar7 < 0x3151) {
      if (uVar7 < 0x3138) {
        if (uVar7 == 0x3108) {
          puVar8 = (undefined *)0xc454865;
          goto code_r0x0c3d79c6;
        }
        uVar7 = uVar7 - 0x3120 & 0xffff;
        if (0x10 < uVar7) goto code_r0x0c3d7de4;
        uVar9 = 0x10101;
      }
      else {
        uVar9 = 0x1010001;
        uVar7 = uVar7 - 0x3138 & 0xffff;
      }
      if (-1 < (int)((uVar9 >> (uVar7 & 0xff)) << 0x1f)) goto code_r0x0c3d7de4;
    }
    else if (uVar7 != 0x31d0) {
      if (uVar7 < 0x31d1) {
        if (uVar7 != 0x31b0) {
          if (uVar7 < 0x31b1) {
            if ((uVar7 == 0x31a8) || ((uVar9 & 0xffffffe8) == 0x3168)) goto code_r0x0c3d7db6;
code_r0x0c3d7de4:
            uVar4 = 0x2c752b20;
            goto code_r0x0c3d7a38;
          }
          if ((uVar9 & 0xfffffff0) != 0x31c0) {
            uVar9 = 0x31b8;
code_r0x0c3d7dfc:
            if (uVar7 != uVar9) goto code_r0x0c3d7de4;
          }
        }
      }
      else {
        if (uVar7 < 0x3231) {
          if (uVar7 < 0x3218) {
            if (uVar7 != 0x31d8) {
              uVar9 = 0x31e0;
              goto code_r0x0c3d7dfc;
            }
            goto code_r0x0c3d7e36;
          }
          uVar6 = 0x1010101;
          uVar9 = uVar7 - 0x3218 & 0xffff;
        }
        else {
          uVar9 = uVar7 - 0x3258 & 0xffff;
          if (0x18 < uVar9) goto code_r0x0c3d7de4;
          uVar6 = 0x1010001;
        }
        if (-1 < (int)((uVar6 >> (uVar9 & 0xff)) << 0x1f)) goto code_r0x0c3d7de4;
      }
code_r0x0c3d7e36:
      puVar8 = &UNK_0c454a99;
      goto code_r0x0c3d79c6;
    }
code_r0x0c3d7db6:
    puVar8 = &UNK_0c4548bd;
code_r0x0c3d79c6:
    puVar3 = (undefined4 *)FUN_0c3d4ee8(0x27,puVar8,unaff_r4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *(undefined4 *)(unaff_r4 + 0x10);
      puVar3[1] = (undefined4 *)(unaff_r4 + 0x10);
      *(undefined4 **)(*(int *)(unaff_r4 + 0x10) + 4) = puVar3;
      *(undefined4 **)(unaff_r4 + 0x10) = puVar3;
    }
    uVar5 = 0;
    uVar4 = 0x26;
    goto LAB_0c3d79e4;
  case 4:
    uVar7 = uVar9 & 0xfffffff8;
    if (uVar7 == 0x4120) {
      iVar10 = func_0x0c2ea4c8();
      *unaff_r7 = 0;
      unaff_r7[2] = 0;
      unaff_r7[1] = (uint)(iVar10 == 2) * 0x100;
      FUN_0c3d4d40(unaff_r4);
      puVar3 = (undefined4 *)FUN_0c3d4e64(0x2c64afbc,&UNK_0c454e35,unaff_r4);
    }
    else {
      if (uVar7 < 0x4121) {
        if (uVar7 == 0x4110) {
          uVar9 = (uint)bRam200bd30c;
          *unaff_r7 = 0;
          unaff_r7[2] = 0;
          unaff_r7[1] = uVar9 << 8;
          FUN_0c3d4d40(unaff_r4);
          puVar8 = &UNK_0c454dcf;
        }
        else {
          if (uVar7 == 0x4118) {
            iVar10 = func_0x0c3ddad8();
            unaff_r7[1] = iVar10 << 8;
            *unaff_r7 = 0;
            unaff_r7[2] = 0;
            FUN_0c3d4d40(unaff_r4);
            uVar4 = 4;
            puVar8 = &UNK_0c454def;
            goto code_r0x0c3d7f20;
          }
          if (uVar7 != 0x4108) goto code_r0x0c3d7e6c;
          iVar10 = iRam200bd310;
          if (99 < iRam200bd310) {
            iVar10 = 100;
          }
          *unaff_r7 = 0;
          unaff_r7[2] = 0;
          unaff_r7[1] = iVar10 << 8;
          FUN_0c3d4d40(unaff_r4);
          puVar8 = &UNK_0c454da9;
        }
        uVar4 = 8;
      }
      else {
        if (uVar7 != 0x4130) {
          if ((uVar9 & 0xffffffe8) != 0x4128) {
code_r0x0c3d7e6c:
            uVar4 = 0x2c752b52;
            goto code_r0x0c3d7a38;
          }
          goto LAB_0c3d7984;
        }
        uVar9 = (uint)bRam200c9ab5;
        *unaff_r7 = 0;
        unaff_r7[2] = 0;
        unaff_r7[1] = uVar9 << 8;
        FUN_0c3d4d40(unaff_r4);
        uVar4 = 0x11;
        puVar8 = &UNK_0c454e11;
      }
code_r0x0c3d7f20:
      puVar3 = (undefined4 *)FUN_0c3d4ee8(uVar4,puVar8,unaff_r4);
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *(undefined4 *)(unaff_r4 + 0x10);
      puVar3[1] = (undefined4 *)(unaff_r4 + 0x10);
      *(undefined4 **)(*(int *)(unaff_r4 + 0x10) + 4) = puVar3;
      *(undefined4 **)(unaff_r4 + 0x10) = puVar3;
    }
    goto LAB_0c3d7984;
  case 5:
    if (((uVar9 & 0xfffffff8) == 0x5108) || ((uVar9 & 0xfffffff8) == 0x5110)) {
      puVar3 = (undefined4 *)FUN_0c3d4ee8(0x34);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *(undefined4 *)(unaff_r4 + 0x10);
        puVar3[1] = (undefined4 *)(unaff_r4 + 0x10);
        *(undefined4 **)(*(int *)(unaff_r4 + 0x10) + 4) = puVar3;
        *(undefined4 **)(unaff_r4 + 0x10) = puVar3;
      }
      FUN_0c3d4c80(unaff_r4);
      uVar5 = 0;
      uVar4 = 0x33;
      goto LAB_0c3d79e4;
    }
    uVar4 = 0x2c752b83;
code_r0x0c3d7a38:
    func_0x0c06b0e8(3,uVar4);
  default:
    goto LAB_0c3d7984;
  }
  uVar9 = uVar9 & 0xfffffff8;
  if (uVar9 == 0x2608) {
    puVar3 = (undefined4 *)FUN_0c3d4e64(0x2c673084,&UNK_0c4546fd,unaff_r4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *(undefined4 *)(unaff_r4 + 0x10);
      puVar3[1] = (undefined4 *)(unaff_r4 + 0x10);
      *(undefined4 **)(*(int *)(unaff_r4 + 0x10) + 4) = puVar3;
      *(undefined4 **)(unaff_r4 + 0x10) = puVar3;
    }
    puVar3 = (undefined4 *)0x200d6c20;
  }
  else {
    if (0x2608 < uVar9) {
      if (uVar9 == 0x2910) goto code_r0x0c3d7c48;
      if (uVar9 < 0x2911) {
        if (uVar9 == 0x2728) {
          puVar3 = (undefined4 *)FUN_0c3d4ee8(0x29,&UNK_0c455169,unaff_r4);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)(unaff_r4 + 0x10);
            puVar3[1] = (undefined4 *)(unaff_r4 + 0x10);
            *(undefined4 **)(*(int *)(unaff_r4 + 0x10) + 4) = puVar3;
            *(undefined4 **)(unaff_r4 + 0x10) = puVar3;
          }
        }
        else {
          if (0x2728 < uVar9) {
            if (uVar9 != 0x2818) {
              if (uVar9 < 0x2819) {
                if (uVar9 == 0x2808) goto code_r0x0c3d7be0;
              }
              else {
                if (uVar9 == 0x2828) goto code_r0x0c3d7be0;
                uVar7 = 0x2908;
code_r0x0c3d7ab2:
                if (uVar9 == uVar7) goto code_r0x0c3d7ab6;
              }
              goto LAB_0c3d7a30;
            }
code_r0x0c3d7be0:
            puVar3 = (undefined4 *)FUN_0c3d4ee8(0x2d,&UNK_0c454551,unaff_r4);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *(undefined4 *)(unaff_r4 + 0x10);
              puVar3[1] = (undefined4 *)(unaff_r4 + 0x10);
              *(undefined4 **)(*(int *)(unaff_r4 + 0x10) + 4) = puVar3;
              *(undefined4 **)(unaff_r4 + 0x10) = puVar3;
            }
            uVar5 = 0;
            uVar4 = 0x2c;
            goto LAB_0c3d79e4;
          }
          if (uVar9 != 0x2718) {
            if (uVar9 < 0x2719) {
              if (uVar9 == 0x2708) goto LAB_0c3d7b2c;
              uVar7 = 10000;
            }
            else {
              uVar7 = 0x2720;
            }
            if (uVar9 != uVar7) goto LAB_0c3d7a30;
          }
LAB_0c3d7b2c:
          puVar3 = (undefined4 *)FUN_0c3d4e64(0x2c75471c,&UNK_0c454729,unaff_r4);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)(unaff_r4 + 0x10);
            puVar3[1] = (undefined4 *)(unaff_r4 + 0x10);
            *(undefined4 **)(*(int *)(unaff_r4 + 0x10) + 4) = puVar3;
            *(undefined4 **)(unaff_r4 + 0x10) = puVar3;
          }
          puVar3 = (undefined4 *)FUN_0c3d4ee8(0x29,&UNK_0c4551b1,unaff_r4);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)(unaff_r4 + 0x10);
            puVar3[1] = (undefined4 *)(unaff_r4 + 0x10);
            *(undefined4 **)(*(int *)(unaff_r4 + 0x10) + 4) = puVar3;
            *(undefined4 **)(unaff_r4 + 0x10) = puVar3;
          }
          FUN_0c3d4728(0,unaff_r4);
        }
        uVar5 = 0;
        uVar4 = 0x28;
        goto LAB_0c3d79e4;
      }
      if (uVar9 == 0x2c08) {
        puVar8 = &UNK_0c45462d;
      }
      else {
        if (uVar9 < 0x2c09) {
          if ((uVar9 != 0x2b18) && (uVar9 != 0x2b20)) {
            uVar7 = 0x2918;
            goto code_r0x0c3d7a44;
          }
          puVar3 = (undefined4 *)FUN_0c3d4e64(0x2c63c568,&UNK_0c451be1,unaff_r4);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)(unaff_r4 + 0x10);
            puVar3[1] = (undefined4 *)(unaff_r4 + 0x10);
            *(undefined4 **)(*(int *)(unaff_r4 + 0x10) + 4) = puVar3;
            *(undefined4 **)(unaff_r4 + 0x10) = puVar3;
          }
          func_0x0c435610(unaff_r4);
          goto LAB_0c3d7984;
        }
        if (uVar9 != 0x2c10) goto LAB_0c3d7a30;
        puVar8 = &UNK_0c4544d1;
      }
      puVar3 = (undefined4 *)FUN_0c3d4ee8(0x2b,puVar8,unaff_r4);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *(undefined4 *)(unaff_r4 + 0x10);
        puVar3[1] = (undefined4 *)(unaff_r4 + 0x10);
        *(undefined4 **)(*(int *)(unaff_r4 + 0x10) + 4) = puVar3;
        *(undefined4 **)(unaff_r4 + 0x10) = puVar3;
      }
      uVar5 = 1;
      uVar4 = 0x2a;
      goto LAB_0c3d79e4;
    }
    if (uVar9 == 0x2218) {
      FUN_0c3d4ebc(unaff_r4);
      puVar3 = (undefined4 *)0x200d6c14;
    }
    else if (uVar9 < 0x2219) {
      if (uVar9 == 0x2208) {
        FUN_0c3d4ebc(unaff_r4);
        puVar3 = (undefined4 *)0x200d6c0c;
      }
      else {
        if (uVar9 < 0x2209) {
          if (uVar9 == 0x2118) {
code_r0x0c3d7ab6:
            puVar3 = (undefined4 *)FUN_0c3d4e64(0x2c67308c,&UNK_0c455015,unaff_r4);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *(undefined4 *)(unaff_r4 + 0x10);
              puVar3[1] = (undefined4 *)(unaff_r4 + 0x10);
              *(undefined4 **)(*(int *)(unaff_r4 + 0x10) + 4) = puVar3;
              *(undefined4 **)(unaff_r4 + 0x10) = puVar3;
            }
            FUN_0c3d4f44(unaff_r4,0x200d6be8);
            goto LAB_0c3d7984;
          }
          if (0x2118 < uVar9) {
            uVar7 = 0x2120;
code_r0x0c3d7a44:
            if (uVar9 != uVar7) goto LAB_0c3d7a30;
code_r0x0c3d7a48:
            puVar3 = (undefined4 *)FUN_0c3d4ee8(0x2f,&UNK_0c455241,unaff_r4);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *(undefined4 *)(unaff_r4 + 0x10);
              puVar3[1] = (undefined4 *)(unaff_r4 + 0x10);
              *(undefined4 **)(*(int *)(unaff_r4 + 0x10) + 4) = puVar3;
              *(undefined4 **)(unaff_r4 + 0x10) = puVar3;
            }
            FUN_0c3d50f8(unaff_r4);
            goto code_r0x0c3d7c86;
          }
          if (uVar9 == 0x2108) goto code_r0x0c3d7ab6;
          if (uVar9 == 0x2110) goto code_r0x0c3d7c48;
LAB_0c3d7a30:
          uVar4 = 0x2c752198;
          goto code_r0x0c3d7a38;
        }
        if (uVar9 != 0x2210) goto LAB_0c3d7a30;
        FUN_0c3d4ebc(unaff_r4);
        puVar3 = (undefined4 *)0x200d6c18;
      }
    }
    else {
      if (uVar9 == 0x2408) goto code_r0x0c3d7ab6;
      if (uVar9 < 0x2409) {
        if (uVar9 != 0x2220) {
          if (0x221f < uVar9) {
            if (uVar9 != 0x2310) {
              if (uVar9 != 0x2318) {
                uVar7 = 0x2308;
                goto code_r0x0c3d7ab2;
              }
              goto code_r0x0c3d7a48;
            }
code_r0x0c3d7c48:
            param_1 = (undefined4 *)FUN_0c3d4e64(0x2c67308c,&UNK_0c4550dd,unaff_r4);
            goto LAB_0c3d7c52;
          }
          goto LAB_0c3d7a30;
        }
        FUN_0c3d4ebc(unaff_r4);
        puVar3 = (undefined4 *)0x200d6c10;
      }
      else {
        if (uVar9 != 0x2508) {
          if (uVar9 < 0x2509) {
            if (uVar9 != 0x2410) {
              uVar7 = 0x2418;
              goto code_r0x0c3d7a44;
            }
            goto code_r0x0c3d7c48;
          }
          goto LAB_0c3d7a30;
        }
        puVar3 = (undefined4 *)FUN_0c3d4e64(0x2c67307c,&UNK_0c4546d5,unaff_r4);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(unaff_r4 + 0x10);
          puVar3[1] = (undefined4 *)(unaff_r4 + 0x10);
          *(undefined4 **)(*(int *)(unaff_r4 + 0x10) + 4) = puVar3;
          *(undefined4 **)(unaff_r4 + 0x10) = puVar3;
        }
        puVar3 = (undefined4 *)0x200d6c24;
      }
    }
  }
  FUN_0c3d469c(unaff_r4,*puVar3,0);
  goto LAB_0c3d7984;
code_r0x0c3d799e:
  puVar3 = (undefined4 *)FUN_0c3d4ee8(0x31,&UNK_0c45846d,unaff_r4);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *(undefined4 *)(unaff_r4 + 0x10);
    puVar3[1] = (undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 **)(*(int *)(unaff_r4 + 0x10) + 4) = puVar3;
    *(undefined4 **)(unaff_r4 + 0x10) = puVar3;
  }
  uVar5 = 0;
  uVar4 = 0x30;
  goto LAB_0c3d79e4;
}



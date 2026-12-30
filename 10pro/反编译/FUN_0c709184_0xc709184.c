// FUN_0c709184 @ 0xc709184  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c709184(undefined4 param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9,undefined4 param_10
            ,undefined4 param_11,int param_12)

{
  uint uVar1;
  uint *unaff_r4;
  uint *puVar2;
  int unaff_r5;
  uint uVar3;
  int unaff_r6;
  uint *unaff_r7;
  undefined4 uVar4;
  undefined4 unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  int in_r12;
  int in_lr;
  
code_r0x0c709184:
  unaff_r4[3] = *(uint *)(unaff_r9 + unaff_r11 * 4) ^
                *(uint *)(in_lr + (uint)*(byte *)(param_4 + unaff_r10 * 4) * 4) ^
                *(uint *)(in_r12 + (uint)*(byte *)(param_4 + ((param_3 << 8) >> 0x18) * 4) * 4) ^
                *(uint *)(param_2 + (uint)*(byte *)(param_4 + ((param_3 << 0x10) >> 0x18) * 4) * 4);
  puVar2 = unaff_r4;
  do {
    uVar1 = 0x7e91d005;
LAB_0c708f84:
    while( true ) {
      while (uVar3 = uVar1, uVar3 == 0x7f7d65b8) {
        uVar1 = 0xd2c8fc3c;
        if ((param_10._2_1_ & 1) == 0) {
          uVar1 = 0xd4895923;
        }
      }
      uVar1 = uVar3;
      if (uVar3 < 0x7f7d65b9) goto code_r0x0c708f90;
      if (uVar3 != 0xd4895923) break;
      unaff_r8 = 0;
      uVar1 = 0xe3254c8d;
    }
    if (0xd4895923 < uVar3) {
      if (uVar3 == _FUN_0c7092a0) {
LAB_0c7091f2:
        uVar1 = 0xa8f19346;
        goto LAB_0c708f84;
      }
      if (_FUN_0c7092a0 < uVar3) {
        if (uVar3 != 0xf17299d9) {
          if (uVar3 == 0xfcb93a3d) {
            unaff_r6 = 1;
            uVar1 = 0x5ed104dc;
            goto LAB_0c708f84;
          }
          if (uVar3 != 0xe3254c8d) goto LAB_0c708f84;
        }
        uVar1 = 0xd836f0e0;
        goto LAB_0c708f84;
      }
      if (uVar3 == 0xd836f0e0) {
        param_8 = 1;
        param_7 = unaff_r8;
        uVar1 = 0xd626a449;
      }
      else {
        if (uVar3 == 0xd911b35b) {
          unaff_r6 = unaff_r6 + 4;
          unaff_r5 = unaff_r5 + -4;
          goto LAB_0c70902a;
        }
        if (uVar3 == 0xd626a449) {
          if (param_8 != 0) {
            param_11 = param_7;
          }
          return param_11;
        }
      }
      goto LAB_0c708f84;
    }
    if (uVar3 == 0xa7523c2c) {
      uVar3 = unaff_r7[0x3c];
      uVar1 = 0x5f835fb2;
      goto LAB_0c709326;
    }
    if (uVar3 < 0xa7523c2d) {
      if (uVar3 == 0x9acefc82) {
        uVar1 = 0xfcb93a3d;
        if ((param_10._3_1_ & 1) != 0) {
          uVar1 = 0x563d7a5d;
        }
      }
      else if (uVar3 < 0x9acefc83) {
        if (uVar3 == 0x8f733968) {
          uVar3 = unaff_r7[0x3c];
          uVar1 = uVar3;
          if ((int)uVar3 <= unaff_r6) {
            uVar1 = 0;
          }
          param_10._2_1_ = (byte)uVar1;
          if (unaff_r6 < (int)uVar3) {
            param_10._2_1_ = 1;
          }
          uVar1 = 0x7f7d65b8;
        }
        else if (uVar3 == 0x94459fca) goto LAB_0c7091f2;
      }
      else if (uVar3 == 0xa64a7dda) {
        unaff_r6 = unaff_r6 + 1;
        uVar1 = 0x5ed104dc;
      }
      goto LAB_0c708f84;
    }
    if (uVar3 == 0xc64179aa) {
      uVar1 = 0xa64a7dda;
      goto LAB_0c708f84;
    }
    if (uVar3 != 0xd2c8fc3c) {
      if (uVar3 == 0xa8f19346) {
        param_10._3_1_ = unaff_r6 < unaff_r5;
        uVar1 = 0x9acefc82;
      }
      goto LAB_0c708f84;
    }
  } while( true );
code_r0x0c708f90:
  uVar1 = _FUN_0c7092a0;
  if (uVar3 != 0x53b0e19e) {
    if (uVar3 < 0x53b0e19f) {
      if (uVar3 != 0x2c55c992) {
        if (0x2c55c992 < uVar3) {
          if (uVar3 == 0x3f0bf69d) {
            uVar1 = param_12 >> 0x20 & 0x11de4b0c;
            if (uVar3 < 0x3f0bf69d) {
              uVar1 = 0x6df0234;
            }
          }
          else if ((uVar3 != 0x3fe42c4c) && (uVar1 = uVar3, uVar3 == 0x3486c705)) {
LAB_0c70902a:
            uVar1 = 0x12c3fb4a;
          }
          goto LAB_0c708f84;
        }
        if (uVar3 == 0x12c3fb4a) {
          unaff_r6 = unaff_r6 + 4;
          unaff_r5 = unaff_r5 + -4;
          uVar1 = 0x3fe42c4c;
          goto LAB_0c708f84;
        }
        if (uVar3 < 0x12c3fb4b) {
          if (uVar3 == 0x6df0234) {
            uVar1 = 0x5f835fb2;
            goto LAB_0c708f84;
          }
          uVar4 = unaff_r8;
          uVar1 = uVar3;
          if (uVar3 != 0x11de4b0c) goto LAB_0c708f84;
        }
        else {
          uVar4 = param_6;
          uVar1 = uVar3;
          if (uVar3 != 0x20638f1b) goto LAB_0c708f84;
        }
        unaff_r8 = uVar4;
        uVar1 = 0x2c55c992;
        goto LAB_0c708f84;
      }
      unaff_r8 = param_6;
      uVar1 = 0x5d54c5d2;
      goto LAB_0c708f84;
    }
    if (uVar3 == 0x5f835fb2) {
      uVar3 = unaff_r7[0x3c];
      uVar1 = 0x53b0e19e;
LAB_0c709326:
      unaff_r5 = uVar3 << 2;
      unaff_r6 = 0;
      puVar2 = unaff_r7;
      goto LAB_0c708f84;
    }
    if (uVar3 < 0x5f835fb3) {
      if (uVar3 == 0x5d54c5d2) {
        uVar1 = 0xe3254c8d;
        goto LAB_0c708f84;
      }
      if (uVar3 != 0x5ed104dc) {
        uVar1 = uVar3;
        if (uVar3 == 0x563d7a5d) {
          uVar1 = puVar2[unaff_r6];
          puVar2[unaff_r6] = puVar2[unaff_r5];
          puVar2[unaff_r5] = uVar1;
          uVar1 = puVar2[unaff_r6 + 1];
          puVar2[unaff_r6 + 1] = puVar2[unaff_r5 + 1];
          puVar2[unaff_r5 + 1] = uVar1;
          uVar1 = puVar2[unaff_r6 + 2];
          puVar2[unaff_r6 + 2] = puVar2[unaff_r5 + 2];
          puVar2[unaff_r5 + 2] = uVar1;
          uVar1 = puVar2[unaff_r6 + 3];
          puVar2[unaff_r6 + 3] = puVar2[unaff_r5 + 3];
          puVar2[unaff_r5 + 3] = uVar1;
          uVar1 = 0x3486c705;
        }
        goto LAB_0c708f84;
      }
    }
    else {
      if (uVar3 == 0x7e91d005) {
        uVar1 = puVar2[4];
        puVar2[4] = *(uint *)((uint)*(byte *)((uVar1 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c) ^
                    *(uint *)((uint)*(byte *)((uVar1 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c) ^
                    *(uint *)((uint)*(byte *)(((uVar1 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f53c) ^
                    *(uint *)((uint)*(byte *)(((uVar1 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f93c);
        uVar1 = puVar2[5];
        puVar2[5] = *(uint *)((uint)*(byte *)((uVar1 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c) ^
                    *(uint *)((uint)*(byte *)((uVar1 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c) ^
                    *(uint *)((uint)*(byte *)(((uVar1 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f53c) ^
                    *(uint *)((uint)*(byte *)(((uVar1 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f93c);
        uVar1 = puVar2[6];
        puVar2[6] = *(uint *)((uint)*(byte *)((uVar1 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c) ^
                    *(uint *)((uint)*(byte *)((uVar1 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c) ^
                    *(uint *)((uint)*(byte *)(((uVar1 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f53c) ^
                    *(uint *)((uint)*(byte *)(((uVar1 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f93c);
        uVar1 = puVar2[7];
        puVar2[7] = *(uint *)((uint)*(byte *)((uVar1 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c) ^
                    *(uint *)((uint)*(byte *)((uVar1 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c) ^
                    *(uint *)((uint)*(byte *)(((uVar1 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f53c) ^
                    *(uint *)((uint)*(byte *)(((uVar1 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f93c);
        puVar2 = puVar2 + 4;
        uVar1 = 0xc64179aa;
        goto LAB_0c708f84;
      }
      if (uVar3 != 0x7f11a560) {
        uVar1 = uVar3;
        if (uVar3 == 0x6a7a381f) {
          uVar1 = puVar2[4];
          param_4 = 0x2cd9063c;
          unaff_r9 = 0x2cd8f13c;
          in_lr = 0x2cd8fd3c;
          in_r12 = 0x2cd8f53c;
          param_2 = 0x2cd8f93c;
          unaff_r4 = puVar2 + 4;
          *unaff_r4 = *(uint *)((uint)*(byte *)((uVar1 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c) ^
                      *(uint *)((uint)*(byte *)((uVar1 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c)
                      ^ *(uint *)((uint)*(byte *)(((uVar1 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                 0x2cd8f53c) ^
                      *(uint *)((uint)*(byte *)(((uVar1 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                               0x2cd8f93c);
          uVar1 = puVar2[5];
          puVar2[5] = *(uint *)((uint)*(byte *)((uVar1 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c)
                      ^ *(uint *)((uint)*(byte *)((uVar1 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c)
                      ^ *(uint *)((uint)*(byte *)(((uVar1 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                 0x2cd8f53c) ^
                      *(uint *)((uint)*(byte *)(((uVar1 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                               0x2cd8f93c);
          uVar1 = puVar2[6];
          puVar2[6] = *(uint *)((uint)*(byte *)((uVar1 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c)
                      ^ *(uint *)((uint)*(byte *)((uVar1 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c)
                      ^ *(uint *)((uint)*(byte *)(((uVar1 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                 0x2cd8f53c) ^
                      *(uint *)((uint)*(byte *)(((uVar1 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                               0x2cd8f93c);
          param_3 = puVar2[7];
          unaff_r11 = (uint)*(byte *)((param_3 >> 0x18) * 4 + 0x2cd9063c);
          unaff_r10 = param_3 & 0xff;
          goto code_r0x0c709184;
        }
        goto LAB_0c708f84;
      }
    }
    uVar1 = 0x8f733968;
  }
  goto LAB_0c708f84;
}



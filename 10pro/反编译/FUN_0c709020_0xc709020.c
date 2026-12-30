// FUN_0c709020 @ 0xc709020  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c709020(undefined4 param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9,undefined4 param_10
            ,undefined4 param_11,int param_12)

{
  uint uVar1;
  uint *unaff_r4;
  int unaff_r5;
  uint uVar2;
  int unaff_r6;
  uint *unaff_r7;
  undefined4 uVar3;
  undefined4 unaff_r8;
  uint unaff_r9;
  uint in_r12;
  uint in_lr;
  
code_r0x0c709020:
  uVar1 = _FUN_0c7092a0;
  if (param_4 == param_3) goto LAB_0c708f76;
  if (param_4 != 0x3486c705) goto LAB_0c708f84;
LAB_0c70902a:
  uVar1 = 0x12c3fb4a;
LAB_0c708f76:
  do {
    param_2 = 0x7e91d005;
    in_r12 = 0x6a7a381f;
    in_lr = 0x5d54c5d2;
    unaff_r9 = 0x563d7a5d;
    param_4 = uVar1;
LAB_0c708f84:
    do {
      if (param_4 == 0x7f7d65b8) {
        uVar1 = 0xd2c8fc3c;
        if ((param_10._2_1_ & 1) == 0) {
          uVar1 = 0xd4895923;
        }
        goto LAB_0c708f76;
      }
      if (0x7f7d65b8 < param_4) {
        if (param_4 == 0xd4895923) {
          unaff_r8 = 0;
          uVar1 = 0xe3254c8d;
          goto LAB_0c708f76;
        }
        if (param_4 < 0xd4895924) {
          if (param_4 == 0xa7523c2c) {
            uVar2 = unaff_r7[0x3c];
            uVar1 = 0x5f835fb2;
            goto LAB_0c709326;
          }
          if (0xa7523c2c < param_4) {
            if (param_4 == 0xc64179aa) {
              uVar1 = 0xa64a7dda;
              goto LAB_0c708f76;
            }
            if (param_4 == 0xd2c8fc3c) {
LAB_0c7091b6:
              uVar1 = 0x7e91d005;
              goto LAB_0c708f76;
            }
            if (param_4 == 0xa8f19346) {
              param_10._3_1_ = unaff_r6 < unaff_r5;
              uVar1 = 0x9acefc82;
              goto LAB_0c708f76;
            }
            goto LAB_0c708f84;
          }
          if (param_4 == 0x9acefc82) {
            uVar1 = 0xfcb93a3d;
            if ((param_10._3_1_ & 1) != 0) {
              uVar1 = 0x563d7a5d;
            }
            goto LAB_0c708f76;
          }
          if (0x9acefc82 < param_4) {
            if (param_4 == 0xa64a7dda) {
              unaff_r6 = unaff_r6 + 1;
              uVar1 = 0x5ed104dc;
              goto LAB_0c708f76;
            }
            goto LAB_0c708f84;
          }
          if (param_4 == 0x8f733968) {
            uVar2 = unaff_r7[0x3c];
            uVar1 = uVar2;
            if ((int)uVar2 <= unaff_r6) {
              uVar1 = 0;
            }
            param_10._2_1_ = (byte)uVar1;
            if (unaff_r6 < (int)uVar2) {
              param_10._2_1_ = 1;
            }
            uVar1 = 0x7f7d65b8;
            goto LAB_0c708f76;
          }
          if (param_4 != 0x94459fca) goto LAB_0c708f84;
        }
        else if (param_4 != _FUN_0c7092a0) {
          if (_FUN_0c7092a0 < param_4) {
            if (param_4 != 0xf17299d9) {
              if (param_4 == 0xfcb93a3d) {
                unaff_r6 = 1;
                uVar1 = 0x5ed104dc;
                goto LAB_0c708f76;
              }
              if (param_4 != 0xe3254c8d) goto LAB_0c708f84;
            }
            uVar1 = 0xd836f0e0;
            goto LAB_0c708f76;
          }
          if (param_4 == 0xd836f0e0) {
            param_8 = 1;
            uVar1 = 0xd626a449;
            param_7 = unaff_r8;
            goto LAB_0c708f76;
          }
          if (param_4 == 0xd911b35b) {
            unaff_r6 = unaff_r6 + 4;
            unaff_r5 = unaff_r5 + -4;
            goto LAB_0c70902a;
          }
          if (param_4 == 0xd626a449) {
            if (param_8 != 0) {
              param_11 = param_7;
            }
            return param_11;
          }
          goto LAB_0c708f84;
        }
        uVar1 = 0xa8f19346;
        goto LAB_0c708f76;
      }
      uVar1 = _FUN_0c7092a0;
      if (param_4 == 0x53b0e19e) goto LAB_0c708f76;
      if (0x53b0e19e < param_4) {
        if (param_4 == 0x5f835fb2) {
          uVar2 = unaff_r7[0x3c];
          uVar1 = 0x53b0e19e;
LAB_0c709326:
          unaff_r5 = uVar2 << 2;
          unaff_r6 = 0;
          unaff_r4 = unaff_r7;
          goto LAB_0c708f76;
        }
        if (param_4 < 0x5f835fb3) {
          if (param_4 == in_lr) {
            uVar1 = 0xe3254c8d;
            goto LAB_0c708f76;
          }
          if (param_4 != 0x5ed104dc) {
            if (param_4 == unaff_r9) {
              uVar1 = unaff_r4[unaff_r6];
              unaff_r4[unaff_r6] = unaff_r4[unaff_r5];
              unaff_r4[unaff_r5] = uVar1;
              uVar1 = unaff_r4[unaff_r6 + 1];
              unaff_r4[unaff_r6 + 1] = unaff_r4[unaff_r5 + 1];
              unaff_r4[unaff_r5 + 1] = uVar1;
              uVar1 = unaff_r4[unaff_r6 + 2];
              unaff_r4[unaff_r6 + 2] = unaff_r4[unaff_r5 + 2];
              unaff_r4[unaff_r5 + 2] = uVar1;
              uVar1 = unaff_r4[unaff_r6 + 3];
              unaff_r4[unaff_r6 + 3] = unaff_r4[unaff_r5 + 3];
              unaff_r4[unaff_r5 + 3] = uVar1;
              uVar1 = 0x3486c705;
              goto LAB_0c708f76;
            }
            goto LAB_0c708f84;
          }
        }
        else {
          if (param_4 == param_2) {
            uVar1 = unaff_r4[4];
            unaff_r4[4] = *(uint *)((uint)*(byte *)((uVar1 & 0xff) * 4 + 0x2cd9063c) * 4 +
                                   0x2cd8fd3c) ^
                          *(uint *)((uint)*(byte *)((uVar1 >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                   0x2cd8f13c) ^
                          *(uint *)((uint)*(byte *)(((uVar1 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                   0x2cd8f53c) ^
                          *(uint *)((uint)*(byte *)(((uVar1 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4
                                   + 0x2cd8f93c);
            uVar1 = unaff_r4[5];
            unaff_r4[5] = *(uint *)((uint)*(byte *)((uVar1 >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                   0x2cd8f13c) ^
                          *(uint *)((uint)*(byte *)((uVar1 & 0xff) * 4 + 0x2cd9063c) * 4 +
                                   0x2cd8fd3c) ^
                          *(uint *)((uint)*(byte *)(((uVar1 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                   0x2cd8f53c) ^
                          *(uint *)((uint)*(byte *)(((uVar1 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4
                                   + 0x2cd8f93c);
            uVar1 = unaff_r4[6];
            unaff_r4[6] = *(uint *)((uint)*(byte *)((uVar1 >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                   0x2cd8f13c) ^
                          *(uint *)((uint)*(byte *)((uVar1 & 0xff) * 4 + 0x2cd9063c) * 4 +
                                   0x2cd8fd3c) ^
                          *(uint *)((uint)*(byte *)(((uVar1 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                   0x2cd8f53c) ^
                          *(uint *)((uint)*(byte *)(((uVar1 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4
                                   + 0x2cd8f93c);
            uVar1 = unaff_r4[7];
            unaff_r4[7] = *(uint *)((uint)*(byte *)((uVar1 >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                   0x2cd8f13c) ^
                          *(uint *)((uint)*(byte *)((uVar1 & 0xff) * 4 + 0x2cd9063c) * 4 +
                                   0x2cd8fd3c) ^
                          *(uint *)((uint)*(byte *)(((uVar1 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                   0x2cd8f53c) ^
                          *(uint *)((uint)*(byte *)(((uVar1 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4
                                   + 0x2cd8f93c);
            uVar1 = 0xc64179aa;
            unaff_r4 = unaff_r4 + 4;
            goto LAB_0c708f76;
          }
          if (param_4 != 0x7f11a560) {
            if (param_4 == in_r12) {
              uVar1 = unaff_r4[4];
              unaff_r4[4] = *(uint *)((uint)*(byte *)((uVar1 & 0xff) * 4 + 0x2cd9063c) * 4 +
                                     0x2cd8fd3c) ^
                            *(uint *)((uint)*(byte *)((uVar1 >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                     0x2cd8f13c) ^
                            *(uint *)((uint)*(byte *)(((uVar1 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                     0x2cd8f53c) ^
                            *(uint *)((uint)*(byte *)(((uVar1 << 0x10) >> 0x18) * 4 + 0x2cd9063c) *
                                      4 + 0x2cd8f93c);
              uVar1 = unaff_r4[5];
              unaff_r4[5] = *(uint *)((uint)*(byte *)((uVar1 >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                     0x2cd8f13c) ^
                            *(uint *)((uint)*(byte *)((uVar1 & 0xff) * 4 + 0x2cd9063c) * 4 +
                                     0x2cd8fd3c) ^
                            *(uint *)((uint)*(byte *)(((uVar1 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                     0x2cd8f53c) ^
                            *(uint *)((uint)*(byte *)(((uVar1 << 0x10) >> 0x18) * 4 + 0x2cd9063c) *
                                      4 + 0x2cd8f93c);
              uVar1 = unaff_r4[6];
              unaff_r4[6] = *(uint *)((uint)*(byte *)((uVar1 >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                     0x2cd8f13c) ^
                            *(uint *)((uint)*(byte *)((uVar1 & 0xff) * 4 + 0x2cd9063c) * 4 +
                                     0x2cd8fd3c) ^
                            *(uint *)((uint)*(byte *)(((uVar1 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                     0x2cd8f53c) ^
                            *(uint *)((uint)*(byte *)(((uVar1 << 0x10) >> 0x18) * 4 + 0x2cd9063c) *
                                      4 + 0x2cd8f93c);
              uVar1 = unaff_r4[7];
              unaff_r4[7] = *(uint *)((uint)*(byte *)((uVar1 >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                     0x2cd8f13c) ^
                            *(uint *)((uint)*(byte *)((uVar1 & 0xff) * 4 + 0x2cd9063c) * 4 +
                                     0x2cd8fd3c) ^
                            *(uint *)((uint)*(byte *)(((uVar1 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                     0x2cd8f53c) ^
                            *(uint *)((uint)*(byte *)(((uVar1 << 0x10) >> 0x18) * 4 + 0x2cd9063c) *
                                      4 + 0x2cd8f93c);
              unaff_r4 = unaff_r4 + 4;
              goto LAB_0c7091b6;
            }
            goto LAB_0c708f84;
          }
        }
        uVar1 = 0x8f733968;
        goto LAB_0c708f76;
      }
      if (param_4 == 0x2c55c992) {
        uVar1 = 0x5d54c5d2;
        unaff_r8 = param_6;
        goto LAB_0c708f76;
      }
      if (0x2c55c992 < param_4) {
        if (param_4 != 0x3f0bf69d) {
          param_3 = 0x3fe42c4c;
          goto code_r0x0c709020;
        }
        uVar1 = param_12 >> 0x20 & 0x11de4b0c;
        if (param_4 < 0x3f0bf69d) {
          uVar1 = 0x6df0234;
        }
        goto LAB_0c708f76;
      }
      if (param_4 == 0x12c3fb4a) {
        unaff_r6 = unaff_r6 + 4;
        unaff_r5 = unaff_r5 + -4;
        uVar1 = 0x3fe42c4c;
        goto LAB_0c708f76;
      }
      if (0x12c3fb4a < param_4) {
        uVar3 = param_6;
        if (param_4 == 0x20638f1b) break;
        goto LAB_0c708f84;
      }
      if (param_4 == 0x6df0234) {
        uVar1 = 0x5f835fb2;
        goto LAB_0c708f76;
      }
      uVar3 = unaff_r8;
    } while (param_4 != 0x11de4b0c);
    uVar1 = 0x2c55c992;
    unaff_r8 = uVar3;
  } while( true );
}



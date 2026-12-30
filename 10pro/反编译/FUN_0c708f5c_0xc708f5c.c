// FUN_0c708f5c @ 0xc708f5c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c708f5c(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint *unaff_r4;
  int unaff_r5;
  uint uVar4;
  int unaff_r6;
  int unaff_r8;
  int iVar5;
  int iStack_40;
  byte bStack_32;
  byte bStack_31;
  int iStack_30;
  
  iVar2 = FUN_0c708aa4();
  iStack_40 = iStack_30;
  bVar1 = false;
  uVar3 = 0x3f0bf69d;
LAB_0c708f84:
  do {
    while (uVar4 = uVar3, uVar4 == 0x7f7d65b8) {
      uVar3 = 0xd2c8fc3c;
      if ((bStack_32 & 1) == 0) {
        uVar3 = 0xd4895923;
      }
    }
    uVar3 = uVar4;
    if (0x7f7d65b8 < uVar4) {
      if (uVar4 == 0xd4895923) {
        unaff_r8 = 0;
        uVar3 = 0xe3254c8d;
        goto LAB_0c708f84;
      }
      if (uVar4 < 0xd4895924) {
        if (uVar4 == 0xa7523c2c) {
          uVar4 = param_3[0x3c];
          uVar3 = 0x5f835fb2;
          goto LAB_0c709326;
        }
        if (uVar4 < 0xa7523c2d) {
          if (uVar4 == 0x9acefc82) {
            uVar3 = 0xfcb93a3d;
            if ((bStack_31 & 1) != 0) {
              uVar3 = 0x563d7a5d;
            }
          }
          else if (uVar4 < 0x9acefc83) {
            if (uVar4 == 0x8f733968) {
              uVar4 = param_3[0x3c];
              uVar3 = uVar4;
              if ((int)uVar4 <= unaff_r6) {
                uVar3 = 0;
              }
              bStack_32 = (byte)uVar3;
              if (unaff_r6 < (int)uVar4) {
                bStack_32 = 1;
              }
              uVar3 = 0x7f7d65b8;
            }
            else if (uVar4 == 0x94459fca) {
LAB_0c7091f2:
              uVar3 = 0xa8f19346;
            }
          }
          else if (uVar4 == 0xa64a7dda) {
            unaff_r6 = unaff_r6 + 1;
            uVar3 = 0x5ed104dc;
          }
        }
        else if (uVar4 == 0xc64179aa) {
          uVar3 = 0xa64a7dda;
        }
        else if (uVar4 == 0xd2c8fc3c) {
LAB_0c7091b6:
          uVar3 = 0x7e91d005;
        }
        else if (uVar4 == 0xa8f19346) {
          bStack_31 = unaff_r6 < unaff_r5;
          uVar3 = 0x9acefc82;
        }
      }
      else {
        if (uVar4 == _FUN_0c7092a0) goto LAB_0c7091f2;
        if (_FUN_0c7092a0 < uVar4) {
          if (uVar4 != 0xf17299d9) {
            if (uVar4 == 0xfcb93a3d) {
              unaff_r6 = 1;
              uVar3 = 0x5ed104dc;
              goto LAB_0c708f84;
            }
            if (uVar4 != 0xe3254c8d) goto LAB_0c708f84;
          }
          uVar3 = 0xd836f0e0;
          goto LAB_0c708f84;
        }
        if (uVar4 == 0xd836f0e0) {
          bVar1 = true;
          iStack_40 = unaff_r8;
          uVar3 = 0xd626a449;
        }
        else {
          if (uVar4 == 0xd911b35b) {
            unaff_r6 = unaff_r6 + 4;
            unaff_r5 = unaff_r5 + -4;
            goto LAB_0c70902a;
          }
          if (uVar4 == 0xd626a449) {
            if (bVar1) {
              iStack_30 = iStack_40;
            }
            return iStack_30;
          }
        }
      }
      goto LAB_0c708f84;
    }
    uVar3 = _FUN_0c7092a0;
  } while (uVar4 == 0x53b0e19e);
  if (uVar4 < 0x53b0e19f) {
    if (uVar4 != 0x2c55c992) {
      if (0x2c55c992 < uVar4) {
        if (uVar4 == 0x3f0bf69d) {
          uVar3 = iVar2 >> 0x20 & 0x11de4b0c;
          if (uVar4 < 0x3f0bf69d) {
            uVar3 = 0x6df0234;
          }
        }
        else if ((uVar4 != 0x3fe42c4c) && (uVar3 = uVar4, uVar4 == 0x3486c705)) {
LAB_0c70902a:
          uVar3 = 0x12c3fb4a;
        }
        goto LAB_0c708f84;
      }
      if (uVar4 == 0x12c3fb4a) {
        unaff_r6 = unaff_r6 + 4;
        unaff_r5 = unaff_r5 + -4;
        uVar3 = 0x3fe42c4c;
        goto LAB_0c708f84;
      }
      if (uVar4 < 0x12c3fb4b) {
        if (uVar4 == 0x6df0234) {
          uVar3 = 0x5f835fb2;
          goto LAB_0c708f84;
        }
        iVar5 = unaff_r8;
        uVar3 = uVar4;
        if (uVar4 != 0x11de4b0c) goto LAB_0c708f84;
      }
      else {
        iVar5 = iVar2;
        uVar3 = uVar4;
        if (uVar4 != 0x20638f1b) goto LAB_0c708f84;
      }
      unaff_r8 = iVar5;
      uVar3 = 0x2c55c992;
      goto LAB_0c708f84;
    }
    unaff_r8 = iVar2;
    uVar3 = 0x5d54c5d2;
    goto LAB_0c708f84;
  }
  if (uVar4 == 0x5f835fb2) {
    uVar4 = param_3[0x3c];
    uVar3 = 0x53b0e19e;
LAB_0c709326:
    unaff_r5 = uVar4 << 2;
    unaff_r6 = 0;
    unaff_r4 = param_3;
    goto LAB_0c708f84;
  }
  if (uVar4 < 0x5f835fb3) {
    if (uVar4 == 0x5d54c5d2) {
      uVar3 = 0xe3254c8d;
      goto LAB_0c708f84;
    }
    if (uVar4 != 0x5ed104dc) {
      uVar3 = uVar4;
      if (uVar4 == 0x563d7a5d) {
        uVar3 = unaff_r4[unaff_r6];
        unaff_r4[unaff_r6] = unaff_r4[unaff_r5];
        unaff_r4[unaff_r5] = uVar3;
        uVar3 = unaff_r4[unaff_r6 + 1];
        unaff_r4[unaff_r6 + 1] = unaff_r4[unaff_r5 + 1];
        unaff_r4[unaff_r5 + 1] = uVar3;
        uVar3 = unaff_r4[unaff_r6 + 2];
        unaff_r4[unaff_r6 + 2] = unaff_r4[unaff_r5 + 2];
        unaff_r4[unaff_r5 + 2] = uVar3;
        uVar3 = unaff_r4[unaff_r6 + 3];
        unaff_r4[unaff_r6 + 3] = unaff_r4[unaff_r5 + 3];
        unaff_r4[unaff_r5 + 3] = uVar3;
        uVar3 = 0x3486c705;
      }
      goto LAB_0c708f84;
    }
  }
  else {
    if (uVar4 == 0x7e91d005) {
      uVar3 = unaff_r4[4];
      unaff_r4[4] = *(uint *)((uint)*(byte *)((uVar3 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c) ^
                    *(uint *)((uint)*(byte *)((uVar3 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c) ^
                    *(uint *)((uint)*(byte *)(((uVar3 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f53c) ^
                    *(uint *)((uint)*(byte *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f93c);
      uVar3 = unaff_r4[5];
      unaff_r4[5] = *(uint *)((uint)*(byte *)((uVar3 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c) ^
                    *(uint *)((uint)*(byte *)((uVar3 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c) ^
                    *(uint *)((uint)*(byte *)(((uVar3 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f53c) ^
                    *(uint *)((uint)*(byte *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f93c);
      uVar3 = unaff_r4[6];
      unaff_r4[6] = *(uint *)((uint)*(byte *)((uVar3 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c) ^
                    *(uint *)((uint)*(byte *)((uVar3 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c) ^
                    *(uint *)((uint)*(byte *)(((uVar3 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f53c) ^
                    *(uint *)((uint)*(byte *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f93c);
      uVar3 = unaff_r4[7];
      unaff_r4[7] = *(uint *)((uint)*(byte *)((uVar3 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c) ^
                    *(uint *)((uint)*(byte *)((uVar3 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c) ^
                    *(uint *)((uint)*(byte *)(((uVar3 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f53c) ^
                    *(uint *)((uint)*(byte *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f93c);
      unaff_r4 = unaff_r4 + 4;
      uVar3 = 0xc64179aa;
      goto LAB_0c708f84;
    }
    if (uVar4 != 0x7f11a560) {
      uVar3 = uVar4;
      if (uVar4 == 0x6a7a381f) {
        uVar3 = unaff_r4[4];
        unaff_r4[4] = *(uint *)((uint)*(byte *)((uVar3 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c) ^
                      *(uint *)((uint)*(byte *)((uVar3 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c)
                      ^ *(uint *)((uint)*(byte *)(((uVar3 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                 0x2cd8f53c) ^
                      *(uint *)((uint)*(byte *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                               0x2cd8f93c);
        uVar3 = unaff_r4[5];
        unaff_r4[5] = *(uint *)((uint)*(byte *)((uVar3 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c)
                      ^ *(uint *)((uint)*(byte *)((uVar3 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c)
                      ^ *(uint *)((uint)*(byte *)(((uVar3 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                 0x2cd8f53c) ^
                      *(uint *)((uint)*(byte *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                               0x2cd8f93c);
        uVar3 = unaff_r4[6];
        unaff_r4[6] = *(uint *)((uint)*(byte *)((uVar3 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c)
                      ^ *(uint *)((uint)*(byte *)((uVar3 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c)
                      ^ *(uint *)((uint)*(byte *)(((uVar3 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                 0x2cd8f53c) ^
                      *(uint *)((uint)*(byte *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                               0x2cd8f93c);
        uVar3 = unaff_r4[7];
        unaff_r4[7] = *(uint *)((uint)*(byte *)((uVar3 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c)
                      ^ *(uint *)((uint)*(byte *)((uVar3 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c)
                      ^ *(uint *)((uint)*(byte *)(((uVar3 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                                 0x2cd8f53c) ^
                      *(uint *)((uint)*(byte *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                               0x2cd8f93c);
        unaff_r4 = unaff_r4 + 4;
        goto LAB_0c7091b6;
      }
      goto LAB_0c708f84;
    }
  }
  uVar3 = 0x8f733968;
  goto LAB_0c708f84;
}



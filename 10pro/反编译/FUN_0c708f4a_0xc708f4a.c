// FUN_0c708f4a @ 0xc708f4a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c708f4a(undefined4 param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  int iVar8;
  int iStack_50;
  byte bStack_42;
  byte bStack_41;
  int iStack_40;
  
  puVar4 = (uint *)(param_3 >> 0x1c);
  iVar6 = unaff_r7 << 0x1e;
  iVar2 = FUN_0c708aa4();
  iStack_50 = iStack_40;
  bVar1 = false;
  puVar5 = (uint *)(unaff_r7 >> 0x18);
  uVar3 = 0x3f0bf69d;
LAB_0c708f84:
  do {
    while (uVar7 = uVar3, uVar7 == 0x7f7d65b8) {
      uVar3 = 0xd2c8fc3c;
      if ((bStack_42 & 1) == 0) {
        uVar3 = 0xd4895923;
      }
    }
    uVar3 = uVar7;
    if (0x7f7d65b8 < uVar7) {
      if (uVar7 == 0xd4895923) {
        unaff_r8 = 0;
        uVar3 = 0xe3254c8d;
        goto LAB_0c708f84;
      }
      if (uVar7 < 0xd4895924) {
        if (uVar7 == 0xa7523c2c) {
          uVar7 = puVar4[0x3c];
          uVar3 = 0x5f835fb2;
          goto LAB_0c709326;
        }
        if (uVar7 < 0xa7523c2d) {
          if (uVar7 == 0x9acefc82) {
            uVar3 = 0xfcb93a3d;
            if ((bStack_41 & 1) != 0) {
              uVar3 = 0x563d7a5d;
            }
          }
          else if (uVar7 < 0x9acefc83) {
            if (uVar7 == 0x8f733968) {
              uVar7 = puVar4[0x3c];
              uVar3 = uVar7;
              if ((int)uVar7 <= unaff_r6) {
                uVar3 = 0;
              }
              bStack_42 = (byte)uVar3;
              if (unaff_r6 < (int)uVar7) {
                bStack_42 = 1;
              }
              uVar3 = 0x7f7d65b8;
            }
            else if (uVar7 == 0x94459fca) {
LAB_0c7091f2:
              uVar3 = 0xa8f19346;
            }
          }
          else if (uVar7 == 0xa64a7dda) {
            unaff_r6 = unaff_r6 + 1;
            uVar3 = 0x5ed104dc;
          }
        }
        else if (uVar7 == 0xc64179aa) {
          uVar3 = 0xa64a7dda;
        }
        else if (uVar7 == 0xd2c8fc3c) {
LAB_0c7091b6:
          uVar3 = 0x7e91d005;
        }
        else if (uVar7 == 0xa8f19346) {
          bStack_41 = unaff_r6 < iVar6;
          uVar3 = 0x9acefc82;
        }
      }
      else {
        if (uVar7 == _FUN_0c7092a0) goto LAB_0c7091f2;
        if (_FUN_0c7092a0 < uVar7) {
          if (uVar7 != 0xf17299d9) {
            if (uVar7 == 0xfcb93a3d) {
              unaff_r6 = 1;
              uVar3 = 0x5ed104dc;
              goto LAB_0c708f84;
            }
            if (uVar7 != 0xe3254c8d) goto LAB_0c708f84;
          }
          uVar3 = 0xd836f0e0;
          goto LAB_0c708f84;
        }
        if (uVar7 == 0xd836f0e0) {
          bVar1 = true;
          iStack_50 = unaff_r8;
          uVar3 = 0xd626a449;
        }
        else {
          if (uVar7 == 0xd911b35b) {
            unaff_r6 = unaff_r6 + 4;
            iVar6 = iVar6 + -4;
            goto LAB_0c70902a;
          }
          if (uVar7 == 0xd626a449) {
            if (bVar1) {
              iStack_40 = iStack_50;
            }
            return iStack_40;
          }
        }
      }
      goto LAB_0c708f84;
    }
    uVar3 = _FUN_0c7092a0;
  } while (uVar7 == 0x53b0e19e);
  if (uVar7 < 0x53b0e19f) {
    if (uVar7 != 0x2c55c992) {
      if (0x2c55c992 < uVar7) {
        if (uVar7 == 0x3f0bf69d) {
          uVar3 = iVar2 >> 0x20 & 0x11de4b0c;
          if (uVar7 < 0x3f0bf69d) {
            uVar3 = 0x6df0234;
          }
        }
        else if ((uVar7 != 0x3fe42c4c) && (uVar3 = uVar7, uVar7 == 0x3486c705)) {
LAB_0c70902a:
          uVar3 = 0x12c3fb4a;
        }
        goto LAB_0c708f84;
      }
      if (uVar7 == 0x12c3fb4a) {
        unaff_r6 = unaff_r6 + 4;
        iVar6 = iVar6 + -4;
        uVar3 = 0x3fe42c4c;
        goto LAB_0c708f84;
      }
      if (uVar7 < 0x12c3fb4b) {
        if (uVar7 == 0x6df0234) {
          uVar3 = 0x5f835fb2;
          goto LAB_0c708f84;
        }
        iVar8 = unaff_r8;
        uVar3 = uVar7;
        if (uVar7 != 0x11de4b0c) goto LAB_0c708f84;
      }
      else {
        iVar8 = iVar2;
        uVar3 = uVar7;
        if (uVar7 != 0x20638f1b) goto LAB_0c708f84;
      }
      unaff_r8 = iVar8;
      uVar3 = 0x2c55c992;
      goto LAB_0c708f84;
    }
    unaff_r8 = iVar2;
    uVar3 = 0x5d54c5d2;
    goto LAB_0c708f84;
  }
  if (uVar7 == 0x5f835fb2) {
    uVar7 = puVar4[0x3c];
    uVar3 = 0x53b0e19e;
LAB_0c709326:
    iVar6 = uVar7 << 2;
    unaff_r6 = 0;
    puVar5 = puVar4;
    goto LAB_0c708f84;
  }
  if (uVar7 < 0x5f835fb3) {
    if (uVar7 == 0x5d54c5d2) {
      uVar3 = 0xe3254c8d;
      goto LAB_0c708f84;
    }
    if (uVar7 != 0x5ed104dc) {
      uVar3 = uVar7;
      if (uVar7 == 0x563d7a5d) {
        uVar3 = puVar5[unaff_r6];
        puVar5[unaff_r6] = puVar5[iVar6];
        puVar5[iVar6] = uVar3;
        uVar3 = puVar5[unaff_r6 + 1];
        puVar5[unaff_r6 + 1] = puVar5[iVar6 + 1];
        puVar5[iVar6 + 1] = uVar3;
        uVar3 = puVar5[unaff_r6 + 2];
        puVar5[unaff_r6 + 2] = puVar5[iVar6 + 2];
        puVar5[iVar6 + 2] = uVar3;
        uVar3 = puVar5[unaff_r6 + 3];
        puVar5[unaff_r6 + 3] = puVar5[iVar6 + 3];
        puVar5[iVar6 + 3] = uVar3;
        uVar3 = 0x3486c705;
      }
      goto LAB_0c708f84;
    }
  }
  else {
    if (uVar7 == 0x7e91d005) {
      uVar3 = puVar5[4];
      puVar5[4] = *(uint *)((uint)*(byte *)((uVar3 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c) ^
                  *(uint *)((uint)*(byte *)((uVar3 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c) ^
                  *(uint *)((uint)*(byte *)(((uVar3 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                           0x2cd8f53c) ^
                  *(uint *)((uint)*(byte *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                           0x2cd8f93c);
      uVar3 = puVar5[5];
      puVar5[5] = *(uint *)((uint)*(byte *)((uVar3 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c) ^
                  *(uint *)((uint)*(byte *)((uVar3 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c) ^
                  *(uint *)((uint)*(byte *)(((uVar3 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                           0x2cd8f53c) ^
                  *(uint *)((uint)*(byte *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                           0x2cd8f93c);
      uVar3 = puVar5[6];
      puVar5[6] = *(uint *)((uint)*(byte *)((uVar3 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c) ^
                  *(uint *)((uint)*(byte *)((uVar3 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c) ^
                  *(uint *)((uint)*(byte *)(((uVar3 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                           0x2cd8f53c) ^
                  *(uint *)((uint)*(byte *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                           0x2cd8f93c);
      uVar3 = puVar5[7];
      puVar5[7] = *(uint *)((uint)*(byte *)((uVar3 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c) ^
                  *(uint *)((uint)*(byte *)((uVar3 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c) ^
                  *(uint *)((uint)*(byte *)(((uVar3 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                           0x2cd8f53c) ^
                  *(uint *)((uint)*(byte *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                           0x2cd8f93c);
      puVar5 = puVar5 + 4;
      uVar3 = 0xc64179aa;
      goto LAB_0c708f84;
    }
    if (uVar7 != 0x7f11a560) {
      uVar3 = uVar7;
      if (uVar7 == 0x6a7a381f) {
        uVar3 = puVar5[4];
        puVar5[4] = *(uint *)((uint)*(byte *)((uVar3 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c) ^
                    *(uint *)((uint)*(byte *)((uVar3 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c) ^
                    *(uint *)((uint)*(byte *)(((uVar3 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f53c) ^
                    *(uint *)((uint)*(byte *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f93c);
        uVar3 = puVar5[5];
        puVar5[5] = *(uint *)((uint)*(byte *)((uVar3 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c) ^
                    *(uint *)((uint)*(byte *)((uVar3 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c) ^
                    *(uint *)((uint)*(byte *)(((uVar3 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f53c) ^
                    *(uint *)((uint)*(byte *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f93c);
        uVar3 = puVar5[6];
        puVar5[6] = *(uint *)((uint)*(byte *)((uVar3 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c) ^
                    *(uint *)((uint)*(byte *)((uVar3 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c) ^
                    *(uint *)((uint)*(byte *)(((uVar3 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f53c) ^
                    *(uint *)((uint)*(byte *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f93c);
        uVar3 = puVar5[7];
        puVar5[7] = *(uint *)((uint)*(byte *)((uVar3 >> 0x18) * 4 + 0x2cd9063c) * 4 + 0x2cd8f13c) ^
                    *(uint *)((uint)*(byte *)((uVar3 & 0xff) * 4 + 0x2cd9063c) * 4 + 0x2cd8fd3c) ^
                    *(uint *)((uint)*(byte *)(((uVar3 << 8) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f53c) ^
                    *(uint *)((uint)*(byte *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2cd9063c) * 4 +
                             0x2cd8f93c);
        puVar5 = puVar5 + 4;
        goto LAB_0c7091b6;
      }
      goto LAB_0c708f84;
    }
  }
  uVar3 = 0x8f733968;
  goto LAB_0c708f84;
}



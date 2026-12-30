// FUN_0c2b13c0 @ 0xc2b13c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b13c0(void)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  short sVar8;
  int iVar9;
  int unaff_r7;
  uint uVar10;
  uint uVar11;
  int unaff_r11;
  undefined8 uVar12;
  uint uStack00000000;
  
  iVar6 = *(int *)(unaff_r11 + 8);
  if (iVar6 < 8) {
    iVar6 = iVar6 + 0x11;
    uStack00000000 = iVar6;
    FUN_0c06b0e8(6,0x2c6d437d,0x2c6d0cfb,0x2c6d4b82);
    if (*(int *)(unaff_r7 + 0x10) == 0) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    }
    else {
      iVar9 = 0x200cf3b8;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      for (; iVar6 != 0x18; iVar6 = iVar6 + 1) {
        uVar5 = 0;
        uVar10 = 0;
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
        do {
          uVar11 = 0;
          *(uint *)(unaff_r7 + 8) = (uVar10 & 7) << 5;
          *(uint *)(unaff_r7 + 4) = uVar10 + iVar6 * 4 + 10;
          do {
            if ((*(uint *)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 4) * 4) &
                1 << (uVar11 & 0xff)) != 0) {
              uVar5 = uVar5 + 1;
              *(uint *)(unaff_r7 + 0xc) =
                   *(int *)(unaff_r7 + 0xc) + (*(int *)(unaff_r7 + 8) + uVar11 & 0xff);
              uStack00000000 = iVar6;
              FUN_0c06b0e8(6,0x2c6d4394,0x2c6d0cfb,0x2c6d4b82);
              *(undefined4 *)(unaff_r7 + 0x1c) = 1;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 != 0x20);
          uVar10 = uVar10 + 1;
        } while (uVar10 != 4);
        if (uVar5 == 0) {
          *(undefined1 *)(iVar9 + 4) = 0;
LAB_0c2b17b4:
          uVar7 = 0x2c6d422a;
        }
        else {
          uVar5 = *(uint *)(unaff_r7 + 0xc) / uVar5;
          uVar10 = uVar5 & 0xff;
          *(char *)(iVar9 + 4) = (char)uVar5;
          if (uVar10 < 0x1a) goto LAB_0c2b17b4;
          if (uVar10 < 0x33) {
            uVar7 = 0x2c6d4285;
          }
          else {
            uVar7 = 0x2c6d4256;
            if (0x50 < uVar10) {
              uVar7 = 0x2c6d42b0;
            }
          }
        }
        *(undefined4 *)(iVar9 + 8) = uVar7;
        iVar9 = iVar9 + 0xc;
      }
    }
    uStack00000000 = *(undefined4 *)(unaff_r11 + 8);
    FUN_0c06b0e8(6,0x2c6d43b4,0x2c6d0cfb,0x2c6d4b82);
    if (*(int *)(unaff_r7 + 0x18) != 0) {
      iVar6 = (7 - *(int *)(unaff_r11 + 8)) * 0xc + 0x200cf3b8;
      for (iVar9 = 0; iVar9 < *(int *)(unaff_r11 + 8); iVar9 = iVar9 + 1) {
        uVar5 = 0;
        uVar10 = 0;
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        do {
          uVar11 = 0;
          *(uint *)(unaff_r7 + 0xc) = (uVar10 & 7) << 5;
          *(uint *)(unaff_r7 + 8) = uVar10 + iVar9 * 4 + 10;
          do {
            if ((*(uint *)(*(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 8) * 4) &
                1 << (uVar11 & 0xff)) != 0) {
              uVar5 = uVar5 + 1;
              *(uint *)(unaff_r7 + 0x10) =
                   *(int *)(unaff_r7 + 0x10) + (*(int *)(unaff_r7 + 0xc) + uVar11 & 0xff);
              uStack00000000 = iVar9;
              FUN_0c06b0e8(6,0x2c6d435b,0x2c6d0cfb,0x2c6d4b82);
              *(undefined4 *)(unaff_r7 + 0x1c) = 1;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 != 0x20);
          uVar10 = uVar10 + 1;
        } while (uVar10 != 4);
        if (uVar5 == 0) {
          *(undefined1 *)(iVar6 + 4) = 0;
LAB_0c2b170c:
          uVar7 = 0x2c6d422a;
        }
        else {
          uVar5 = *(uint *)(unaff_r7 + 0x10) / uVar5;
          uVar10 = uVar5 & 0xff;
          *(char *)(iVar6 + 4) = (char)uVar5;
          if (uVar10 < 0x1a) goto LAB_0c2b170c;
          if (uVar10 < 0x33) {
            uVar7 = 0x2c6d4285;
          }
          else {
            uVar7 = 0x2c6d4256;
            if (0x50 < uVar10) {
              uVar7 = 0x2c6d42b0;
            }
          }
        }
        *(undefined4 *)(iVar6 + 8) = uVar7;
        iVar6 = iVar6 + 0xc;
      }
    }
  }
  else if (*(int *)(unaff_r7 + 0x18) == 0) {
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x18);
  }
  else {
    iVar9 = 0x200cf3b8;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    for (iVar6 = iVar6 + -7; iVar6 < *(int *)(unaff_r11 + 8); iVar6 = iVar6 + 1) {
      uVar5 = 0;
      uVar10 = 0;
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      do {
        uVar11 = 0;
        *(uint *)(unaff_r7 + 0xc) = (uVar10 & 7) << 5;
        *(uint *)(unaff_r7 + 8) = uVar10 + iVar6 * 4 + 10;
        do {
          if ((*(uint *)(*(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 8) * 4) &
              1 << (uVar11 & 0xff)) != 0) {
            uVar5 = uVar5 + 1;
            *(uint *)(unaff_r7 + 0x10) =
                 *(int *)(unaff_r7 + 0x10) + (*(int *)(unaff_r7 + 0xc) + uVar11 & 0xff);
            uStack00000000 = iVar6;
            FUN_0c06b0e8(6,0x2c6d435b,0x2c6d0cfb,0x2c6d4b82);
            *(undefined4 *)(unaff_r7 + 0x1c) = 1;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 != 0x20);
        uVar10 = uVar10 + 1;
      } while (uVar10 != 4);
      if (uVar5 == 0) {
        *(undefined1 *)(iVar9 + 4) = 0;
LAB_0c2b160e:
        uVar7 = 0x2c6d422a;
      }
      else {
        uVar5 = *(uint *)(unaff_r7 + 0x10) / uVar5;
        uVar10 = uVar5 & 0xff;
        *(char *)(iVar9 + 4) = (char)uVar5;
        if (uVar10 < 0x1a) goto LAB_0c2b160e;
        if (uVar10 < 0x33) {
          uVar7 = 0x2c6d4285;
        }
        else {
          uVar7 = 0x2c6d4256;
          if (0x50 < uVar10) {
            uVar7 = 0x2c6d42b0;
          }
        }
      }
      *(undefined4 *)(iVar9 + 8) = uVar7;
      iVar9 = iVar9 + 0xc;
    }
  }
  uStack00000000 = *(uint *)(unaff_r7 + 0x1c);
  FUN_0c06b0e8(6,0x2c691ed9,0x2c6d4321,0x2c6d4bac);
  uVar7 = uRam200cf414;
  if (*(int *)(unaff_r7 + 0x1c) == 0) {
    uVar3 = FUN_0c2f3b20(0x200c90a8);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
    uVar3 = async_cb();
    uStack00000000 = 0x2c62b0ac;
    FUN_0c1f1e9c(uVar7,*(undefined4 *)(unaff_r7 + 0x1c),uVar3,0x2c64bb12);
    uVar7 = uRam200cf414;
    uVar3 = FUN_0c2f3b20(0x200ca518);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
    uVar3 = async_cb();
    uStack00000000 = 0x2c6d43cb;
    FUN_0c1f1e9c(uVar7,*(undefined4 *)(unaff_r7 + 0x1c),uVar3,0x2c64bb12);
  }
  else {
    iVar6 = 0x200cf3b8;
    iVar9 = 6;
    do {
      if (*(byte *)(iVar6 + 0x4c) - 1 < 100) {
        uStack00000000 = (uint)*(byte *)(iVar6 + 0x4c);
        FUN_0c06b0e8(6,0x2c6d43ce,0x2c6d0cfb,0x2c6d5091);
        uVar5 = (uint)*(byte *)(iVar9 * 0xc + 0x200cf3bc);
        goto LAB_0c2b187a;
      }
      iVar9 = iVar9 + -1;
      iVar6 = iVar6 + -0xc;
    } while (iVar9 != -1);
    FUN_0c06b0e8(3,0x2c6d43e7,0x2c6d0cfb,0x2c6d5091);
    uVar5 = 0;
LAB_0c2b187a:
    uVar7 = uRam200cf414;
    uVar3 = FUN_0c2f3b20(0x200c90a8);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
    uVar3 = async_cb();
    uStack00000000 = uVar5;
    FUN_0c1f1e9c(uVar7,*(undefined4 *)(unaff_r7 + 0x1c),uVar3,0x2c7af0ac);
    uVar7 = uRam200cf414;
    if (uVar5 < 0x1a) {
      uVar3 = 0xff00dcc7;
    }
    else if (uVar5 < 0x33) {
      uVar3 = 0xffb4fa13;
    }
    else {
      uVar3 = 0xffff8a05;
      if (uVar5 < 0x51) {
        uVar3 = 0xffffbb00;
      }
    }
    uVar4 = FUN_0c2f3b20(0x200ca518);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
    uStack00000000 = FUN_0c2ab2cc(uVar5);
    uVar5 = 0;
    FUN_0c1f1e9c(uVar7,*(undefined4 *)(unaff_r7 + 0x1c),uVar3,0x2c6584fa);
    uVar7 = uRam200cf2dc;
    iVar6 = 0x200cf3b8;
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
      if (*(byte *)(iVar6 + 4) - 1 < 100) {
        uVar5 = uVar5 + 1 & 0xff;
      }
      iVar6 = iVar6 + 0xc;
    } while (iVar9 != 7);
    uStack00000000 = uVar5;
    FUN_0c06b0e8(6,0x2c6d4401,0x2c6d4321,0x2c6d5030);
    sVar8 = 0x2b;
    iVar6 = 0;
    iVar9 = 0x200cf3b8;
    do {
      if ((*(byte *)(iVar9 + 4) - 1 < 100) && (iVar6 < (int)uVar5)) {
        *(short *)(iVar6 * 4 + 0x200cf34e) = sVar8;
        uVar12 = FUN_0c486004();
        uVar12 = FUN_0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),_FUN_0c2b19f8,0x3fe47ae1)
        ;
        FUN_0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40594000);
        uVar1 = FUN_0c486638();
        *(undefined2 *)(iVar6 * 4 + 0x200cf350) = uVar1;
        iVar6 = iVar6 + 1;
      }
      uVar3 = _FUN_0c2b19f8;
      sVar8 = sVar8 + 0x28;
      iVar9 = iVar9 + 0xc;
    } while (sVar8 != 0x143);
    uVar4 = FUN_0c1e0778(uVar7);
    FUN_0c1e0794(uVar4,0x200cf34e,uVar5);
    FUN_0c1c2fda(uVar4,2,0);
    FUN_0c1c2fea(uVar4,0xff4d6b64,0);
    sVar8 = 0x10b;
    do {
      if (*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x4c) - 1 < 100) {
        uVar4 = FUN_0c1deba0(uVar7);
        ingore_call_or_msg(uVar4,*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x50));
        uVar12 = FUN_0c486004(*(undefined1 *)(*(int *)(unaff_r7 + 0x14) + 0x4c));
        uVar12 = FUN_0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar3,0x3fe47ae1);
        FUN_0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40554000);
        sVar2 = FUN_0c486638();
        FUN_0c1bafe2(uVar4,1,(int)sVar8,(int)sVar2);
      }
      sVar8 = sVar8 + -0x28;
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -0xc;
    } while (sVar8 != -0xd);
  }
  num_connects(unaff_r7 + 0x28);
  iVar6 = FUN_0c0712b4(unaff_r7 + 0x28);
  FUN_0c0712b4(unaff_r7 + 0x28);
  if (iRam200cf5e4 != 0) {
    FUN_0c1c2784();
  }
  iRam200cf5e4 = 0;
  iRam200cf5e4 = FUN_0c1debbc();
  FUN_0c2eee14(iRam200cf5e4,_FUN_0c2b1584,0xff,0);
  FUN_0c1c303a(iRam200cf5e4,0xff237e72,0);
  check_support_language(iRam200cf5e4,0x2c6c7b4a,*(undefined4 *)(iVar6 + 8));
  FUN_0c1bafe2(iRam200cf5e4,6,0xffffffec,0xffffffee);
  uVar5 = *(uint *)(unaff_r7 + 0x28);
  *(uint *)(unaff_r7 + 0x28) = uVar5 - 0x6270;
  *(uint *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) - (uint)(uVar5 < 0x6270);
  FUN_0c0712b4(unaff_r7 + 0x28);
  if (iRam200cf5e0 != 0) {
    FUN_0c1c2784();
  }
  iRam200cf5e0 = 0;
  iRam200cf5e0 = FUN_0c1debbc();
  FUN_0c2eee14(iRam200cf5e0,_FUN_0c2b1584,0xff,0);
  FUN_0c1c303a(iRam200cf5e0,0xff237e72,0);
  check_support_language(iRam200cf5e0,0x2c6c7b4a,*(undefined4 *)(iVar6 + 8));
  FUN_0c1bafe2(iRam200cf5e0,4,0x14,0xffffffee);
  FUN_0c1f0008();
  return;
}



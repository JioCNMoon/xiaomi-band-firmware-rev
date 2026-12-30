// FUN_0c2b1370 @ 0xc2b1370  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b1370(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  byte bVar9;
  short sVar10;
  int unaff_r6;
  int iVar11;
  int unaff_r7;
  uint uVar12;
  int unaff_r9;
  uint uVar13;
  int unaff_r10;
  undefined8 uVar14;
  
  *param_4 = param_1;
  FUN_0c1bafe2(param_1,1,0x14,0x2c);
  FUN_0c06b0e8(6,0x2c6d432b,0x2c6d4321,0x2c6d4bac);
  if ((unaff_r6 < unaff_r10) || (unaff_r6 < unaff_r9)) {
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x24);
    num_connects(unaff_r7 + 0x28);
    iVar3 = FUN_0c0712b4(unaff_r7 + 0x28);
    FUN_0c06b0e8(6,0x2c6d4344,0x2c6d0cfb,0x2c6d4b82);
    iVar7 = *(int *)(iVar3 + 8);
    if (iVar7 < 8) {
      iVar7 = iVar7 + 0x11;
      FUN_0c06b0e8(6,0x2c6d437d,0x2c6d0cfb,0x2c6d4b82);
      if (*(int *)(unaff_r7 + 0x10) == 0) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      }
      else {
        iVar11 = 0x200cf3b8;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        for (; iVar7 != 0x18; iVar7 = iVar7 + 1) {
          uVar6 = 0;
          uVar12 = 0;
          *(undefined4 *)(unaff_r7 + 0xc) = 0;
          do {
            uVar13 = 0;
            *(uint *)(unaff_r7 + 8) = (uVar12 & 7) << 5;
            *(uint *)(unaff_r7 + 4) = uVar12 + iVar7 * 4 + 10;
            do {
              if ((*(uint *)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 4) * 4) &
                  1 << (uVar13 & 0xff)) != 0) {
                uVar6 = uVar6 + 1;
                *(uint *)(unaff_r7 + 0xc) =
                     *(int *)(unaff_r7 + 0xc) + (*(int *)(unaff_r7 + 8) + uVar13 & 0xff);
                FUN_0c06b0e8(6,0x2c6d4394,0x2c6d0cfb,0x2c6d4b82);
                *(undefined4 *)(unaff_r7 + 0x1c) = 1;
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 != 0x20);
            uVar12 = uVar12 + 1;
          } while (uVar12 != 4);
          if (uVar6 == 0) {
            *(undefined1 *)(iVar11 + 4) = 0;
LAB_0c2b17b4:
            uVar8 = 0x2c6d422a;
          }
          else {
            uVar6 = *(uint *)(unaff_r7 + 0xc) / uVar6;
            uVar12 = uVar6 & 0xff;
            *(char *)(iVar11 + 4) = (char)uVar6;
            if (uVar12 < 0x1a) goto LAB_0c2b17b4;
            if (uVar12 < 0x33) {
              uVar8 = 0x2c6d4285;
            }
            else {
              uVar8 = 0x2c6d4256;
              if (0x50 < uVar12) {
                uVar8 = 0x2c6d42b0;
              }
            }
          }
          *(undefined4 *)(iVar11 + 8) = uVar8;
          iVar11 = iVar11 + 0xc;
        }
      }
      FUN_0c06b0e8(6,0x2c6d43b4,0x2c6d0cfb,0x2c6d4b82);
      if (*(int *)(unaff_r7 + 0x18) != 0) {
        iVar7 = (7 - *(int *)(iVar3 + 8)) * 0xc + 0x200cf3b8;
        for (iVar11 = 0; iVar11 < *(int *)(iVar3 + 8); iVar11 = iVar11 + 1) {
          uVar6 = 0;
          uVar12 = 0;
          *(undefined4 *)(unaff_r7 + 0x10) = 0;
          do {
            uVar13 = 0;
            *(uint *)(unaff_r7 + 0xc) = (uVar12 & 7) << 5;
            *(uint *)(unaff_r7 + 8) = uVar12 + iVar11 * 4 + 10;
            do {
              if ((*(uint *)(*(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 8) * 4) &
                  1 << (uVar13 & 0xff)) != 0) {
                uVar6 = uVar6 + 1;
                *(uint *)(unaff_r7 + 0x10) =
                     *(int *)(unaff_r7 + 0x10) + (*(int *)(unaff_r7 + 0xc) + uVar13 & 0xff);
                FUN_0c06b0e8(6,0x2c6d435b,0x2c6d0cfb,0x2c6d4b82);
                *(undefined4 *)(unaff_r7 + 0x1c) = 1;
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 != 0x20);
            uVar12 = uVar12 + 1;
          } while (uVar12 != 4);
          if (uVar6 == 0) {
            *(undefined1 *)(iVar7 + 4) = 0;
LAB_0c2b170c:
            uVar8 = 0x2c6d422a;
          }
          else {
            uVar6 = *(uint *)(unaff_r7 + 0x10) / uVar6;
            uVar12 = uVar6 & 0xff;
            *(char *)(iVar7 + 4) = (char)uVar6;
            if (uVar12 < 0x1a) goto LAB_0c2b170c;
            if (uVar12 < 0x33) {
              uVar8 = 0x2c6d4285;
            }
            else {
              uVar8 = 0x2c6d4256;
              if (0x50 < uVar12) {
                uVar8 = 0x2c6d42b0;
              }
            }
          }
          *(undefined4 *)(iVar7 + 8) = uVar8;
          iVar7 = iVar7 + 0xc;
        }
      }
    }
    else if (*(int *)(unaff_r7 + 0x18) == 0) {
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x18);
    }
    else {
      iVar11 = 0x200cf3b8;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      for (iVar7 = iVar7 + -7; iVar7 < *(int *)(iVar3 + 8); iVar7 = iVar7 + 1) {
        uVar6 = 0;
        uVar12 = 0;
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        do {
          uVar13 = 0;
          *(uint *)(unaff_r7 + 0xc) = (uVar12 & 7) << 5;
          *(uint *)(unaff_r7 + 8) = uVar12 + iVar7 * 4 + 10;
          do {
            if ((*(uint *)(*(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 8) * 4) &
                1 << (uVar13 & 0xff)) != 0) {
              uVar6 = uVar6 + 1;
              *(uint *)(unaff_r7 + 0x10) =
                   *(int *)(unaff_r7 + 0x10) + (*(int *)(unaff_r7 + 0xc) + uVar13 & 0xff);
              FUN_0c06b0e8(6,0x2c6d435b,0x2c6d0cfb,0x2c6d4b82);
              *(undefined4 *)(unaff_r7 + 0x1c) = 1;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 != 0x20);
          uVar12 = uVar12 + 1;
        } while (uVar12 != 4);
        if (uVar6 == 0) {
          *(undefined1 *)(iVar11 + 4) = 0;
LAB_0c2b160e:
          uVar8 = 0x2c6d422a;
        }
        else {
          uVar6 = *(uint *)(unaff_r7 + 0x10) / uVar6;
          uVar12 = uVar6 & 0xff;
          *(char *)(iVar11 + 4) = (char)uVar6;
          if (uVar12 < 0x1a) goto LAB_0c2b160e;
          if (uVar12 < 0x33) {
            uVar8 = 0x2c6d4285;
          }
          else {
            uVar8 = 0x2c6d4256;
            if (0x50 < uVar12) {
              uVar8 = 0x2c6d42b0;
            }
          }
        }
        *(undefined4 *)(iVar11 + 8) = uVar8;
        iVar11 = iVar11 + 0xc;
      }
    }
  }
  else {
    *(int *)(unaff_r7 + 0x1c) = unaff_r6;
  }
  FUN_0c06b0e8(6,0x2c691ed9,0x2c6d4321,0x2c6d4bac);
  uVar8 = uRam200cf414;
  if (*(int *)(unaff_r7 + 0x1c) == 0) {
    uVar4 = FUN_0c2f3b20(0x200c90a8);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
    uVar4 = async_cb();
    FUN_0c1f1e9c(uVar8,*(undefined4 *)(unaff_r7 + 0x1c),uVar4,0x2c64bb12);
    uVar8 = uRam200cf414;
    uVar4 = FUN_0c2f3b20(0x200ca518);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
    uVar4 = async_cb();
    FUN_0c1f1e9c(uVar8,*(undefined4 *)(unaff_r7 + 0x1c),uVar4,0x2c64bb12);
  }
  else {
    iVar3 = 0x200cf3b8;
    iVar7 = 6;
    do {
      if (*(byte *)(iVar3 + 0x4c) - 1 < 100) {
        FUN_0c06b0e8(6,0x2c6d43ce,0x2c6d0cfb,0x2c6d5091);
        bVar9 = *(byte *)(iVar7 * 0xc + 0x200cf3bc);
        goto LAB_0c2b187a;
      }
      iVar7 = iVar7 + -1;
      iVar3 = iVar3 + -0xc;
    } while (iVar7 != -1);
    FUN_0c06b0e8(3,0x2c6d43e7,0x2c6d0cfb,0x2c6d5091);
    bVar9 = 0;
LAB_0c2b187a:
    uVar8 = uRam200cf414;
    uVar4 = FUN_0c2f3b20(0x200c90a8);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
    uVar4 = async_cb();
    FUN_0c1f1e9c(uVar8,*(undefined4 *)(unaff_r7 + 0x1c),uVar4,0x2c7af0ac);
    uVar8 = uRam200cf414;
    if (bVar9 < 0x1a) {
      uVar4 = 0xff00dcc7;
    }
    else if (bVar9 < 0x33) {
      uVar4 = 0xffb4fa13;
    }
    else {
      uVar4 = 0xffff8a05;
      if (bVar9 < 0x51) {
        uVar4 = 0xffffbb00;
      }
    }
    uVar5 = FUN_0c2f3b20(0x200ca518);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar5;
    FUN_0c2ab2cc(bVar9);
    uVar6 = 0;
    FUN_0c1f1e9c(uVar8,*(undefined4 *)(unaff_r7 + 0x1c),uVar4,0x2c6584fa);
    uVar8 = uRam200cf2dc;
    iVar3 = 0x200cf3b8;
    iVar7 = 0;
    do {
      iVar7 = iVar7 + 1;
      if (*(byte *)(iVar3 + 4) - 1 < 100) {
        uVar6 = uVar6 + 1 & 0xff;
      }
      iVar3 = iVar3 + 0xc;
    } while (iVar7 != 7);
    FUN_0c06b0e8(6,0x2c6d4401,0x2c6d4321,0x2c6d5030);
    sVar10 = 0x2b;
    iVar3 = 0;
    iVar7 = 0x200cf3b8;
    do {
      if ((*(byte *)(iVar7 + 4) - 1 < 100) && (iVar3 < (int)uVar6)) {
        *(short *)(iVar3 * 4 + 0x200cf34e) = sVar10;
        uVar14 = FUN_0c486004();
        uVar14 = FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),_FUN_0c2b19f8,0x3fe47ae1)
        ;
        FUN_0c485d6c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40594000);
        uVar1 = FUN_0c486638();
        *(undefined2 *)(iVar3 * 4 + 0x200cf350) = uVar1;
        iVar3 = iVar3 + 1;
      }
      uVar4 = _FUN_0c2b19f8;
      sVar10 = sVar10 + 0x28;
      iVar7 = iVar7 + 0xc;
    } while (sVar10 != 0x143);
    uVar5 = FUN_0c1e0778(uVar8);
    FUN_0c1e0794(uVar5,0x200cf34e,uVar6);
    FUN_0c1c2fda(uVar5,2,0);
    FUN_0c1c2fea(uVar5,0xff4d6b64,0);
    sVar10 = 0x10b;
    do {
      if (*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x4c) - 1 < 100) {
        uVar5 = FUN_0c1deba0(uVar8);
        ingore_call_or_msg(uVar5,*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x50));
        uVar14 = FUN_0c486004(*(undefined1 *)(*(int *)(unaff_r7 + 0x14) + 0x4c));
        uVar14 = FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,0x3fe47ae1);
        FUN_0c485d6c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40554000);
        sVar2 = FUN_0c486638();
        FUN_0c1bafe2(uVar5,1,(int)sVar10,(int)sVar2);
      }
      sVar10 = sVar10 + -0x28;
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -0xc;
    } while (sVar10 != -0xd);
  }
  num_connects(unaff_r7 + 0x28);
  iVar3 = FUN_0c0712b4(unaff_r7 + 0x28);
  FUN_0c0712b4(unaff_r7 + 0x28);
  if (iRam200cf5e4 != 0) {
    FUN_0c1c2784();
  }
  iRam200cf5e4 = 0;
  iRam200cf5e4 = FUN_0c1debbc();
  FUN_0c2eee14(iRam200cf5e4,_FUN_0c2b1584,0xff,0);
  FUN_0c1c303a(iRam200cf5e4,0xff237e72,0);
  check_support_language(iRam200cf5e4,0x2c6c7b4a,*(undefined4 *)(iVar3 + 8));
  FUN_0c1bafe2(iRam200cf5e4,6,0xffffffec,0xffffffee);
  uVar6 = *(uint *)(unaff_r7 + 0x28);
  *(uint *)(unaff_r7 + 0x28) = uVar6 - 0x6270;
  *(uint *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) - (uint)(uVar6 < 0x6270);
  FUN_0c0712b4(unaff_r7 + 0x28);
  if (iRam200cf5e0 != 0) {
    FUN_0c1c2784();
  }
  iRam200cf5e0 = 0;
  iRam200cf5e0 = FUN_0c1debbc();
  FUN_0c2eee14(iRam200cf5e0,_FUN_0c2b1584,0xff,0);
  FUN_0c1c303a(iRam200cf5e0,0xff237e72,0);
  check_support_language(iRam200cf5e0,0x2c6c7b4a,*(undefined4 *)(iVar3 + 8));
  FUN_0c1bafe2(iRam200cf5e0,4,0x14,0xffffffee);
  FUN_0c1f0008();
  return;
}



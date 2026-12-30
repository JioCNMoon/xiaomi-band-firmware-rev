// FUN_0c2b1208 @ 0xc2b1208  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b1208(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined2 *puVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  byte bVar14;
  short sVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  bool bVar21;
  undefined8 uVar22;
  uint uStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  
  FUN_0c06b0e8(6,0x2c689e63,0x2c6d42dd,0x2c6d4bcd);
  iVar3 = FUN_0c1f08c0(param_2);
  iVar16 = 7;
  puVar10 = (undefined2 *)0x200cf3b8;
  iStack_4c = 0x200cf3b8;
  do {
    iVar16 = iVar16 + -1;
    *(undefined1 *)(puVar10 + 2) = 0;
    *(undefined4 *)(puVar10 + 4) = 0;
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10 = puVar10 + 6;
  } while (iVar16 != 0);
  if (iVar3 != 0) {
    FUN_0c1c2cf2(iVar3);
    uRam200cf2dc = 0;
    uRam200cf2e0 = 0;
    uRam200cf378 = 0;
    uRam200cf414 = 0;
    iRam200cf5e0 = 0;
    iRam200cf5e4 = 0;
  }
  iStack_40 = 0;
  iStack_3c = 0;
  iVar4 = FUN_0c4536d4(&iStack_40);
  uVar5 = FUN_0c0e5f48(&iStack_3c);
  uRam200cf2dc = FUN_0c1deba0(iVar3);
  ingore_call_or_msg(uRam200cf2dc,0x2c6d42ec);
  FUN_0c1efff6(uRam200cf2dc);
  uRam200cf2e0 = FUN_0c1debbc(iVar3);
  FUN_0c1c303a(uRam200cf2e0,0xff3dc6b4,0);
  uVar12 = uRam200cf2e0;
  uVar6 = FUN_0c2f3b20(0x200ca518);
  FUN_0c1c305a(uVar12,uVar6,0);
  FUN_0c1b913a(uRam200cf2e0,0x80);
  FUN_0c1bafe2(uRam200cf2e0,1,0x14,0x10);
  get_connect_state(uRam200cf2e0,3);
  uVar12 = uRam200cf2e0;
  uVar6 = FUN_0c0645e0(0x2c6d0d7c);
  vibrate_custom_timer_cb(uVar12,uVar6);
  uRam200cf378 = FUN_0c1debbc(iVar3);
  FUN_0c1c303a(uRam200cf378,0xff00d6ba,0);
  uVar12 = uRam200cf378;
  uVar6 = FUN_0c2f3b20(0x200c9098);
  FUN_0c1c305a(uVar12,uVar6,0);
  FUN_0c1b913a(uRam200cf378,0x46);
  FUN_0c1bafe2(uRam200cf378,3,0xffffffe2,0x1a);
  FUN_0c1c308a(uRam200cf378,2,0);
  get_connect_state(uRam200cf378,3);
  uVar12 = uRam200cf378;
  uVar6 = FUN_0c0645e0(0x2c6d3047);
  vibrate_custom_timer_cb(uVar12,uVar6);
  FUN_0c1bba44(uRam200cf378,2);
  close_sync_timer(uRam200cf378,&UNK_0c32b209,7,0);
  uRam200cf414 = FUN_0c1f0224(iVar3);
  FUN_0c1bafe2(uRam200cf414,1,0x14,0x2c);
  uVar13 = uVar5;
  FUN_0c06b0e8(6,0x2c6d432b,0x2c6d4321,0x2c6d4bac,iVar4,uVar5);
  iVar17 = iStack_3c;
  iVar16 = iStack_40;
  if ((iVar4 < 1) && ((int)uVar5 < 1)) {
    iStack_44 = 0;
  }
  else {
    num_connects(&uStack_38);
    iVar4 = FUN_0c0712b4(&uStack_38);
    FUN_0c06b0e8(6,0x2c6d4344,0x2c6d0cfb,0x2c6d4b82,*(undefined4 *)(iVar4 + 8),uVar13);
    iVar11 = *(int *)(iVar4 + 8);
    if (iVar11 < 8) {
      iVar11 = iVar11 + 0x11;
      FUN_0c06b0e8(6,0x2c6d437d,0x2c6d0cfb,0x2c6d4b82,iVar11,uVar13);
      if (iVar17 == 0) {
        iStack_44 = iVar17;
      }
      else {
        iVar20 = 0x200cf3b8;
        iStack_44 = 0;
        for (; iVar11 != 0x18; iVar11 = iVar11 + 1) {
          uVar5 = 0;
          uVar18 = 0;
          uStack_54 = 0;
          do {
            uVar19 = 0;
            do {
              if ((*(uint *)(iVar17 + (uVar18 + iVar11 * 4 + 10) * 4) & 1 << (uVar19 & 0xff)) != 0)
              {
                uVar5 = uVar5 + 1;
                uVar8 = (uVar18 & 7) * 0x20 + uVar19;
                uVar13 = uVar8 & 0xff;
                uStack_54 = uStack_54 + (uVar8 & 0xff);
                FUN_0c06b0e8(6,0x2c6d4394,0x2c6d0cfb,0x2c6d4b82,iVar11,uVar13);
                iStack_44 = 1;
              }
              uVar19 = uVar19 + 1;
            } while (uVar19 != 0x20);
            uVar18 = uVar18 + 1;
          } while (uVar18 != 4);
          if (uVar5 == 0) {
            *(undefined1 *)(iVar20 + 4) = 0;
LAB_0c2b17b4:
            uVar12 = 0x2c6d422a;
          }
          else {
            uVar18 = uStack_54 / uVar5 & 0xff;
            *(char *)(iVar20 + 4) = (char)(uStack_54 / uVar5);
            if (uVar18 < 0x1a) goto LAB_0c2b17b4;
            if (uVar18 < 0x33) {
              uVar12 = 0x2c6d4285;
            }
            else {
              uVar12 = 0x2c6d4256;
              if (0x50 < uVar18) {
                uVar12 = 0x2c6d42b0;
              }
            }
          }
          *(undefined4 *)(iVar20 + 8) = uVar12;
          iVar20 = iVar20 + 0xc;
        }
      }
      FUN_0c06b0e8(6,0x2c6d43b4,0x2c6d0cfb,0x2c6d4b82,*(undefined4 *)(iVar4 + 8),uVar13);
      if (iVar16 != 0) {
        iVar17 = (7 - *(int *)(iVar4 + 8)) * 0xc + 0x200cf3b8;
        for (iVar11 = 0; iVar11 < *(int *)(iVar4 + 8); iVar11 = iVar11 + 1) {
          uVar5 = 0;
          uVar18 = 0;
          uStack_50 = 0;
          do {
            uVar19 = 0;
            do {
              if ((*(uint *)(iVar16 + (uVar18 + iVar11 * 4 + 10) * 4) & 1 << (uVar19 & 0xff)) != 0)
              {
                uVar5 = uVar5 + 1;
                uVar8 = (uVar18 & 7) * 0x20 + uVar19;
                uVar13 = uVar8 & 0xff;
                uStack_50 = uStack_50 + (uVar8 & 0xff);
                FUN_0c06b0e8(6,0x2c6d435b,0x2c6d0cfb,0x2c6d4b82,iVar11,uVar13);
                iStack_44 = 1;
              }
              uVar19 = uVar19 + 1;
            } while (uVar19 != 0x20);
            uVar18 = uVar18 + 1;
          } while (uVar18 != 4);
          if (uVar5 == 0) {
            *(undefined1 *)(iVar17 + 4) = 0;
LAB_0c2b170c:
            uVar12 = 0x2c6d422a;
          }
          else {
            uVar18 = uStack_50 / uVar5 & 0xff;
            *(char *)(iVar17 + 4) = (char)(uStack_50 / uVar5);
            if (uVar18 < 0x1a) goto LAB_0c2b170c;
            if (uVar18 < 0x33) {
              uVar12 = 0x2c6d4285;
            }
            else {
              uVar12 = 0x2c6d4256;
              if (0x50 < uVar18) {
                uVar12 = 0x2c6d42b0;
              }
            }
          }
          *(undefined4 *)(iVar17 + 8) = uVar12;
          iVar17 = iVar17 + 0xc;
        }
      }
    }
    else if (iVar16 == 0) {
      iStack_44 = iVar16;
    }
    else {
      iVar17 = 0x200cf3b8;
      iStack_44 = 0;
      for (iVar11 = iVar11 + -7; iVar11 < *(int *)(iVar4 + 8); iVar11 = iVar11 + 1) {
        uVar5 = 0;
        uVar18 = 0;
        uStack_50 = 0;
        do {
          uVar19 = 0;
          do {
            if ((*(uint *)(iVar16 + (uVar18 + iVar11 * 4 + 10) * 4) & 1 << (uVar19 & 0xff)) != 0) {
              uVar5 = uVar5 + 1;
              uVar8 = (uVar18 & 7) * 0x20 + uVar19;
              uVar13 = uVar8 & 0xff;
              uStack_50 = uStack_50 + (uVar8 & 0xff);
              FUN_0c06b0e8(6,0x2c6d435b,0x2c6d0cfb,0x2c6d4b82,iVar11,uVar13);
              iStack_44 = 1;
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 != 0x20);
          uVar18 = uVar18 + 1;
        } while (uVar18 != 4);
        if (uVar5 == 0) {
          *(undefined1 *)(iVar17 + 4) = 0;
LAB_0c2b160e:
          uVar12 = 0x2c6d422a;
        }
        else {
          uVar18 = uStack_50 / uVar5 & 0xff;
          *(char *)(iVar17 + 4) = (char)(uStack_50 / uVar5);
          if (uVar18 < 0x1a) goto LAB_0c2b160e;
          if (uVar18 < 0x33) {
            uVar12 = 0x2c6d4285;
          }
          else {
            uVar12 = 0x2c6d4256;
            if (0x50 < uVar18) {
              uVar12 = 0x2c6d42b0;
            }
          }
        }
        *(undefined4 *)(iVar17 + 8) = uVar12;
        iVar17 = iVar17 + 0xc;
      }
    }
  }
  iVar16 = iStack_44;
  FUN_0c06b0e8(6,0x2c691ed9,0x2c6d4321,0x2c6d4bac,iStack_44,uVar13);
  uVar12 = uRam200cf414;
  if (iStack_44 == 0) {
    uVar6 = FUN_0c2f3b20(0x200c90a8);
    uVar7 = async_cb();
    FUN_0c1f1e9c(uVar12,uVar6,uVar7,0x2c64bb12,0x2c62b0ac);
    uVar12 = uRam200cf414;
    uVar6 = FUN_0c2f3b20(0x200ca518);
    uVar7 = async_cb();
    FUN_0c1f1e9c(uVar12,uVar6,uVar7,0x2c64bb12,0x2c6d43cb);
  }
  else {
    iVar17 = 0x200cf3b8;
    iVar4 = 6;
    do {
      if (*(byte *)(iVar17 + 0x4c) - 1 < 100) {
        FUN_0c06b0e8(6,0x2c6d43ce,0x2c6d0cfb,0x2c6d5091,(uint)*(byte *)(iVar17 + 0x4c),uVar13);
        bVar14 = *(byte *)(iVar4 * 0xc + 0x200cf3bc);
        goto LAB_0c2b187a;
      }
      iVar4 = iVar4 + -1;
      iVar17 = iVar17 + -0xc;
    } while (iVar4 != -1);
    FUN_0c06b0e8(3,0x2c6d43e7,0x2c6d0cfb,0x2c6d5091,iVar16,uVar13);
    bVar14 = 0;
LAB_0c2b187a:
    uVar12 = uRam200cf414;
    uVar6 = FUN_0c2f3b20(0x200c90a8);
    uVar7 = async_cb();
    FUN_0c1f1e9c(uVar12,uVar6,uVar7,0x2c7af0ac,bVar14);
    uVar12 = uRam200cf414;
    if (bVar14 < 0x1a) {
      uVar6 = 0xff00dcc7;
    }
    else if (bVar14 < 0x33) {
      uVar6 = 0xffb4fa13;
    }
    else {
      uVar6 = 0xffff8a05;
      if (bVar14 < 0x51) {
        uVar6 = 0xffffbb00;
      }
    }
    uVar7 = FUN_0c2f3b20(0x200ca518);
    uVar9 = FUN_0c2ab2cc(bVar14);
    uVar13 = 0;
    FUN_0c1f1e9c(uVar12,uVar7,uVar6,0x2c6584fa,uVar9);
    uVar12 = uRam200cf2dc;
    iVar16 = 0x200cf3b8;
    iVar17 = 0;
    do {
      iVar17 = iVar17 + 1;
      if (*(byte *)(iVar16 + 4) - 1 < 100) {
        uVar13 = uVar13 + 1 & 0xff;
      }
      iVar16 = iVar16 + 0xc;
    } while (iVar17 != 7);
    FUN_0c06b0e8(6,0x2c6d4401,0x2c6d4321,0x2c6d5030,uVar13);
    sVar15 = 0x2b;
    iVar16 = 0;
    iVar17 = 0x200cf3b8;
    do {
      if ((*(byte *)(iVar17 + 4) - 1 < 100) && (iVar16 < (int)uVar13)) {
        *(short *)(iVar16 * 4 + 0x200cf34e) = sVar15;
        uVar22 = FUN_0c486004();
        uVar22 = FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),_FUN_0c2b19f8,0x3fe47ae1)
        ;
        FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40594000);
        uVar1 = FUN_0c486638();
        *(undefined2 *)(iVar16 * 4 + 0x200cf350) = uVar1;
        iVar16 = iVar16 + 1;
      }
      uVar6 = _FUN_0c2b19f8;
      sVar15 = sVar15 + 0x28;
      iVar17 = iVar17 + 0xc;
    } while (sVar15 != 0x143);
    uVar7 = FUN_0c1e0778(uVar12);
    FUN_0c1e0794(uVar7,0x200cf34e,uVar13);
    FUN_0c1c2fda(uVar7,2,0);
    FUN_0c1c2fea(uVar7,0xff4d6b64,0);
    sVar15 = 0x10b;
    do {
      if (*(byte *)(iStack_4c + 0x4c) - 1 < 100) {
        uVar7 = FUN_0c1deba0(uVar12);
        ingore_call_or_msg(uVar7,*(undefined4 *)(iStack_4c + 0x50));
        uVar22 = FUN_0c486004(*(undefined1 *)(iStack_4c + 0x4c));
        uVar22 = FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar6,0x3fe47ae1);
        FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40554000);
        sVar2 = FUN_0c486638();
        FUN_0c1bafe2(uVar7,1,(int)sVar15,(int)sVar2);
      }
      sVar15 = sVar15 + -0x28;
      iStack_4c = iStack_4c + -0xc;
    } while (sVar15 != -0xd);
  }
  num_connects(&uStack_38);
  iVar16 = FUN_0c0712b4(&uStack_38);
  FUN_0c0712b4(&uStack_38);
  if (iRam200cf5e4 != 0) {
    FUN_0c1c2784();
  }
  iRam200cf5e4 = 0;
  iRam200cf5e4 = FUN_0c1debbc(iVar3);
  FUN_0c2eee14(iRam200cf5e4,_FUN_0c2b1584,0xff,0);
  FUN_0c1c303a(iRam200cf5e4,0xff237e72,0);
  check_support_language(iRam200cf5e4,0x2c6c7b4a,*(undefined4 *)(iVar16 + 8));
  FUN_0c1bafe2(iRam200cf5e4,6,0xffffffec,0xffffffee);
  bVar21 = uStack_38 < 0x6270;
  uStack_38 = uStack_38 - 0x6270;
  iStack_34 = iStack_34 - (uint)bVar21;
  FUN_0c0712b4(&uStack_38);
  if (iRam200cf5e0 != 0) {
    FUN_0c1c2784();
  }
  iRam200cf5e0 = 0;
  iRam200cf5e0 = FUN_0c1debbc(iVar3);
  FUN_0c2eee14(iRam200cf5e0,_FUN_0c2b1584,0xff,0);
  FUN_0c1c303a(iRam200cf5e0,0xff237e72,0);
  check_support_language(iRam200cf5e0,0x2c6c7b4a,*(undefined4 *)(iVar16 + 8));
  FUN_0c1bafe2(iRam200cf5e0,4,0x14,0xffffffee);
  FUN_0c1f0008(iVar3);
  return;
}



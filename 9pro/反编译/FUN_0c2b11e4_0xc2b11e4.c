//  @ 0xc2b11e4  (thumb)

void FUN_0c2b11e4(undefined4 param_1,int param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int unaff_r4;
  undefined4 *unaff_r5;
  byte bVar9;
  short sVar10;
  int iVar11;
  int unaff_r7;
  undefined4 *unaff_r8;
  uint uVar12;
  uint uVar13;
  undefined4 *unaff_r11;
  undefined4 uVar14;
  undefined8 in_d0;
  undefined8 in_d16;
  undefined8 uVar15;
  
  if (0x6d < unaff_r4) {
    *(int *)(unaff_r7 + 0x34) = unaff_r4;
    *(undefined **)(unaff_r7 + 0x40) = &UNK_0c32decd;
    func_0x0c1dbb58();
    return;
  }
  VectorRoundShiftLeft(in_d16,1,in_d0);
  if (param_2 != -0x71) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xcd,0xc2b11f8);
    (*pcVar1)();
  }
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  iVar4 = func_0x0c4536d4(unaff_r7 + 0x20);
  iVar5 = func_0x0c0e5f48(unaff_r7 + 0x24);
  uVar6 = func_0x0c1deba0();
  *unaff_r11 = uVar6;
  func_0x0c1e17d8(uVar6,0x2c6d42ec);
  func_0x0c1efff6(*unaff_r11);
  uVar6 = func_0x0c1debbc();
  *unaff_r8 = uVar6;
  func_0x0c1c303a(uVar6,0xff3dc6b4,0);
  uVar14 = *unaff_r8;
  uVar6 = func_0x0c2f3b20(0x200ca518);
  func_0x0c1c305a(uVar14,uVar6,0);
  func_0x0c1b913a(*unaff_r8,0x80);
  func_0x0c1bafe2(*unaff_r8,1,0x14,0x10);
  func_0x0c1e44d8(*unaff_r8,3);
  uVar14 = *unaff_r8;
  uVar6 = func_0x0c0645e0(0x2c6d0d7c);
  func_0x0c1e3e08(uVar14,uVar6);
  uVar6 = func_0x0c1debbc();
  *unaff_r5 = uVar6;
  func_0x0c1c303a(uVar6,0xff00d6ba,0);
  uVar14 = *unaff_r5;
  uVar6 = func_0x0c2f3b20(0x200c9098);
  func_0x0c1c305a(uVar14,uVar6,0);
  func_0x0c1b913a(*unaff_r5,0x46);
  func_0x0c1bafe2(*unaff_r5,3,0xffffffe2,0x1a);
  func_0x0c1c308a(*unaff_r5,2,0);
  func_0x0c1e44d8(*unaff_r5,3);
  uVar14 = *unaff_r5;
  uVar6 = func_0x0c0645e0(0x2c6d3047);
  func_0x0c1e3e08(uVar14,uVar6);
  func_0x0c1bba44(*unaff_r5,2);
  func_0x0c1c1158(*unaff_r5,&UNK_0c32b209,7,0);
  uRam200cf414 = func_0x0c1f0224();
  func_0x0c1bafe2(uRam200cf414,1,0x14,0x2c);
  func_0x0c06b0e8(6,0x2c6d432b,0x2c6d4321,0x2c6d4bac);
  if ((iVar4 < 1) && (iVar5 < 1)) {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x24);
    func_0x0c06b470(unaff_r7 + 0x28);
    iVar4 = func_0x0c0712b4(unaff_r7 + 0x28);
    func_0x0c06b0e8(6,0x2c6d4344,0x2c6d0cfb,0x2c6d4b82);
    iVar5 = *(int *)(iVar4 + 8);
    if (iVar5 < 8) {
      iVar5 = iVar5 + 0x11;
      func_0x0c06b0e8(6,0x2c6d437d,0x2c6d0cfb,0x2c6d4b82);
      if (*(int *)(unaff_r7 + 0x10) == 0) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      }
      else {
        iVar11 = 0x200cf3b8;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        for (; iVar5 != 0x18; iVar5 = iVar5 + 1) {
          uVar8 = 0;
          uVar12 = 0;
          *(undefined4 *)(unaff_r7 + 0xc) = 0;
          do {
            uVar13 = 0;
            *(uint *)(unaff_r7 + 8) = (uVar12 & 7) << 5;
            *(uint *)(unaff_r7 + 4) = uVar12 + iVar5 * 4 + 10;
            do {
              if ((*(uint *)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 4) * 4) &
                  1 << (uVar13 & 0xff)) != 0) {
                uVar8 = uVar8 + 1;
                *(uint *)(unaff_r7 + 0xc) =
                     *(int *)(unaff_r7 + 0xc) + (*(int *)(unaff_r7 + 8) + uVar13 & 0xff);
                func_0x0c06b0e8(6,0x2c6d4394,0x2c6d0cfb,0x2c6d4b82);
                *(undefined4 *)(unaff_r7 + 0x1c) = 1;
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 != 0x20);
            uVar12 = uVar12 + 1;
          } while (uVar12 != 4);
          if (uVar8 == 0) {
            *(undefined1 *)(iVar11 + 4) = 0;
LAB_0c2b17b4:
            uVar6 = 0x2c6d422a;
          }
          else {
            uVar8 = *(uint *)(unaff_r7 + 0xc) / uVar8;
            uVar12 = uVar8 & 0xff;
            *(char *)(iVar11 + 4) = (char)uVar8;
            if (uVar12 < 0x1a) goto LAB_0c2b17b4;
            if (uVar12 < 0x33) {
              uVar6 = 0x2c6d4285;
            }
            else {
              uVar6 = 0x2c6d4256;
              if (0x50 < uVar12) {
                uVar6 = 0x2c6d42b0;
              }
            }
          }
          *(undefined4 *)(iVar11 + 8) = uVar6;
          iVar11 = iVar11 + 0xc;
        }
      }
      func_0x0c06b0e8(6,0x2c6d43b4,0x2c6d0cfb,0x2c6d4b82);
      if (*(int *)(unaff_r7 + 0x18) != 0) {
        iVar5 = (7 - *(int *)(iVar4 + 8)) * 0xc + 0x200cf3b8;
        for (iVar11 = 0; iVar11 < *(int *)(iVar4 + 8); iVar11 = iVar11 + 1) {
          uVar8 = 0;
          uVar12 = 0;
          *(undefined4 *)(unaff_r7 + 0x10) = 0;
          do {
            uVar13 = 0;
            *(uint *)(unaff_r7 + 0xc) = (uVar12 & 7) << 5;
            *(uint *)(unaff_r7 + 8) = uVar12 + iVar11 * 4 + 10;
            do {
              if ((*(uint *)(*(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 8) * 4) &
                  1 << (uVar13 & 0xff)) != 0) {
                uVar8 = uVar8 + 1;
                *(uint *)(unaff_r7 + 0x10) =
                     *(int *)(unaff_r7 + 0x10) + (*(int *)(unaff_r7 + 0xc) + uVar13 & 0xff);
                func_0x0c06b0e8(6,0x2c6d435b,0x2c6d0cfb,0x2c6d4b82);
                *(undefined4 *)(unaff_r7 + 0x1c) = 1;
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 != 0x20);
            uVar12 = uVar12 + 1;
          } while (uVar12 != 4);
          if (uVar8 == 0) {
            *(undefined1 *)(iVar5 + 4) = 0;
LAB_0c2b170c:
            uVar6 = 0x2c6d422a;
          }
          else {
            uVar8 = *(uint *)(unaff_r7 + 0x10) / uVar8;
            uVar12 = uVar8 & 0xff;
            *(char *)(iVar5 + 4) = (char)uVar8;
            if (uVar12 < 0x1a) goto LAB_0c2b170c;
            if (uVar12 < 0x33) {
              uVar6 = 0x2c6d4285;
            }
            else {
              uVar6 = 0x2c6d4256;
              if (0x50 < uVar12) {
                uVar6 = 0x2c6d42b0;
              }
            }
          }
          *(undefined4 *)(iVar5 + 8) = uVar6;
          iVar5 = iVar5 + 0xc;
        }
      }
    }
    else if (*(int *)(unaff_r7 + 0x18) == 0) {
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x18);
    }
    else {
      iVar11 = 0x200cf3b8;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      for (iVar5 = iVar5 + -7; iVar5 < *(int *)(iVar4 + 8); iVar5 = iVar5 + 1) {
        uVar8 = 0;
        uVar12 = 0;
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        do {
          uVar13 = 0;
          *(uint *)(unaff_r7 + 0xc) = (uVar12 & 7) << 5;
          *(uint *)(unaff_r7 + 8) = uVar12 + iVar5 * 4 + 10;
          do {
            if ((*(uint *)(*(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 8) * 4) &
                1 << (uVar13 & 0xff)) != 0) {
              uVar8 = uVar8 + 1;
              *(uint *)(unaff_r7 + 0x10) =
                   *(int *)(unaff_r7 + 0x10) + (*(int *)(unaff_r7 + 0xc) + uVar13 & 0xff);
              func_0x0c06b0e8(6,0x2c6d435b,0x2c6d0cfb,0x2c6d4b82);
              *(undefined4 *)(unaff_r7 + 0x1c) = 1;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 != 0x20);
          uVar12 = uVar12 + 1;
        } while (uVar12 != 4);
        if (uVar8 == 0) {
          *(undefined1 *)(iVar11 + 4) = 0;
LAB_0c2b160e:
          uVar6 = 0x2c6d422a;
        }
        else {
          uVar8 = *(uint *)(unaff_r7 + 0x10) / uVar8;
          uVar12 = uVar8 & 0xff;
          *(char *)(iVar11 + 4) = (char)uVar8;
          if (uVar12 < 0x1a) goto LAB_0c2b160e;
          if (uVar12 < 0x33) {
            uVar6 = 0x2c6d4285;
          }
          else {
            uVar6 = 0x2c6d4256;
            if (0x50 < uVar12) {
              uVar6 = 0x2c6d42b0;
            }
          }
        }
        *(undefined4 *)(iVar11 + 8) = uVar6;
        iVar11 = iVar11 + 0xc;
      }
    }
  }
  func_0x0c06b0e8(6,0x2c691ed9,0x2c6d4321,0x2c6d4bac);
  uVar6 = uRam200cf414;
  if (*(int *)(unaff_r7 + 0x1c) == 0) {
    uVar14 = func_0x0c2f3b20(0x200c90a8);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar14;
    uVar14 = func_0x0c1c13ec();
    func_0x0c1f1e9c(uVar6,*(undefined4 *)(unaff_r7 + 0x1c),uVar14,0x2c64bb12);
    uVar6 = uRam200cf414;
    uVar14 = func_0x0c2f3b20(0x200ca518);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar14;
    uVar14 = func_0x0c1c13ec();
    func_0x0c1f1e9c(uVar6,*(undefined4 *)(unaff_r7 + 0x1c),uVar14,0x2c64bb12);
  }
  else {
    iVar4 = 0x200cf3b8;
    iVar5 = 6;
    do {
      if (*(byte *)(iVar4 + 0x4c) - 1 < 100) {
        func_0x0c06b0e8(6,0x2c6d43ce,0x2c6d0cfb,0x2c6d5091);
        bVar9 = *(byte *)(iVar5 * 0xc + 0x200cf3bc);
        goto LAB_0c2b187a;
      }
      iVar5 = iVar5 + -1;
      iVar4 = iVar4 + -0xc;
    } while (iVar5 != -1);
    func_0x0c06b0e8(3,0x2c6d43e7,0x2c6d0cfb,0x2c6d5091);
    bVar9 = 0;
LAB_0c2b187a:
    uVar6 = uRam200cf414;
    uVar14 = func_0x0c2f3b20(0x200c90a8);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar14;
    uVar14 = func_0x0c1c13ec();
    func_0x0c1f1e9c(uVar6,*(undefined4 *)(unaff_r7 + 0x1c),uVar14,0x2c7af0ac);
    uVar6 = uRam200cf414;
    if (bVar9 < 0x1a) {
      uVar14 = 0xff00dcc7;
    }
    else if (bVar9 < 0x33) {
      uVar14 = 0xffb4fa13;
    }
    else {
      uVar14 = 0xffff8a05;
      if (bVar9 < 0x51) {
        uVar14 = 0xffffbb00;
      }
    }
    uVar7 = func_0x0c2f3b20(0x200ca518);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar7;
    FUN_0c2ab2cc(bVar9);
    uVar8 = 0;
    func_0x0c1f1e9c(uVar6,*(undefined4 *)(unaff_r7 + 0x1c),uVar14,0x2c6584fa);
    uVar6 = uRam200cf2dc;
    iVar4 = 0x200cf3b8;
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
      if (*(byte *)(iVar4 + 4) - 1 < 100) {
        uVar8 = uVar8 + 1 & 0xff;
      }
      iVar4 = iVar4 + 0xc;
    } while (iVar5 != 7);
    func_0x0c06b0e8(6,0x2c6d4401,0x2c6d4321,0x2c6d5030);
    sVar10 = 0x2b;
    iVar4 = 0;
    iVar5 = 0x200cf3b8;
    do {
      if ((*(byte *)(iVar5 + 4) - 1 < 100) && (iVar4 < (int)uVar8)) {
        *(short *)(iVar4 * 4 + 0x200cf34e) = sVar10;
        uVar15 = func_0x0c486004();
        uVar15 = func_0x0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x47ae147b,0x3fe47ae1)
        ;
        func_0x0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40594000);
        uVar2 = func_0x0c486638();
        *(undefined2 *)(iVar4 * 4 + 0x200cf350) = uVar2;
        iVar4 = iVar4 + 1;
      }
      sVar10 = sVar10 + 0x28;
      iVar5 = iVar5 + 0xc;
    } while (sVar10 != 0x143);
    uVar14 = func_0x0c1e0778(uVar6);
    func_0x0c1e0794(uVar14,0x200cf34e,uVar8);
    func_0x0c1c2fda(uVar14,2,0);
    func_0x0c1c2fea(uVar14,0xff4d6b64,0);
    sVar10 = 0x10b;
    do {
      if (*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x4c) - 1 < 100) {
        uVar14 = func_0x0c1deba0(uVar6);
        func_0x0c1e17d8(uVar14,*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x50));
        uVar15 = func_0x0c486004(*(undefined1 *)(*(int *)(unaff_r7 + 0x14) + 0x4c));
        uVar15 = func_0x0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x47ae147b,0x3fe47ae1)
        ;
        func_0x0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40554000);
        sVar3 = func_0x0c486638();
        func_0x0c1bafe2(uVar14,1,(int)sVar10,(int)sVar3);
      }
      sVar10 = sVar10 + -0x28;
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -0xc;
    } while (sVar10 != -0xd);
  }
  func_0x0c06b470(unaff_r7 + 0x28);
  iVar4 = func_0x0c0712b4(unaff_r7 + 0x28);
  func_0x0c0712b4(unaff_r7 + 0x28);
  if (iRam200cf5e4 != 0) {
    func_0x0c1c2784();
  }
  iRam200cf5e4 = 0;
  iRam200cf5e4 = func_0x0c1debbc();
  func_0x0c2eee14(iRam200cf5e4,0x200cb530,0xff,0);
  func_0x0c1c303a(iRam200cf5e4,0xff237e72,0);
  func_0x0c1e4450(iRam200cf5e4,0x2c6c7b4a,*(undefined4 *)(iVar4 + 8));
  func_0x0c1bafe2(iRam200cf5e4,6,0xffffffec,0xffffffee);
  uVar8 = *(uint *)(unaff_r7 + 0x28);
  *(uint *)(unaff_r7 + 0x28) = uVar8 - 0x6270;
  *(uint *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) - (uint)(uVar8 < 0x6270);
  func_0x0c0712b4(unaff_r7 + 0x28);
  if (iRam200cf5e0 != 0) {
    func_0x0c1c2784();
  }
  iRam200cf5e0 = 0;
  iRam200cf5e0 = func_0x0c1debbc();
  func_0x0c2eee14(iRam200cf5e0,0x200cb530,0xff,0);
  func_0x0c1c303a(iRam200cf5e0,0xff237e72,0);
  func_0x0c1e4450(iRam200cf5e0,0x2c6c7b4a,*(undefined4 *)(iVar4 + 8));
  func_0x0c1bafe2(iRam200cf5e0,4,0x14,0xffffffee);
  func_0x0c1f0008();
  return;
}



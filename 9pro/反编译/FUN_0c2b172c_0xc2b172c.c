//  @ 0xc2b172c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b172c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r5;
  short sVar6;
  undefined4 uVar7;
  undefined4 unaff_r6;
  uint uVar8;
  int unaff_r7;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int unaff_r10;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 in_lr;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 uVar12;
  uint uStack00000000;
  
code_r0x0c2b172c:
  iVar5 = unaff_r10;
  if ((bool)in_CY && !(bool)in_ZR) {
    unaff_r6 = in_r12;
  }
  do {
    while( true ) {
      *(undefined4 *)(iVar5 + 8) = unaff_r6;
      unaff_r5 = unaff_r5 + 1;
      unaff_r10 = iVar5 + 0xc;
      if (unaff_r5 == 0x18) {
        uStack00000000 = *(undefined4 *)(unaff_r11 + 8);
        func_0x0c06b0e8(6,0x2c6d43b4,0x2c6d0cfb,0x2c6d4b82);
        if (*(int *)(unaff_r7 + 0x18) == 0) goto LAB_0c2b13ee;
        iVar11 = 0;
        iVar5 = (7 - *(int *)(unaff_r11 + 8)) * 0xc + 0x200cf3b8;
        goto LAB_0c2b168e;
      }
      uVar8 = 0;
      uVar9 = 0;
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      do {
        uVar10 = 0;
        *(uint *)(unaff_r7 + 8) = (uVar9 & 7) << 5;
        *(uint *)(unaff_r7 + 4) = uVar9 + unaff_r5 * 4 + 10;
        do {
          if ((*(uint *)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 4) * 4) &
              1 << (uVar10 & 0xff)) != 0) {
            uVar8 = uVar8 + 1;
            *(uint *)(unaff_r7 + 0xc) =
                 *(int *)(unaff_r7 + 0xc) + (*(int *)(unaff_r7 + 8) + uVar10 & 0xff);
            uStack00000000 = unaff_r5;
            func_0x0c06b0e8(6,param_2,param_3,in_lr);
            in_lr = 0x2c6d4b82;
            param_3 = 0x2c6d0cfb;
            param_2 = 0x2c6d4394;
            *(undefined4 *)(unaff_r7 + 0x1c) = 1;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 != 0x20);
        uVar9 = uVar9 + 1;
      } while (uVar9 != 4);
      if (uVar8 != 0) break;
      *(undefined1 *)(iVar5 + 0x10) = 0;
LAB_0c2b17b4:
      unaff_r6 = 0x2c6d422a;
      iVar5 = unaff_r10;
    }
    uVar8 = *(uint *)(unaff_r7 + 0xc) / uVar8;
    uVar9 = uVar8 & 0xff;
    *(char *)(iVar5 + 0x10) = (char)uVar8;
    if (uVar9 < 0x1a) goto LAB_0c2b17b4;
    if (0x32 < uVar9) goto code_r0x0c2b1724;
    unaff_r6 = 0x2c6d4285;
    iVar5 = unaff_r10;
  } while( true );
LAB_0c2b168e:
  if (*(int *)(unaff_r11 + 8) <= iVar11) goto LAB_0c2b13ee;
  uVar8 = 0;
  uVar9 = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  do {
    uVar10 = 0;
    *(uint *)(unaff_r7 + 0xc) = (uVar9 & 7) << 5;
    *(uint *)(unaff_r7 + 8) = uVar9 + iVar11 * 4 + 10;
    do {
      if ((*(uint *)(*(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 8) * 4) & 1 << (uVar10 & 0xff))
          != 0) {
        uVar8 = uVar8 + 1;
        *(uint *)(unaff_r7 + 0x10) =
             *(int *)(unaff_r7 + 0x10) + (*(int *)(unaff_r7 + 0xc) + uVar10 & 0xff);
        uStack00000000 = iVar11;
        func_0x0c06b0e8(6,0x2c6d435b,0x2c6d0cfb,0x2c6d4b82);
        *(undefined4 *)(unaff_r7 + 0x1c) = 1;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != 0x20);
    uVar9 = uVar9 + 1;
  } while (uVar9 != 4);
  if (uVar8 == 0) {
    *(undefined1 *)(iVar5 + 4) = 0;
LAB_0c2b170c:
    uVar7 = 0x2c6d422a;
  }
  else {
    uVar8 = *(uint *)(unaff_r7 + 0x10) / uVar8;
    uVar9 = uVar8 & 0xff;
    *(char *)(iVar5 + 4) = (char)uVar8;
    if (uVar9 < 0x1a) goto LAB_0c2b170c;
    if (uVar9 < 0x33) {
      uVar7 = 0x2c6d4285;
    }
    else {
      uVar7 = 0x2c6d4256;
      if (0x50 < uVar9) {
        uVar7 = 0x2c6d42b0;
      }
    }
  }
  *(undefined4 *)(iVar5 + 8) = uVar7;
  iVar11 = iVar11 + 1;
  iVar5 = iVar5 + 0xc;
  goto LAB_0c2b168e;
code_r0x0c2b1724:
  unaff_r6 = 0x2c6d4256;
  in_r12 = 0x2c6d42b0;
  in_CY = 0x4f < uVar9;
  in_ZR = uVar9 == 0x50;
  goto code_r0x0c2b172c;
LAB_0c2b13ee:
  uStack00000000 = *(uint *)(unaff_r7 + 0x1c);
  func_0x0c06b0e8(6,0x2c691ed9,0x2c6d4321,0x2c6d4bac);
  uVar7 = uRam200cf414;
  if (*(int *)(unaff_r7 + 0x1c) == 0) {
    uVar3 = func_0x0c2f3b20(0x200c90a8);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
    uVar3 = func_0x0c1c13ec();
    uStack00000000 = 0x2c62b0ac;
    func_0x0c1f1e9c(uVar7,*(undefined4 *)(unaff_r7 + 0x1c),uVar3,0x2c64bb12);
    uVar7 = uRam200cf414;
    uVar3 = func_0x0c2f3b20(0x200ca518);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
    uVar3 = func_0x0c1c13ec();
    uStack00000000 = 0x2c6d43cb;
    func_0x0c1f1e9c(uVar7,*(undefined4 *)(unaff_r7 + 0x1c),uVar3,0x2c64bb12);
  }
  else {
    iVar5 = 0x200cf3b8;
    iVar11 = 6;
    do {
      if (*(byte *)(iVar5 + 0x4c) - 1 < 100) {
        uStack00000000 = (uint)*(byte *)(iVar5 + 0x4c);
        func_0x0c06b0e8(6,0x2c6d43ce,0x2c6d0cfb,0x2c6d5091);
        uVar8 = (uint)*(byte *)(iVar11 * 0xc + 0x200cf3bc);
        goto LAB_0c2b187a;
      }
      iVar11 = iVar11 + -1;
      iVar5 = iVar5 + -0xc;
    } while (iVar11 != -1);
    func_0x0c06b0e8(3,0x2c6d43e7,0x2c6d0cfb,0x2c6d5091);
    uVar8 = 0;
LAB_0c2b187a:
    uVar7 = uRam200cf414;
    uVar3 = func_0x0c2f3b20(0x200c90a8);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
    uVar3 = func_0x0c1c13ec();
    uStack00000000 = uVar8;
    func_0x0c1f1e9c(uVar7,*(undefined4 *)(unaff_r7 + 0x1c),uVar3,0x2c7af0ac);
    uVar7 = uRam200cf414;
    if (uVar8 < 0x1a) {
      uVar3 = 0xff00dcc7;
    }
    else if (uVar8 < 0x33) {
      uVar3 = 0xffb4fa13;
    }
    else {
      uVar3 = 0xffff8a05;
      if (uVar8 < 0x51) {
        uVar3 = 0xffffbb00;
      }
    }
    uVar4 = func_0x0c2f3b20(0x200ca518);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
    uStack00000000 = FUN_0c2ab2cc(uVar8);
    uVar8 = 0;
    func_0x0c1f1e9c(uVar7,*(undefined4 *)(unaff_r7 + 0x1c),uVar3,0x2c6584fa);
    uVar7 = uRam200cf2dc;
    iVar5 = 0x200cf3b8;
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      if (*(byte *)(iVar5 + 4) - 1 < 100) {
        uVar8 = uVar8 + 1 & 0xff;
      }
      iVar5 = iVar5 + 0xc;
    } while (iVar11 != 7);
    uStack00000000 = uVar8;
    func_0x0c06b0e8(6,0x2c6d4401,0x2c6d4321,0x2c6d5030);
    sVar6 = 0x2b;
    iVar5 = 0;
    iVar11 = 0x200cf3b8;
    do {
      if ((*(byte *)(iVar11 + 4) - 1 < 100) && (iVar5 < (int)uVar8)) {
        *(short *)(iVar5 * 4 + 0x200cf34e) = sVar6;
        uVar12 = func_0x0c486004();
        uVar12 = func_0x0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x47ae147b,0x3fe47ae1)
        ;
        func_0x0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40594000);
        uVar1 = func_0x0c486638();
        *(undefined2 *)(iVar5 * 4 + 0x200cf350) = uVar1;
        iVar5 = iVar5 + 1;
      }
      sVar6 = sVar6 + 0x28;
      iVar11 = iVar11 + 0xc;
    } while (sVar6 != 0x143);
    uVar3 = func_0x0c1e0778(uVar7);
    func_0x0c1e0794(uVar3,0x200cf34e,uVar8);
    func_0x0c1c2fda(uVar3,2,0);
    func_0x0c1c2fea(uVar3,0xff4d6b64,0);
    sVar6 = 0x10b;
    do {
      if (*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x4c) - 1 < 100) {
        uVar3 = func_0x0c1deba0(uVar7);
        func_0x0c1e17d8(uVar3,*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x50));
        uVar12 = func_0x0c486004(*(undefined1 *)(*(int *)(unaff_r7 + 0x14) + 0x4c));
        uVar12 = func_0x0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x47ae147b,0x3fe47ae1)
        ;
        func_0x0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40554000);
        sVar2 = func_0x0c486638();
        func_0x0c1bafe2(uVar3,1,(int)sVar6,(int)sVar2);
      }
      sVar6 = sVar6 + -0x28;
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -0xc;
    } while (sVar6 != -0xd);
  }
  func_0x0c06b470(unaff_r7 + 0x28);
  iVar5 = func_0x0c0712b4(unaff_r7 + 0x28);
  func_0x0c0712b4(unaff_r7 + 0x28);
  if (iRam200cf5e4 != 0) {
    func_0x0c1c2784();
  }
  iRam200cf5e4 = 0;
  iRam200cf5e4 = func_0x0c1debbc();
  func_0x0c2eee14(iRam200cf5e4,_FUN_0c2b1584,0xff,0);
  func_0x0c1c303a(iRam200cf5e4,uRam0c2b1588,0);
  func_0x0c1e4450(iRam200cf5e4,0x2c6c7b4a,*(undefined4 *)(iVar5 + 8));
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
  func_0x0c2eee14(iRam200cf5e0,_FUN_0c2b1584,0xff,0);
  func_0x0c1c303a(iRam200cf5e0,uRam0c2b1588,0);
  func_0x0c1e4450(iRam200cf5e0,0x2c6c7b4a,*(undefined4 *)(iVar5 + 8));
  func_0x0c1bafe2(iRam200cf5e0,4,0x14,0xffffffee);
  func_0x0c1f0008();
  return;
}



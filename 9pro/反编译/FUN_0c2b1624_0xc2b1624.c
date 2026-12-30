// FUN_0c2b1624 @ 0xc2b1624  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b1624(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  short sVar9;
  int unaff_r6;
  int unaff_r7;
  uint uVar10;
  uint uVar11;
  int unaff_r10;
  int unaff_r11;
  undefined4 in_lr;
  undefined8 uVar12;
  uint uStack00000000;
  
code_r0x0c2b1624:
  uVar7 = 0x2c6d4256;
  iVar4 = unaff_r6;
  if (0x50 < param_1) {
    uVar7 = 0x2c6d42b0;
  }
  do {
    while( true ) {
      *(undefined4 *)(iVar4 + 8) = uVar7;
      unaff_r10 = unaff_r10 + 1;
      unaff_r6 = iVar4 + 0xc;
      if (*(int *)(unaff_r11 + 8) <= unaff_r10) {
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
          goto LAB_0c2b1444;
        }
        iVar4 = 0x200cf3b8;
        iVar8 = 6;
        goto LAB_0c2b180a;
      }
      uVar6 = 0;
      uVar10 = 0;
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      do {
        uVar11 = 0;
        *(uint *)(unaff_r7 + 0xc) = (uVar10 & 7) << 5;
        *(uint *)(unaff_r7 + 8) = uVar10 + unaff_r10 * 4 + 10;
        do {
          if ((*(uint *)(*(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 8) * 4) &
              1 << (uVar11 & 0xff)) != 0) {
            uVar6 = uVar6 + 1;
            *(uint *)(unaff_r7 + 0x10) =
                 *(int *)(unaff_r7 + 0x10) + (*(int *)(unaff_r7 + 0xc) + uVar11 & 0xff);
            uStack00000000 = unaff_r10;
            FUN_0c06b0e8(6,param_2,param_3,in_lr);
            in_lr = 0x2c6d4b82;
            param_3 = 0x2c6d0cfb;
            param_2 = 0x2c6d435b;
            *(undefined4 *)(unaff_r7 + 0x1c) = 1;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 != 0x20);
        uVar10 = uVar10 + 1;
      } while (uVar10 != 4);
      if (uVar6 != 0) break;
      *(undefined1 *)(iVar4 + 0x10) = 0;
LAB_0c2b160e:
      uVar7 = 0x2c6d422a;
      iVar4 = unaff_r6;
    }
    uVar6 = *(uint *)(unaff_r7 + 0x10) / uVar6;
    param_1 = uVar6 & 0xff;
    *(char *)(iVar4 + 0x10) = (char)uVar6;
    if (param_1 < 0x1a) goto LAB_0c2b160e;
    if (0x32 < param_1) goto code_r0x0c2b1624;
    uVar7 = 0x2c6d4285;
    iVar4 = unaff_r6;
  } while( true );
  while( true ) {
    iVar8 = iVar8 + -1;
    iVar4 = iVar4 + -0xc;
    if (iVar8 == -1) break;
LAB_0c2b180a:
    if (*(byte *)(iVar4 + 0x4c) - 1 < 100) {
      uStack00000000 = (uint)*(byte *)(iVar4 + 0x4c);
      FUN_0c06b0e8(6,0x2c6d43ce,0x2c6d0cfb,0x2c6d5091);
      uVar6 = (uint)*(byte *)(iVar8 * 0xc + 0x200cf3bc);
      goto LAB_0c2b187a;
    }
  }
  FUN_0c06b0e8(3,0x2c6d43e7,0x2c6d0cfb,0x2c6d5091);
  uVar6 = 0;
LAB_0c2b187a:
  uVar7 = uRam200cf414;
  uVar3 = FUN_0c2f3b20(0x200c90a8);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
  uVar3 = async_cb();
  uStack00000000 = uVar6;
  FUN_0c1f1e9c(uVar7,*(undefined4 *)(unaff_r7 + 0x1c),uVar3,0x2c7af0ac);
  uVar7 = uRam200cf414;
  if (uVar6 < 0x1a) {
    uVar3 = 0xff00dcc7;
  }
  else if (uVar6 < 0x33) {
    uVar3 = 0xffb4fa13;
  }
  else {
    uVar3 = 0xffff8a05;
    if (uVar6 < 0x51) {
      uVar3 = 0xffffbb00;
    }
  }
  uVar5 = FUN_0c2f3b20(0x200ca518);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar5;
  uStack00000000 = FUN_0c2ab2cc(uVar6);
  uVar6 = 0;
  FUN_0c1f1e9c(uVar7,*(undefined4 *)(unaff_r7 + 0x1c),uVar3,0x2c6584fa);
  uVar7 = uRam200cf2dc;
  iVar4 = 0x200cf3b8;
  iVar8 = 0;
  do {
    iVar8 = iVar8 + 1;
    if (*(byte *)(iVar4 + 4) - 1 < 100) {
      uVar6 = uVar6 + 1 & 0xff;
    }
    iVar4 = iVar4 + 0xc;
  } while (iVar8 != 7);
  uStack00000000 = uVar6;
  FUN_0c06b0e8(6,0x2c6d4401,0x2c6d4321,0x2c6d5030);
  sVar9 = 0x2b;
  iVar4 = 0;
  iVar8 = 0x200cf3b8;
  do {
    if ((*(byte *)(iVar8 + 4) - 1 < 100) && (iVar4 < (int)uVar6)) {
      *(short *)(iVar4 * 4 + 0x200cf34e) = sVar9;
      uVar12 = FUN_0c486004();
      uVar12 = FUN_0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),_FUN_0c2b19f8,0x3fe47ae1);
      FUN_0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40594000);
      uVar1 = FUN_0c486638();
      *(undefined2 *)(iVar4 * 4 + 0x200cf350) = uVar1;
      iVar4 = iVar4 + 1;
    }
    uVar3 = _FUN_0c2b19f8;
    sVar9 = sVar9 + 0x28;
    iVar8 = iVar8 + 0xc;
  } while (sVar9 != 0x143);
  uVar5 = FUN_0c1e0778(uVar7);
  FUN_0c1e0794(uVar5,0x200cf34e,uVar6);
  FUN_0c1c2fda(uVar5,2,0);
  FUN_0c1c2fea(uVar5,0xff4d6b64,0);
  sVar9 = 0x10b;
  do {
    if (*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x4c) - 1 < 100) {
      uVar5 = FUN_0c1deba0(uVar7);
      ingore_call_or_msg(uVar5,*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x50));
      uVar12 = FUN_0c486004(*(undefined1 *)(*(int *)(unaff_r7 + 0x14) + 0x4c));
      uVar12 = FUN_0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar3,0x3fe47ae1);
      FUN_0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40554000);
      sVar2 = FUN_0c486638();
      FUN_0c1bafe2(uVar5,1,(int)sVar9,(int)sVar2);
    }
    sVar9 = sVar9 + -0x28;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -0xc;
  } while (sVar9 != -0xd);
LAB_0c2b1444:
  num_connects(unaff_r7 + 0x28);
  iVar4 = FUN_0c0712b4(unaff_r7 + 0x28);
  FUN_0c0712b4(unaff_r7 + 0x28);
  if (iRam200cf5e4 != 0) {
    FUN_0c1c2784();
  }
  iRam200cf5e4 = 0;
  iRam200cf5e4 = FUN_0c1debbc();
  FUN_0c2eee14(iRam200cf5e4,_FUN_0c2b1584,0xff,0);
  FUN_0c1c303a(iRam200cf5e4,uRam0c2b1588,0);
  check_support_language(iRam200cf5e4,0x2c6c7b4a,*(undefined4 *)(iVar4 + 8));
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
  FUN_0c1c303a(iRam200cf5e0,uRam0c2b1588,0);
  check_support_language(iRam200cf5e0,0x2c6c7b4a,*(undefined4 *)(iVar4 + 8));
  FUN_0c1bafe2(iRam200cf5e0,4,0x14,0xffffffee);
  FUN_0c1f0008();
  return;
}



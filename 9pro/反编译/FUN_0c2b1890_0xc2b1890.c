//  @ 0xc2b1890  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b1890(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  short sVar9;
  uint unaff_r6;
  int unaff_r7;
  undefined8 uVar10;
  
  func_0x0c1f1e9c();
  uVar1 = uRam200cf414;
  if (unaff_r6 < 0x1a) {
    uVar7 = 0xff00dcc7;
  }
  else if (unaff_r6 < 0x33) {
    uVar7 = 0xffb4fa13;
  }
  else {
    uVar7 = 0xffff8a05;
    if (unaff_r6 < 0x51) {
      uVar7 = 0xffffbb00;
    }
  }
  uVar4 = func_0x0c2f3b20(0x200ca518);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
  FUN_0c2ab2cc();
  uVar8 = 0;
  func_0x0c1f1e9c(uVar1,*(undefined4 *)(unaff_r7 + 0x1c),uVar7,0x2c6584fa);
  uVar1 = uRam200cf2dc;
  iVar5 = 0x200cf3b8;
  iVar6 = 0;
  do {
    iVar6 = iVar6 + 1;
    if (*(byte *)(iVar5 + 4) - 1 < 100) {
      uVar8 = uVar8 + 1 & 0xff;
    }
    iVar5 = iVar5 + 0xc;
  } while (iVar6 != 7);
  func_0x0c06b0e8(6,0x2c6d4401,0x2c6d4321,0x2c6d5030);
  sVar9 = 0x2b;
  iVar5 = 0;
  iVar6 = 0x200cf3b8;
  do {
    if ((*(byte *)(iVar6 + 4) - 1 < 100) && (iVar5 < (int)uVar8)) {
      *(short *)(iVar5 * 4 + 0x200cf34e) = sVar9;
      uVar10 = func_0x0c486004();
      uVar10 = func_0x0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x47ae147b,0x3fe47ae1);
      func_0x0c485d6c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x40594000);
      uVar2 = func_0x0c486638();
      *(undefined2 *)(iVar5 * 4 + 0x200cf350) = uVar2;
      iVar5 = iVar5 + 1;
    }
    sVar9 = sVar9 + 0x28;
    iVar6 = iVar6 + 0xc;
  } while (sVar9 != 0x143);
  uVar7 = func_0x0c1e0778(uVar1);
  func_0x0c1e0794(uVar7,0x200cf34e,uVar8);
  func_0x0c1c2fda(uVar7,2,0);
  func_0x0c1c2fea(uVar7,0xff4d6b64,0);
  sVar9 = 0x10b;
  do {
    if (*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x4c) - 1 < 100) {
      uVar7 = func_0x0c1deba0(uVar1);
      func_0x0c1e17d8(uVar7,*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x50));
      uVar10 = func_0x0c486004(*(undefined1 *)(*(int *)(unaff_r7 + 0x14) + 0x4c));
      uVar10 = func_0x0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x47ae147b,0x3fe47ae1);
      func_0x0c485d6c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x40554000);
      sVar3 = func_0x0c486638();
      func_0x0c1bafe2(uVar7,1,(int)sVar9,(int)sVar3);
    }
    sVar9 = sVar9 + -0x28;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -0xc;
  } while (sVar9 != -0xd);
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



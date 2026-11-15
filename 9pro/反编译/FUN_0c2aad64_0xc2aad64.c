//  @ 0xc2aad64  (thumb)

void FUN_0c2aad64(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int *unaff_r7;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int unaff_r11;
  
  func_0x0c06b0e8();
  func_0x0c3be5f2();
  func_0x0c3be500();
  if (unaff_r7[4] != 0) {
    func_0x0c06b0e8(6,0x2c6d1781,0x2c6d1771,0x2c6d1e4d);
    func_0x0c3c86a4(*(undefined4 *)(iRam200cf190 + 0xc));
  }
  bVar1 = *(byte *)(unaff_r11 + 0x10);
  if (bVar1 < 0x1a) {
    uVar2 = func_0x0c0645e0(0x2c6d2b8f);
    uVar10 = 0xdcc7;
    uVar9 = 0x2c6d1552;
  }
  else if (bVar1 < 0x33) {
    uVar2 = func_0x0c0645e0(0x2c6d2bd5);
    uVar9 = 0x2c6d157e;
    uVar10 = 0xb0f314;
  }
  else if (bVar1 < 0x51) {
    uVar2 = func_0x0c0645e0(0x2c6d2c19);
    uVar9 = 0x2c6d15a9;
    uVar10 = 0xffbb00;
  }
  else {
    uVar2 = func_0x0c0645e0(0x2c6d2c65);
    uVar9 = 0x2c6d15d8;
    uVar10 = 0xff8a05;
  }
  iVar4 = iRam200cf190;
  uVar3 = func_0x0c1debbc();
  *(undefined4 *)(iVar4 + 0x18) = uVar3;
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf190 + 0x18),1,6,0x106);
  uVar8 = *(undefined4 *)(iRam200cf190 + 0x18);
  uVar3 = func_0x0c2f3b20(0x200cdec0);
  func_0x0c1c305a(uVar8,uVar3,0);
  func_0x0c1e4450(*(undefined4 *)(iRam200cf190 + 0x18),0x2c7af0ac,*(undefined1 *)(unaff_r11 + 0x10))
  ;
  uVar3 = *(undefined4 *)(iRam200cf190 + 4);
  unaff_r7[7] = iRam200cf190;
  uVar3 = func_0x0c1bf09c(uVar3);
  func_0x0c2f3a00();
  func_0x0c1baf58(uVar3,0x27d1);
  iVar4 = func_0x0c2e6c74();
  if (iVar4 == 0) {
    unaff_r7[6] = 0;
    uVar8 = func_0x0c1deba0(uVar3);
    func_0x0c1e17d8(uVar8,uVar9);
    func_0x0c1bafe2(uVar8,1,unaff_r7[6]);
    uVar9 = func_0x0c1debbc(uVar3);
    func_0x0c44f120(uVar9,0xd2);
    func_0x0c1e44d8(uVar9,3);
    uVar5 = func_0x0c2f3b20(0x200c9098);
    func_0x0c1c305a(uVar9,uVar5,unaff_r7[6]);
    func_0x0c1c303a(uVar9,uVar10 | 0xff000000,unaff_r7[6]);
    func_0x0c1e3e08(uVar9,uVar2);
    iVar4 = unaff_r7[6];
    uVar2 = 0xd;
  }
  else {
    uVar8 = func_0x0c1deba0(uVar3);
    func_0x0c1e17d8(uVar8,uVar9);
    func_0x0c1bafe2(uVar8,3,0);
    uVar9 = func_0x0c1debbc(uVar3);
    func_0x0c44f120(uVar9,0xd2);
    func_0x0c1e44d8(uVar9,3);
    uVar5 = func_0x0c2f3b20(0x200c9098);
    func_0x0c1c305a(uVar9,uVar5,0);
    func_0x0c1c303a(uVar9,uVar10 | 0xff000000,0);
    func_0x0c1e3e08(uVar9,uVar2);
    uVar2 = 0xf;
    iVar4 = 0;
  }
  func_0x0c1bc8b8(uVar9,uVar8,uVar2,iVar4);
  iVar4 = iRam200cf190;
  *(undefined4 *)(unaff_r7[7] + 0x1c) = uVar3;
  func_0x0c1bc8b8(*(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x18),0x14,5);
  unaff_r7[0xc] = 0;
  func_0x0c4349c0(unaff_r7 + 0xd,0,0x3c);
  uVar7 = unaff_r7[10];
  iVar4 = unaff_r7[0xb];
  func_0x0c06b0e8(6,0x2c6d179a,0x2c6d2b51,0x2c6d1e4d);
  uVar11 = *(uint *)(unaff_r11 + 0xc);
  uVar10 = uVar7 - uVar11;
  iVar4 = iVar4 - (uint)(uVar7 < uVar11);
  if (iVar4 < (int)(uint)(uVar10 < 0xe10)) {
    if (iVar4 < (int)(uint)(uVar10 < 0x3c)) {
      uVar2 = *(undefined4 *)(iRam200cf190 + 0x14);
      piVar6 = (int *)func_0x0c0645e0(0x2c6d17fa);
      goto LAB_0c2aaf8e;
    }
    iVar4 = func_0x0c486984(uVar10,iVar4,0x3c,0);
    unaff_r7[7] = iVar4;
    uVar2 = func_0x0c0645fa(0x2c6d17e2,0x2c6d17e2,iVar4);
    func_0x0c068350(unaff_r7 + 0xc,0x3f,uVar2,unaff_r7[7]);
  }
  else {
    uVar2 = func_0x0c0645e0(0x2c6d17c8);
    uVar9 = func_0x0c486984(uVar11 - unaff_r7[1],-*unaff_r7 - (uint)(uVar11 < (uint)unaff_r7[1]),
                            0xe10,0);
    func_0x0c068350(unaff_r7 + 0xc,0x3f,uVar2,uVar9);
  }
  uVar2 = *(undefined4 *)(iRam200cf190 + 0x14);
  piVar6 = unaff_r7 + 0xc;
LAB_0c2aaf8e:
  func_0x0c1e4450(uVar2,0x2c64bb12,piVar6);
  iVar4 = func_0x0c2e6c74();
  if (iVar4 != 0) {
    func_0x0c1bafe2(*(undefined4 *)(iRam200cf190 + 0x18),3,0xfffffffa,0x106);
    func_0x0c1bc8b8(*(undefined4 *)(iRam200cf190 + 0x1c),*(undefined4 *)(iRam200cf190 + 0x18),0x11,
                    0xfffffffb);
    func_0x0c1bafe2(*(undefined4 *)(iRam200cf190 + 0x14),3,0xfffffff6,0x15b);
  }
  if (unaff_r7[9] != 0) {
    func_0x0c07bbb2();
  }
  return;
}



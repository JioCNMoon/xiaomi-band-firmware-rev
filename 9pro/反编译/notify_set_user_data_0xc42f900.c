// notify_set_user_data @ 0xc42f900  (thumb)

int notify_set_user_data(undefined4 param_1)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  short sVar10;
  uint uVar11;
  
  iVar2 = func_0x0c1c073c(param_1,0);
  if (iVar2 == 0) {
    iVar2 = func_0x0c3be6a0(param_1);
  }
  sRam200df62c = func_0x0c1bbd02(iVar2);
  func_0x0c1c2cf2(iVar2);
  iVar9 = (int)sRam200df62c;
  func_0x0c06b0e8(6,0x2c76c895,0x2c68b4ac,0x2c76db2d,iVar9);
  func_0x0c1c308a(iVar2,2,0);
  func_0x0c1f0074(iVar2,0);
  uVar11 = uRam200d05cc;
  psVar1 = psRam200d05c4;
  uVar3 = func_0x0c0e10b8();
  uVar11 = uVar11 & 3;
  if ((psVar1 == (short *)0x0) || (*psVar1 == 0)) {
    func_0x0c06b0e8(6,0x2c76ca4c,0x2c68b4ac,0x2c76dae2,iVar9);
    if (uVar11 == 1) {
      uVar6 = func_0x0c2de698(iVar2,0);
      func_0x0c1efff6();
      uVar5 = func_0x0c1f0478(uVar6);
      func_0x0c3b4944(uVar5,0x430005,&UNK_0c357471,0);
      func_0x0c1bafe2(uVar5,2,0,0xb6);
      if (cRam200d0654 == '\0') {
        func_0x0c06b0e8(6,0x2c76ca9b,0x2c68b4ac,0x2c76d6f0);
        func_0x0c1d8710(uVar5,&UNK_0c26f575);
      }
      uVar6 = func_0x0c1debbc(uVar6);
      func_0x0c2eee14(uVar6,0x200c90a0,0xff,0);
      uVar5 = func_0x0c0645e0(0x2c76ca87);
      func_0x0c1e3e08(uVar6,uVar5);
      func_0x0c1c308a(uVar6,2,0);
      func_0x0c1bafe2(uVar6,2,0,0x106);
      func_0x0c2d5e68(iVar2);
    }
    else {
      uVar6 = func_0x0c1bf09c(iVar2);
      func_0x0c1baf58(uVar6,0x130,0x174);
      func_0x0c1f0074(uVar6,0);
      func_0x0c1bbaba(uVar6,2);
      func_0x0c1bbaba(uVar6,0x10);
      func_0x0c1c2f4a(uVar6,0);
      func_0x0c1c2faa(uVar6,0);
      func_0x0c1bafe2(uVar6,2,0,8);
      uVar5 = func_0x0c1deba0(uVar6);
      func_0x0c1bafe2(uVar5,2,0,0x27);
      func_0x0c1e17d8(uVar5,0x2c6c2b7d);
      uVar7 = func_0x0c1debbc(uVar6);
      func_0x0c2eee14(uVar7,0x200c90a8,0xff,0);
      func_0x0c1c308a(uVar7,2,0);
      func_0x0c1baf58(uVar7,0x130,0x27d1);
      uVar8 = func_0x0c0645e0(0x2c6e3d87);
      func_0x0c1e3e08(uVar7,uVar8);
      func_0x0c1bc8b8(uVar7,uVar5,0xe,0,0x10);
      uVar6 = func_0x0c1debbc(uVar6);
      func_0x0c2eee14(uVar6,0x200ba28c,0x99,0);
      func_0x0c1c308a(uVar6,2,0);
      func_0x0c1baf58(uVar6,0x130,0x27d1);
      uVar5 = func_0x0c0645e0(0x2c6e3da0);
      func_0x0c1e3e08(uVar6,uVar5);
      func_0x0c1bc8b8(uVar6,uVar7,0xe,0,4);
      uVar6 = func_0x0c268ed0(iVar2);
      func_0x0c1baf58(uVar6,0x144,0x50);
      func_0x0c3bdaba(uVar6,0xff161616);
      uVar5 = func_0x0c0645e0(0x2c76ca73);
      func_0x0c3bdb78(uVar6,uVar5);
      func_0x0c1bc8b8(uVar6,iVar2,5,0,0xfffffffc);
      func_0x0c1c1158(uVar6,&UNK_0c357d85,7,0);
    }
    uVar3 = func_0x0c1d967e(uVar3);
    func_0x0c06b0e8(6,0x2c76cace,0x2c68b4ac,0x2c76dae2,uVar3);
    goto LAB_0c42fa14;
  }
  iVar9 = func_0x0c2d5f0c(&UNK_0c3551b5,0);
  if (iVar9 == 0) {
    iVar9 = 0x44;
  }
  else {
    iVar9 = func_0x0c2dc46c(iVar2,psVar1,1);
    func_0x0c1bafe2(iVar9,2,0,0x44);
    func_0x0c1bc880(iVar9);
    iVar9 = (int)(short)((*(short *)(iVar9 + 0x1a) - *(short *)(iVar9 + 0x16)) + 99);
  }
  iVar4 = func_0x0c2dc46c(iVar2,psVar1,0);
  func_0x0c1bafe2(iVar4,2,0,iVar9);
  func_0x0c1bc880(iVar4);
  sVar10 = ((short)iVar9 + 1 + *(short *)(iVar4 + 0x1a)) - *(short *)(iVar4 + 0x16);
  if (uVar11 == 2) {
    iVar9 = func_0x0c3bda64(iVar2);
    func_0x0c1baf58(iVar9,0x144,0x50);
    func_0x0c3bdaba(iVar9,0xff222222);
    uVar3 = func_0x0c0645e0(0x2c76ca73);
    func_0x0c3bdb78(iVar9,0x2c64bb12,uVar3);
    func_0x0c1c1158(iVar9,&UNK_0c357d85,4,0);
    sVar10 = sVar10 + 0x10;
LAB_0c42f9f6:
    if (iVar9 != 0) {
      func_0x0c1bafe2(iVar9,2,0,(int)sVar10);
    }
  }
  else if (uVar11 == 1) {
    iVar9 = func_0x0c2de698(iVar2,0);
    func_0x0c1baf58(iVar9,0x27d1);
    func_0x0c1c96c0(iVar9,0);
    func_0x0c1c96dc(iVar9,0,2);
    func_0x0c1c2f2a(iVar9,10,0);
    func_0x0c1efff6(iVar9);
    iVar4 = func_0x0c1f0478(iVar9);
    if (*(short *)(iVar4 + 0x2c) == 0) {
      uVar11 = 0x100;
    }
    else {
      uVar11 = 0x2400 / (int)*(short *)(iVar4 + 0x2c) & 0xffff;
    }
    func_0x0c1def2c(iVar4,uVar11);
    func_0x0c44f140(iVar4,0xff999999);
    func_0x0c44f130(iVar4,0xff);
    uVar3 = func_0x0c1debbc(iVar9);
    func_0x0c2eee14(uVar3,0x200c90a0,0xff,0);
    func_0x0c1c303a(uVar3,0xff999999,0);
    uVar6 = func_0x0c0645e0(0x2c76ca87);
    func_0x0c1e3e08(uVar3,uVar6);
    func_0x0c1c308a(uVar3,2,0);
    sVar10 = sVar10 + 0x16;
    goto LAB_0c42f9f6;
  }
  func_0x0c1c2efa(iVar2,4,0);
  func_0x0c2d5e68(iVar2);
LAB_0c42fa14:
  func_0x0c1c2ca0(iVar2,(int)sRam200df62c,0);
  return iVar2;
}



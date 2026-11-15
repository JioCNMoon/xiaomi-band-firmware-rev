//  @ 0xc278868  (thumb)

void FUN_0c278868(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined1 uStack_185;
  float fStack_184;
  int iStack_180;
  int iStack_17c;
  undefined1 auStack_178 [32];
  undefined1 auStack_158 [4];
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int iStack_148;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_ec [60];
  undefined4 uStack_b0;
  undefined1 auStack_ac [60];
  undefined4 uStack_70;
  undefined1 auStack_6c [64];
  
  uVar2 = func_0x0c1f08c0(param_2);
  uVar3 = func_0x0c1c075e();
  uVar12 = (uint)bRam200cdbcd;
  uVar13 = (uint)bRam200cdbcc;
  uVar14 = *(undefined4 *)(param_1 + 4);
  uVar6 = uRam200cdb54;
  uVar8 = uRam200cdb90;
  uVar15 = uVar3;
  func_0x0c06b0e8(6,0x2c6bc1c4,0x2c6bf31a,0x2c6bccf3,uVar14,uRam200cdb54,uRam200cdb90,uVar3,uVar13,
                  uVar12);
  if (bRam200cdbcc == 0) {
    if (7 < uVar3) goto LAB_0c2788ba;
LAB_0c2788ee:
    func_0x0c1c2cf2(uVar2);
    func_0x0c06b0e8(6,0x2c6bc21c,0x2c6bf31a,0x2c6bcc66,uVar14,uVar6,uVar8,uVar15,uVar13,uVar12);
    uVar4 = func_0x0c1deba0(uVar2);
    func_0x0c1bafe2(uVar4,9,0);
    func_0x0c1e17d8(uVar4,0x2c6bc23c);
    uVar4 = func_0x0c1debbc(uVar2);
    uVar5 = func_0x0c2f3b20(0x200c90a8);
    func_0x0c1c305a(uVar4,uVar5,0);
    uVar5 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar4,uVar5,0);
    uVar4 = func_0x0c258772(uVar2);
    func_0x0c1baf58(uVar4,0x84);
    func_0x0c1bbaba(uVar4,0x10);
    func_0x0c1bba44(uVar4,0x4000);
    func_0x0c3c83e0(uVar2);
    uVar4 = func_0x0c1debbc(uVar2);
    uVar5 = func_0x0c2f3b20(0x200ca518);
    func_0x0c1c305a(uVar4,uVar5,0);
    func_0x0c1c303a(uVar4,0xffa5a8aa,0);
    func_0x0c1baf58(uVar4,0xe2,0x1d);
    func_0x0c1e44d8(uVar4,1);
    uVar4 = func_0x0c1debbc(uVar2);
    uVar5 = func_0x0c2f3b20(0x200ca518);
    func_0x0c1c305a(uVar4,uVar5,0);
    uVar5 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar4,uVar5,0);
    uVar4 = func_0x0c1debbc(uVar2);
    uVar5 = func_0x0c2f3b20(0x200cba9c);
    func_0x0c1c305a(uVar4,uVar5,0);
    func_0x0c1c303a(uVar4,0xff637079,0);
    func_0x0c1baf58(uVar4,0xa4,0x22);
    func_0x0c1e44d8(uVar4,1);
    func_0x0c1c30aa(uVar4,0);
    uVar4 = func_0x0c1debbc(uVar2);
    uVar5 = func_0x0c2f3b20(0x200ca510);
    func_0x0c1c305a(uVar4,uVar5,0);
    func_0x0c1c303a(uVar4,0xff637079,0);
    func_0x0c1baf58(uVar4,0xa4,0x22);
    func_0x0c1e44d8(uVar4,1);
  }
  else if (uVar3 < 8) goto LAB_0c2788ee;
  func_0x0c4349c0(&uStack_12c,0,0x3c);
  if (iRam200cdc78 == 0) {
    func_0x0c06b0e8(6,0x2c6a1b4f,0x2c63f68f,0x2c6bcbd1,uVar14,uVar6,uVar8,uVar15,uVar13,uVar12);
    uStack_128 = 1;
  }
  else {
    uStack_12c = *(uint *)(iRam200cdc78 + 0xc);
    uStack_128 = *(undefined4 *)(iRam200cdc78 + 0x10);
    uStack_124 = *(undefined4 *)(iRam200cdc78 + 0x14);
    uStack_120 = *(undefined4 *)(iRam200cdc78 + 0x18);
    uStack_11c = *(undefined4 *)(iRam200cdc78 + 0x1c);
    uStack_118 = *(undefined4 *)(iRam200cdc78 + 0x20);
    uStack_114 = *(undefined4 *)(iRam200cdc78 + 0x24);
    uStack_110 = *(undefined4 *)(iRam200cdc78 + 0x28);
    uStack_10c = *(undefined4 *)(iRam200cdc78 + 0x2c);
    uStack_108 = *(undefined4 *)(iRam200cdc78 + 0x30);
    uStack_104 = *(undefined4 *)(iRam200cdc78 + 0x34);
    uStack_100 = *(undefined4 *)(iRam200cdc78 + 0x38);
    uStack_fc = *(undefined4 *)(iRam200cdc78 + 0x3c);
    uStack_f8 = *(undefined4 *)(iRam200cdc78 + 0x40);
    uStack_f4 = *(undefined4 *)(iRam200cdc78 + 0x44);
  }
  uVar6 = FUN_0c271086(&uStack_12c,uStack_128,uStack_12c._3_1_);
  uStack_f0 = 0;
  func_0x0c4349c0(auStack_ec,0,0x3c);
  iVar7 = func_0x0c27aa14(uStack_128);
  fStack_184 = (float)(uStack_12c & 0xffffff);
  if (iVar7 == 0) {
    uVar8 = 0x3d;
  }
  else {
    uVar8 = 5;
  }
  uStack_185 = 0;
  uVar8 = func_0x0c42a178(uVar8,&fStack_184,&uStack_185);
  uVar1 = uStack_185;
  if (iRam200cdc78 == 0) {
    func_0x0c0669b4(&uStack_f0,0x2c65575d);
  }
  else {
    uVar16 = func_0x0c486028(fStack_184);
    func_0x0c068350(&uStack_f0,0x40,0x2c6b0074,uVar1,uVar16);
  }
  iVar7 = iRam200cdc78;
  uVar4 = func_0x0c1c073c(uVar2,1);
  uVar14 = uStack_128;
  func_0x0c1e3e08(uVar4,&uStack_f0);
  uVar5 = func_0x0c1c073c(uVar2,2);
  func_0x0c1c2cf2();
  if ((iVar7 == 0) || (iVar9 = func_0x0c27a9f8(uVar14), iVar9 == 0)) {
    func_0x0c1bba44(uVar5,1);
  }
  else {
    func_0x0c1bbaba(uVar5,1);
    func_0x0c27945c(0x200cdbd8);
    uRam200cdc2c = 1;
    uRam200cdbee = 0x74;
    uRam200cdbf0 = 0x420074;
    uRam200cdbf4 = 0x44;
    iRam200cdbdc = iVar7;
    uRam200cdc18 = 0;
    func_0x0c27c930(0x200cdbd8);
    (*pcRam200cdbe4)(uVar5,0x200cdbd8);
  }
  uStack_b0 = 0;
  func_0x0c4349c0(auStack_ac,0,0x3c);
  iVar9 = func_0x0c27b42e(uVar14);
  if (iVar9 != 0) {
    func_0x0c068350(&uStack_b0,0x40,0x2c6bc274,iVar9);
  }
  uVar14 = func_0x0c1c073c(uVar2,3);
  func_0x0c3c83fc(uVar14,&uStack_b0);
  uVar10 = func_0x0c1c073c(uVar2,4);
  func_0x0c1e3e08(uVar10,uVar6);
  uVar6 = func_0x0c1c073c(uVar2,5);
  func_0x0c1e3e08(uVar6,uVar8);
  func_0x0c06b0e8(6,0x2c6bc2a3,0x2c6bf31a,0x2c6bca3c,iVar7,&uStack_f0,uVar8);
  uVar8 = func_0x0c1c073c(uVar2,6);
  func_0x0c4349c0(auStack_178,0,0x20);
  FUN_0c272080(iVar7,auStack_178,1);
  func_0x0c1e3e08(uVar8,auStack_178);
  uVar11 = func_0x0c1c073c(uVar2,7);
  uStack_70 = 0;
  func_0x0c4349c0(auStack_6c,0,0x3c);
  if (iVar7 != 0) {
    func_0x0c4349c0(auStack_158,0,0x2c);
    uVar15 = *(char *)(iRam200cdc78 + 0x19) * 900;
    iStack_180 = uVar15 + *(uint *)(iVar7 + 0x14);
    iStack_17c = ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,*(uint *)(iVar7 + 0x14));
    func_0x0c06e72c(&iStack_180,auStack_158);
    func_0x0c068350(&uStack_70,0x3f,0x2c6bc2c2,iStack_148 + 1,uStack_14c,uStack_150,uStack_154);
  }
  func_0x0c1e3e08(uVar11,&uStack_70);
  if (iVar7 == 0) {
    func_0x0c1bba44(uVar14,1);
    func_0x0c1bba44(uVar10,1);
    func_0x0c1bba44(uVar6,1);
    func_0x0c1bba44(uVar11,1);
  }
  else {
    func_0x0c1bbaba();
    func_0x0c1bbaba(uVar10,1);
    func_0x0c1bbaba(uVar6,1);
    func_0x0c1bbaba(uVar11,1);
  }
  iVar7 = func_0x0c2e6c74();
  if (iVar7 == 0) {
    func_0x0c1bafe2(uVar5,6,0xfffffff6);
    func_0x0c1bafe2(uVar14,3,0xffffffec,0xb);
    func_0x0c1bafe2(uVar10,1,0x14,0x10);
    func_0x0c1bafe2(uVar11,4,0x14,0xffffffec);
    func_0x0c1bafe2(uVar4,1,0x14,0x2c);
    func_0x0c1bafe2(uVar8,1,0x14,0x5d);
    uVar8 = 0x13;
  }
  else {
    func_0x0c1bafe2(uVar5,4,10);
    func_0x0c1bafe2(uVar14,1,0x14,0xb);
    func_0x0c1bafe2(uVar10,3,0xffffffec,0x10);
    func_0x0c1bafe2(uVar11,6,0xffffffec);
    func_0x0c1bafe2(uVar4,3,0xffffffec,0x2c);
    func_0x0c1bafe2(uVar8,3,0xffffffec,0x5d);
    uVar8 = 0x10;
  }
  func_0x0c1bc8b8(uVar6,uVar4,uVar8,0,0xf);
  bRam200cdbcc = 0;
LAB_0c2788ba:
  func_0x0c1f0008(uVar2);
  return;
}



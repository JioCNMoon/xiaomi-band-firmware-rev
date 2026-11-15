//  @ 0xc27889c  (thumb)

void FUN_0c27889c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char *unaff_r8;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iStack00000000;
  int iStack00000004;
  undefined4 uStack00000008;
  
  uStack00000008 = *(undefined4 *)(param_4 + 0x40);
  iStack00000004 = *(int *)(param_4 + 4);
  iStack00000000 = *(undefined4 *)(unaff_r6 + 4);
  func_0x0c06b0e8(param_1,param_2,0x2c6bf31a,0x2c6bccf3);
  if (*unaff_r8 == '\0') {
    if (7 < unaff_r5) goto LAB_0c2788ba;
LAB_0c2788ee:
    func_0x0c1c2cf2();
    func_0x0c06b0e8(6,0x2c6bc21c,0x2c6bf31a,0x2c6bcc66);
    uVar1 = func_0x0c1deba0();
    func_0x0c1bafe2(uVar1,9,0);
    func_0x0c1e17d8(uVar1,0x2c6bc23c);
    uVar1 = func_0x0c1debbc();
    uVar2 = func_0x0c2f3b20(0x200c90a8);
    func_0x0c1c305a(uVar1,uVar2,0);
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar1,uVar2,0);
    uVar1 = func_0x0c258772();
    func_0x0c1baf58(uVar1,0x84);
    func_0x0c1bbaba(uVar1,0x10);
    func_0x0c1bba44(uVar1,0x4000);
    func_0x0c3c83e0();
    uVar1 = func_0x0c1debbc();
    uVar2 = func_0x0c2f3b20(0x200ca518);
    func_0x0c1c305a(uVar1,uVar2,0);
    func_0x0c1c303a(uVar1,0xffa5a8aa,0);
    func_0x0c1baf58(uVar1,0xe2,0x1d);
    func_0x0c1e44d8(uVar1,1);
    uVar1 = func_0x0c1debbc();
    uVar2 = func_0x0c2f3b20(0x200ca518);
    func_0x0c1c305a(uVar1,uVar2,0);
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar1,uVar2,0);
    uVar1 = func_0x0c1debbc();
    uVar2 = func_0x0c2f3b20(0x200cba9c);
    func_0x0c1c305a(uVar1,uVar2,0);
    func_0x0c1c303a(uVar1,0xff637079,0);
    func_0x0c1baf58(uVar1,0xa4,0x22);
    func_0x0c1e44d8(uVar1,1);
    func_0x0c1c30aa(uVar1,0);
    uVar1 = func_0x0c1debbc();
    uVar2 = func_0x0c2f3b20(0x200ca510);
    func_0x0c1c305a(uVar1,uVar2,0);
    func_0x0c1c303a(uVar1,0xff637079,0);
    func_0x0c1baf58(uVar1,0xa4,0x22);
    func_0x0c1e44d8(uVar1,1);
  }
  else if (unaff_r5 < 8) goto LAB_0c2788ee;
  func_0x0c4349c0(unaff_r7 + 100,0,0x3c);
  iVar3 = iRam200cdc78;
  if (iRam200cdc78 == 0) {
    func_0x0c06b0e8(6,0x2c6a1b4f,0x2c63f68f,0x2c6bcbd1);
    *(undefined4 *)(unaff_r7 + 0x68) = 1;
  }
  else {
    uVar1 = *(undefined4 *)(iRam200cdc78 + 0x10);
    uVar2 = *(undefined4 *)(iRam200cdc78 + 0x14);
    uVar4 = *(undefined4 *)(iRam200cdc78 + 0x18);
    puVar12 = (undefined4 *)(iRam200cdc78 + 0x1c);
    *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(iRam200cdc78 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x68) = uVar1;
    *(undefined4 *)(unaff_r7 + 0x6c) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x70) = uVar4;
    uVar1 = *(undefined4 *)(iVar3 + 0x20);
    uVar2 = *(undefined4 *)(iVar3 + 0x24);
    uVar4 = *(undefined4 *)(iVar3 + 0x28);
    *(undefined4 *)(unaff_r7 + 0x74) = *puVar12;
    *(undefined4 *)(unaff_r7 + 0x78) = uVar1;
    *(undefined4 *)(unaff_r7 + 0x7c) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x80) = uVar4;
    uVar1 = *(undefined4 *)(iVar3 + 0x30);
    uVar2 = *(undefined4 *)(iVar3 + 0x34);
    uVar4 = *(undefined4 *)(iVar3 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(iVar3 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x88) = uVar1;
    *(undefined4 *)(unaff_r7 + 0x8c) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x90) = uVar4;
    uVar1 = *(undefined4 *)(iVar3 + 0x40);
    uVar2 = *(undefined4 *)(iVar3 + 0x44);
    *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(iVar3 + 0x3c);
    *(undefined4 *)(unaff_r7 + 0x98) = uVar1;
    *(undefined4 *)(unaff_r7 + 0x9c) = uVar2;
  }
  uVar1 = FUN_0c271086(unaff_r7 + 100,*(undefined4 *)(unaff_r7 + 0x68),
                       *(undefined1 *)(unaff_r7 + 0x67));
  *(undefined4 *)(unaff_r7 + 0xa0) = 0;
  func_0x0c4349c0(unaff_r7 + 0xa4,0,0x3c);
  iVar3 = func_0x0c27aa14(*(undefined4 *)(unaff_r7 + 0x68));
  if (iVar3 == 0) {
    uVar2 = 0x3d;
  }
  else {
    uVar2 = 5;
  }
  *(undefined1 *)(unaff_r7 + 0xb) = 0;
  *(float *)(unaff_r7 + 0xc) = (float)(*(uint *)(unaff_r7 + 100) & 0xffffff);
  uVar2 = func_0x0c42a178(uVar2,unaff_r7 + 0xc,unaff_r7 + 0xb);
  if (iRam200cdc78 == 0) {
    func_0x0c0669b4(unaff_r7 + 0xa0,0x2c65575d);
  }
  else {
    *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(unaff_r7 + 0xb);
    _iStack00000000 = func_0x0c486028(*(undefined4 *)(unaff_r7 + 0xc));
    func_0x0c068350(unaff_r7 + 0xa0,0x40,0x2c6b0074,*(undefined4 *)(unaff_r7 + 4));
  }
  iVar3 = iRam200cdc78;
  uVar4 = func_0x0c1c073c();
  uVar11 = *(undefined4 *)(unaff_r7 + 0x68);
  func_0x0c1e3e08(uVar4,unaff_r7 + 0xa0);
  uVar5 = func_0x0c1c073c();
  func_0x0c1c2cf2();
  if ((iVar3 == 0) || (iVar6 = func_0x0c27a9f8(uVar11), iVar6 == 0)) {
    func_0x0c1bba44(uVar5,1);
  }
  else {
    func_0x0c1bbaba(uVar5,1);
    func_0x0c27945c(0x200cdbd8);
    uRam200cdc2c = 1;
    uRam200cdbee = 0x74;
    uRam200cdbf0 = 0x420074;
    uRam200cdbf4 = 0x44;
    iRam200cdbdc = iVar3;
    uRam200cdc18 = 0;
    func_0x0c27c930(0x200cdbd8);
    (*pcRam200cdbe4)(uVar5,0x200cdbd8);
  }
  *(undefined4 *)(unaff_r7 + 0xe0) = 0;
  func_0x0c4349c0(unaff_r7 + 0xe4,0,0x3c);
  iVar6 = func_0x0c27b42e(uVar11);
  if (iVar6 != 0) {
    func_0x0c068350(unaff_r7 + 0xe0,0x40,0x2c6bc274,iVar6);
  }
  uVar11 = func_0x0c1c073c();
  func_0x0c3c83fc(uVar11,unaff_r7 + 0xe0);
  uVar7 = func_0x0c1c073c();
  func_0x0c1e3e08(uVar7,uVar1);
  uVar1 = func_0x0c1c073c();
  func_0x0c1e3e08(uVar1,uVar2);
  iStack00000004 = unaff_r7 + 0xa0;
  iStack00000000 = iVar3;
  uStack00000008 = uVar2;
  func_0x0c06b0e8(6,0x2c6bc2a3,0x2c6bf31a,0x2c6bca3c);
  uVar2 = func_0x0c1c073c();
  func_0x0c4349c0(unaff_r7 + 0x18,0,0x20);
  FUN_0c272080(iVar3,unaff_r7 + 0x18,1);
  func_0x0c1e3e08(uVar2,unaff_r7 + 0x18);
  uVar8 = func_0x0c1c073c();
  *(undefined4 *)(unaff_r7 + 0x120) = 0;
  func_0x0c4349c0(unaff_r7 + 0x124,0,0x3c);
  if (iVar3 != 0) {
    func_0x0c4349c0(unaff_r7 + 0x38,0,0x2c);
    uVar9 = *(uint *)(iVar3 + 0x14);
    uVar10 = *(char *)(iRam200cdc78 + 0x19) * 900;
    *(uint *)(unaff_r7 + 0x10) = uVar10 + uVar9;
    *(uint *)(unaff_r7 + 0x14) = ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar9);
    func_0x0c06e72c(unaff_r7 + 0x10,unaff_r7 + 0x38);
    uStack00000008 = *(undefined4 *)(unaff_r7 + 0x3c);
    iStack00000004 = *(int *)(unaff_r7 + 0x40);
    iStack00000000 = *(int *)(unaff_r7 + 0x44);
    func_0x0c068350(unaff_r7 + 0x120,0x3f,0x2c6bc2c2,*(int *)(unaff_r7 + 0x48) + 1);
  }
  func_0x0c1e3e08(uVar8,unaff_r7 + 0x120);
  if (iVar3 == 0) {
    func_0x0c1bba44(uVar11,1);
    func_0x0c1bba44(uVar7,1);
    func_0x0c1bba44(uVar1,1);
    func_0x0c1bba44(uVar8,1);
  }
  else {
    func_0x0c1bbaba();
    func_0x0c1bbaba(uVar7,1);
    func_0x0c1bbaba(uVar1,1);
    func_0x0c1bbaba(uVar8,1);
  }
  iVar3 = func_0x0c2e6c74();
  if (iVar3 == 0) {
    func_0x0c1bafe2(uVar5,6,0xfffffff6);
    func_0x0c1bafe2(uVar11,3,0xffffffec,0xb);
    func_0x0c1bafe2(uVar7,1,0x14,0x10);
    func_0x0c1bafe2(uVar8,4,0x14,0xffffffec);
    func_0x0c1bafe2(uVar4,1,0x14,0x2c);
    func_0x0c1bafe2(uVar2,1,0x14,0x5d);
    uVar2 = 0x13;
  }
  else {
    func_0x0c1bafe2(uVar5,4,10);
    func_0x0c1bafe2(uVar11,1,0x14,0xb);
    func_0x0c1bafe2(uVar7,3,0xffffffec,0x10);
    func_0x0c1bafe2(uVar8,6,0xffffffec);
    func_0x0c1bafe2(uVar4,3,0xffffffec,0x2c);
    func_0x0c1bafe2(uVar2,3,0xffffffec,0x5d);
    uVar2 = 0x10;
  }
  iStack00000000 = 0xf;
  func_0x0c1bc8b8(uVar1,uVar4,uVar2,0);
  uRam200cdbcc = 0;
LAB_0c2788ba:
  func_0x0c1f0008();
  return;
}



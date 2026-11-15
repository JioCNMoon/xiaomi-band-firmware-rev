//  @ 0xc2b7728  (thumb)

void FUN_0c2b7728(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uStack_168;
  undefined1 auStack_164 [28];
  undefined4 uStack_148;
  undefined4 auStack_144 [7];
  undefined4 uStack_128;
  undefined4 auStack_124 [64];
  
  iRam200cf2c0 = param_2;
  iVar1 = func_0x0c3c8688();
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6d5e1a,0x2c6af358,0x2c6d754b);
    return;
  }
  iVar2 = func_0x0c3cf448(iVar1,0x150,0x1a8,0,4);
  if (iVar2 == 0) {
    func_0x0c1c2784(iVar1);
    uVar4 = param_1;
  }
  else {
    func_0x0c1bbaba(iVar1,0x10);
    uVar4 = func_0x0c3c86d4(iVar1);
    func_0x0c1baf58(uVar4,0x150,0x1a8);
    uVar4 = func_0x0c1bf09c(uVar4);
    func_0x0c2f3a00();
    func_0x0c1baf58(uVar4,0x150,0x1a8);
    func_0x0c1bbaba(uVar4,0x10);
  }
  uVar3 = func_0x0c1baf34(param_1,0);
  func_0x0c1c30aa(uVar4,uVar3,0);
  iVar7 = iRam200cf2c0;
  uVar4 = func_0x0c1bf09c(uVar4);
  iVar5 = iRam200cf2c0;
  *(undefined4 *)(iVar7 + 4) = uVar4;
  func_0x0c2f3a00(*(undefined4 *)(iVar5 + 4));
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf2c0 + 4),2,0);
  func_0x0c1bbaba(*(undefined4 *)(iRam200cf2c0 + 4),0x10);
  func_0x0c1baf58(*(undefined4 *)(iRam200cf2c0 + 4),0x148,0x1a8);
  func_0x0c1c2faa(*(undefined4 *)(iRam200cf2c0 + 4),0);
  func_0x0c1f0074(*(undefined4 *)(iRam200cf2c0 + 4),0);
  iVar7 = iRam200cf2c0;
  uVar4 = func_0x0c2a56ac(*(undefined4 *)(iRam200cf2c0 + 4));
  *(undefined4 *)(iVar7 + 0xc) = uVar4;
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf2c0 + 0xc),2,0,0x14);
  func_0x0c1baf58(*(undefined4 *)(iRam200cf2c0 + 0xc),0x148,0xb4);
  uVar10 = *(undefined4 *)(iRam200cf2c0 + 0xc);
  func_0x0c1f1f64();
  uVar9 = (uint)uRam200ba462;
  uVar4 = func_0x0c1debbc(uVar10);
  *(undefined4 *)(param_2 + 0x14) = uVar4;
  func_0x0c1e44d8(uVar4,3);
  func_0x0c1b913a(*(undefined4 *)(param_2 + 0x14),0x138);
  uVar3 = *(undefined4 *)(param_2 + 0x14);
  uVar4 = func_0x0c2f3b20(0x200ca520);
  func_0x0c1c305a(uVar3,uVar4,0);
  func_0x0c1c303a(*(undefined4 *)(param_2 + 0x14),0xff666666,0);
  func_0x0c1bafe2(*(undefined4 *)(param_2 + 0x14),2,0,0x14);
  if (uVar9 == 0) {
    uVar3 = *(undefined4 *)(param_2 + 0x14);
    uVar4 = func_0x0c0645fa(0x2c6d5e94,0x2c6d5e7e,8);
    uVar6 = 8;
  }
  else {
    uVar6 = uVar9 / 0x3c;
    uVar9 = uVar9 % 0x3c;
    func_0x0c06b0e8(6,0x2c6d5e5f,0x2c6d5e44,0x2c6d74a2,uVar6,uVar9);
    if (uVar9 != 0) {
      uStack_168 = 0;
      func_0x0c4349c0(auStack_164,0,0x1c);
      uStack_148 = 0;
      func_0x0c4349c0(auStack_144,0,0x1c);
      uStack_128 = 0;
      func_0x0c4349c0(auStack_124,0,0x7c);
      uVar4 = func_0x0c0645fa(0x2c6d450b,0x2c6d44fc,uVar6);
      func_0x0c068350(&uStack_168,0x20,uVar4,uVar6);
      uVar4 = func_0x0c0645fa(0x2c6d4527,0x2c6d4519,uVar9);
      func_0x0c068350(&uStack_148,0x20,uVar4,uVar9);
      uVar4 = func_0x0c0645e0(0x2c6d5ea9);
      func_0x0c068350(&uStack_128,0x80,uVar4,&uStack_168,&uStack_148);
      func_0x0c1e3e08(*(undefined4 *)(param_2 + 0x14),&uStack_128);
      goto LAB_0c2b7988;
    }
    uVar3 = *(undefined4 *)(param_2 + 0x14);
    uVar4 = func_0x0c0645fa(0x2c6d5e94,0x2c6d5e7e,uVar6);
  }
  func_0x0c1e4450(uVar3,uVar4,uVar6);
LAB_0c2b7988:
  uVar4 = FUN_0c2ac7c0(uVar10);
  *(undefined4 *)(param_2 + 0x10) = uVar4;
  func_0x0c434002(uVar4,0);
  func_0x0c43401c(*(undefined4 *)(param_2 + 0x10),8);
  func_0x0c1baf58(*(undefined4 *)(param_2 + 0x10),0x148,0x26);
  func_0x0c1bafe2(*(undefined4 *)(param_2 + 0x10),0,0,0x4c);
  iVar7 = *(int *)(param_2 + 0x10);
  *(undefined1 *)(iVar7 + 0x24) = 1;
  *(undefined4 *)(iVar7 + 0x28) = 0x200cf4b4;
  iVar7 = iRam200cf2c0;
  uVar4 = func_0x0c1debbc(uVar10);
  iVar5 = iRam200cf2c0;
  *(undefined4 *)(iVar7 + 0x20) = uVar4;
  func_0x0c1c30aa(*(undefined4 *)(iVar5 + 0x20),0);
  uVar3 = *(undefined4 *)(iRam200cf2c0 + 0x20);
  uVar4 = func_0x0c2f3b20(0x200c9098);
  func_0x0c1c305a(uVar3,uVar4,0);
  func_0x0c1c303a(*(undefined4 *)(iRam200cf2c0 + 0x20),0xff6a5dff,0);
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf2c0 + 0x20),1,8,0x80);
  iVar7 = iRam200cf2c0;
  uVar4 = func_0x0c1debbc(uVar10);
  iVar5 = iRam200cf2c0;
  *(undefined4 *)(iVar7 + 0x24) = uVar4;
  func_0x0c1c30aa(*(undefined4 *)(iVar5 + 0x24),0);
  uVar3 = *(undefined4 *)(iRam200cf2c0 + 0x24);
  uVar4 = func_0x0c2f3b20(0x200c9098);
  func_0x0c1c305a(uVar3,uVar4,0);
  func_0x0c1c303a(*(undefined4 *)(iRam200cf2c0 + 0x24),0xff6a5dff,0);
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf2c0 + 0x24),1,0xff,0x80);
  uStack_128 = uRam200cf4b8;
  auStack_124[0] = 0;
  iVar5 = func_0x0c06e718(&uStack_128);
  iVar7 = iRam200cf2c0;
  uVar3 = *(undefined4 *)(iVar5 + 8);
  *(undefined4 *)(iRam200cf2c0 + 100) = uVar3;
  uVar4 = *(undefined4 *)(iVar5 + 4);
  *(undefined4 *)(iVar7 + 0x60) = uVar4;
  func_0x0c06b0e8(6,0x2c6d5ec4,0x2c6d5e44,0x2c6d74a2,uVar3,uVar4);
  func_0x0c1e4450(*(undefined4 *)(iRam200cf2c0 + 0x20),0x2c6bc2c8,
                  *(undefined4 *)(iRam200cf2c0 + 100),*(undefined4 *)(iRam200cf2c0 + 0x60));
  uStack_128 = uRam200cf4bc;
  auStack_124[0] = 0;
  iVar5 = func_0x0c06e718(&uStack_128);
  iVar7 = iRam200cf2c0;
  uVar3 = *(undefined4 *)(iVar5 + 8);
  *(undefined4 *)(iRam200cf2c0 + 0x90) = uVar3;
  uVar4 = *(undefined4 *)(iVar5 + 4);
  *(undefined4 *)(iVar7 + 0x8c) = uVar4;
  func_0x0c06b0e8(6,0x2c6d5edf,0x2c6d5e44,0x2c6d74a2,uVar3,uVar4);
  func_0x0c1e4450(*(undefined4 *)(iRam200cf2c0 + 0x24),0x2c6bc2c8,
                  *(undefined4 *)(iRam200cf2c0 + 0x90),*(undefined4 *)(iRam200cf2c0 + 0x8c));
  iVar7 = iRam200cf2c0;
  iVar5 = 0;
  for (iVar8 = 0; iVar8 != iRam200cf5c4; iVar8 = iVar8 + 1) {
    iVar5 = *(int *)(iVar8 * 0x1c + iRam200cf5c8 + 4) + iVar5;
  }
  uVar4 = FUN_0c2b1f7c(*(undefined4 *)(iRam200cf2c0 + 4),0,iVar5);
  *(undefined4 *)(iVar7 + 0x18) = uVar4;
  func_0x0c1bc8b8(*(undefined4 *)(iRam200cf2c0 + 0x18),*(undefined4 *)(iRam200cf2c0 + 0xc),0xe,0,
                  0x18);
  iVar7 = iRam200cf2c0;
  uVar4 = func_0x0c1debbc(*(undefined4 *)(iRam200cf2c0 + 4));
  iVar5 = iRam200cf2c0;
  *(undefined4 *)(iVar7 + 0x28) = uVar4;
  func_0x0c1b913a(*(undefined4 *)(iVar5 + 0x28),0x130);
  func_0x0c1c308a(*(undefined4 *)(iRam200cf2c0 + 0x28),2,0);
  uVar3 = *(undefined4 *)(iRam200cf2c0 + 0x28);
  uVar4 = func_0x0c2f3b20(0x200c90a0);
  func_0x0c1c305a(uVar3,uVar4,0);
  func_0x0c1c303a(*(undefined4 *)(iRam200cf2c0 + 0x28),0xff666666,0);
  func_0x0c1bc8b8(*(undefined4 *)(iRam200cf2c0 + 0x28),*(undefined4 *)(iRam200cf2c0 + 0xc),0xe,0,
                  0x7b);
  uStack_148 = uRam200cf4bc;
  auStack_144[0] = 0;
  iVar5 = func_0x0c06e718(&uStack_148);
  iVar7 = iRam200cf2c0;
  *(undefined4 *)(iRam200cf2c0 + 0x38) = *(undefined4 *)(iVar5 + 8);
  *(undefined4 *)(iVar7 + 0x34) = *(undefined4 *)(iVar5 + 4);
  uStack_128 = 0;
  func_0x0c4349c0(auStack_124,0,0xfc);
  uVar4 = func_0x0c0645e0(0x2c6d472f);
  func_0x0c068350(&uStack_128,0x100,uVar4,*(undefined4 *)(iRam200cf2c0 + 0x38),
                  *(undefined4 *)(iRam200cf2c0 + 0x34));
  func_0x0c1e3e08(*(undefined4 *)(iRam200cf2c0 + 0x28),&uStack_128);
  if (iVar2 != 0) {
    func_0x0c06b0e8(6,0x2c6d1781,0x2c6d5ef8,0x2c6d754b);
    func_0x0c3c86a4(iVar1);
  }
  return;
}



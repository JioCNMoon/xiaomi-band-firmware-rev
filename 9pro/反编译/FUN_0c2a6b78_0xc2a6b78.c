//  @ 0xc2a6b78  (thumb)

void FUN_0c2a6b78(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  byte abStack_28 [8];
  byte abStack_20 [8];
  
  func_0x0c2ea340(abStack_20,2);
  func_0x0c2ea340(abStack_28,1);
  uVar6 = (uint)abStack_20[0];
  uVar5 = (uint)abStack_28[0];
  bRam200aad49 = abStack_20[0];
  bRam200aad48 = abStack_28[0];
  func_0x0c06b0e8(6,0x2c6d05bd,0x2c69aecc,0x2c6d2196,uVar6,uVar5);
  if (bRam200aad49 == 2) {
    if (bRam200aad48 == 2) {
      uRam200cf158 = 0;
      uVar1 = func_0x0c0645e0(0x2c6d05e6);
      uVar1 = func_0x0c1f5500(param_1,uVar1,0,0,0);
      uVar2 = func_0x0c1c13ec();
      func_0x0c1f01a2(uVar1,uVar2);
      uRam200cf134 = func_0x0c1deba0(param_1);
      func_0x0c1e17d8(uRam200cf134,0x2c6d05f7);
      func_0x0c1bafe2(uRam200cf134,2,0,0x6a);
      uVar1 = func_0x0c0645e0(0x2c6d061c);
      if (iRam200cf138 == 0) {
        FUN_0c2a33e8(param_1,uVar1);
      }
      uVar2 = func_0x0c0645e0(0x2c6d062c);
      puVar7 = &UNK_0c326971;
      uVar1 = 0xff277af7;
      goto LAB_0c2a6c26;
    }
LAB_0c2a6d62:
    if (bRam200aad48 != 1) {
      return;
    }
    func_0x0c06b0e8(6,0x2c6d0656,0x2c69aecc,0x2c6d1d7b,uVar6,uVar5);
    uRam200cf158 = 5;
    uVar1 = func_0x0c1bf09c(param_1);
    func_0x0c1ba638();
    func_0x0c1baf58(uVar1,0x150,0x174);
    func_0x0c1bbaba(uVar1,0x10);
    func_0x0c1bafe2(uVar1,2,0,8);
    uVar3 = func_0x0c1bf09c(uVar1);
    func_0x0c1ba638();
    func_0x0c1baf58(uVar3,0x27d1);
    func_0x0c1bbaba(uVar3,0x10);
    uVar4 = func_0x0c1deba0(uVar3);
    func_0x0c1e17d8(uVar4,0x2c69ae4d);
    func_0x0c1bafe2(uVar4,2,0);
    uVar2 = func_0x0c1debbc(uVar3);
    func_0x0c1b913a(uVar2,0x130);
    func_0x0c1e44d8(uVar2,0);
    func_0x0c2eee14(uVar2,0x200c90c0,0x99,0);
    func_0x0c1c308a(uVar2,2,0);
    uVar1 = func_0x0c0645e0(0x2c69aebb);
    func_0x0c1e3e08(uVar2,uVar1);
    uVar1 = 0x10;
  }
  else {
    if (bRam200aad49 != 1) goto LAB_0c2a6d62;
    func_0x0c06b0e8(6,0x2c6d063d,0x2c69aecc,0x2c6d2006,uVar6,uVar5);
    uRam200cf158 = 5;
    uVar1 = func_0x0c1bf09c(param_1);
    func_0x0c1ba638();
    func_0x0c1baf58(uVar1,0x150,0x174);
    func_0x0c1bbaba(uVar1,0x10);
    func_0x0c1bafe2(uVar1,2,0,8);
    uVar3 = func_0x0c1bf09c(uVar1);
    func_0x0c1ba638();
    func_0x0c1baf58(uVar3,0x27d1);
    func_0x0c1bbaba(uVar3,0x10);
    uVar1 = func_0x0c1deba0(uVar3);
    func_0x0c1e17d8(uVar1,0x2c69ae4d);
    func_0x0c1bafe2(uVar1,2,0);
    uVar4 = func_0x0c1debbc(uVar3);
    func_0x0c1b913a(uVar4,0x130);
    func_0x0c1e44d8(uVar4,0);
    func_0x0c2eee14(uVar4,0x200c90a8,0xff,0);
    uVar2 = func_0x0c0645e0(0x2c69feba);
    func_0x0c1e3e08(uVar4,uVar2);
    func_0x0c1bc8b8(uVar4,uVar1,0xe,0,0x10);
    func_0x0c1c308a(uVar4,2,0);
    uVar2 = func_0x0c1debbc(uVar3);
    func_0x0c1b913a(uVar2,0x130);
    func_0x0c1e44d8(uVar2,0);
    func_0x0c2eee14(uVar2,0x200c90b8,0x99,0);
    func_0x0c1c308a(uVar2,2,0);
    uVar1 = func_0x0c0645e0(0x2c69fed0);
    func_0x0c1e3e08(uVar2,uVar1);
    uVar1 = 4;
  }
  func_0x0c1bc8b8(uVar2,uVar4,0xe,0,uVar1);
  func_0x0c1efff6(uVar3);
  uVar2 = func_0x0c0645e0(0x2c69fee6);
  uVar1 = 0xffffffff;
  puVar7 = &UNK_0c322df1;
LAB_0c2a6c26:
  FUN_0c2a4cb0(param_1,uVar2,uVar1,puVar7);
  return;
}



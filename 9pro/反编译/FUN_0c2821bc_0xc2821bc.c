//  @ 0xc2821bc  (thumb)

undefined4 FUN_0c2821bc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uRam200ce684 = func_0x0c1bf09c();
  func_0x0c1baf58(uRam200ce684,0x150,0x27d1);
  func_0x0c1c2f3a(uRam200ce684,0xff000000,0);
  func_0x0c1c2faa(uRam200ce684,0);
  func_0x0c1c309a(uRam200ce684,0x28,0);
  func_0x0c1f0074(uRam200ce684,0);
  func_0x0c1bbaba(uRam200ce684,8);
  func_0x0c1bbaba(uRam200ce684,0x10);
  uVar1 = func_0x0c1debbc(uRam200ce684);
  func_0x0c1e3e08(uVar1,param_2);
  func_0x0c1baf58(uVar1,0x27d1);
  func_0x0c2eee14(uVar1,0x200c90a8,0xff,0);
  func_0x0c1c303a(uVar1,0xffffffff,0);
  func_0x0c1c308a(uVar1,2,0);
  func_0x0c1bc8b8(uVar1,uRam200ce684,2,0,0);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  func_0x0c471dd4(&uStack_28);
  iVar2 = func_0x0c434c78(&uStack_28,0x2c68fa97);
  if (((iVar2 == 0) || (iVar2 = func_0x0c434c78(&uStack_28,0x2c6c0a96), iVar2 == 0)) ||
     (iVar2 = func_0x0c434c78(&uStack_28,0x2c6af562), iVar2 == 0)) {
    func_0x0c1baf58(uVar1,0x27d1,0x30);
  }
  else {
    func_0x0c1b913a(uVar1,0x144);
    func_0x0c1bc8b8(uVar1,uRam200ce684,2,0,0);
    func_0x0c1e44d8(uVar1,0);
  }
  uVar3 = func_0x0c1debbc(uRam200ce684);
  func_0x0c1e3e08(uVar3,param_3);
  func_0x0c1baf58(uVar3,0x150,0x27d1);
  func_0x0c43401c(uVar3,0);
  func_0x0c2eee14(uVar3,0x200ce68c,0xff,0);
  func_0x0c1c303a(uVar3,0xff666666,0);
  func_0x0c1c308a(uVar3,2,0);
  func_0x0c1bc8b8(uVar3,uVar1,0xe,0,8);
  return uRam200ce684;
}



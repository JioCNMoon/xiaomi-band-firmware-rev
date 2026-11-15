//  @ 0xc1fe404  (thumb)

void FUN_0c1fe404(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_30;
  undefined1 auStack_2c [20];
  
  func_0x0c06b0e8(4,0x2c6902a7,0x2c68a8b2,0x2c6913d3);
  if (param_1 != 0) {
    uStack_30 = 0x13;
    iVar1 = func_0x0c4e1c08(auStack_2c,&uStack_30);
    if (iVar1 == 0) {
      func_0x0c06b0e8(4,0x2c68f368,0x2c68a8b2,0x2c6913d3,uRam200c9e69);
      func_0x0c1c2cf2(param_1);
      uVar2 = func_0x0c1c13ec();
      uVar3 = func_0x0c1c13a8();
      uVar3 = func_0x0c1c9738(param_1,0xf4,uVar3,uVar2);
      func_0x0c435086(uVar3,0xff);
      func_0x0c1bafe2(uVar3,9,0,0);
      func_0x0c1ca570(uVar3,auStack_2c,uStack_30);
      func_0x0c1c2f9a(uVar3,uVar2,0);
      func_0x0c1c2faa(uVar3,0,0);
      procfs_opendir(param_1);
      if (iRam200c9d48 != 0) {
        func_0x0c1d8698();
        iRam200c9d48 = FUN_0c1da288(&UNK_0c27e529,60000,0);
      }
      if (iRam200c9e8c != 0) {
        func_0x0c1d8698();
        iRam200c9e8c = FUN_0c1da288(&UNK_0c27e505,60000,0);
      }
    }
    else {
      func_0x0c06b0e8(3,0x2c6902c8,0x2c68a8b2,0x2c6913d3,iVar1);
    }
  }
  return;
}



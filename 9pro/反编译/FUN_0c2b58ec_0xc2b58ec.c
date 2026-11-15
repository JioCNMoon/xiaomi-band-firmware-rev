//  @ 0xc2b58ec  (thumb)

undefined4 FUN_0c2b58ec(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = iRam200cf684;
  uVar1 = func_0x0c3c8688();
  iVar3 = iRam200cf684;
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
  iVar2 = func_0x0c3cf58c(*(undefined4 *)(iVar3 + 0xc),0x150,0xd0);
  if (iVar2 == 0) {
    func_0x0c06b0e8(6,0x2c6d16cc,0x2c6d16be,0x2c6d768a);
    func_0x0c1c2784(*(undefined4 *)(iRam200cf684 + 0xc));
    iVar2 = iRam200cf684;
    uVar1 = func_0x0c2a56ac(param_1);
    iVar3 = iRam200cf684;
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
    func_0x0c1baf58(*(undefined4 *)(iVar3 + 0xc),0x148,0xd0);
    func_0x0c1c309a(*(undefined4 *)(iRam200cf684 + 0xc),0x18,0);
    func_0x0c1bc8b8(*(undefined4 *)(iRam200cf684 + 0xc),param_1,2,0,0);
    uVar1 = *(undefined4 *)(iRam200cf684 + 0xc);
  }
  else {
    func_0x0c06b0e8(6,0x2c6d16e6,0x2c6d16be,0x2c6d768a);
    func_0x0c1c309a(*(undefined4 *)(iRam200cf684 + 0xc),0x18,0);
    func_0x0c1bc8b8(*(undefined4 *)(iRam200cf684 + 0xc),param_1,2,0,0);
    uVar1 = func_0x0c3c86d4(*(undefined4 *)(iRam200cf684 + 0xc));
    func_0x0c2f3a00();
    uVar1 = func_0x0c1bf09c(uVar1);
    func_0x0c1baf58(uVar1,0x148,0xd0);
    func_0x0c2f3a00(uVar1);
    func_0x0c1c309a(uVar1,0x18,0);
    func_0x0c1c2f3a(uVar1,0xff1a1a1a,0);
    func_0x0c1bafe2(uVar1,2,0,0);
    uVar4 = *(undefined4 *)(*(int *)(iRam200cf684 + 0xc) + 0x50);
    iVar2 = func_0x0c1c1348(uVar1);
    if (iVar2 != 0) {
      iVar3 = func_0x0c2ebdf0(uVar4);
      *(int *)(iVar3 + 4) = iVar2;
      func_0x0c1b9c90(uVar4,iVar3);
    }
  }
  return uVar1;
}



//  @ 0xc237314  (thumb)

void FUN_0c237314(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  func_0x0c1c2cf2();
  func_0x0c3be6bc(param_1,1);
  uVar1 = func_0x0c0645e0(0x2c6a4f14);
  uVar1 = func_0x0c4340b0(param_1,uVar1,1,0);
  func_0x0c1bafe2(uVar1,1,0);
  uVar1 = func_0x0c1bf09c(param_1);
  func_0x0c2f3a00();
  func_0x0c1baf58(uVar1,0x150,0x27d1);
  func_0x0c1bbaba(uVar1,0x10);
  func_0x0c1bafe2(uVar1,2,0,0x36);
  iVar2 = func_0x0c1bf09c(uVar1);
  func_0x0c2f3a00();
  func_0x0c1baf58(iVar2,0x130,0x27d1);
  func_0x0c1bbaba(iVar2,0x10);
  uVar3 = func_0x0c1debbc(iVar2);
  func_0x0c2eee14(uVar3,0x200c90a8,0xff,0);
  func_0x0c1baf58(uVar3,0x130,0x27d1);
  func_0x0c1c308a(uVar3,2,0);
  uVar4 = func_0x0c0645e0(0x2c6a4f21);
  func_0x0c1e3e08(uVar3,uVar4);
  func_0x0c1bafe2(uVar3,2,0,4);
  func_0x0c1bc880(uVar1);
  func_0x0c1bc880(iVar2);
  uVar1 = FUN_0c237230(param_1,0,1,4,0);
  func_0x0c1baf58(uVar1,0xa0,0x50);
  func_0x0c1bba44(uVar1,2);
  func_0x0c1c1158(uVar1,&UNK_0c2b7f55,7,0);
  uVar3 = FUN_0c237230(param_1,1,1,3,0);
  func_0x0c1baf58(uVar3,0xa0,0x50);
  func_0x0c1bba44(uVar3,2);
  func_0x0c1c1158(uVar3,&UNK_0c2b7f55,7,1);
  iVar5 = (int)(short)((*(short *)(iVar2 + 0x1a) + 1) - *(short *)(iVar2 + 0x16));
  if (iVar5 < 0x154) {
    func_0x0c1bafe2(iVar2,2,0,(int)(short)((short)(0x154 - iVar5 >> 1) + 8));
    func_0x0c1bafe2(uVar1,4,6,0xfffffffc);
  }
  else {
    func_0x0c1bafe2(iVar2,2,0,4);
    func_0x0c1bc8b8(uVar1,iVar2,0xd,0xfffffff6,0xfffffffc);
  }
  func_0x0c1bc8b8(uVar3,uVar1,0x14,4,0);
  return;
}



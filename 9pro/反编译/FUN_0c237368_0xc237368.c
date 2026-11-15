//  @ 0xc237368  (thumb)

void FUN_0c237368(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  func_0x0c1bafe2();
  iVar1 = func_0x0c1bf09c();
  func_0x0c2f3a00();
  func_0x0c1baf58(iVar1,0x130,0x27d1);
  func_0x0c1bbaba(iVar1,0x10);
  uVar2 = func_0x0c1debbc(iVar1);
  func_0x0c2eee14(uVar2,0x200c90a8,0xff,0);
  func_0x0c1baf58(uVar2,0x130,0x27d1);
  func_0x0c1c308a(uVar2,2,0);
  uVar3 = func_0x0c0645e0(0x2c6a4f21);
  func_0x0c1e3e08(uVar2,uVar3);
  func_0x0c1bafe2(uVar2,2,0,4);
  func_0x0c1bc880();
  func_0x0c1bc880(iVar1);
  uVar2 = FUN_0c237230();
  func_0x0c1baf58(uVar2,0xa0,0x50);
  func_0x0c1bba44(uVar2,2);
  func_0x0c1c1158(uVar2,&UNK_0c2b7f55,7,0);
  uVar3 = FUN_0c237230();
  func_0x0c1baf58(uVar3,0xa0,0x50);
  func_0x0c1bba44(uVar3,2);
  func_0x0c1c1158(uVar3,&UNK_0c2b7f55,7,1);
  iVar4 = (int)(short)((*(short *)(iVar1 + 0x1a) + 1) - *(short *)(iVar1 + 0x16));
  if (iVar4 < 0x154) {
    func_0x0c1bafe2(iVar1,2,0,(int)(short)((short)(0x154 - iVar4 >> 1) + 8));
    func_0x0c1bafe2(uVar2,4,6,0xfffffffc);
  }
  else {
    func_0x0c1bafe2(iVar1,2,0,4);
    func_0x0c1bc8b8(uVar2,iVar1,0xd,0xfffffff6);
  }
  func_0x0c1bc8b8(uVar3,uVar2,0x14,4);
  return;
}



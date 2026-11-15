//  @ 0xc23eba0  (thumb)

void FUN_0c23eba0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iRam200cbfd4 = func_0x0c1f02b4();
  func_0x0c3be6bc(param_1,1);
  iVar2 = iRam200cbfd4;
  uVar1 = func_0x0c0645e0(0x2c6a8c52);
  func_0x0c1f5ad4(iVar2,0,uVar1,0,0,0,1);
  func_0x0c1f67f8(iRam200cbfd4,2);
  func_0x0c1bc8b8(iRam200cbfd4,uRam200cc42c,0xe,0,0x14);
  uVar1 = *(undefined4 *)(iRam200cbfd4 + 0x60);
  func_0x0c1c1158(uVar1,&UNK_0c2c21e5,7,0);
  func_0x0c1bbaba(uVar1,4);
  iVar2 = func_0x0c2e6c48();
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  func_0x0c1f02ec(iRam200cbfd4,iVar2);
  uRam200cbfd8 = func_0x0c1debbc(param_1);
  func_0x0c2eee14(uRam200cbfd8,0x200ca520,0xff,0);
  func_0x0c1c303a(uRam200cbfd8,0xff666666,0);
  func_0x0c1baf58(uRam200cbfd8,0x130,0x27d1);
  uVar1 = uRam200cbfd8;
  uVar3 = func_0x0c0645e0(0x2c6a8c66);
  func_0x0c1e3e08(uVar1,uVar3);
  func_0x0c1bc8b8(uRam200cbfd8,iRam200cbfd4,0xe,0,0x10);
  uVar1 = func_0x0c1f02b4(param_1);
  uRam200cbfdc = uVar1;
  uVar3 = func_0x0c0645e0(0x2c6a8c7e);
  func_0x0c1f5ad4(uVar1,0,uVar3,0,0,0,8);
  func_0x0c1f67f8(uRam200cbfdc,2);
  func_0x0c1bc8b8(uRam200cbfdc,uRam200cbfd8,0xe,0,0x20);
  func_0x0c1c1158(uRam200cbfdc,&UNK_0c2c21e5,7,4);
  func_0x0c1bbaba(uRam200cbfdc,4);
  func_0x0c1f67f8(uRam200cbfdc,2);
  return;
}



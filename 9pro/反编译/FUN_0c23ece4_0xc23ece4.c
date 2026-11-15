//  @ 0xc23ece4  (thumb)

void FUN_0c23ece4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_220;
  undefined1 auStack_21c [252];
  undefined4 uStack_120;
  undefined1 auStack_11c [256];
  
  iRam200cbfe0 = func_0x0c1f02b4();
  func_0x0c3be6bc(param_1,1);
  iVar2 = iRam200cbfe0;
  uVar1 = func_0x0c0645e0(0x2c6a8c52);
  func_0x0c1f5ad4(iVar2,0,uVar1,0,0,0,1);
  func_0x0c1f67f8(iRam200cbfe0,2);
  func_0x0c1bc8b8(iRam200cbfe0,uRam200cc42c,0xe,0,0x14);
  uVar1 = *(undefined4 *)(iRam200cbfe0 + 0x60);
  func_0x0c1c1158(uVar1,&UNK_0c2c2121,7,1);
  func_0x0c1bbaba(uVar1,4);
  iVar2 = func_0x0c2e6c48();
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  func_0x0c1f02ec(iRam200cbfe0,iVar2);
  uRam200cbfe4 = func_0x0c1debbc(param_1);
  func_0x0c2eee14(uRam200cbfe4,0x200cbaac,0xff,0);
  func_0x0c1c303a(uRam200cbfe4,0xff666666,0);
  func_0x0c1baf58(uRam200cbfe4,0x14e,0x27d1);
  func_0x0c43401c(uRam200cbfe4,0x10);
  uVar1 = uRam200cbfe4;
  uVar3 = func_0x0c0645e0(0x2c6a8c93);
  func_0x0c1e3e08(uVar1,uVar3);
  func_0x0c1bc8b8(uRam200cbfe4,iRam200cbfe0,0xe,0,0x1e);
  iRam200cbfe8 = func_0x0c1f02b4(param_1);
  uStack_120 = 0;
  func_0x0c4349c0(auStack_11c,0,0xfb);
  func_0x0c2ea8c8(0x2c6a8c07,&uStack_120);
  iVar4 = func_0x0c41d95c(0x2c68b2a4,0);
  iVar2 = iRam200cbfe8;
  if (iVar4 == 0) {
    uVar1 = func_0x0c0645e0(0x2c6a8cad);
    uVar3 = func_0x0c0645e0(0x2c6a8ccf);
  }
  else {
    uVar1 = func_0x0c0645e0(0x2c6a8cad);
    uVar3 = func_0x0c0645e0(&uStack_120);
  }
  func_0x0c1f5ad4(iVar2,0,uVar1,uVar3,0,0,8);
  func_0x0c1f67f8(iRam200cbfe8,2);
  func_0x0c1f5498(iRam200cbfe8);
  func_0x0c1bc8b8(iRam200cbfe8,uRam200cbfe4,0xe,0,10);
  uVar1 = *(undefined4 *)(iRam200cbfe8 + 0x60);
  func_0x0c1c1158(uVar1,&UNK_0c2c2121,7,2);
  func_0x0c1bbaba(uVar1,4);
  iRam200cbfec = func_0x0c1f02b4(param_1);
  uStack_220 = 0;
  func_0x0c4349c0(auStack_21c,0,0xfb);
  func_0x0c2ea8c8(0x2c6a8c1f,&uStack_220);
  iVar4 = func_0x0c41d95c(0x2c68b2c8,0);
  iVar2 = iRam200cbfec;
  if (iVar4 == 0) {
    uVar1 = func_0x0c0645e0(0x2c6a8cee);
    uVar3 = func_0x0c0645e0(0x2c6a8ccf);
  }
  else {
    uVar1 = func_0x0c0645e0(0x2c6a8cee);
    uVar3 = func_0x0c0645e0(&uStack_220);
  }
  func_0x0c1f5ad4(iVar2,0,uVar1,uVar3,0,0,8);
  func_0x0c1f67f8(iRam200cbfec,2);
  func_0x0c1f5498(iRam200cbfec);
  func_0x0c1bc8b8(iRam200cbfec,iRam200cbfe8,0xe,0,8);
  uVar1 = *(undefined4 *)(iRam200cbfec + 0x60);
  func_0x0c1c1158(uVar1,&UNK_0c2c2121,7,3);
  func_0x0c1bbaba(uVar1,4);
  uVar1 = func_0x0c1f02b4(param_1);
  uRam200cbff0 = uVar1;
  uVar3 = func_0x0c0645e0(0x2c6a8d0a);
  func_0x0c1f5ad4(uVar1,0,uVar3,0,0,0,8);
  func_0x0c1bc8b8(uRam200cbff0,iRam200cbfec,0xe,0,8);
  func_0x0c1c1158(uRam200cbff0,&UNK_0c2c2121,7,5);
  func_0x0c1bbaba(uRam200cbff0,4);
  func_0x0c1f67f8(uRam200cbff0,2);
  func_0x0c1f5498(uRam200cbff0);
  iVar2 = func_0x0c1f02b4(param_1);
  iRam200cbff4 = iVar2;
  uVar1 = func_0x0c0645e0(0x2c6a8c7e);
  func_0x0c1f5ad4(iVar2,0,uVar1,0,0,0,8);
  func_0x0c1f67f8(iRam200cbff4,2);
  func_0x0c1bc8b8(iRam200cbff4,uRam200cbff0,0xe,0,8);
  uVar1 = *(undefined4 *)(iRam200cbff4 + 0x60);
  func_0x0c1c1158(uVar1,&UNK_0c2c2121,7,4);
  func_0x0c1bbaba(uVar1,4);
  func_0x0c1f5498(iRam200cbff4);
  return;
}



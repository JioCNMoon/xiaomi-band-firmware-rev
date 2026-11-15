// flex_layout @ 0xc5f29d8  (FUN_0c3a2658)

undefined4 flex_layout(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_1c [4];
  uint uStack_18;
  
  auStack_1c[0] = 0x10;
  uStack_18 = uStack_18 & 0xffffff00;
  iVar1 = func_0x0c110a98(0x2cb6bc58,0x41);
  if (iVar1 < 0) {
    func_0x0c5ed29c(0x2cbfd6d8);
    return 0;
  }
  iVar2 = func_0x0c1101a4(iVar1,0xe08,auStack_1c);
  uVar3 = uStack_18;
  if (iVar2 < 0) {
    func_0x0c1245bc();
    uVar3 = 0;
  }
  func_0x0c5ed29c(0x2cbfd6f0,uVar3);
  func_0x0c0f9e48(iVar1);
  return 1;
}



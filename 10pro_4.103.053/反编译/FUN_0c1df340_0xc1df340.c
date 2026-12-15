// FUN_0c1df340 @ 0xc1df340  (thumb)

void FUN_0c1df340(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined2 uStack_180;
  undefined1 uStack_17e;
  undefined1 auStack_168 [44];
  undefined4 uStack_13c;
  
  func_0x0c596e18(&uStack_188,0,0x20);
  bVar1 = false;
  uStack_188 = uRam2cbcd8a0;
  uStack_184 = uRam2cbcd8a4;
  uStack_180 = (undefined2)uRam2cbcd8a8;
  uStack_17e = (undefined1)((uint)uRam2cbcd8a8 >> 0x10);
  while( true ) {
    uVar2 = FUN_0c1d9534();
    iVar3 = FUN_0c27ff30(uVar2,auStack_168,&uStack_188,0,0);
    if (iVar3 < 0) {
      FUN_0c27f214(auStack_168);
      uVar2 = FUN_0c1d9534();
      iVar3 = FUN_0c280148(uVar2,auStack_168,&uStack_188,0x1ed,0);
      if (iVar3 < 0) {
        FUN_0c27f214(auStack_168);
        uVar2 = FUN_0c27b2fc(uStack_13c);
        FUN_0ca4ef40(6,0,0x2cbcd8ac,0x2cbcb8a4,0x2cbcd8d8,0x2cd78a2c,&uStack_188,uStack_13c,uVar2);
        return;
      }
      FUN_0c27f214(auStack_168);
      FUN_0ca4ef40(6,0,0x2cbcd8e0,0x2cbcb8a4,0x2cbcd8d8,0x2cd78a2c,&uStack_188);
    }
    else {
      FUN_0c27f214(auStack_168);
    }
    if (bVar1) break;
    func_0x0c596e18(&uStack_188,0,0x20);
    FUN_0ca468b8(&uStack_188,0x2cbcd904,0x2cbcd8a0);
    bVar1 = true;
  }
  return;
}



//  @ 0xc2af9ac  (thumb)

void FUN_0c2af9ac(void)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char acStack_24 [8];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  func_0x0c2ea340(acStack_24,7);
  if (acStack_24[0] == '\x01') {
    func_0x0c1c2cf2(*puRam200ba298);
    createForFragment(*puRam200ba298);
    uRam200cf248 = func_0x0c06b470(0);
    func_0x0c03b094(1,0x200cf238);
    func_0x0c06b0e8(6,0x2c6d3bb2,0x2c6d2b51,0x2c6d4fe1);
    uVar1 = uRam200cf248;
  }
  else {
    if (puRam200ba298[2] != 0) {
      func_0x0c1c2784();
      puRam200ba298[2] = 0;
    }
    puVar2 = puRam200ba298;
    uVar3 = FUN_0c2a5898(*puRam200ba298,puRam200ba298[3],&UNK_0c32b1d9,&UNK_0c323189,0,3);
    puVar2[2] = uVar3;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_1c = 4;
    func_0x0c3ddc68(&uStack_1c);
    FUN_0c2af71c(2,0);
    uVar1 = CONCAT44(uRam200cf248._4_4_,(undefined4)uRam200cf248);
  }
  uRam200cf248._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200cf248._0_4_ = (undefined4)uVar1;
  return;
}



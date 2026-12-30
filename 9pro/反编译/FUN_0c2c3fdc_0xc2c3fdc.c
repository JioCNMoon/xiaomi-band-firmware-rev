// FUN_0c2c3fdc @ 0xc2c3fdc  (thumb)

void FUN_0c2c3fdc(int param_1)

{
  uint uVar1;
  uint uVar2;
  byte abStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 uStack_18;
  
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
  uRam200cfdf0 = 1;
  FUN_0c2ea340(abStack_28,7);
  uVar1 = (uint)abStack_28[0];
  func_0x0c4349c0(auStack_20,0,0x10);
  uVar2 = uVar1;
  FUN_0c06b0e8(6,0x2c6d92bc,0x2c6e44b8,0x2c6d98f7,uVar1);
  if (uVar1 == 0) {
    FUN_0c2c07a8(0,0xffffffff);
  }
  else {
    uStack_18 = 1;
  }
  FUN_0c06b0e8(6,0x2c6d92dd,0x2c6e44b8,0x2c6d98f7,uVar2);
  FUN_0c2c3e9c(auStack_20);
  return;
}



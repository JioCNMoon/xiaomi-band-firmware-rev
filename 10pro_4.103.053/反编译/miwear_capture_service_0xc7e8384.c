// miwear_capture_service @ 0xc7e8384  (thumb)

void miwear_capture_service(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_26c [4];
  undefined4 uStack_268;
  uint uStack_260;
  undefined1 auStack_240 [280];
  undefined1 auStack_128 [284];
  
  func_0x0c5971f8();
  uVar1 = func_0x0c597298();
  func_0x0c596e28(uVar1,0x2cdc4534);
  func_0x0c5976f0(param_1);
  func_0x0c596e18(auStack_26c,0,0x2c);
  uStack_268 = 0x160055;
  uStack_260 = uRam20112308;
  if (uRam20112308 != 0) {
    uStack_260 = (uint)*(byte *)(uRam20112308 + 0xc);
  }
  func_0x0c596e18(auStack_240,0,0x118);
  func_0x0c596e18(auStack_128,0,0x118);
  FUN_0c9042c0(0,0,auStack_26c,auStack_240,auStack_128,1);
  (*pcRam200eae94)(auStack_26c);
  return;
}



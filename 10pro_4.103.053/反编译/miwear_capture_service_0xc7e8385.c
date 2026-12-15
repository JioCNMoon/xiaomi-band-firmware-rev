// miwear_capture_service @ 0xc7e8385  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  func_0x0c596e28(uVar1,_LAB_0c7e83fc);
  func_0x0c5976f0(param_1);
  func_0x0c596e18(auStack_26c,0,0x2c);
  uStack_268 = _LAB_0c7e8404;
  uStack_260 = 0;
  if (*_LAB_0c7e8400 != 0) {
    uStack_260 = (uint)*(byte *)(*_LAB_0c7e8400 + 0xc);
  }
  func_0x0c596e18(auStack_240,0,0x118);
  func_0x0c596e18(auStack_128,0,0x118);
  func_0x0c9042c0(0,0,auStack_26c,auStack_240,auStack_128,1);
  (**(code **)(_LAB_0c7e8408 + 4))(auStack_26c);
  return;
}



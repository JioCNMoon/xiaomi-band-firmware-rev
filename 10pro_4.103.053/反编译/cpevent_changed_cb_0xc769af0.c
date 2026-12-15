// cpevent_changed_cb @ 0xc769af0  (thumb)

void cpevent_changed_cb(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  uVar1 = func_0x0c595bb0();
  FUN_0c909258();
  func_0x0c596f60(uVar1,0);
  func_0x0c596248(uVar1,0x150,0x1e0);
  func_0x0c596248(uVar1,0x200007d1);
  func_0x0c596128(uVar1,1);
  func_0x0c595d68(uVar1,0,2);
  func_0x0c597180(uVar1,8,0);
  func_0x0c597290(uVar1,9,0);
  FUN_0c5f7db8(uVar1);
  uVar1 = func_0x0c597170(uVar1);
  FUN_0c909364(uVar1,0x20119f68,0xff,0);
  uVar2 = FUN_0ca41974(uRam2cdc3d9c);
  func_0x0c595c20(uVar1,uVar2);
  (*(code *)0x2c5c51)(uVar1,2,0,in_r3);
  return;
}



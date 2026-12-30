// on_signal @ 0xc0ec0f0  (thumb)

undefined4 on_signal(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 auStack_18 [8];
  
  uStack_20 = 0;
  uStack_1c = 0;
  subcribe_vibrator_protobuf(auStack_18);
  iVar1 = func_0x0c06674e(0x200ba510,auStack_18,6);
  if (iVar1 == 0) {
    func_0x0c06b0e8(6,0x2c642e37,0x2c7439c5,0x2c645b8d);
  }
  else {
    iVar1 = func_0x0c06674e(0x200ba510,&uStack_20,6);
    if (iVar1 == 0) {
      func_0x0c06b0e8(6,0x2c642e7b,0x2c7439c5,0x2c645b8d);
      return 0;
    }
    uVar2 = func_0x0c3451e0(0x200ba510);
    func_0x0c06b0e8(4,0x2c642e97,0x2c7439c5,0x2c645b8d,uVar2);
    func_0x0c0f22d0(0x200ba510);
  }
  func_0x0c4349c0(0x200ba510,0,6);
  return 0;
}



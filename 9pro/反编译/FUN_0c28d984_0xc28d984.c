//  @ 0xc28d984  (thumb)

void FUN_0c28d984(int param_1)

{
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  func_0x0c4349c0(auStack_3c,0,0x2c);
  func_0x0c06b0e8(6,0x2c6c4b85,0x2c6c4bcb,0x2c6c5d02,param_1);
  func_0x0c435c48();
  uStack_38 = 0x20002;
  if (param_1 == 0) {
    func_0x0c3cd6a8(auStack_3c);
    uStack_38 = 0x20001;
    func_0x0c3cd6a8(auStack_3c);
  }
  else {
    func_0x0c3cd6a8(auStack_3c);
    uStack_38 = 0x20001;
    func_0x0c3cd6a8(auStack_3c);
    uStack_38 = 0x100000;
    puStack_28 = &UNK_0c436481;
    puStack_1c = &UNK_0c4364bd;
    func_0x0c3cdd9c(auStack_3c);
  }
  return;
}



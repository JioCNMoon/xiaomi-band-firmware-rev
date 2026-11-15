//  @ 0xc25a2f8  (thumb)

void FUN_0c25a2f8(uint param_1)

{
  undefined8 uVar1;
  uint uVar2;
  uint auStack_30 [2];
  undefined1 auStack_28 [4];
  undefined *puStack_24;
  
  if (uRam200a6440._4_4_ != 0 || uRam200a6440._4_4_ < (5 < (uint)uRam200a6440)) {
    func_0x0c06b0e8(6,0x2c6b122c,0x2c6bf31a,0x2c6b3eaa,param_1);
    func_0x0c3b5b28((uint)uRam200a6440,uRam200a6440._4_4_);
    uRam200a6440._0_4_ = 5;
    uRam200a6440._4_4_ = 0;
  }
  uVar2 = uRam200b9708;
  uVar1 = CONCAT44(uRam200a6440._4_4_,(uint)uRam200a6440);
  if (param_1 != 0) {
    if ((cRam200b9705 != '\0') && (cRam200b9704 != '\0')) {
      func_0x0c06b0e8(4,0x2c6b1254,0x2c6bf31a,0x2c6b3eaa,param_1,uRam200b9708);
      param_1 = uVar2 & 0xffff;
    }
    func_0x0c4349c0(auStack_28,0,0x10);
    puStack_24 = &UNK_0c2db131;
    auStack_30[1] = 0;
    auStack_30[0] = param_1;
    uRam200a6440 = func_0x0c3b59ec(auStack_30);
    func_0x0c06b470(0);
    func_0x0c06b0e8(6,0x2c6b1284,0x2c6bf31a,0x2c6b3eaa,param_1);
    uVar1 = uRam200a6440;
  }
  uRam200a6440._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
  uRam200a6440._0_4_ = (uint)uVar1;
  return;
}



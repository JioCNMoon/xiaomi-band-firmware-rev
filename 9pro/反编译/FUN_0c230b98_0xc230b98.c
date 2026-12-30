// FUN_0c230b98 @ 0xc230b98  (thumb)

void FUN_0c230b98(undefined4 param_1)

{
  undefined8 uVar1;
  uint uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  undefined *puStack_1c;
  
  func_0x0c4349c0(auStack_20,0,0x10);
  uStack_28 = 0x708;
  uStack_24 = 0;
  puStack_1c = &UNK_0c2b3c25;
  uRam200a42d8 = timeHour12H(&uStack_28);
  uVar2 = (uint)((ulonglong)uRam200a42d8 >> 0x20);
  if (uVar2 == 0 && (5 < (uint)uRam200a42d8) <= uVar2) {
    FUN_0c06b0e8(3,0x2c6a230a,0x2c6b6236,0x2c6a424f,uRam200a42d8);
    uVar1 = uRam200a42d8;
  }
  else {
    FUN_0c06b0e8(6,0x2c6a2336,0x2c6b6236,0x2c6a424f,param_1);
    uVar1 = uRam200a42d8;
  }
  uRam200a42d8._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200a42d8._0_4_ = (undefined4)uVar1;
  return;
}



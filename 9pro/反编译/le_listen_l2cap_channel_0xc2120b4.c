// le_listen_l2cap_channel @ 0xc2120b4  (thumb)

void le_listen_l2cap_channel(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined *puStack_24;
  
  uVar2 = uRam200a3290;
  if ((param_2 != 2) && (cRam200cac14 == '\0')) {
    if (uRam200a3290._4_4_ == 0 && (5 < (uint)uRam200a3290) <= uRam200a3290._4_4_) {
      func_0x0c4349c0(auStack_28,0,0x10,uRam200a3290._4_4_ - (5 >= (uint)uRam200a3290));
      uStack_30 = 0x3c;
      uStack_2c = 0;
      puStack_24 = &UNK_0c29207d;
      uVar2 = func_0x0c3b59ec(&uStack_30);
      uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
      if (uVar1 == 0 && (5 < (uint)uVar2) <= uVar1) {
        func_0x0c06b0e8(3,0x2c6981f7,0x2c6981be,0x2c69954c,uVar2);
      }
      func_0x0c06b0e8(6,0x2c69822c,0x2c6981be,0x2c69954c,uVar2);
    }
    else {
      func_0x0c06b0e8(3,0x2c698254,0x2c698244,0x2c6995d2);
      uVar2 = CONCAT44(uRam200a3290._4_4_,(uint)uRam200a3290);
    }
  }
  uRam200a3290._4_4_ = (uint)((ulonglong)uVar2 >> 0x20);
  uRam200a3290._0_4_ = (uint)uVar2;
  return;
}



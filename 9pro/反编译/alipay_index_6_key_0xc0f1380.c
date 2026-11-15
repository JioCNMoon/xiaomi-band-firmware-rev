// alipay_index_6_key @ 0xc0f1380  (thumb)

undefined4 alipay_index_6_key(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 uStack_b0;
  undefined1 uStack_af;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [28];
  undefined4 uStack_88;
  undefined1 auStack_84 [28];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [20];
  undefined1 auStack_48 [4];
  undefined1 uStack_44;
  undefined1 uStack_36;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined2 uStack_2c;
  undefined4 *puStack_28;
  short sStack_24;
  undefined4 *puStack_20;
  
  func_0x0c06b0e8(6,0x2c647841,0x2c7439c5,0x2c649a69);
  uStack_68 = uRam2c6494e4;
  uStack_64 = uRam2c6494e8;
  uStack_60 = uRam2c6494ec;
  func_0x0c4349c0(auStack_5c,0,0x13);
  uStack_88 = 0x915;
  func_0x0c4349c0(auStack_84,0,0x1b);
  widget_disable(&uStack_b0);
  func_0x0c4349f0((int)&uStack_60 + 3,&uStack_b0,6);
  uStack_a8 = 0;
  func_0x0c4349c0(auStack_a4,0,0x1b);
  func_0x0c068350(&uStack_a8,0x1f,0x2c647874,0x2c647863,uStack_af,uStack_b0);
  uVar2 = func_0x0c434888(&uStack_a8);
  func_0x0c4349f0((int)&uStack_88 + 2,&uStack_a8,uVar2);
  cVar1 = func_0x0c434888(&uStack_a8);
  uStack_88 = CONCAT31(uStack_88._1_3_,cVar1 + '\x01');
  func_0x0c4349c0(auStack_48,0,0x30);
  uStack_44 = 5;
  uStack_34 = 0x30;
  uStack_30 = 0xf6;
  uStack_2c = 0x11;
  puStack_28 = &uStack_68;
  puStack_20 = &uStack_88;
  uStack_36 = 0;
  sStack_24 = func_0x0c434888(&uStack_a8);
  sStack_24 = sStack_24 + 2;
  uVar2 = FUN_0c0f110c(auStack_48);
  func_0x0c06b0e8(6,0x2c64787f,0x2c7439c5,0x2c649a69,auStack_48[0]);
  return uVar2;
}



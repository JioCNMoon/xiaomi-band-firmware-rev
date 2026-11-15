// nfc_data_subscribe_init @ 0xc0ea8b0  (thumb)

undefined4 nfc_data_subscribe_init(void)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_88;
  undefined1 auStack_84 [28];
  undefined4 uStack_68;
  undefined2 uStack_64;
  undefined1 uStack_62;
  undefined1 auStack_48 [4];
  undefined1 uStack_44;
  char cStack_36;
  int iStack_34;
  undefined2 uStack_30;
  char cStack_2e;
  undefined2 uStack_2c;
  undefined4 *puStack_28;
  short sStack_24;
  undefined4 *puStack_20;
  
  func_0x0c4349c0(auStack_48,0,0x30);
  uStack_68 = 0;
  func_0x0c4349c0(&uStack_64,0,0x1b);
  uStack_88 = 0;
  func_0x0c4349c0(auStack_84,0,0x1b);
  cVar1 = cRam200bab76;
  if (cRam200bab76 == '\0') {
    uStack_68 = 0x3080102;
    uStack_62 = 0x18;
    uStack_64 = 0xd03;
    uVar5 = FUN_0c0e7798();
    cVar2 = func_0x0c434888();
    uStack_88._0_2_ = CONCAT11(9,cVar2 + '\x01');
    uVar3 = func_0x0c434888(uVar5);
    func_0x0c4349f0((int)&uStack_88 + 2,uVar5,uVar3);
    func_0x0c4349c0(auStack_48,0,0x18);
    uStack_44 = 5;
    iStack_34 = 0x1e0;
    uStack_30 = 0xf6;
    puStack_28 = &uStack_68;
    uStack_2c = 7;
    sStack_24 = ((ushort)uStack_88 & 0xff) + 1;
    cStack_36 = cVar1;
    cStack_2e = cVar1;
    puStack_20 = &uStack_88;
    iVar4 = func_0x0c0f110c(auStack_48);
    if (iVar4 == 0) {
      uRam200a0918 = auStack_48[0];
      func_0x0c06b0e8(6,0x2c6424ed,0x2c7439c5,0x2c6463d9,auStack_48[0],
                      (uint)(iStack_34 * 0x271) / 1000);
      return 0;
    }
    uVar5 = 0x2c6424cf;
  }
  else {
    uVar5 = 0x2c6424a8;
  }
  func_0x0c06b0e8(3,uVar5,0x2c7439c5,0x2c6463d9);
  return 0xffffffff;
}



// hal_gpio_bank_offset_to_pin @ 0xc51116c  (FUN_0c3a2658)

void hal_gpio_bank_offset_to_pin(void)

{
  int iVar1;
  bool bVar2;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  undefined2 uStack_7c;
  ushort uStack_7a;
  undefined2 uStack_78;
  uint uStack_74;
  undefined *puStack_6c;
  undefined1 auStack_58 [68];
  
  func_0x0c4c7ba8();
  func_0x0c4c8980(&puStack_84,0,0x2c);
  func_0x0c4c8980(auStack_58,0,0x40);
  if (iRam201178f4 != 0) {
    iVar1 = iRam201178f4 + (uint)bRam201177f8 * 0x14;
    uStack_78 = 30000;
    if (*(byte *)(iVar1 + 0x11) != 1) {
      uStack_78 = 200;
    }
    uStack_7a = (ushort)*(byte *)(iVar1 + 0x11);
    uStack_7c = 1;
    uStack_80 = 0x2cbc8160;
    bVar2 = *(char *)(iVar1 + 0x10) != '\0';
    if (bVar2) {
      uStack_74 = 0xffffffff;
    }
    else {
      uStack_74 = (uint)*(ushort *)(iVar1 + 0xe);
      puStack_6c = &UNK_0c5d0b19;
    }
    uRam201177e4 = !bVar2;
    func_0x0c12a8bc(auStack_58,0x40,0x2cbc31b4,0x2cbc3190,
                    *(undefined1 *)(iRam201178f4 + (uint)bRam201177f8 * 0x14 + 0xc),0x2cb47aa8);
    puStack_84 = auStack_58;
    if (iRam201178f4 != 0) {
      if (*(int *)(iRam201178f4 + (uint)bRam201177f8 * 0x14 + 0x18) != 0) {
        if (iRam201178f0 != 0) {
          func_0x0c9908dc();
          func_0x0c9906a0(iRam201178f0,&puStack_84,0);
          func_0x0c9907e4(iRam201178f0);
        }
        if (iRam20117824 != 0) {
          func_0x0c4c8c08();
          iRam20117824 = 0;
        }
        uRam201177e8 = 0;
        iRam20117824 = func_0x0c4c7ed0(&UNK_0c5d0bd1,0x1964);
      }
    }
  }
  return;
}



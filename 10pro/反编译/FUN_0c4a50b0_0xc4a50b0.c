// FUN_0c4a50b0 @ 0xc4a50b0  (thumb)

void FUN_0c4a50b0(void)

{
  undefined1 auStack_74 [4];
  undefined4 uStack_70;
  undefined *puStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_28;
  
  if (cRam20112e1c == '\0') {
    func_0x0c4c8980(&uStack_48,0,0x2c);
    uStack_44 = 0xf001b;
    (*pcRam200eb6ec)(&uStack_48);
    return;
  }
  FUN_0c985608(&uStack_48);
  uStack_48 = 0;
  uStack_44 = 0xff;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_28 = 3;
  func_0x0c4c8980(auStack_74,0,0x2c);
  puStack_60 = &UNK_0ca4636d;
  uStack_70 = 0x160042;
  puStack_5c = &uStack_48;
  (*pcRam200eb6ec)(auStack_74);
  return;
}



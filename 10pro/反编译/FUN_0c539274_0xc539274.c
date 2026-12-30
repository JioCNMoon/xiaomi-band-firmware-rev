// FUN_0c539274 @ 0xc539274  (thumb)

void FUN_0c539274(void)

{
  undefined4 uVar1;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 *puStack_38;
  undefined *puStack_30;
  undefined *puStack_24;
  
  iStack_4c = func_0x0c4c8310();
  if (*(int *)(iStack_4c + 0x38) != 0) {
    *(int *)(iRam20119b58 + 8) = iStack_4c;
    uVar1 = *(undefined4 *)(iStack_4c + 0x38);
    func_0x0c4c85c8(uVar1,0xd84ff,0);
    func_0x0c4c7d08(uVar1,0xff,0);
  }
  uStack_54 = 0x20119b44;
  uStack_50 = *puRam20119b4c;
  uStack_48 = *(undefined4 *)(iStack_4c + 0x2c);
  iStack_4c = iStack_4c + 0x18;
  func_0x0c4c8980(auStack_44,0,0x2c);
  puStack_38 = &uStack_54;
  uStack_40 = 0x20004;
  uStack_3c = 9;
  puStack_30 = &UNK_0c5f8841;
  puStack_24 = &UNK_0ca4621d;
  (*pcRam200eb6e4)(auStack_44);
  return;
}



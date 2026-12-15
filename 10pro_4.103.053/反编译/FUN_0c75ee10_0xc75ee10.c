// FUN_0c75ee10 @ 0xc75ee10  (thumb)

void FUN_0c75ee10(void)

{
  byte bVar1;
  int in_r3;
  code *unaff_r11;
  undefined1 auStack_4c [4];
  undefined2 uStack_48;
  undefined2 uStack_46;
  uint uStack_40;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_20;
  
  bVar1 = *(byte *)(in_r3 + 0x17);
  (*unaff_r11)();
  uStack_20 = (uint)bVar1;
  if (iRam2010d8bc != 0) {
    FUN_0c8d8e68(0);
    FUN_0c54c84c(0x2cc8541c,0);
    bVar1 = *(byte *)(iRam2010d8bc + 0x1c);
    func_0x0c596e18(auStack_4c,0,0x2c);
    uStack_48 = 0x34;
    uStack_46 = 0x16;
    uStack_40 = (uint)bVar1;
    (*pcRam200eae94)(auStack_4c);
    return;
  }
  uStack_28 = 0x2cc52434;
  uStack_30 = 0x2cddb4e0;
  uStack_2c = 0x2cc8a448;
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
  return;
}



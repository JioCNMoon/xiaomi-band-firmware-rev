// dualtimeCity @ 0xc74c7ec  (thumb)

void dualtimeCity(void)

{
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (iRam2010d244 == 0) {
    uStack_18 = 0x2cc52434;
    uStack_20 = 0x2cdda17c;
    uStack_1c = 0x2cc878a8;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  if (*(char *)(iRam2010d244 + 0x78) == '\0') {
    return;
  }
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = 0x16;
  uStack_36 = 0x16;
  (*pcRam200eae94)(auStack_3c);
  return;
}



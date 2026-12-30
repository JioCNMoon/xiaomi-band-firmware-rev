// LABEL_TEXT_SELECTION_OFF @ 0xc3fce94  (thumb)

void LABEL_TEXT_SELECTION_OFF(void)

{
  undefined4 in_r3;
  
  FUN_0c130d20(6,0x2cb8721c,0x2cb86d14,0x2cd1930c,in_r3);
  if (iRam2010c6c4 != 0) {
    FUN_0c9e5108();
    iRam2010c6c4 = 0;
  }
  if (iRam2010c6d8 != 0) {
    FUN_0c9b2acc();
    iRam2010c6d8 = 0;
  }
  FUN_0c130d20(6,0x2cb8719c,0x2cb87154,0x2cd193f4,in_r3);
  if (iRam2010c6d4 != 0) {
    func_0x0c4c8c08();
    iRam2010c6d4 = 0;
  }
  return;
}



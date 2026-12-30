// SCROLLBAR_MODE @ 0xc3f8e50  (thumb)

void SCROLLBAR_MODE(void)

{
  undefined4 in_r3;
  
  if (iRam2010c140 != 0) {
    FUN_0c60743c();
    iRam2010c140 = 0;
  }
  FUN_0c130d20(6,0x2cb861ac,0x2cb85ff4,0x2cd18f2c,in_r3);
  return;
}



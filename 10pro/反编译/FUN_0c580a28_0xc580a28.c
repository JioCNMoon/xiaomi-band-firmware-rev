// FUN_0c580a28 @ 0xc580a28  (thumb)

undefined4 FUN_0c580a28(void)

{
  undefined4 in_r3;
  
  if (cRam2011d63c != '\x01') {
    FUN_0c130d20(6,0x2cbdf0e0,0x2cbde740,0x2cd3b180,in_r3);
    return 0;
  }
  FUN_0c130d20(6,0x2cbdf0c4,0x2cbde740,0x2cd3b180,in_r3);
  cRam2011d63c = 0;
  if ((iRam2011d624 != 0) && (iRam2011d628 != 0)) {
    FUN_0c5808a0();
  }
  return 1;
}



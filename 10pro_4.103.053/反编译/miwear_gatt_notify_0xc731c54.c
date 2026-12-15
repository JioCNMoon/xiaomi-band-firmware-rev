// miwear_gatt_notify @ 0xc731c54  (thumb)

void miwear_gatt_notify(void)

{
  undefined4 in_r3;
  
  if (iRam2010c9d8 != 0) {
    return;
  }
  iRam2010c9d8 = FUN_0c8ee498(0x2ce0684c,0xc731c35,0,in_r3,in_r3);
  return;
}



// TwoRemoteIdentity @ 0xc41bcc8  (thumb)

void TwoRemoteIdentity(void)

{
  undefined4 in_r3;
  
  if (iRam2010e74c != 0) {
    FUN_0c130d20(6,0x2cb90f58,0x2cb90f28,0x2cd1cd7c,in_r3);
    return;
  }
  FUN_0c130d20(6,0x2cb90f38,0x2cb90f28,0x2cd1cd7c,in_r3);
  iRam2010e74c = FUN_0c9b2a54(0x2cb90f28);
  FUN_0c9b2db8(iRam2010e74c,2);
  FUN_0c9b2c70(iRam2010e74c,60000);
  FUN_0c9b2cbc(iRam2010e74c,2);
  FUN_0c9b2d10(iRam2010e74c,2);
  FUN_0c9b2e1c(iRam2010e74c,0xcc);
  return;
}



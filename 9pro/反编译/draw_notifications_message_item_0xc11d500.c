// draw_notifications_message_item @ 0xc11d500  (thumb)

undefined4 draw_notifications_message_item(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  
  if ((((char)uRam200bcef0 == '\x01') && ((int)((uint)bRam200bcf2e << 0x1f) < 0)) &&
     (iVar2 = FUN_0c11c6b4(0,2,0,(uint)bRam200bcf2e << 0x1f,in_r3), iVar2 != 0)) {
    uVar1 = 0;
    uRam200bcef0 = 0x403;
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}



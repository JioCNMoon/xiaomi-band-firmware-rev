// FUN_0c41e910 @ 0xc41e910  (thumb)

void FUN_0c41e910(void)

{
  char cVar1;
  
  cVar1 = FUN_0c6f85cc();
  if (cVar1 != '\0') {
    FUN_0c6f864c();
    FUN_0c130d20(3,0x2cb91c40,0x2cb91c34,0x2cd1d224,cVar1);
  }
  lvx_notification_trigger_other_cb();
  FUN_0c981450(0x250001,&UNK_0c4de8f9,0);
  FUN_0c981450(0x250002,&UNK_0c4de8f9,0);
  return;
}



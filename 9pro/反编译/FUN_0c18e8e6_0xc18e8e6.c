// FUN_0c18e8e6 @ 0xc18e8e6  (thumb)

void FUN_0c18e8e6(void)

{
  int unaff_r4;
  int unaff_r7;
  
  FUN_0c07813e();
  *(int *)(unaff_r7 + 0x14) = unaff_r4 + 0xc;
  FUN_0c187908();
  FUN_0c1878e0(unaff_r7 + 0xc);
  on_notification_weather_destroy();
  recover_dnd_mode();
  return;
}



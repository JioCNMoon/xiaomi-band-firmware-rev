// on_notification_destroy @ 0xc41ae24  (FUN_0c3a2658)

void on_notification_destroy(void)

{
  func_0x0c130d20(4,0x2cb85f48,0x2cb8e884,0x2cd1cc88);
  if (cRam2010e712 != '\0') {
    cRam2010e710 = 1;
    return;
  }
  cRam2010e710 = cRam2010e712;
  func_0x0c41acc0(uRam2010e740);
  return;
}



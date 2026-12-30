// pay_code_on_resume @ 0xc0edb28  (thumb)

void pay_code_on_resume(void)

{
  int unaff_r4;
  uint uStack00000000;
  
  uStack00000000 = (uint)*(ushort *)(unaff_r4 + 0x38);
  notification_switch_load();
  return;
}



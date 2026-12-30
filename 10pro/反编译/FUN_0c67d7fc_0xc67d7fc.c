// FUN_0c67d7fc @ 0xc67d7fc  (thumb)

undefined4 FUN_0c67d7fc(void)

{
  undefined4 *unaff_r4;
  undefined4 *unaff_r6;
  int *unaff_r9;
  undefined4 *unaff_r11;
  undefined4 uStack00000000;
  
  uStack00000000 = *unaff_r6;
  FUN_0c130d20(3,0x2cc1e778,0x2cc1e678);
  aod_alarm_cb(*unaff_r4);
  *unaff_r4 = 0;
  FUN_0c0f9e48();
  if (*unaff_r9 != 0) {
    aod_alarm_cb();
    *unaff_r9 = 0;
  }
  *unaff_r11 = 0xffffffff;
  FUN_0c130d20(4,0x2cc1e794);
  return 1;
}



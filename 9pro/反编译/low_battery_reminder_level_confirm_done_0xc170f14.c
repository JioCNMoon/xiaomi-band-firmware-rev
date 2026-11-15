// low_battery_reminder_level_confirm_done @ 0xc170f14  (thumb)

int low_battery_reminder_level_confirm_done(void)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  
  iVar2 = *(int *)(unaff_r7 + 0x14);
  if ((*(int *)(unaff_r7 + 0xc) < *(int *)(unaff_r7 + 8)) || (unaff_r10 * (unaff_r11 - iVar2) < 0))
  {
LAB_0c170fb4:
    iVar2 = -1;
  }
  else {
    while( true ) {
      iVar1 = func_0x0c17078c();
      if (iVar1 == 0) break;
      if (iVar2 == unaff_r11) goto LAB_0c170fb4;
      iVar2 = iVar2 + unaff_r10;
    }
  }
  func_0x0c14c0d0();
  func_0x0c14c0d0();
  return iVar2;
}



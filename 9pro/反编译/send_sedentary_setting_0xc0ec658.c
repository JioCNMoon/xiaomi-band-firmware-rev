// send_sedentary_setting @ 0xc0ec658  (thumb)

void send_sedentary_setting(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  uint unaff_r8;
  int *unaff_r10;
  
  while (iVar1 = func_0x0c06674e(unaff_r4[4]), iVar1 != 0) {
    do {
      unaff_r4 = unaff_r6;
      unaff_r6 = (int *)unaff_r4[1];
      if (unaff_r4 == unaff_r10) goto LAB_0c0ec682;
    } while ((*(byte *)(unaff_r4 + 2) != unaff_r8) || (unaff_r4[5] != unaff_r5));
  }
  iVar1 = *unaff_r4;
  *(int *)unaff_r4[1] = iVar1;
  *(int *)(iVar1 + 4) = unaff_r4[1];
  unaff_r4[1] = 0;
  *unaff_r4 = 0;
  event_track_app_event_stop(unaff_r4 + 2);
  func_0x0c070790(unaff_r4);
LAB_0c0ec682:
  func_0x0c03cc28(0x200a095c);
  return;
}



// refresh_date_text @ 0xc10e7dc  (thumb)

undefined4 refresh_date_text(void)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  
  if ((*(int *)(unaff_r6 + unaff_r4 * 0x10 + 0x18) == 0) &&
     (iVar1 = func_0x0c071170((*(ushort *)(unaff_r6 + (unaff_r4 + 2) * 0x10) + 0xc) *
                              (uint)*(ushort *)(unaff_r6 + (unaff_r4 + 2) * 0x10 + 2)), iVar1 != 0))
  {
    if (unaff_r5 < 4) {
      flashlight_event_cb();
    }
    return 1;
  }
  return 0;
}



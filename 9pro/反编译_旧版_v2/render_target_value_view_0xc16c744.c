// render_target_value_view @ 0xc16c744  (thumb)

undefined8 render_target_value_view(void)

{
  int iVar1;
  int *unaff_r4;
  uint unaff_r5;
  
  iVar1 = render_distance_reminder_view();
  if (iVar1 == 0) {
    if (0xfffffff4 < unaff_r5) {
      *unaff_r4 = *unaff_r4 + 1;
    }
  }
  else {
    unaff_r4 = (int *)0x0;
    unaff_r5 = 6;
  }
  return CONCAT44(unaff_r5,unaff_r4);
}



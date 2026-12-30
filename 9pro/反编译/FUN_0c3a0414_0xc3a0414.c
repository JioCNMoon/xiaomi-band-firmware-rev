// FUN_0c3a0414 @ 0xc3a0414  (thumb)

void FUN_0c3a0414(void)

{
  uint *unaff_r4;
  int unaff_r6;
  int iVar1;
  int unaff_r7;
  
  if (*(int *)(unaff_r7 + 0x14) != unaff_r6) {
    *unaff_r4 = *unaff_r4 | 0x40;
    FUN_0c463cd0();
  }
  lv_event_set_cover_res(unaff_r7 + 0x14);
  iVar1 = *(int *)(unaff_r7 + 0x14);
  textAlign(unaff_r7 + 0x14);
  if (*(int *)(unaff_r7 + 0x14) != iVar1) {
    *unaff_r4 = *unaff_r4 | 0x80;
    FUN_0c463cd0(iVar1,unaff_r4 + 10);
  }
  return;
}



// FUN_0c958a78 @ 0xc958a78  (thumb)

void FUN_0c958a78(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  
  *unaff_r7 = 0;
  notifications_set_focus_v1_data();
  FUN_0c9717e0(unaff_r7 + 1,*unaff_r7);
  uVar2 = FUN_0c8da194();
  bVar1 = *(byte *)(unaff_r7 + 1);
  *unaff_r5 = uVar2;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[3],unaff_r7[1] & 0xfffffffe);
  return;
}



// FUN_0c6815f0 @ 0xc6815f0  (thumb)

ulonglong FUN_0c6815f0(void)

{
  undefined4 uVar1;
  int unaff_r10;
  ulonglong uVar2;
  
  _fusion_center_update_image();
  uVar1 = fusion_center_subscribe_all();
  uVar2 = FUN_0c67ff28(uVar1);
  if (unaff_r10 < 1) {
    uVar2 = ((ulonglong)((int)(uVar2 >> 0x20) + 0x80000000) << 0x20) + (uVar2 & 0xffffffff);
  }
  return uVar2;
}



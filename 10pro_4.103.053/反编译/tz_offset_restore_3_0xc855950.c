// tz_offset_restore_3 @ 0xc855950  (thumb)

uint tz_offset_restore_3(void)

{
  uint uVar1;
  
  if ((iRam2011660c != 0) && (*(int *)(iRam2011660c + 0xc) != 0)) {
    uVar1 = (uint)*(byte *)(*(int *)(iRam2011660c + 0xc) + 0x80);
    if (2 < uVar1) {
      return uVar1 + 2;
    }
    return uVar1 + 1 & 0xff;
  }
  return 1;
}



// FUN_0c680438 @ 0xc680438  (thumb)

ulonglong FUN_0c680438(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulonglong in_d0;
  
  iVar3 = (int)(in_d0 >> 0x20);
  uVar1 = (uint)(iVar3 << 1) >> 0x15;
  iVar2 = uVar1 - 0x3ff;
  if (iVar2 < 0x14) {
    if (iVar2 < 0) {
      return 0;
    }
    in_d0 = 0;
  }
  else {
    if (iVar2 < 0x34) {
      return CONCAT44(iVar3,(uint)in_d0 & ~(0xffffffffU >> (uVar1 - 0x413 & 0xff)));
    }
    if (iVar2 == 0x400) {
      uVar1 = fusion_center_subscribe_all();
      return (ulonglong)uVar1;
    }
  }
  return in_d0;
}



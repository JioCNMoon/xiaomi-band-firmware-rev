// FUN_0c48d4e8 @ 0xc48d4e8  (thumb)

ulonglong FUN_0c48d4e8(void)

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
      uVar1 = FUN_0c485d6c();
      return (ulonglong)uVar1;
    }
  }
  return in_d0;
}



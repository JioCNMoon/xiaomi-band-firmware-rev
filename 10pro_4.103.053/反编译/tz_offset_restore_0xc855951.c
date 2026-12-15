// tz_offset_restore @ 0xc855951  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint tz_offset_restore(void)

{
  uint uVar1;
  int iVar2;
  
  if ((*_LAB_0c855988 == 0) || (iVar2 = *(int *)(*_LAB_0c855988 + 0xc), iVar2 == 0)) {
    return 1;
  }
  uVar1 = (uint)*(byte *)(iVar2 + 0x80);
  if (uVar1 < 3) {
    return uVar1 + 1 & 0xff;
  }
  return uVar1 + 2;
}



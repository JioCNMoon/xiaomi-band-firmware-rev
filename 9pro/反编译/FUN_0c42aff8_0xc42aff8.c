//  @ 0xc42aff8  (thumb)

void FUN_0c42aff8(void)

{
  uint uVar1;
  
  if ((((iRam200b5c3c != iRam200ccb48) || (iRam200b5c38 != iRam200ccb44)) ||
      (uRam200b5c68 != uRam200ccb74)) || (uRam200b5c64 != uRam200ccb70)) {
    uRam200b5c64 = uRam200ccb70;
    uRam200b5c68 = uRam200ccb74;
    iRam200b5c38 = iRam200ccb44;
    iRam200b5c3c = iRam200ccb48;
    uVar1 = ((int)uRam200ccb74 >> 0x1f) << 0x10 | uRam200ccb74 >> 0x10;
    func_0x0c3c8820(0x2c6eecef,uVar1,uRam200ccb74 * 0x10000 + uRam200ccb70,
                    iRam200ccb44 + iRam200ccb48 * 0x10000 + uVar1 +
                    ((int)uRam200ccb70 >> 0x1f) + (uint)CARRY4(uRam200ccb74 * 0x10000,uRam200ccb70))
    ;
    func_0x0c3cb6a8(1);
  }
  return;
}



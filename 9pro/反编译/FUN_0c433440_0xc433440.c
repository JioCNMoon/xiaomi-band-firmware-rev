//  @ 0xc433440  (thumb)

void FUN_0c433440(void)

{
  uint uVar1;
  
  if ((((iRam200b5be0 != iRam200cc1cc) || (iRam200b5bdc != iRam200cc1c8)) ||
      (uRam200b5c0c != uRam200cc1f8)) || (uRam200b5c08 != uRam200cc1f4)) {
    uRam200b5c08 = uRam200cc1f4;
    uRam200b5c0c = uRam200cc1f8;
    iRam200b5bdc = iRam200cc1c8;
    iRam200b5be0 = iRam200cc1cc;
    uVar1 = ((int)uRam200cc1f8 >> 0x1f) << 0x10 | uRam200cc1f8 >> 0x10;
    func_0x0c3c8820(0x2c6eec9c,uVar1,uRam200cc1f8 * 0x10000 + uRam200cc1f4,
                    iRam200cc1c8 + iRam200cc1cc * 0x10000 + uVar1 +
                    ((int)uRam200cc1f4 >> 0x1f) + (uint)CARRY4(uRam200cc1f8 * 0x10000,uRam200cc1f4))
    ;
    func_0x0c3cb3cc(1);
  }
  return;
}



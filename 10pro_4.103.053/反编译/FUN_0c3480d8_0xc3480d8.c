// FUN_0c3480d8 @ 0xc3480d8  (thumb)

longlong FUN_0c3480d8(void)

{
  int iVar1;
  longlong lVar2;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  FUN_0ca61a5c(5,&uStack_20);
  iVar1 = iStack_1c +
          ((((iStack_1c << 5 | uStack_20 >> 0x1b) - iStack_1c) -
           (uint)(uStack_20 * 0x20 < uStack_20)) * 0x200 | uStack_20 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_20 * 0x3e00,uStack_20);
  lVar2 = FUN_0ca9dd58(iStack_18,iStack_18 >> 0x1f,1000,0);
  return lVar2 + CONCAT44(iStack_1c +
                          (((iVar1 * 0x40 | uStack_20 * 0x3e01 >> 0x1a) - iVar1) -
                          (uint)(uStack_20 * 0xf8040 < uStack_20 * 0x3e01)) +
                          (uint)CARRY4(uStack_20 * 999999,uStack_20),uStack_20 * 1000000);
}



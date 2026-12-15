// FUN_0c8fac4a @ 0xc8fac4a  (thumb)

undefined8 FUN_0c8fac4a(void)

{
  uint in_r3;
  int iVar1;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uStack_20 = in_r3;
  uStack_1c = in_r3;
  uStack_18 = in_r3;
  uStack_14 = in_r3;
  FUN_0ca61a5c(1,&uStack_20);
  iVar1 = uStack_1c +
          ((((uStack_1c << 5 | uStack_20 >> 0x1b) - uStack_1c) -
           (uint)(uStack_20 * 0x20 < uStack_20)) * 0x200 | uStack_20 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_20 * 0x3e00,uStack_20);
  uStack_18 = (int)uStack_18 / 1000;
  return CONCAT44(uStack_1c +
                  (((iVar1 * 0x40 | uStack_20 * 0x3e01 >> 0x1a) - iVar1) -
                  (uint)(uStack_20 * 0xf8040 < uStack_20 * 0x3e01)) +
                  (uint)CARRY4(uStack_20 * 999999,uStack_20) +
                  ((int)uStack_18 >> 0x1f) + (uint)CARRY4(uStack_20 * 1000000,uStack_18),
                  uStack_20 * 1000000 + uStack_18);
}



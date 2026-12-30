// FUN_0c9e4a1e @ 0xc9e4a1e  (thumb)

undefined8 FUN_0c9e4a1e(void)

{
  uint in_r3;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uStack_20 = in_r3;
  uStack_1c = in_r3;
  uStack_18 = in_r3;
  uStack_14 = in_r3;
  FUN_0c141fe0(1,&uStack_20);
  uStack_18 = (int)uStack_18 / 1000000;
  return CONCAT44(((uStack_1c +
                   ((((uStack_1c << 5 | uStack_20 >> 0x1b) - uStack_1c) -
                    (uint)(uStack_20 * 0x20 < uStack_20)) * 4 | uStack_20 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_20 * 0x7c,uStack_20)) * 8 | uStack_20 * 0x7d >> 0x1d) +
                  ((int)uStack_18 >> 0x1f) + (uint)CARRY4(uStack_20 * 1000,uStack_18),
                  uStack_20 * 1000 + uStack_18);
}



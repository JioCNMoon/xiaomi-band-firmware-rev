// FUN_0c9e49b6 @ 0xc9e49b6  (thumb)

undefined8 FUN_0c9e49b6(uint param_1)

{
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uStack_20 = param_1;
  uStack_1c = param_1;
  uStack_18 = param_1;
  uStack_14 = param_1;
  FUN_0c141fe0(param_1,&uStack_20);
  uStack_18 = (int)uStack_18 / 1000000;
  return CONCAT44(((uStack_1c +
                   ((((uStack_1c << 5 | uStack_20 >> 0x1b) - uStack_1c) -
                    (uint)(uStack_20 * 0x20 < uStack_20)) * 4 | uStack_20 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_20 * 0x7c,uStack_20)) * 8 | uStack_20 * 0x7d >> 0x1d) +
                  ((int)uStack_18 >> 0x1f) + (uint)CARRY4(uStack_20 * 1000,uStack_18),
                  uStack_20 * 1000 + uStack_18);
}



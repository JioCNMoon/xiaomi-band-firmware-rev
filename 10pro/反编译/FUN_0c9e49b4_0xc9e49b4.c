// FUN_0c9e49b4 @ 0xc9e49b4  (thumb)

undefined8 FUN_0c9e49b4(void)

{
  uint uVar1;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  uStack_20 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
  uStack_14 = 0;
  FUN_0c141fe0(0,&uStack_20);
  uVar1 = iStack_18 / 1000000;
  return CONCAT44(((iStack_1c +
                   ((((iStack_1c << 5 | uStack_20 >> 0x1b) - iStack_1c) -
                    (uint)(uStack_20 * 0x20 < uStack_20)) * 4 | uStack_20 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_20 * 0x7c,uStack_20)) * 8 | uStack_20 * 0x7d >> 0x1d) +
                  ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_20 * 1000,uVar1),
                  uStack_20 * 1000 + uVar1);
}



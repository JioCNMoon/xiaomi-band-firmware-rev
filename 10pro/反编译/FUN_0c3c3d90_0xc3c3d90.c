// FUN_0c3c3d90 @ 0xc3c3d90  (thumb)

undefined8 FUN_0c3c3d90(void)

{
  uint uVar1;
  int iVar2;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  uStack_20 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
  uStack_14 = 0;
  FUN_0c141fe0(0,&uStack_20);
  iVar2 = iStack_1c +
          ((((iStack_1c << 5 | uStack_20 >> 0x1b) - iStack_1c) -
           (uint)(uStack_20 * 0x20 < uStack_20)) * 0x200 | uStack_20 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_20 * 0x3e00,uStack_20);
  uVar1 = iStack_18 / 1000;
  return CONCAT44(iStack_1c +
                  (((iVar2 * 0x40 | uStack_20 * 0x3e01 >> 0x1a) - iVar2) -
                  (uint)(uStack_20 * 0xf8040 < uStack_20 * 0x3e01)) +
                  (uint)CARRY4(uStack_20 * 999999,uStack_20) +
                  ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_20 * 1000000,uVar1),
                  uStack_20 * 1000000 + uVar1);
}



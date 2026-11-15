// gatts_miwear_write_request_callback @ 0xc313660  (FUN_0c3a2658)

undefined8 gatts_miwear_write_request_callback(void)

{
  uint uVar1;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  func_0x0c1315c8(&uStack_20,0);
  uVar1 = iStack_18 / 1000;
  return CONCAT44(((iStack_1c +
                   ((((iStack_1c << 5 | uStack_20 >> 0x1b) - iStack_1c) -
                    (uint)(uStack_20 * 0x20 < uStack_20)) * 4 | uStack_20 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_20 * 0x7c,uStack_20)) * 8 | uStack_20 * 0x7d >> 0x1d) +
                  ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_20 * 1000,uVar1),
                  uStack_20 * 1000 + uVar1);
}



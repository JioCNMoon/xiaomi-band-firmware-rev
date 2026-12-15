// FUN_0c1122b4 @ 0xc1122b4  (thumb)

undefined4 FUN_0c1122b4(uint param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    FUN_0c0ed328(0,0x200c9c5b,0x200c9c40);
    func_0x0c113ba4(0x200c9c40,0xd07,0x200c9c56);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *param_2 = 0;
  if (cRam20121a08 != '\0') {
    if (0x13 < param_1) {
      return 3;
    }
    if (*(char *)(param_1 * 0x2c + 0x20121a0c) != '\0') {
      *param_2 = *(undefined4 *)(param_1 * 0x2c + 0x20121a10);
      return 0;
    }
  }
  return 7;
}



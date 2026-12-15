// FUN_0c11230e @ 0xc11230e  (thumb)

undefined4 FUN_0c11230e(undefined4 param_1,undefined1 *param_2,uint param_3,undefined4 param_4)

{
  if (param_2 == (undefined1 *)0x0) {
    FUN_0c0ed328(0,0x200c9c5b,0x200c9c77,param_4,param_4);
    func_0x0c113ba4(0x200c9c77,0xd27,0x200c9c88);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (cRam20121a08 != '\0') {
    if (0x13 < param_3) {
      return 3;
    }
    if (*(char *)(param_3 * 0x2c + 0x20121a0c) != '\0') {
      *param_2 = *(undefined1 *)(param_3 * 0x2c + 0x20121a0d);
      return 0;
    }
  }
  return 7;
}



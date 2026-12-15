// FUN_0c8c0804 @ 0xc8c0804  (thumb)

undefined4 FUN_0c8c0804(uint param_1,undefined1 *param_2)

{
  if (((param_2 != (undefined1 *)0x0) && ((param_1 & 0xffffff00) == 0x1000000)) &&
     ((param_1 & 0xff) < 2)) {
    *param_2 = (char)param_1;
    return 1;
  }
  return 0;
}



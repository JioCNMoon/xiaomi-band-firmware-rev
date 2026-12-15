// FUN_0c1142a4 @ 0xc1142a4  (thumb)

undefined4 FUN_0c1142a4(uint param_1,undefined1 *param_2)

{
  if ((int)param_1 < 0xfc) {
    *param_2 = (char)param_1;
    return 1;
  }
  param_2[1] = (char)((int)(param_1 - ((param_1 | 0xfffffffc) & 0xff)) >> 2);
  *param_2 = (char)(param_1 | 0xfffffffc);
  return 2;
}



/* truncated @ 0xc141b50 */

void truncated(undefined1 *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  char in_OV;
  
  *param_1 = (char)((int)param_1 << 4);
  if ((int)param_1 << 4 < 0 != (bool)in_OV) {
    param_1[2] = param_4 + '\x01';
  }
  return;
}


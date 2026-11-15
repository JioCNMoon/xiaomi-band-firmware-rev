/* squeeze_token @ 0xc91e174 */

void squeeze_token(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int unaff_r4;
  
  *(byte *)(unaff_r4 + 0x276) = param_4 | 2;
  *(char *)(unaff_r4 + 0x26a) = (char)param_1;
  *(char *)(unaff_r4 + 0x26b) = (char)((uint)param_1 >> 8);
  *(char *)(unaff_r4 + 0x26c) = (char)((uint)param_1 >> 0x10);
  *(char *)(unaff_r4 + 0x26d) = (char)((uint)param_1 >> 0x18);
  return;
}


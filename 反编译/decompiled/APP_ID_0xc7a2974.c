/* APP_ID @ 0xc7a2974 */

uint APP_ID(uint param_1)

{
  if (param_1 != 0) {
    param_1 = (uint)(*(byte *)(param_1 + 0x13) >> 7);
  }
  return param_1;
}


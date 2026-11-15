/* hI @ 0xc07c638 */

uint hI(uint param_1)

{
  if (param_1 != 0) {
    param_1 = (uint)*(ushort *)(param_1 + 0x30);
  }
  return param_1;
}


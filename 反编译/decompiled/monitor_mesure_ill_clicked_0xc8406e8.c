/* monitor_mesure_ill_clicked @ 0xc8406e8 */

void monitor_mesure_ill_clicked(ushort *param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 2) = param_2;
  *param_1 = (ushort)(((uint)*param_1 << 0x14) >> 0x14) | 0x1000;
  return;
}


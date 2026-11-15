/* get_battery_voltage @ 0xc7a2410 */

void get_battery_voltage(int param_1,ushort *param_2)

{
  *(short *)(*param_2 + 0x3e) = (short)param_1;
  if (param_1 != 0) {
    *(ushort **)(param_1 + 0x14) = param_2;
    return;
  }
  func_0x0c7a19cc(3,uRam0c7a2438,uRam0c7a2434,0x167);
  return;
}


/* widget_watchface_weather_data_enable @ 0xc7fa2f8 */

void widget_watchface_weather_data_enable(void)

{
  int iVar1;
  int *unaff_r4;
  
  if ((int)((uint)*(byte *)(unaff_r4 + 0x12) << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r4[0x14],unaff_r4[0x12] & 0xfffffffe);
  }
  iVar1 = iRam0c7fa348 + 0x50;
  *unaff_r4 = iRam0c7fa348;
  unaff_r4[2] = iVar1;
  func_0x0c7ef454();
  func_0x0c7ef460();
  func_0x0c6888b8();
  return;
}


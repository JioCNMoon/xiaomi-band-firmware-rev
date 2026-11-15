/* system_geolocation_onUnregister @ 0xc8eae18 */

void system_geolocation_onUnregister(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  int unaff_r5;
  
  *(char *)(unaff_r4 + 0xe) = (char)unaff_r4;
  *(char *)(unaff_r5 + 0x13) = (char)param_1;
  *(char *)(param_4 + 0x12) = (char)unaff_r4;
  *(char *)(param_1 + 0x13) = (char)param_1;
  func_0x0c2e212c((float)(longlong)param_1,*(undefined4 *)(param_1 + 8),8);
  return;
}


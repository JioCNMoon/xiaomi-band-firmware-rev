/* Enable_Device_Under_Test_Mode @ 0xc39a990 */

bool Enable_Device_Under_Test_Mode(undefined4 param_1,char *param_2,int param_3)

{
  undefined1 unaff_r4;
  int unaff_r6;
  
  *(undefined1 *)(unaff_r6 + 0x1c) = 0x10;
  *(undefined1 *)(param_3 + 0x1d) = 0x10;
  *(undefined1 *)(unaff_r6 + 0x1d) = unaff_r4;
  uRam0c39a9d0 = 0;
  uRam0000001e = 0x10;
  uRam0000002e = 0;
  uRam0000001d = 0;
  return *param_2 == '\v';
}


/* nuttx_hal_rtc_set @ 0xc511d32 */

void nuttx_hal_rtc_set(undefined4 param_1,int param_2)

{
  int *piVar1;
  int unaff_r5;
  
  func_0x0c130d74(6,uRam0c511d6c,uRam0c511d74,uRam0c511d70,*(undefined1 *)(unaff_r5 + 6));
  piVar1 = piRam0c511d7c;
  *piRam0c511d78 = param_2 + 0x10;
  *piVar1 = (int)&stack0x00000090;
  func_0x0c50e384();
  func_0x0c5116a4(param_2 + 0x10,&stack0x00000090);
  return;
}


/* app_data_update @ 0xc35c6fe */

undefined4
app_data_update(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 4) = param_4;
  iVar1 = func_0x0c35822c(param_1,unaff_r7 + 4);
  if (iVar1 != 0) {
    func_0x0c130d74(3,uRam0c35c74c);
  }
  *(byte *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 4) | 4;
  iVar1 = func_0x0c35822c(0x20,unaff_r7 + 4);
  if (iVar1 == 0) {
    return 0;
  }
  func_0x0c130d74(3,uRam0c35c74c);
  return 0;
}


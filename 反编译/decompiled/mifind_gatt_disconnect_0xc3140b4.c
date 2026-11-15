/* mifind_gatt_disconnect @ 0xc3140b4 */

int mifind_gatt_disconnect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r7;
  
  *(short *)(param_1 + 0x28) = (short)param_1;
  *(undefined4 *)(unaff_r7 + 8) = param_4;
  iVar1 = func_0x0c313ba8();
  if (iVar1 == 0) {
    func_0x0c4c8e04();
    return 0;
  }
  func_0x0c130d74(3,uRam0c314104,uRam0c314100,0x171);
  if (-1 < iVar1) {
    iVar1 = -2;
  }
  return iVar1;
}


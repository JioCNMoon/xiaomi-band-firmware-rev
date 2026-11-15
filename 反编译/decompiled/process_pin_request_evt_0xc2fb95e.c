/* process_pin_request_evt @ 0xc2fb95e */

undefined4
process_pin_request_evt(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_r4;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 * 2) = unaff_r4;
  if (param_1 == 0) {
    return 7;
  }
  iVar1 = func_0x0c757524();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c3042f8(3);
  if (iVar2 != 0) {
    func_0x0c130d74(3,uRam0c2fb998,uRam0c2fb994,iVar1,param_4);
  }
  return 1;
}


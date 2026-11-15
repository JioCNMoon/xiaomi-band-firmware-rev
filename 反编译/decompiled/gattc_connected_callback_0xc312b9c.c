/* gattc_connected_callback @ 0xc312b9c */

int gattc_connected_callback(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    func_0x0c130d74(3,uRam0c312bf8,uRam0c312bec,0xf8);
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0c312968(param_1,0x401);
    if (iVar1 == 0) {
      func_0x0c313358();
      return 0;
    }
  }
  return iVar1;
}


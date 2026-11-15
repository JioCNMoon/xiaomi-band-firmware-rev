/* tai_timeout @ 0xc4d95dc */

void tai_timeout(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = func_0x0c4c8214(param_1,1), iVar1 != 0)) {
    func_0x0c4c9204(param_1,1);
    iVar1 = func_0x0c4c95cc();
    if (iVar1 != 0) {
      func_0x0c4d93e4();
      return;
    }
  }
  return;
}


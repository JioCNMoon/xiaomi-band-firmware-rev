/* hC @ 0xc0e81d8 */

void hC(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  
  if (cRam000000c9 == '\0') {
    return;
  }
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    func_0x0c0e7f58();
    return;
  }
  func_0x0c14a5f0(0,param_2 + param_1 * 0x100 + 0xd0,uRam0c0e8228,param_1,uRam0c0e821c);
  return;
}


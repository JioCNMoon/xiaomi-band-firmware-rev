/* Km @ 0xc09c060 */

void Km(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c0c783c();
  if (iVar1 != 0) {
    func_0x0c0a9ff4(3,uRam0c09c0b0,0x582,uRam0c09c0ac,uRam0c09c0a8,iVar1);
    func_0x0c09a81c(iVar1);
  }
  func_0x0c0975d4(*(undefined4 *)(param_1 + 0x28));
  func_0x0c099ec8();
  func_0x0c099ec8(*(undefined4 *)(param_1 + 0x24));
  func_0x0c099ec8(*(undefined4 *)(param_1 + 0x30));
  *(undefined2 *)(param_1 + 0x34) = 0;
  return;
}


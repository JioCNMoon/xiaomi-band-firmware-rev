/* Icircumflex @ 0xc7b7e28 */

void Icircumflex(int param_1)

{
  int iVar1;
  bool in_ZR;
  bool in_CY;
  undefined4 in_stack_00000000;
  
  if (!in_CY || in_ZR) {
    func_0x0c7b607c(3,uRam0c7b7ea4,uRam0c7b7ea0,0x452);
    return;
  }
  iVar1 = func_0x0c7a1edc();
  if (iVar1 != 0) {
    if (param_1 != *(int *)(iVar1 + 0x30)) {
      func_0x0c7b607c(3,uRam0c7b7e74,uRam0c7b7e70,0x445);
      return;
    }
    func_0x0c7a21b8(param_1,*(undefined4 *)(iVar1 + 0x34));
    *(undefined4 *)(iVar1 + 0x34) = in_stack_00000000;
    return;
  }
  func_0x0c7b607c(3,uRam0c7b7e78,uRam0c7b7e70,0x442);
  return;
}


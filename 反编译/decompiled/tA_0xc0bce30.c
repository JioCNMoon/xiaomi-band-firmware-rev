/* tA @ 0xc0bce30 */

void tA(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  
  func_0x0c078798();
  iVar1 = func_0x0c0ada9c(*(undefined4 *)(unaff_r4 + 0x34));
  iVar2 = func_0x0c0ada9c();
  iVar1 = func_0x0c0adb50(*(undefined4 *)(unaff_r4 + 0x34),iVar2 + iVar1 + 1);
  *(int *)(unaff_r4 + 0x34) = iVar1;
  if (iVar1 != 0) {
    if (param_2 == 0xffff) {
      param_2 = (*(code *)*puRam0c0bce80)();
      iVar1 = *(int *)(unaff_r4 + 0x34);
    }
    func_0x0c0ac868(iVar1,param_2);
    func_0x0c0bc4cc();
  }
  return;
}


/* t1 @ 0xc0dc464 */

void t1(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r9;
  
  *(undefined1 *)(unaff_r4 + 0x41) = param_4;
  *(undefined4 *)(unaff_r4 + 0x48) = param_1;
  *(undefined4 *)(unaff_r4 + 0x4c) = unaff_r9;
  func_0x0c147124(unaff_r4 + 0x50);
  iVar1 = func_0x0c0e7afc(unaff_r4 + 0x60);
  if (iVar1 < 1) {
    func_0x0c0ec028();
    func_0x0c0ebfa4();
    return;
  }
  func_0x0c0e7a08(unaff_r4 + 0x60);
  func_0x0c0ec028();
  func_0x0c0ebfa4();
  return;
}


/* launcher_on_language_changed @ 0xc93d240 */

undefined4 launcher_on_language_changed(int param_1)

{
  undefined4 uVar1;
  int unaff_r5;
  
  if (unaff_r5 != 0) {
    return 3;
  }
  uVar1 = func_0x0c8ce024();
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  func_0x0ca002a4();
  uVar1 = func_0x0c8c9238(param_1);
  return uVar1;
}


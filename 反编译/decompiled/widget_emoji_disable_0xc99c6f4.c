/* widget_emoji_disable @ 0xc99c6f4 */

void widget_emoji_disable(int param_1)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  iStack_10 = param_1;
  iVar1 = func_0x0ca0080c();
  func_0x0ca007cc(param_1,0,iVar1 + param_1);
  iVar1 = func_0x0c99c598(param_1);
  if ((*(int *)(param_1 + 0x528) != iVar1) &&
     (*(int *)(param_1 + 0x528) = iVar1, (int)((uint)*(byte *)(param_1 + 0x524) << 0x1d) < 0)) {
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    func_0x0c9e0b00(&uStack_1c);
    return;
  }
  return;
}


/* notify_set_icon @ 0xc9507bc */

void notify_set_icon(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c96fe24(param_2);
  if (iVar1 != 0) {
    func_0x0ca00594(*(undefined4 *)(param_1 + 0x2d0));
    *(char *)(param_1 + 0x2c6) = (char)iVar1;
    return;
  }
  func_0x0ca00114(*(undefined4 *)(param_1 + 0x2d0),1);
  *(char *)(param_1 + 0x2c6) = (char)iVar1;
  return;
}


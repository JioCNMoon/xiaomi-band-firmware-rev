/* vigor_remind_set_def_settings @ 0xc608434 */

undefined4 vigor_remind_set_def_settings(int param_1)

{
  int iVar1;
  int unaff_r7;
  
  *(int *)(param_1 + 0x18) = param_1;
  iVar1 = func_0x0c17fe48();
  if (iVar1 == 0) {
    return 0;
  }
  func_0x0c609110();
  iVar1 = func_0x0c4c8604();
  if ((iVar1 != 0) && (*(char *)(unaff_r7 + iVar1 + -1) == '\n')) {
    *(undefined1 *)(unaff_r7 + iVar1 + -1) = 0;
  }
  func_0x0c609e30();
  return 1;
}


/* system_lock_touch @ 0xc37ebb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_lock_touch(int param_1)

{
  undefined2 uVar1;
  int unaff_r7;
  
  if (-1 < param_1) {
    uVar1 = *(undefined2 *)(_DAT_0c37ec00 + 4);
    *(undefined4 *)(unaff_r7 + 4) = 0;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined1 *)(unaff_r7 + 4) = 0x2b;
    func_0x0c2297f4(param_1,unaff_r7 + 4,uVar1);
  }
  return;
}


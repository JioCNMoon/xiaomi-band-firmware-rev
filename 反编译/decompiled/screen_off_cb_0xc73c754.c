/* screen_off_cb @ 0xc73c754 */

void screen_off_cb(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  
  uVar1 = func_0x0c72ac1c();
  if (uVar1 < 7) {
    puVar2 = (undefined4 *)func_0x0c72ac68(4);
    *puVar2 = unaff_r4;
    if (*(int *)(unaff_r5 + 0x58) == 0) {
      func_0x0c735854();
    }
    func_0x0c72ac88();
  }
  else {
    func_0x0c780cb4();
  }
  func_0x0c780cb4(0);
  return;
}


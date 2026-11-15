/* btn_cb_left_arrow @ 0xc5f6f58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void btn_cb_left_arrow(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined1 *unaff_r5;
  int *unaff_r6;
  
  *(byte *)(unaff_r4 + 0x960) = *(byte *)(unaff_r4 + 0x960) | 0xf;
  uVar1 = _DAT_0c5f6f98;
  *unaff_r5 = 0;
  func_0x0c130d74(1,uVar1);
  if (*(char *)(*unaff_r6 + 0x960) == '\x0f') {
    func_0x0c223a30(*puRam0c5f6f9c);
    func_0x0c21e708(*puRam0c5f6fa0);
    return;
  }
  return;
}


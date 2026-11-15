/* mark_btn_set @ 0xc5f6eb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mark_btn_set(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int *unaff_r5;
  undefined1 *unaff_r6;
  
  *(byte *)(unaff_r4 + 0x960) = *(byte *)(unaff_r4 + 0x960) | 0xf;
  uVar1 = _DAT_0c5f6ef0;
  *unaff_r6 = 0;
  func_0x0c130d74(1,uVar1);
  if (*(char *)(*unaff_r5 + 0x960) == '\x0f') {
    func_0x0c223a30(*puRam0c5f6ef4);
    func_0x0c21e708(*puRam0c5f6ef8);
    return;
  }
  return;
}


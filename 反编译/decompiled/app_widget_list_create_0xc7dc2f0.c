/* app_widget_list_create @ 0xc7dc2f0 */

void app_widget_list_create(void)

{
  int unaff_r4;
  int *unaff_r8;
  
  if (unaff_r8 != (int *)0x0) {
    if (*unaff_r8 != 0) {
      func_0x0c7dbfc0();
    }
    if (unaff_r8[1] != 0) {
      func_0x0c7dbfc0();
    }
    func_0x0c6888b8();
  }
  func_0x0c6888b8();
  func_0x0c6888b8();
  if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0xc) << 0x1f)) {
    return;
  }
  func_0x0c6888b8(*(undefined4 *)(unaff_r4 + 0x14),*(uint *)(unaff_r4 + 0xc) & 0xfffffffe);
  return;
}


/* add_obj_event @ 0xc914070 */

undefined4 add_obj_event(void)

{
  int iVar1;
  int unaff_r4;
  
  func_0x0c6888b8();
  *(undefined4 *)(unaff_r4 + 0x290) = 0;
  if (*(int *)(unaff_r4 + 0x14) != 0) {
    func_0x0ca0093c();
    *(undefined4 *)(unaff_r4 + 0x14) = 0;
  }
  if (*(int *)(unaff_r4 + 0x298) != 0) {
    if ((int)((uint)*(byte *)(unaff_r4 + 0x25c) << 0x1f) < 0) {
      iVar1 = *(int *)(unaff_r4 + 0x264);
    }
    else {
      iVar1 = unaff_r4 + 0x25d;
    }
    func_0x0c9791d8(*(undefined4 *)(unaff_r4 + 4),iVar1);
    *(undefined4 *)(unaff_r4 + 0x298) = 0;
  }
  return 0;
}


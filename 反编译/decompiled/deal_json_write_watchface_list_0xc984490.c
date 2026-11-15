/* deal_json_write_watchface_list @ 0xc984490 */

void deal_json_write_watchface_list(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  func_0x0c9815d8(0x12);
  iVar1 = *(int *)(unaff_r5 + 0x28);
  if (4 < iVar1) {
    if (iVar1 < 10) {
      unaff_r4 = 0x3c;
    }
    else if (iVar1 == 10) {
      unaff_r4 = 300;
    }
    else {
      unaff_r4 = 600;
    }
  }
  if (unaff_r4 <= *(int *)(unaff_r5 + 0x30)) {
    func_0x0c223a30(uRam0c9844e0);
    return;
  }
  func_0x0c9843b8();
  return;
}


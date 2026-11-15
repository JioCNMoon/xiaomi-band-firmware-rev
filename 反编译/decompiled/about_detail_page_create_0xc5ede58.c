/* about_detail_page_create @ 0xc5ede58 */

undefined4 about_detail_page_create(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r5;
  int unaff_r7;
  
  if (param_1 != 0) {
    uVar2 = (param_1 - unaff_r5) - 1;
    func_0x0c4c89d4();
    if (-1 < (int)(uVar2 * 0x1000000)) {
      func_0x0c130c2c();
      uVar1 = uRam0c5edea4;
      *(undefined1 *)((uVar2 & 0xff) + unaff_r7) = 0;
      func_0x0c5ed2f0(uVar1);
      return 1;
    }
  }
  func_0x0c5ed2f0(uRam0c5edea8);
  return 0;
}


/* bt_parse_convert_file @ 0xc430020 */

void bt_parse_convert_file(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  int unaff_r4;
  int unaff_r7;
  undefined4 *unaff_r10;
  
  uVar1 = func_0x0c125c8c(*(undefined4 *)(in_r3 + 0xc));
  func_0x0c12a910(unaff_r7 + 0x60,0x40,uRam0c430060,uVar1);
  func_0x0c12a910(unaff_r7 + 0x24,0x10,uRam0c430064,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c94e4();
  func_0x0c4c94e4();
  *(undefined2 *)(unaff_r7 + 0xc) = 0x1a1a;
  *(undefined1 *)(unaff_r7 + 0xe) = 0x1a;
  func_0x0c4c8ac4();
  func_0x0c3ff8d0(uRam0c430068);
  func_0x0c4c8ecc();
  func_0x0c4c867c();
  func_0x0c4c91dc();
  func_0x0c4c8884();
  *(undefined2 *)(unaff_r7 + 8) = 0x82ff;
  *(undefined1 *)(unaff_r7 + 10) = 0x34;
  func_0x0c4c8ac4();
  func_0x0c4c8884();
  func_0x0c3ff8ec();
  func_0x0c4c867c();
  func_0x0c4c8c4c();
  func_0x0c4c91dc();
  func_0x0c988440();
  iVar2 = func_0x0c99fb94();
  func_0x0c4c8e3c();
  if (iVar2 == 1) {
    *(undefined4 *)(unaff_r4 + 0xc) = *unaff_r10;
  }
  else {
    *(undefined4 *)(unaff_r4 + 0xc) = uRam0c430058;
  }
  return;
}


/* car_ctrl_navi_on_vibrate_end @ 0xc9fffdc */

void car_ctrl_navi_on_vibrate_end(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  func_0x0ca01274();
  uVar2 = func_0x0c139020();
  *(undefined4 *)(unaff_r4 + 8) = uVar2;
  func_0x0ca01274();
  func_0x0c9febc0(uVar2);
  uVar1 = *(undefined2 *)(unaff_r4 + 0x14);
  uVar2 = func_0x0c139020(uVar1,1);
  *(undefined4 *)(unaff_r4 + 0x10) = uVar2;
  func_0x0c9fec20(*(undefined4 *)(unaff_r4 + 8),*(undefined2 *)(unaff_r4 + 0xc),uVar2,uVar1);
  uVar2 = func_0x0c9fec58(*(undefined4 *)(unaff_r4 + 8),*(undefined2 *)(unaff_r4 + 0xc),
                          *(undefined4 *)(unaff_r4 + 0x10),unaff_r4 + 0x1c);
  *(undefined4 *)(unaff_r4 + 0x18) = uVar2;
  return;
}


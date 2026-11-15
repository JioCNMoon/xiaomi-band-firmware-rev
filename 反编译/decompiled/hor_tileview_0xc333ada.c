/* hor_tileview @ 0xc333ada */

bool hor_tileview(void)

{
  uint uVar1;
  int unaff_r5;
  
  func_0x0c130d74(6);
  (**(code **)(unaff_r5 + 0x28))();
  (**(code **)(unaff_r5 + 0x24))();
  func_0x0c130d74(6,uRam0c333b28);
  uVar1 = (**(code **)(unaff_r5 + 0x1c))();
  return uVar1 < 0x1000;
}


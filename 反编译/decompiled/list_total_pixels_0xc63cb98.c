/* list_total_pixels @ 0xc63cb98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 list_total_pixels(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r5;
  
  uVar1 = func_0x0c31ae98(_DAT_0c63cbe0,1);
  func_0x0c130d74(6,_DAT_0c63cbe8,_DAT_0c63cbe4,uVar1);
  iVar2 = func_0x0c6896b8(0x60);
  if (iVar2 != 0) {
    func_0x0c3eacb8();
  }
  func_0x0c39d4e4();
  func_0x0c39da14();
  (**(code **)(*unaff_r5 + 0xc))();
  (**(code **)(*unaff_r5 + 4))();
  return 0;
}


// update_item_content_bydata @ 0xc519998  (FUN_0c3a2658)

void update_item_content_bydata(void)

{
  uint uVar1;
  
  uVar1 = (uint)bRam20118089;
  func_0x0c130d20(6,0x2cbc47e4,0x2cbc41bc,0x2cd2cf7c,uVar1);
  func_0x0c9ae674(0x201181bc);
  if ((bRam20118089 == 0) && (cRam201181bc != '\0')) {
    func_0x0c5189ac(1);
    func_0x0c2239dc(0x20117ba0);
    func_0x0c130d20(6,0x2cbc4820,0x2cbc41bc,0x2cd2cf7c,uVar1);
    return;
  }
  func_0x0c2239dc(0x20117ba0);
  return;
}



// FUN_0c03f960 @ 0xc03f960  (thumb)

undefined4 FUN_0c03f960(void)

{
  uint uVar1;
  
  func_0x0c04ce54();
  uVar1 = FUN_0c044024(0);
  FUN_0c044034(0,uVar1 & 0xfffffffd);
  FUN_0c044034(0,uVar1 & 0xffff0000 | uVar1 & 0xfc01 | 0x300);
  FUN_0c044034(0,uVar1 & 0xffff0000 | uVar1 & 0xfc01 | 0x100);
  FUN_0c027264(0x10);
  FUN_0c044034(0x520,4);
  FUN_0c044034(0x14,0xffffffff);
  return 0;
}



// FUN_0c10700e @ 0xc10700e  (thumb)

undefined4 FUN_0c10700e(void)

{
  uint uVar1;
  
  func_0x0c113d1c();
  uVar1 = FUN_0c10b6d4(0);
  FUN_0c10b6e4(0,uVar1 & 0xfffffffd);
  FUN_0c10b6e4(0,uVar1 & 0xffff0000 | uVar1 & 0xfc01 | 0x300);
  FUN_0c10b6e4(0,uVar1 & 0xffff0000 | uVar1 & 0xfc01 | 0x100);
  FUN_0c0ed8d8(0x10);
  FUN_0c10b6e4(0x520,4);
  FUN_0c10b6e4(0x14,0xffffffff);
  return 0;
}



//  @ 0xc43c060  (thumb)

void FUN_0c43c060(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r7;
  
  uVar1 = func_0x0c1debbc();
  func_0x0c2eee14(uVar1,0x200c9c9c,0xff);
  func_0x0c1b913a(uVar1,0x144);
  uVar2 = func_0x0c0645e0(0x2c76f687);
  func_0x0c1e4450(uVar1,0x2c64bb12,uVar2);
  func_0x0c1c308a(uVar1,2);
  func_0x0c1bafe2(uVar1,2);
  func_0x0c1e44d8(uVar1,3);
  uVar1 = func_0x0c1bf09c();
  func_0x0c1bbaba(uVar1,0x10);
  uVar2 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar1,uVar2);
  func_0x0c1c2f4a(uVar1,0xff);
  func_0x0c1c2faa(uVar1);
  func_0x0c1c309a(uVar1,0x10);
  func_0x0c1baf58(uVar1,0x10e);
  func_0x0c1bafe2(uVar1,2);
  uVar2 = func_0x0c1c13ec();
  uVar3 = func_0x0c1c13a8();
  uVar1 = func_0x0c1c9738(uVar1,0xf0,uVar3,uVar2);
  nuttx_hal_rtc_set(uVar1,0xff);
  func_0x0c1bafe2(uVar1,9);
  func_0x0c1ca570(uVar1,unaff_r7 + 8,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c1c2f9a(uVar1,uVar2);
  func_0x0c1c2faa(uVar1);
  return;
}



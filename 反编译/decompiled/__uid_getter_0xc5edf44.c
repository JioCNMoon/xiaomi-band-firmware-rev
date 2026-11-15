/* __uid_getter @ 0xc5edf44 */

undefined4 __uid_getter(void)

{
  undefined4 uVar1;
  undefined8 uStack_58;
  undefined1 auStack_50 [28];
  undefined1 auStack_34 [44];
  undefined1 *puStack_8;
  
  puStack_8 = &stack0x000001f0;
  uStack_58 = func_0x0c1316b8(0);
  func_0x0c134a00(&uStack_58,auStack_34);
  uVar1 = func_0x0c131748(auStack_34,auStack_50);
  func_0x0c5ed2f0(uRam0c5edf94,uVar1);
  return 1;
}


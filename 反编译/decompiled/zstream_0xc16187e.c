/* zstream @ 0xc16187e */

uint zstream(void)

{
  uint uVar1;
  undefined4 in_lr;
  undefined4 in_cr0;
  
  coprocessor_loadlong(1,in_cr0,in_lr);
  func_0x0c4c927c();
  func_0x0c4c87dc();
  func_0x0c161544();
  uVar1 = func_0x0c161520();
  func_0x0c4c857c();
  uVar1 = uVar1 & 4;
  if (uVar1 != 0) {
    uVar1 = 0x13;
  }
  return uVar1;
}


/* random @ 0xc4052d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 random(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r7;
  
  func_0x0c130d74(param_1,uRam0c40531c,_DAT_0c405308,_DAT_0c405310);
  if (unaff_r4 == 0) {
    uVar1 = func_0x0c5f7b24(uRam0c405320,unaff_r7 + 0x24);
  }
  else {
    uVar1 = func_0x0c31adb8(uRam0c405324);
  }
  func_0x0c31ac98();
  return uVar1;
}


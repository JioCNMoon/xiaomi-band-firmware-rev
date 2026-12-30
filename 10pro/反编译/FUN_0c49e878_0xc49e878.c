// FUN_0c49e878 @ 0xc49e878  (thumb)

void FUN_0c49e878(void)

{
  uint uVar1;
  uint uVar2;
  
  FUN_0c130d20(4,0x2cbabc88,0x2cbabba4,0x2cd24fac);
  uVar1 = (uint)bRam20112a2d;
  uVar2 = uVar1;
  FUN_0c130d20(6,0x2cbabcac,0x2cbabba4,0x2cd24fd4,uVar1);
  if (uVar1 == 0) {
    if (uRam20112a1c != 0) {
      FUN_0c98151c();
      uRam20112a1c = uVar1;
      FUN_0c981584(0x2201,3,1);
    }
    return;
  }
  FUN_0c130d20(4,0x2cbabcd4,0x2cbabba4,0x2cd24fac,uVar2);
  return;
}



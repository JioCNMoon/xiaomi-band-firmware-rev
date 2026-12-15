// FUN_0c1473e4 @ 0xc1473e4  (thumb)

uint FUN_0c1473e4(byte *param_1)

{
  uint uVar1;
  
  if (param_1 == (byte *)0x0) {
    return 3;
  }
  uVar1 = (uint)*param_1;
  if (0x5f < uVar1 - 0x20) {
    if ((int)(uVar1 << 0x18) < 0) {
      uVar1 = 2;
    }
    else {
      if (uVar1 == 0x19) {
        return 0;
      }
      if (uVar1 != 0) {
        FUN_0c175ce8(3,0x2cbdad48,0xca,0x2cd813cc,0x2cbdade8,param_1,uVar1);
        uVar1 = 3;
      }
    }
    return uVar1;
  }
  return 1;
}



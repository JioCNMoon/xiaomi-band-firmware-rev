// FUN_0c1685dc @ 0xc1685dc  (FUN_0c3a2658)

undefined4 FUN_0c1685dc(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = func_0x0c4c7eb0();
  func_0x0c168588(0x2ccd9b88,0xb4);
  if (uVar1 < 3) {
    uVar3 = 0x18;
    uVar2 = 0x2ccd9af8;
  }
  else {
    uVar2 = 0x2ccd99d2;
    if ((uVar1 - 3 & 0xff) < 3) {
      uVar3 = 0x19;
      uVar2 = 0x2ccd9a62;
    }
    else {
      uVar3 = 0x18;
    }
  }
  func_0x0c168588(uVar2,uVar3);
  func_0x0c168588(0x2ccd9684,0x8d);
  bu(0);
  func_0x0c1683fc();
  Q2h();
  return 0;
}



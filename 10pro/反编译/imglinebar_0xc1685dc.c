// imglinebar @ 0xc1685dc  (thumb)

undefined4 imglinebar(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = func_0x0c4c7eb0();
  FUN_0c168588(0x2ccd9b88,0xb4);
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
  FUN_0c168588(uVar2,uVar3);
  FUN_0c168588(0x2ccd9684,0x8d);
  FUN_0c1681d4(0);
  FUN_0c1683fc();
  Q2h();
  return 0;
}



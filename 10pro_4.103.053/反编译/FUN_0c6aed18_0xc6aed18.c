// FUN_0c6aed18 @ 0xc6aed18  (thumb)

uint FUN_0c6aed18(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar1 = FUN_0c20010c();
  if (uVar1 != 0) {
    uVar2 = FUN_0ca9d338(param_2);
    FUN_0c1ffaf8(uVar2,uVar1,0x2cbe39ac);
    uVar3 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc46f54,0x2cc686d0,uVar1);
    FUN_0c1feff0(uVar1);
    uVar1 = (uVar3 ^ 1) & 0xff;
  }
  return uVar1;
}



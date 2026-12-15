// FUN_0c7f0624 @ 0xc7f0624  (thumb)

void FUN_0c7f0624(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2cca5d5c,0x2cc85440,0x2cde90e8,param_1,1);
  uStack_20 = 0;
  uStack_1c = 0;
  uVar1 = FUN_0c20010c();
  uVar2 = FUN_0ca9d338(param_1);
  FUN_0c1ffaf8(uVar2,uVar1,0x2cbc45a8);
  FUN_0c1ffa50(uVar1,0x2cc83258,1);
  FUN_0ca4fa14(&uStack_20);
  uVar2 = FUN_0ca9d3b0(uStack_20,uStack_1c);
  FUN_0c1ffaf8(uVar2,uVar1,0x2ccd32fc);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc529c0,0x2cc83244,uVar1);
  FUN_0c1feff0(uVar1);
  return;
}



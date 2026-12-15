// FUN_0c8629d4 @ 0xc8629d4  (thumb)

undefined4 FUN_0c8629d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uStack_2d;
  char acStack_2c [16];
  
  uStack_2d = 0;
  FUN_0ca4ecfc(acStack_2c,param_1,0xc);
  if (acStack_2c[0] == '\0') {
    FUN_0ca4ef40(3,0,0x2cc56034,0x2cc56d34,0x2cdf96c8);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccbfed0,0x2cc56d34,0x2cdf96c8,acStack_2c);
    uVar1 = FUN_0c379fe0(0,0,0,0,0,acStack_2c,1,0);
    uVar2 = FUN_0c379e40(&uStack_2d,1,param_2,param_3);
    FUN_0c37a100(0x2ccbfe50,uVar1,uVar2,0);
    FUN_0c379f1c(uVar1);
    FUN_0c379e18(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}



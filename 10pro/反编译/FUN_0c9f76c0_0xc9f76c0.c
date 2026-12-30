// FUN_0c9f76c0 @ 0xc9f76c0  (thumb)

undefined4 FUN_0c9f76c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uStack_2d;
  char acStack_2c [16];
  
  uStack_2d = 0;
  FUN_0c130ab8(acStack_2c,param_1,0xc);
  if (acStack_2c[0] == '\0') {
    FUN_0c130d20(3,0x2cbfa7b0,0x2cbf5f50,0x2cdc2f58);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0c130d20(6,0x2ccbcf6c,0x2cbf5f50,0x2cdc2f58,acStack_2c);
    uVar1 = FUN_0c78b1c4(0,0,0,0,0,acStack_2c,1,0);
    uVar2 = FUN_0c78b030(&uStack_2d,1,param_2,param_3);
    FUN_0c78b2e4(0x2ccbced0,uVar1,uVar2,0);
    FUN_0c78b104(uVar1);
    FUN_0c78b00c(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}



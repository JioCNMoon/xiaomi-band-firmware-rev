// FUN_0c1e21e8 @ 0xc1e21e8  (thumb)

void FUN_0c1e21e8(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  if ((param_1 != 0) && (param_3 != 0)) {
    uStack_20 = uRam2cd78d4c;
    uStack_1c = (undefined2)uRam2cd78d50;
    FUN_0c347d28(&uStack_20,param_3);
    FUN_0ca4ef40(4,0,0x2cbce6b0,0x2cbcb8a4,0x2cbc4a80,0x2cd78d14,param_1,param_2);
    if (param_1 == iRam200fe300) {
      uRam200fe308 = 0;
      iRam200fe300 = 0;
      FUN_0c347bd8(0x200fe309);
      uVar1 = FUN_0c347c5c(&uStack_20);
      FUN_0ca4ef40(4,0,0x2cbce6d4,0x2cbcb8a4,0x2cbc4a80,0x2cd78d14,uVar1,param_2);
      FUN_0c347d28(0x200fe309,&uStack_20);
    }
    return;
  }
  return;
}



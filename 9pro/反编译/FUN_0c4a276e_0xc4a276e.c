// FUN_0c4a276e @ 0xc4a276e  (thumb)

void FUN_0c4a276e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = 0x40220000;
  FUN_0c0649a4(0x200e53c4,param_3);
  iVar1 = iRam200e53c0;
  if (iRam200e53c0 == 0) {
    iRam200e93d4 = FUN_0c49c57c(0x200e53d0,0x4000);
    if (iRam200e93d4 == 0) {
      func_0x0c434630(0x11,0x2c64bb12,0x2c7a3eb4);
      FUN_0c064b8a(0x2c7a3ea3,0x132,0x2c7a3e5b);
    }
    uStack_18 = 0x38e5e080;
    uStack_14 = 0x100000;
    iRam200e53c0 = 0x100000;
    iStack_1c = iVar1;
    FUN_0c4a1f00(&uStack_20);
  }
  return;
}



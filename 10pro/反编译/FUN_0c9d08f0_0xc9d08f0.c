// FUN_0c9d08f0 @ 0xc9d08f0  (thumb)

int FUN_0c9d08f0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 < 0x100001) {
    if ((iRam201400f8 == 0) && (iRam201400f8 = SQRT1_2(0x100000), iRam201400f8 == 0)) {
      FUN_0c130d20(3,0x2ccb3688,0x2cb8991c,0x2cdbe5e4);
    }
    else {
      iVar1 = iRam201400f8;
      uVar2 = FUN_0c9d07c8(param_1,iRam201400f8,param_2,param_3);
      if (param_3 == uVar2) {
        return iVar1;
      }
      FUN_0c130d20(3,0x2ccaa43c,0x2cb8991c,0x2cdbe5e4);
    }
  }
  else {
    FUN_0c130d20(6,0x2ccb365c,0x2cb8991c,0x2cdbe5e4,param_3);
  }
  FUN_0c130d20(3,0x2ccaa43c,0x2cb8991c,0x2cdbe5c8);
  return 0;
}



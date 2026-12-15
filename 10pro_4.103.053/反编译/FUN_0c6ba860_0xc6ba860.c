// FUN_0c6ba860 @ 0xc6ba860  (thumb)

undefined4 FUN_0c6ba860(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc6a7b8,0x2cbd1080,0x2cdd0f60);
  }
  else {
    uVar2 = ((uint)*(byte *)(param_1 + 0x30) << 0x1b) >> 0x1d;
    switch(uVar2) {
    case 0:
      break;
    case 1:
      return 1;
    case 2:
      return 2;
    case 3:
      return 3;
    default:
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uVar1 = FUN_0c6bd918(param_1 + 2,&uStack_2c,0x12);
      FUN_0ca4ef40(4,0,0x2cc6a7e8,0x2cbd1080,0x2cdd0f60,uVar2,uVar1);
    }
  }
  return 0;
}



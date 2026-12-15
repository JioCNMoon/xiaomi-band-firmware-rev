// FUN_0c6dcbe0 @ 0xc6dcbe0  (thumb)

void FUN_0c6dcbe0(undefined4 param_1,int param_2)

{
  undefined8 uVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  if (param_2 < 99) {
    if (param_2 < 0x50) {
      if (param_2 < 10) {
        if (1 < param_2) {
          uStack_24 = 3;
        }
      }
      else if (param_2 - 0xbU < 0x45) {
        uStack_24 = 1;
      }
    }
    else {
      switch(param_2) {
      case 0x50:
      case 0x51:
      case 0x52:
      case 0x53:
      case 0x54:
        uStack_24 = 2;
        break;
      case 0x55:
        uStack_24 = 5;
        break;
      case 0x56:
        uStack_24 = 4;
        break;
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x5f:
      case 0x60:
      case 0x61:
      case 0x62:
        uStack_24 = 6;
      }
    }
  }
  uStack_28 = param_1;
  uVar1 = FUN_0ca4fa14(0);
  FUN_0c8fa7bc(8,0,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,&uStack_28,6);
  return;
}



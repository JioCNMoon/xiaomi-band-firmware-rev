// FUN_0c8f9cec @ 0xc8f9cec  (thumb)

void FUN_0c8f9cec(undefined4 param_1,int param_2,char *param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_2 != 0) {
    return;
  }
  if ((param_3 != (char *)0x0) && (param_4 / 0xa8 != 0)) {
    uVar4 = 0;
    do {
      cVar1 = *param_3;
      FUN_0ca4ef40(6,0,0x2ccd5160,0x2ccd514c,0x2ce04784,cVar1);
      if (cVar1 == '\x06') {
        uVar3 = 2;
        uVar2 = 0x2ccd5128;
LAB_0c8f9d28:
        if (bRam20118f10 != uVar3) {
          FUN_0ca4ef40(6,0,0x2ccd5188,0x2ccd514c,0x2ce04784,
                       *(undefined4 *)((uint)bRam20118f10 * 4 + 0x2ce047e4),uVar2);
          bRam20118f10 = (byte)uVar3;
          FUN_0c8f7474(0xf,0x20118f10,0);
        }
      }
      else {
        if (cVar1 == '\x04') {
          uVar3 = 1;
          uVar2 = 0x2ccd5138;
          goto LAB_0c8f9d28;
        }
        if (cVar1 == '\x05') {
          uVar3 = 3;
          uVar2 = 0x2ccd5144;
          goto LAB_0c8f9d28;
        }
      }
      uVar4 = uVar4 + 1;
      param_3 = param_3 + 0xa8;
    } while (param_4 / 0xa8 != uVar4);
  }
  return;
}



// FUN_0c8f9dc0 @ 0xc8f9dc0  (thumb)

void FUN_0c8f9dc0(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  param_4 = param_4 >> 4;
  if (param_4 == 0) {
    return;
  }
  do {
    while (*(char *)(param_3 + 8) == '\0') {
      FUN_0ca4ef40(6,0,0x2ccd5210,0x2ccd514c,0x2ce047b4,0x2cbbcec4);
      if (bRam20118e90 == 1) goto LAB_0c8f9e36;
      FUN_0ca4ef40(6,0,0x2ccd51c8,0x2ccd514c,0x2ce047b4,
                   *(undefined4 *)((uint)bRam20118e90 * 4 + 0x2ce047f4),0x2ccd5240);
      bRam20118e90 = 1;
      FUN_0c8f7474(0xe,0x20118e90,0);
      uVar2 = FUN_0ca4fa14(0);
      uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
      param_2 = param_2 + 1;
      FUN_0c8fa5d0(0x12,uVar1,(int)uVar2,uVar1,0);
      param_3 = param_3 + 0x10;
      if (param_4 == param_2) {
        return;
      }
    }
    FUN_0ca4ef40(6,0,0x2ccd5210,0x2ccd514c,0x2ce047b4,0x2cbbcebc);
    if (bRam20118e90 != 2) {
      FUN_0ca4ef40(6,0,0x2ccd51c8,0x2ccd514c,0x2ce047b4,
                   *(undefined4 *)((uint)bRam20118e90 * 4 + 0x2ce047f4),0x2ccd5208);
      bRam20118e90 = 2;
      FUN_0c8f7474(0xe,0x20118e90,0);
      uVar2 = FUN_0ca4fa14(0);
      FUN_0c8fa5d0(0x11,0,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0);
    }
LAB_0c8f9e36:
    param_2 = param_2 + 1;
    param_3 = param_3 + 0x10;
    if (param_4 == param_2) {
      return;
    }
  } while( true );
}



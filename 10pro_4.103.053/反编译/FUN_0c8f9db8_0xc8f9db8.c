// FUN_0c8f9db8 @ 0xc8f9db8  (thumb)

void FUN_0c8f9db8(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if ((param_2 != 0) || (param_3 == 0)) {
    return;
  }
  param_4 = param_4 >> 4;
  if (param_4 != 0) {
    uVar2 = 0;
    do {
      while (*(char *)(param_3 + 8) == '\0') {
        FUN_0ca4ef40(6,0,0x2ccd5210,0x2ccd514c,0x2ce047b4,0x2cbbcec4);
        if (bRam20118e90 == 1) goto LAB_0c8f9e36;
        FUN_0ca4ef40(6,0,0x2ccd51c8,0x2ccd514c,0x2ce047b4,
                     *(undefined4 *)((uint)bRam20118e90 * 4 + 0x2ce047f4),0x2ccd5240);
        bRam20118e90 = 1;
        FUN_0c8f7474(0xe,0x20118e90,0);
        uVar3 = FUN_0ca4fa14(0);
        uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
        uVar2 = uVar2 + 1;
        FUN_0c8fa5d0(0x12,uVar1,(int)uVar3,uVar1,0);
        param_3 = param_3 + 0x10;
        if (param_4 == uVar2) {
          return;
        }
      }
      FUN_0ca4ef40(6,0,0x2ccd5210,0x2ccd514c,0x2ce047b4,0x2cbbcebc);
      if (bRam20118e90 != 2) {
        FUN_0ca4ef40(6,0,0x2ccd51c8,0x2ccd514c,0x2ce047b4,
                     *(undefined4 *)((uint)bRam20118e90 * 4 + 0x2ce047f4),0x2ccd5208);
        bRam20118e90 = 2;
        FUN_0c8f7474(0xe,0x20118e90,0);
        uVar3 = FUN_0ca4fa14(0);
        FUN_0c8fa5d0(0x11,0,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0);
      }
LAB_0c8f9e36:
      uVar2 = uVar2 + 1;
      param_3 = param_3 + 0x10;
    } while (param_4 != uVar2);
  }
  return;
}



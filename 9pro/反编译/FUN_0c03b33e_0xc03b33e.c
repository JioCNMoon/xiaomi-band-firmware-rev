// FUN_0c03b33e @ 0xc03b33e  (thumb)

void FUN_0c03b33e(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined8 uVar1;
  
  uVar1 = CONCAT44(param_3,param_2);
  if ((param_4 == 0) &&
     ((param_4 = iRam200b11d0, iRam200b11d0 == 0 ||
      (param_4 = *(int *)(iRam200b11d0 + 8), uVar1 = CONCAT44(param_3,param_2), param_4 == 0)))) {
    uVar1 = FUN_0c064b8a(0x2c5d8ce6,0x3d,0);
  }
  if ((int)((uint)*(byte *)(param_4 + 0xc) << 0x1e) < 0) {
    FUN_0c0710d4();
  }
  else {
    FUN_0c0710bc((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  }
  return;
}



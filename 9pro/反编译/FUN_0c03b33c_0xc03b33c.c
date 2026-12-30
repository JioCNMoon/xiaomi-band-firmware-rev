// FUN_0c03b33c @ 0xc03b33c  (thumb)

void FUN_0c03b33c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  
  uVar1 = CONCAT44(param_3,param_2);
  if ((param_1 == 0) &&
     ((param_1 = iRam200b11d0, iRam200b11d0 == 0 ||
      (param_1 = *(int *)(iRam200b11d0 + 8), uVar1 = CONCAT44(param_3,param_2), param_1 == 0)))) {
    uVar1 = FUN_0c064b8a(0x2c5d8ce6,0x3d,0);
  }
  if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1e) < 0) {
    FUN_0c0710d4();
  }
  else {
    FUN_0c0710bc((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  }
  return;
}



// FUN_0c14d270 @ 0xc14d270  (thumb)

uint FUN_0c14d270(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  
  if (((int)(param_2 << 0x11) < 0) ||
     ((uVar1 = param_2 & 0x8000, uVar1 != 0 &&
      (uVar2 = FUN_0c14ae0a(param_1,param_3,param_2 << 0x11,uVar1,param_4),
      param_3 = (undefined4)((ulonglong)uVar2 >> 0x20), uVar1 = (uint)uVar2, uVar1 != 0)))) {
    FUN_0c14d246(param_1,param_3,0x2c65df23,0x2c62996e);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



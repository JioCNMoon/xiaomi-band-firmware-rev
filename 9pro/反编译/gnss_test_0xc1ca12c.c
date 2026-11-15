// gnss_test @ 0xc1ca12c  (thumb)

uint gnss_test(byte *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  uVar1 = (uint)*param_1;
  if (((0x9c < uVar1 - 0x15) || (uVar1 <= param_2)) || (uVar1 <= param_3)) {
    param_3 = 0;
    uVar2 = func_0x0c064b8a(0x2c68194c,0x2f7,0,uVar1,param_4);
  }
  uVar1 = param_3 * uVar1 + (int)((ulonglong)uVar2 >> 0x20);
  return (int)(uint)*(byte *)((int)uVar2 + ((int)uVar1 >> 3) + 1) >> (uVar1 & 7) & 1;
}



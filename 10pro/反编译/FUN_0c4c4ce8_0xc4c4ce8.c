// FUN_0c4c4ce8 @ 0xc4c4ce8  (thumb)

void FUN_0c4c4ce8(float param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if ((int)((uint)(param_1 < 0.0) << 0x1f) < 0) {
    uVar1 = FUN_0c125c54(0x2cbb3a14,0x2cbb39f8,1);
    *(undefined4 *)(param_2 + 0x18) = uVar1;
    uVar1 = FUN_0c125c54(0x2cbb3a4c,0x2cbb3a2c,1);
    *(undefined4 *)(param_2 + 0x20) = uVar1;
  }
  else {
    uVar1 = FUN_0c125c54(0x2cbb3a88,0x2cbb3a68,1);
    *(undefined4 *)(param_2 + 0x18) = uVar1;
    uVar1 = FUN_0c125c54(0x2cbb3a88,0x2cbb3a68,1);
    *(undefined4 *)(param_2 + 0x20) = uVar1;
    if (param_1 != 0.0 && param_1 < 0.0 == NAN(param_1)) goto LAB_0c4c4d2c;
  }
  param_1 = -param_1;
LAB_0c4c4d2c:
  uVar2 = FUN_0c67ddfc(param_1 / 1000.0);
  FUN_0c12a8bc(param_2,0x14,0x2cb3b35c,2,uVar2);
  return;
}



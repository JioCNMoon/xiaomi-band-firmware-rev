// FUN_0c4c43c8 @ 0xc4c43c8  (thumb)

void FUN_0c4c43c8(float param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (((uint)(0.0 < param_1) * (int)param_1 & 0xffff) < 99) {
    uVar2 = FUN_0c67ddfc(param_1);
  }
  else {
    uVar2 = 0x4058c00000000000;
  }
  FUN_0c12a8bc(param_2,0x14,0x2cb3b35c,1,uVar2);
  uVar1 = FUN_0c125c38(0x2cbb3664);
  *(undefined4 *)(param_2 + 0x14) = uVar1;
  uVar1 = FUN_0c125c38(0x2cbdfc00);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}



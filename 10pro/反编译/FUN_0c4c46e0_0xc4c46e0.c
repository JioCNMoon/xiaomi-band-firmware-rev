// FUN_0c4c46e0 @ 0xc4c46e0  (thumb)

void FUN_0c4c46e0(float param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)(0.0 < param_1 * 100.0) * (int)(param_1 * 100.0);
  if (0x2705 < uVar4) {
    uVar4 = 0x2706;
  }
  uVar2 = uVar4 / 100;
  uVar3 = (uVar4 % 100) / 10;
  if ((4 < uVar4 % 10) && (uVar3 = uVar3 + 1, uVar3 == 10)) {
    uVar3 = 0;
    uVar2 = uVar2 + 1;
  }
  FUN_0c12a8bc(param_2,0x14,0x2cbb3840,uVar2,uVar3);
  uVar1 = FUN_0c125c38(0x2cbb3848);
  *(undefined4 *)(param_2 + 0x14) = uVar1;
  uVar1 = FUN_0c125c38(0x2cbb3864);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  uVar1 = FUN_0c125c38(0x2cbb3874);
  *(undefined4 *)(param_2 + 0x20) = uVar1;
  return;
}



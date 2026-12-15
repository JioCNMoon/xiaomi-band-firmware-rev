// FUN_0c77ab78 @ 0xc77ab78  (thumb)

void FUN_0c77ab78(float param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)(0.0 < param_1 * 100.0) * (int)(param_1 * 100.0);
  uVar2 = uVar4 / 100;
  uVar3 = (uVar4 % 100) / 10;
  if ((4 < uVar4 % 10) && (uVar3 = uVar3 + 1, uVar3 == 10)) {
    uVar3 = 0;
    uVar2 = uVar2 + 1;
  }
  FUN_0ca46938(param_2,0x14,0x2cc8fccc,uVar2,uVar3);
  uVar1 = FUN_0ca41974(0x2cc8fd18);
  *(undefined4 *)(param_2 + 0x1c) = uVar1;
  uVar1 = FUN_0ca41974(0x2cc90458);
  *(undefined4 *)(param_2 + 0x24) = uVar1;
  uVar1 = FUN_0ca41974(0x2cc90468);
  *(undefined4 *)(param_2 + 0x2c) = uVar1;
  uVar1 = FUN_0ca41974(0x2cc8fd18);
  *(undefined4 *)(param_2 + 0x28) = uVar1;
  return;
}



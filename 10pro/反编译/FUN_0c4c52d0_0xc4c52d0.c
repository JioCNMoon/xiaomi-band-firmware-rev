// FUN_0c4c52d0 @ 0xc4c52d0  (thumb)

void FUN_0c4c52d0(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = 10000;
  if (param_1 < 0x2711) {
    uVar4 = param_1;
  }
  FUN_0c12a8bc(param_2,0x14,0x2cb75ab0,uVar4);
  uVar2 = FUN_0c125c38(0x2cbb3d18);
  uVar1 = uRam2cd276f4;
  uVar3 = uRam2cd276f0;
  *(undefined4 *)(param_2 + 0x14) = uVar2;
  uVar3 = FUN_0c125c54(uVar3,uVar1,param_1);
  *(undefined4 *)(param_2 + 0x18) = uVar3;
  if (param_1 == 0) {
    *(undefined4 *)(param_2 + 0x20) = 0x2cb2de68;
    return;
  }
  if (param_1 < 0xf1) {
    uVar3 = FUN_0c125c38(0x2cbb3710);
    *(undefined4 *)(param_2 + 0x20) = uVar3;
    return;
  }
  if (param_1 < 0x12d) {
    uVar3 = 0x2cbb3728;
  }
  else {
    uVar3 = 0x2cbb3740;
  }
  uVar3 = FUN_0c125c38(uVar3);
  *(undefined4 *)(param_2 + 0x20) = uVar3;
  return;
}



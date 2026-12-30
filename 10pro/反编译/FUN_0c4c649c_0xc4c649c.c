// FUN_0c4c649c @ 0xc4c649c  (thumb)

void FUN_0c4c649c(uint param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = 1000000;
  if (param_1 < 0xf4241) {
    uVar2 = param_1;
  }
  if (param_1 < 1000) {
    FUN_0c12a8bc(param_2,0x14,0x2cb75ab0);
    *(undefined4 *)(param_2 + 0x1c) = 0x2cbb399c;
    uVar1 = FUN_0c125c38();
  }
  else {
    if (param_1 < 0x270b) {
      FUN_0c67ddfc((float)(longlong)(int)(((uVar2 + 5) / 10) * 10) / 1000.0,param_2,
                   (uVar2 + 5) * -0x33333333);
      FUN_0c12a8bc(param_2,0x14,0x2cc1ff78);
    }
    else if (param_1 < 0x1869b) {
      FUN_0c67ddfc((float)(longlong)(int)(((uVar2 + 5) / 10) * 10) / 1000.0,param_2,
                   (uVar2 + 5) * -0x33333333);
      FUN_0c12a8bc(param_2,0x14,0x2cbb39b0);
    }
    else if (param_1 < 0xf420e) {
      FUN_0c67ddfc((float)(longlong)(int)((uVar2 + 0x32) - (uVar2 + 0x32) % 100) / 1000.0);
      FUN_0c12a8bc(param_2,0x14,0x2cbb39b8);
    }
    else {
      FUN_0c67ddfc((float)(longlong)(int)((uVar2 + 500) - (uVar2 + 500) % 1000) / 1000.0);
      FUN_0c12a8bc(param_2,0x14,0x2cbb39c0);
    }
    *(undefined4 *)(param_2 + 0x1c) = 0x2cbb36b4;
    uVar1 = FUN_0c125c38();
  }
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  uVar1 = FUN_0c125c38(0x2cbb39c8);
  *(undefined4 *)(param_2 + 0x20) = uVar1;
  uVar1 = FUN_0c125c38(0x2cbb4124);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}



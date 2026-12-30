// FUN_0c5b0630 @ 0xc5b0630  (thumb)

void FUN_0c5b0630(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return;
  }
  FUN_0c130d20(6,0x2cbe99f0,0x2cbe9a38,0x2cd3ef80,param_2);
  uVar1 = (param_2 & 0xff) - 2;
  if (uVar1 < 0x65) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2cd3ed80);
  }
  else {
    uVar2 = 0;
  }
  FUN_0c130d20(4,0x2cbe9a10,0x2cbe9948,0x2cd3ef90,param_2,uVar2);
  func_0x0c4c7fa0(param_1,uVar2);
  return;
}



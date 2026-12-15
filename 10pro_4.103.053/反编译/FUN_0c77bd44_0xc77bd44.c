// FUN_0c77bd44 @ 0xc77bd44  (thumb)

void FUN_0c77bd44(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  if (999 < param_1) {
    if (param_1 < 0x270b) {
      FUN_0ca9d35c((float)(longlong)(int)(((param_1 + 5) / 10) * 10) / 1000.0,param_2,
                   (param_1 + 5) * -0x33333333);
      FUN_0ca46938(param_2,0x14,0x2cd11430);
    }
    else if (param_1 < 0x1869b) {
      FUN_0ca9d35c((float)(longlong)(int)(((param_1 + 5) / 10) * 10) / 1000.0,param_2,
                   (param_1 + 5) * -0x33333333);
      FUN_0ca46938(param_2,0x14,0x2cc8fe30);
    }
    else if (param_1 < 0xf420e) {
      FUN_0ca9d35c((float)(longlong)(int)((param_1 + 0x32) - (param_1 + 0x32) % 100) / 1000.0);
      FUN_0ca46938(param_2,0x14,0x2cc8fe38);
    }
    else {
      FUN_0ca9d35c((float)((param_1 + 500) - (param_1 + 500) % 1000) / 1000.0);
      FUN_0ca46938(param_2,0x14,0x2cc8fe40);
    }
    uVar1 = FUN_0ca41990(0x2cc8ff8c,0x2cc8ff74,1);
    *(undefined4 *)(param_2 + 0x1c) = uVar1;
    uVar1 = FUN_0ca41974(0x2cc8ffa4);
    *(undefined4 *)(param_2 + 0x20) = 0x2cc90718;
    *(undefined4 *)(param_2 + 0x24) = uVar1;
    uVar1 = FUN_0ca41974();
    *(undefined4 *)(param_2 + 0x1c) = uVar1;
    return;
  }
  FUN_0ca46938(param_2,0x14,0x2cc355d4);
  uVar1 = FUN_0ca41974(0x2cc8ff60);
  *(undefined4 *)(param_2 + 0x1c) = uVar1;
  uVar1 = FUN_0ca41974(0x2cc8ffa4);
  *(undefined4 *)(param_2 + 0x20) = 0x2cc906f8;
  *(undefined4 *)(param_2 + 0x24) = uVar1;
  uVar1 = FUN_0ca41974();
  *(undefined4 *)(param_2 + 0x1c) = uVar1;
  return;
}



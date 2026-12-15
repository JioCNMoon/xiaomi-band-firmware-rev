// FUN_0c78d7bc @ 0xc78d7bc  (thumb)

void FUN_0c78d7bc(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 < 1000) {
    FUN_0ca46938(param_2,0x40,0x2cc355d4);
    uVar1 = FUN_0ca41974(0x2cc94e84);
    *(undefined4 *)(param_2 + 0x40) = uVar1;
    uVar1 = FUN_0ca41974(0x2cc8ff60);
  }
  else {
    if (param_1 < 0x270b) {
      uVar2 = FUN_0ca9d35c((float)(longlong)(int)(((param_1 + 5) / 10) * 10) / 1000.0,param_2,
                           (param_1 + 5) * -0x33333333);
      uVar1 = 0x2cd11430;
    }
    else if (param_1 < 0x1869b) {
      uVar2 = FUN_0ca9d35c((float)(longlong)(int)(((param_1 + 5) / 10) * 10) / 1000.0,param_2,
                           (param_1 + 5) * -0x33333333);
      uVar1 = 0x2cc8fe30;
    }
    else if (param_1 < 0xf420e) {
      uVar2 = FUN_0ca9d35c((float)(longlong)(int)((param_1 + 0x32) - (param_1 + 0x32) % 100) /
                           1000.0);
      uVar1 = 0x2cc8fe38;
    }
    else {
      uVar2 = FUN_0ca9d35c((float)((param_1 + 500) - (param_1 + 500) % 1000) / 1000.0);
      uVar1 = 0x2cc8fe40;
    }
    FUN_0ca46938(param_2,0x40,uVar1);
    uVar1 = FUN_0ca41974(0x2cc94e84);
    *(undefined4 *)(param_2 + 0x40) = uVar1;
    uVar1 = FUN_0ca41990(0x2cc8ff8c,0x2cc8ff74,1,uVar1,uVar2);
  }
  *(undefined4 *)(param_2 + 0x4c) = uVar1;
  uVar1 = FUN_0ca41974(0x2cc8ffa4);
  *(undefined4 *)(param_2 + 0x48) = uVar1;
  return;
}



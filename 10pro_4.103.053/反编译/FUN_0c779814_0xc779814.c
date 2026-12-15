// FUN_0c779814 @ 0xc779814  (thumb)

void FUN_0c779814(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c7bd498();
  if ((int)uVar1 < 0) {
    uVar2 = 0x2cc8ffe4;
    uVar1 = -uVar1;
  }
  else {
    uVar2 = 0x2cc8ffc8;
  }
  uVar2 = FUN_0ca41974(uVar2);
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  if (uVar1 < 1000) {
    uVar1 = uVar1 + 0x32;
    FUN_0ca9d35c((float)(uVar1 - uVar1 % 100) / 1000.0,uVar1 * 0x51eb851f);
    FUN_0ca46938(param_2,0x14,0x2cc90000);
    return;
  }
  if (uVar1 < 0x270b) {
    FUN_0ca9d35c((float)(longlong)(int)(((uVar1 + 5) / 10) * 10) / 1000.0);
    FUN_0ca46938(param_2,0x14,0x2cd11430);
    return;
  }
  if (uVar1 < 0x1869b) {
    FUN_0ca9d35c((float)(longlong)(int)(((uVar1 + 5) / 10) * 10) / 1000.0);
    FUN_0ca46938(param_2,0x14,0x2cc8fe30);
    return;
  }
  if (0xf420d < uVar1) {
    uVar1 = uVar1 + 500;
    FUN_0ca9d35c((float)(uVar1 - uVar1 % 1000) / 1000.0,uVar1 * 0x10624dd3);
    FUN_0ca46938(param_2,0x14,0x2cc8fe40);
    return;
  }
  uVar1 = uVar1 + 0x32;
  FUN_0ca9d35c((float)(longlong)(int)(uVar1 - uVar1 % 100) / 1000.0,uVar1 * 0x51eb851f);
  FUN_0ca46938(param_2,0x14,0x2cc8fe38);
  return;
}



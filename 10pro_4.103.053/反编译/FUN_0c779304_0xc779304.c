// FUN_0c779304 @ 0xc779304  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4696a) */

void FUN_0c779304(uint param_1,undefined4 param_2)

{
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  
  if (param_1 < 1000) {
    FUN_0ca49bf8(auStack_38,param_2);
    FUN_0ca4bfd4(auStack_38,0x2cc355d4);
    return;
  }
  if (param_1 < 0x270b) {
    uStack_28 = FUN_0ca9d35c((float)(longlong)(int)(((param_1 + 5) / 10) * 10) / 1000.0,param_2,
                             (param_1 + 5) * -0x33333333);
    FUN_0ca46938(param_2,0x14,0x2cd11430);
    return;
  }
  if (param_1 < 0x1869b) {
    uStack_28 = FUN_0ca9d35c((float)(longlong)(int)(((param_1 + 5) / 10) * 10) / 1000.0,param_2,
                             (param_1 + 5) * -0x33333333);
    FUN_0ca46938(param_2,0x14,0x2cc8fe30);
    return;
  }
  if (0xf420d < param_1) {
    uStack_28 = FUN_0ca9d35c((float)((param_1 + 500) - (param_1 + 500) % 1000) / 1000.0);
    FUN_0ca46938(param_2,0x14,0x2cc8fe40);
    return;
  }
  uStack_28 = FUN_0ca9d35c((float)(longlong)(int)((param_1 + 0x32) - (param_1 + 0x32) % 100) /
                           1000.0);
  FUN_0ca46938(param_2,0x14,0x2cc8fe38);
  return;
}



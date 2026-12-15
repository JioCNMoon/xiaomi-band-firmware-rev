// FUN_0c91a8d0 @ 0xc91a8d0  (thumb)

void FUN_0c91a8d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined2 unaff_r4;
  undefined1 *puStack000000dc;
  undefined4 uStack_30;
  uint auStack_2c [2];
  
  *(undefined2 *)(param_1 + 0x34) = unaff_r4;
  puStack000000dc = (undefined1 *)&stack0x000000dc;
  *(undefined2 *)(((uint)&stack0x000000d4 >> 0x12) + 0x32) = unaff_r4;
  *param_4 = puStack000000dc;
  uVar1 = (uint)puStack000000dc >> 0x12;
  uStack_30 = 0;
  auStack_2c[0] = FUN_0c922f34(param_1,&uStack_30);
  if (-1 < (int)auStack_2c[0]) {
    uVar2 = (uint)&stack0x000000d5 & 0xff;
    if (uVar2 < 3) {
      if (auStack_2c[0] < *(uint *)(uVar2 * 4 + 0x2ce0860c)) {
        FUN_0ca4ef40(3,0,0x2ccdc2c0,0x2cbe45d0);
        auStack_2c[0] = 0xffffffff;
        FUN_0c92304c(uStack_30);
        goto joined_r0x0c91a968;
      }
      (**(code **)(uVar2 * 4 + 0x2ce08618))(uStack_30,auStack_2c,uVar1);
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccdc284,0x2cbe45d0);
      auStack_2c[0] = 0xffffffff;
    }
  }
  FUN_0c92304c(uStack_30);
joined_r0x0c91a968:
  if (-1 < (int)auStack_2c[0]) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccdc334,0x2cbe45d0);
  return;
}



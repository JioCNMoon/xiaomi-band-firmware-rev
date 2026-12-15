// FUN_0c85e168 @ 0xc85e168  (thumb)

undefined4 FUN_0c85e168(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf8614,0x2cdf85fc);
    return 0xffffffff;
  }
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    *(undefined4 *)(param_1 + 0x20) = *param_2;
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return 0;
}



// FUN_0c971920 @ 0xc971920  (thumb)

undefined1 * FUN_0c971920(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = uRam2cb57fb0;
  *param_1 = 8;
  *(undefined4 *)(param_1 + 1) = uVar1;
  param_1[5] = 0;
  if (param_2 == 2) {
    FUN_0c15d974(param_1,0x2cc853e0,8,0,param_4);
    return param_1;
  }
  if (param_2 != 3) {
    if (param_2 != 1) {
      return param_1;
    }
    FUN_0c15d974(param_1,0x2cca599c,8,0,param_4);
    return param_1;
  }
  FUN_0c15d974(param_1,0x2cca597c,8,0,param_4);
  return param_1;
}



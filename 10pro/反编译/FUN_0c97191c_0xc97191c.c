// FUN_0c97191c @ 0xc97191c  (thumb)

undefined1 * FUN_0c97191c(undefined1 *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r6;
  
  uVar1 = uRam2cb57fb0;
  uVar2 = *(undefined4 *)(param_4 + unaff_r6);
  *param_1 = 8;
  *(undefined4 *)(param_1 + 1) = uVar1;
  param_1[5] = 0;
  if (param_2 == 2) {
    FUN_0c15d974(param_1,0x2cc853e0,8,0,param_4,uVar2);
    return param_1;
  }
  if (param_2 != 3) {
    if (param_2 != 1) {
      return param_1;
    }
    FUN_0c15d974(param_1,0x2cca599c,8,0,param_4,uVar2);
    return param_1;
  }
  FUN_0c15d974(param_1,0x2cca597c,8,0,param_4,uVar2);
  return param_1;
}



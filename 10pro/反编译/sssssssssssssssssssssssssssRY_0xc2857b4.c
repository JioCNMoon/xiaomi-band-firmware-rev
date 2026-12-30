// sssssssssssssssssssssssssssRY @ 0xc2857b4  (thumb)

void sssssssssssssssssssssssssssRY
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1[3] != -0x21524111) {
    return;
  }
  uVar1 = param_1[8];
  FUN_0c2812cc(uVar1,*param_1,0xdeadbeef,0xdeadbeef,param_4);
  *param_1 = 0;
  FUN_0c2812cc(uVar1,param_1[6]);
  param_1[6] = 0;
  FUN_0c2812cc(uVar1,param_1[7]);
  param_1[7] = 0;
  param_1[3] = 0;
  return;
}



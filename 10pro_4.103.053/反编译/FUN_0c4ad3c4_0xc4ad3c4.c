// FUN_0c4ad3c4 @ 0xc4ad3c4  (thumb)

undefined1 * FUN_0c4ad3c4(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = uRam2cbc3d68;
  *param_1 = 8;
  *(undefined4 *)(param_1 + 1) = uVar1;
  param_1[5] = 0;
  if (param_2 == 2) {
    FUN_0c9c2d70(param_1,0x2cc0790c,8,0,param_4);
    return param_1;
  }
  if (param_2 != 3) {
    if (param_2 != 1) {
      return param_1;
    }
    FUN_0c9c2d70(param_1,0x2cc1bd54,8,0,param_4);
    return param_1;
  }
  FUN_0c9c2d70(param_1,0x2cc1bd70,8,0,param_4);
  return param_1;
}



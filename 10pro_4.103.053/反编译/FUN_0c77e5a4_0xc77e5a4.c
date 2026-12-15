// FUN_0c77e5a4 @ 0xc77e5a4  (thumb)

undefined4 * FUN_0c77e5a4(undefined4 *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  
  if ((param_3 < 0xc) || (param_3 % 0xc != 0)) {
    FUN_0ca4ef40(4,0,0x2cc91078,0x2cc91070,0x2cdddb14,param_3,0xc,param_3 % 0xc);
    uVar1 = 0xffffffff;
  }
  else if (*(char *)(param_2 + 8) == '\0') {
    FUN_0ca4ef40(6,0,0x2cc910b0,0x2cc91070,0x2cdddb14,param_3 / 0xc);
    uVar1 = 0;
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc910e0,0x2cc91070,0x2cdddb14,*(char *)(param_2 + 8),0);
    uVar1 = 0xffffffff;
  }
  *param_1 = uVar1;
  param_1[1] = 0;
  return param_1;
}



// FUN_0c7800b0 @ 0xc7800b0  (thumb)

undefined4 * FUN_0c7800b0(undefined4 *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    if ((param_3 < 0x10) || ((param_3 & 0xf) != 0)) {
      FUN_0ca4ef40(4,0,0x2cc92c7c,0x2cc92be8,0x2cdddfb0,param_3,0x10,param_3 & 0xf);
    }
    else {
      if (*(char *)(param_2 + 0xc) == '\x01') {
        FUN_0ca4ef40(6,0,0x2cc92cb0,0x2cc92be8,0x2cdddfb0,param_3 >> 4);
        uVar1 = 1;
        goto LAB_0c7800e0;
      }
      FUN_0ca4ef40(4,0,0x2cc92cd8,0x2cc92be8,0x2cdddfb0,*(char *)(param_2 + 0xc));
    }
  }
  uVar1 = 0xffffffff;
LAB_0c7800e0:
  *param_1 = uVar1;
  param_1[1] = 0;
  return param_1;
}



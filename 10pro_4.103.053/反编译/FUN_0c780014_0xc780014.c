// FUN_0c780014 @ 0xc780014  (thumb)

undefined4 * FUN_0c780014(undefined4 *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  
  if ((param_3 < 0x14) || (param_3 % 0x14 != 0)) {
    FUN_0ca4ef40(4,0,0x2cc92bf4,0x2cc92be8,0x2cdddfec,param_3,0x14,param_3 % 0x14);
    uVar1 = 0xffffffff;
  }
  else if (*(char *)(param_2 + 0x10) == '\x02') {
    FUN_0ca4ef40(6,0,0x2cc92c28,0x2cc92be8,0x2cdddfec,param_3 / 0x14);
    uVar1 = 2;
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc92c50,0x2cc92be8,0x2cdddfec,*(char *)(param_2 + 0x10),2);
    uVar1 = 0xffffffff;
  }
  *param_1 = uVar1;
  param_1[1] = 0;
  return param_1;
}



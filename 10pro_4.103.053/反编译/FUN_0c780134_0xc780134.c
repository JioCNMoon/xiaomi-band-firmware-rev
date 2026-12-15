// FUN_0c780134 @ 0xc780134  (thumb)

undefined4 * FUN_0c780134(undefined4 *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  
  if ((param_3 < 0x10) || ((param_3 & 0xf) != 0)) {
    FUN_0ca4ef40(4,0,0x2cc92d04,0x2cc92be8,0x2cdddf74,param_3,0x10,param_3 & 0xf);
    uVar1 = 0xffffffff;
  }
  else if (*(char *)(param_2 + 0xc) == '\x01') {
    FUN_0ca4ef40(6,0,0x2cc92d38,0x2cc92be8,0x2cdddf74,param_3 >> 4);
    uVar1 = 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  *param_1 = uVar1;
  param_1[1] = 0;
  return param_1;
}



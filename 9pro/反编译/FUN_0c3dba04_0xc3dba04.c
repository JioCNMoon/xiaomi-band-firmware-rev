// FUN_0c3dba04 @ 0xc3dba04  (thumb)

uint FUN_0c3dba04(int param_1,int param_2,uint param_3)

{
  param_3 = param_3 & ~((int)param_3 >> 0x1f);
  if (param_1 != 0) {
    param_3 = param_3 & 0xffff | *(int *)(param_1 + 8) << 0x18 | *(int *)(param_1 + 4) << 0x10;
  }
  if (param_2 != 0) {
    param_3 = param_3 & 0xffff0000 | *(int *)(param_2 + 8) << 8 | *(uint *)(param_2 + 4);
  }
  return param_3;
}



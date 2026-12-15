// FUN_0c2263ea @ 0xc2263ea  (thumb)

uint FUN_0c2263ea(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  if (((int)(param_2 << 0x11) < 0) ||
     (((param_2 = param_2 & 0x8000, param_2 != 0 &&
       (param_2 = *(uint *)(*(int *)(param_1 + 0x10) + 0x8c), param_2 != 0)) &&
      (param_2 = *(uint *)(param_2 + 0x28) & 1, param_2 != 0)))) {
    FUN_0c226198(param_1,4,param_5);
    param_2 = 0xffffffff;
  }
  return param_2;
}



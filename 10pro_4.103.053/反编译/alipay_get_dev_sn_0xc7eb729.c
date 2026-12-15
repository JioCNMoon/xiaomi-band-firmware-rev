// alipay_get_dev_sn @ 0xc7eb729  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alipay_get_dev_sn(undefined4 param_1,int *param_2)

{
  undefined4 uStack_c;
  
  uStack_c = 0;
  if (*param_2 == 0x18) {
    return 3;
  }
  (**(code **)(*(int *)(*_LAB_0c7eb758 + 0x14) + 0x100))
            (*(int *)(*_LAB_0c7eb758 + 0x14),*param_2,&uStack_c);
  return uStack_c;
}



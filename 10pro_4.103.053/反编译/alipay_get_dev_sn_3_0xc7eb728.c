// alipay_get_dev_sn_3 @ 0xc7eb728  (thumb)

undefined4 alipay_get_dev_sn_3(undefined4 param_1,int *param_2)

{
  undefined4 uStack_c;
  
  uStack_c = 0;
  if (*param_2 != 0x18) {
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x100))
              (*(int *)(iRam20112310 + 0x14),*param_2,&uStack_c);
    return uStack_c;
  }
  return 3;
}



// alipay_url_get_param_value_3 @ 0xc859c20  (thumb)

void alipay_url_get_param_value_3(void)

{
  int *piVar1;
  
  if (piRam20116644 != (int *)0x0) {
    (**(code **)(piRam20116644[3] + 0xc))(piRam20116644[3],1,0);
    piVar1 = piRam20116644;
    if (piRam20116644[7] != 0) {
      func_0x0c596ec8();
      piVar1 = piRam20116644;
      piRam20116644[7] = 0;
    }
    if (piVar1[8] != 0) {
      func_0x0c596ec8();
      piVar1 = piRam20116644;
      piRam20116644[8] = 0;
    }
    if (piVar1[9] != 0) {
      func_0x0c596ec8();
      piVar1 = piRam20116644;
      piRam20116644[9] = 0;
    }
    if (piVar1[10] != 0) {
      func_0x0c596ec8();
      piVar1 = piRam20116644;
      piRam20116644[10] = 0;
    }
    if (piVar1[0xc] != 0) {
      func_0x0c596ec8();
      piVar1 = piRam20116644;
      piRam20116644[0xc] = 0;
    }
    if ((*piVar1 == 0) || (func_0x0c5972e8(), piVar1 = piRam20116644, piRam20116644 != (int *)0x0))
    {
      func_0x0c596b38(piVar1);
    }
    piRam20116644 = (int *)0x0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf64b4,0x2ccbe24c);
  return;
}



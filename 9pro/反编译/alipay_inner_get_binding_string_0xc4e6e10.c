// alipay_inner_get_binding_string @ 0xc4e6e10  (thumb)

void alipay_inner_get_binding_string
               (uint *param_1,uint *param_2,uint *param_3,undefined4 param_4,int param_5,int param_6
               ,undefined4 param_7)

{
  bool bVar1;
  uint *puStack_30;
  uint *puStack_2c;
  uint *puStack_14;
  
  puStack_30 = param_2;
  puStack_2c = param_1;
  puStack_14 = param_3;
  while( true ) {
    bVar1 = param_5 != 0;
    if (param_6 == 0 && param_5 == 0) break;
    *puStack_30 = *puStack_2c;
    puStack_30[1] = puStack_2c[1];
    puStack_30[2] = puStack_2c[2];
    puStack_30[3] = puStack_2c[3];
    *puStack_30 = *puStack_30 ^ *puStack_14;
    puStack_30[1] = puStack_30[1] ^ puStack_14[1];
    puStack_30[2] = puStack_30[2] ^ puStack_14[2];
    puStack_30[3] = puStack_30[3] ^ puStack_14[3];
    gen_product_type(puStack_30,puStack_30,param_7);
    puStack_14 = puStack_30;
    puStack_2c = puStack_2c + 4;
    puStack_30 = puStack_30 + 4;
    param_5 = param_5 + -1;
    param_6 = param_6 + -1 + (uint)bVar1;
  }
  func_0x0c4349f0(param_3,puStack_14,0x10);
  return;
}



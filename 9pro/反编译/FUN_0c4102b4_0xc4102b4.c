// FUN_0c4102b4 @ 0xc4102b4  (thumb)

void FUN_0c4102b4(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = param_1[2];
    if (iVar1 != 0) {
      FUN_0c409ed8(*(undefined4 *)(iVar1 + 0x210));
      FUN_0c409ed8(*(undefined4 *)(iVar1 + 0x214));
      FUN_0c409ed8(*(undefined4 *)(iVar1 + 0x218));
      FUN_0c409ed8(*(undefined4 *)(iVar1 + 0x21c));
      FUN_0c409ed8(*(undefined4 *)(iVar1 + 0x220));
      FUN_0c409ed8(*(undefined4 *)(iVar1 + 0x224));
      FUN_0c409ed8(*(undefined4 *)(iVar1 + 0x228));
      FUN_0c409ed8(*(undefined4 *)(iVar1 + 0x22c));
      FUN_0c3f0b80(*(undefined4 *)(iVar1 + 0x250));
      FUN_0c3f0b80(*(undefined4 *)(iVar1 + 0x254));
      if (*(int *)(iVar1 + 600) != 0) {
        FUN_0c187180();
      }
      FUN_0c3f0a14(*(undefined4 *)(iVar1 + 0x25c));
      FUN_0c45d674(*(undefined4 *)(iVar1 + 0x260));
      FUN_0c3f0c6c(iVar1 + 0x230);
      *(undefined4 *)(iVar1 + 0x230) = 0;
      FUN_0c3f0c6c(iVar1 + 0x234);
      *(undefined4 *)(iVar1 + 0x234) = 0;
      FUN_0c187180(iVar1);
    }
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_0c409ed8(*(undefined4 *)(iVar1 + 0x60));
      FUN_0c3f0b80(*(undefined4 *)(iVar1 + 0x80));
      FUN_0c3f0a14(*(undefined4 *)(iVar1 + 0x84));
      FUN_0c187180(iVar1);
    }
    iVar1 = param_1[1];
    if (iVar1 != 0) {
      FUN_0c409ed8(*(undefined4 *)(iVar1 + 0x608));
      FUN_0c409ed8(*(undefined4 *)(iVar1 + 0x604));
      FUN_0c409ed8(*(undefined4 *)(iVar1 + 0x60c));
      FUN_0c409ed8(*(undefined4 *)(iVar1 + 0x610));
      if (*(int *)(iVar1 + 0x614) != 0) {
        FUN_0c187180();
      }
      FUN_0c3f0b80(*(undefined4 *)(iVar1 + 0x618));
      FUN_0c3f0a14(*(undefined4 *)(iVar1 + 0x61c));
      FUN_0c3f0a14(*(undefined4 *)(iVar1 + 0x620));
      FUN_0c45d674(*(undefined4 *)(iVar1 + 0x624));
      FUN_0c45d674(*(undefined4 *)(iVar1 + 0x628));
      FUN_0c187180(iVar1);
    }
    FUN_0c187180(param_1);
    city_list_create(4,0x2c76456c,0x2c76484a,0x45,0x2c76456c,param_2);
  }
  return;
}



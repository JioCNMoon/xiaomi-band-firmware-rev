//  @ 0xc4102b4  (thumb)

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
      func_0x0c3f0b80(*(undefined4 *)(iVar1 + 0x250));
      func_0x0c3f0b80(*(undefined4 *)(iVar1 + 0x254));
      if (*(int *)(iVar1 + 600) != 0) {
        func_0x0c187180();
      }
      func_0x0c3f0a14(*(undefined4 *)(iVar1 + 0x25c));
      func_0x0c45d674(*(undefined4 *)(iVar1 + 0x260));
      func_0x0c3f0c6c(iVar1 + 0x230);
      *(undefined4 *)(iVar1 + 0x230) = 0;
      func_0x0c3f0c6c(iVar1 + 0x234);
      *(undefined4 *)(iVar1 + 0x234) = 0;
      func_0x0c187180(iVar1);
    }
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_0c409ed8(*(undefined4 *)(iVar1 + 0x60));
      func_0x0c3f0b80(*(undefined4 *)(iVar1 + 0x80));
      func_0x0c3f0a14(*(undefined4 *)(iVar1 + 0x84));
      func_0x0c187180(iVar1);
    }
    iVar1 = param_1[1];
    if (iVar1 != 0) {
      FUN_0c409ed8(*(undefined4 *)(iVar1 + 0x608));
      FUN_0c409ed8(*(undefined4 *)(iVar1 + 0x604));
      FUN_0c409ed8(*(undefined4 *)(iVar1 + 0x60c));
      FUN_0c409ed8(*(undefined4 *)(iVar1 + 0x610));
      if (*(int *)(iVar1 + 0x614) != 0) {
        func_0x0c187180();
      }
      func_0x0c3f0b80(*(undefined4 *)(iVar1 + 0x618));
      func_0x0c3f0a14(*(undefined4 *)(iVar1 + 0x61c));
      func_0x0c3f0a14(*(undefined4 *)(iVar1 + 0x620));
      func_0x0c45d674(*(undefined4 *)(iVar1 + 0x624));
      func_0x0c45d674(*(undefined4 *)(iVar1 + 0x628));
      func_0x0c187180(iVar1);
    }
    func_0x0c187180(param_1);
    func_0x0c18b3e0(4,0x2c76456c,0x2c76484a,0x45,0x2c76456c,param_2);
  }
  return;
}



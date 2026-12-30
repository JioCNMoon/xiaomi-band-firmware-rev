// FUN_0c95a888 @ 0xc95a888  (thumb)

undefined4 FUN_0c95a888(undefined4 param_1,undefined4 param_2,code *param_3,code *param_4)

{
  int *unaff_r4;
  
  if (param_4 == param_3) {
    FUN_0c8c903c();
    if (unaff_r4[5] != 0) {
      if (unaff_r4[0x98] != 0) {
        func_0x0ca00990();
        unaff_r4[0x98] = 0;
      }
      if (unaff_r4[0x99] != 0) {
        func_0x0ca00990();
        unaff_r4[0x99] = 0;
      }
      func_0x0ca008e8(unaff_r4[5]);
      unaff_r4[5] = 0;
      unaff_r4[0x97] = 0;
      func_0x0ca00818(unaff_r4 + 0xb5);
      func_0x0ca00818(unaff_r4 + 0xb8);
    }
  }
  else {
    (*param_4)();
  }
  if (*(code **)(*unaff_r4 + 4) == (code *)&UNK_0ca109a9) {
    FUN_0c950910();
    FUN_0c688864();
    return 0;
  }
  (**(code **)(*unaff_r4 + 4))();
  return 0;
}



// FUN_0c95a93c @ 0xc95a93c  (thumb)

undefined4 FUN_0c95a93c(void)

{
  int in_r3;
  int *unaff_r4;
  int unaff_r6;
  
  unaff_r4[0x9b] = in_r3;
  if (unaff_r6 != 0) {
    FUN_0c688864();
  }
  if (*(code **)(*unaff_r4 + 0x48) == (code *)&UNK_0ca1a80d) {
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
    (**(code **)(*unaff_r4 + 0x48))();
  }
  if (*(code **)(*unaff_r4 + 4) == (code *)&UNK_0ca109a9) {
    FUN_0c950910();
    FUN_0c688864();
    return 0;
  }
  (**(code **)(*unaff_r4 + 4))();
  return 0;
}



// FUN_0c684544 @ 0xc684544  (thumb)

void FUN_0c684544(int param_1)

{
  undefined1 auStack_154 [124];
  undefined1 auStack_d8 [8];
  undefined1 uStack_d0;
  undefined1 auStack_cc [192];
  
  func_0x0c596e18(auStack_154,0,0x7c);
  FUN_0c684d5c(auStack_154);
  func_0x0c596e18(auStack_d8,0,200);
  auStack_d8[0] = 5;
  func_0x0c595e30(auStack_cc,auStack_154,0x7c);
  if (param_1 == 0) {
    uStack_d0 = 8;
    FUN_0ca4ef40(6,0,0x2cc60704,0x2cc606bc,0x2cdcdb54);
    FUN_0c903338(auStack_d8);
    return;
  }
  if (param_1 != 1) {
    FUN_0c903338(auStack_d8);
    return;
  }
  uStack_d0 = 9;
  FUN_0ca4ef40(6,0,0x2cc60724,0x2cc606bc,0x2cdcdb54);
  FUN_0c903338(auStack_d8);
  return;
}



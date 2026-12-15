// FUN_0c684684 @ 0xc684684  (thumb)

void FUN_0c684684(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_154 [124];
  undefined1 auStack_d8 [8];
  undefined1 uStack_d0;
  undefined1 auStack_cc [180];
  undefined4 uStack_18;
  
  if (param_1 == 0) {
    uStack_18 = 0x2cdcdb6c;
    FUN_0ca4ef40(3,0,0x2cc456cc,0x2cc606bc);
  }
  else {
    iVar1 = FUN_0c914388(0x2cc606e8,0x2cc606e0,param_1,0xc);
    if (iVar1 != 0xc) {
      uStack_18 = 0x2cdcdb6c;
      FUN_0ca4ef40(3,0,0x2cc45560,0x2cc606bc);
    }
  }
  func_0x0c596e18(auStack_154,0,0x7c);
  FUN_0c684d5c(auStack_154);
  func_0x0c596e18(auStack_d8,0,200);
  auStack_d8[0] = 5;
  func_0x0c595e30(auStack_cc,auStack_154,0x7c);
  if (param_2 != 0) {
    if (param_2 == 1) {
      uStack_d0 = 9;
      FUN_0ca4ef40(6,0,0x2cc60724,0x2cc606bc,0x2cdcdb54);
      FUN_0c903338(auStack_d8);
      return;
    }
    FUN_0c903338(auStack_d8);
    return;
  }
  uStack_d0 = 8;
  FUN_0ca4ef40(6,0,0x2cc60704,0x2cc606bc,0x2cdcdb54);
  FUN_0c903338(auStack_d8);
  return;
}



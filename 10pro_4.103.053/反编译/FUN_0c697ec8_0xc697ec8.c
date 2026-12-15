// FUN_0c697ec8 @ 0xc697ec8  (thumb)

void FUN_0c697ec8(undefined4 param_1)

{
  undefined1 auStack_154 [124];
  undefined1 auStack_d8 [8];
  undefined1 uStack_d0;
  undefined1 auStack_cc [192];
  
  func_0x0c596e18(auStack_154,0,0x7c);
  FUN_0c698b20(auStack_154);
  func_0x0c596e18(auStack_d8,0,200);
  auStack_d8[0] = 5;
  func_0x0c595e30(auStack_cc,auStack_154,0x7c);
  switch(param_1) {
  case 0:
    uStack_d0 = 3;
    FUN_0ca4ef40(6,0,0x2cc64908,0x2cc65e90,0x2cdceed8);
    break;
  case 1:
    uStack_d0 = 4;
    FUN_0ca4ef40(6,0,0x2cc64928,0x2cc65e90,0x2cdceed8);
    FUN_0c903338(auStack_d8);
    return;
  case 2:
    uStack_d0 = 6;
    FUN_0ca4ef40(6,0,0x2cc64950,0x2cc65e90,0x2cdceed8);
    FUN_0c903338(auStack_d8);
    return;
  case 3:
    uStack_d0 = 5;
    FUN_0ca4ef40(6,0,0x2cc64978,0x2cc65e90,0x2cdceed8);
    FUN_0c903338(auStack_d8);
    return;
  }
  FUN_0c903338(auStack_d8);
  return;
}



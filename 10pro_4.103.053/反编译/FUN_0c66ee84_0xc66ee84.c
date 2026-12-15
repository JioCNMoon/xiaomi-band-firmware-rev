// FUN_0c66ee84 @ 0xc66ee84  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c66ee84(undefined4 param_1)

{
  undefined1 auStack_154 [124];
  undefined1 auStack_d8 [8];
  undefined1 uStack_d0;
  undefined1 auStack_cc [92];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  ushort uStack_68;
  
  func_0x0c596e18(auStack_154,0,0x7c);
  FUN_0c66ed68(auStack_154);
  func_0x0c596e18(auStack_d8,0,200);
  auStack_d8[0] = 5;
  func_0x0c595e30(auStack_cc,auStack_154,0x7c);
  switch(param_1) {
  case 0:
    uStack_d0 = 0xe;
    FUN_0ca4ef40(6,0,_FUN_0c66ef88,0x2cc5eb3c,0x2cdcc7b8);
    break;
  case 1:
    uStack_d0 = 0xf;
    FUN_0ca4ef40(6,0,_FUN_0c66ef98,0x2cc5eb3c,0x2cdcc7b8);
    FUN_0c903338(auStack_d8);
    return;
  case 2:
    uStack_d0 = 0x1b;
    FUN_0ca4ef40(6,0,0x2cc5b600,0x2cc5eb3c,0x2cdcc7b8);
    FUN_0c903338(auStack_d8);
    return;
  case 3:
    uStack_6c = uRam20107781;
    uStack_70 = uRam2010777d;
    uStack_68 = uRam20107785;
    uStack_d0 = 0x19;
    FUN_0ca4ef40(6,0,0x2cc5b634,0x2cc5eb3c,0x2cdcc7b8,(char)uRam20107785,uRam20107785 >> 8);
    FUN_0c903338(auStack_d8);
    return;
  }
  FUN_0c903338(auStack_d8);
  return;
}



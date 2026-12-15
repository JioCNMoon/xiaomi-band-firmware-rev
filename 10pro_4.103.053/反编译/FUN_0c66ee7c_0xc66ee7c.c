// FUN_0c66ee7c @ 0xc66ee7c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c66ee7c(undefined4 param_1)

{
  undefined1 auStack_170 [124];
  undefined1 auStack_f4 [8];
  undefined1 uStack_ec;
  undefined1 auStack_e8 [92];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  ushort uStack_84;
  
  func_0x0c596e18(auStack_170,0,0x7c);
  FUN_0c66ed68(auStack_170);
  func_0x0c596e18(auStack_f4,0,200);
  auStack_f4[0] = 5;
  func_0x0c595e30(auStack_e8,auStack_170,0x7c);
  switch(param_1) {
  case 0:
    uStack_ec = 0xe;
    FUN_0ca4ef40(6,0,_FUN_0c66ef88,0x2cc5eb3c,0x2cdcc7b8);
    break;
  case 1:
    uStack_ec = 0xf;
    FUN_0ca4ef40(6,0,_FUN_0c66ef98,0x2cc5eb3c,0x2cdcc7b8);
    FUN_0c903338(auStack_f4);
    return;
  case 2:
    uStack_ec = 0x1b;
    FUN_0ca4ef40(6,0,0x2cc5b600,0x2cc5eb3c,0x2cdcc7b8);
    FUN_0c903338(auStack_f4);
    return;
  case 3:
    uStack_88 = uRam20107781;
    uStack_8c = uRam2010777d;
    uStack_84 = uRam20107785;
    uStack_ec = 0x19;
    FUN_0ca4ef40(6,0,0x2cc5b634,0x2cc5eb3c,0x2cdcc7b8,(char)uRam20107785,uRam20107785 >> 8);
    FUN_0c903338(auStack_f4);
    return;
  }
  FUN_0c903338(auStack_f4);
  return;
}



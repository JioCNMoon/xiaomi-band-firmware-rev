// FUN_0c66ee80 @ 0xc66ee80  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c66ee80(undefined4 param_1)

{
  undefined1 auStack_160 [124];
  undefined1 auStack_e4 [8];
  undefined1 uStack_dc;
  undefined1 auStack_d8 [92];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  ushort uStack_74;
  
  func_0x0c596e18(auStack_160,0,0x7c);
  FUN_0c66ed68(auStack_160);
  func_0x0c596e18(auStack_e4,0,200);
  auStack_e4[0] = 5;
  func_0x0c595e30(auStack_d8,auStack_160,0x7c);
  switch(param_1) {
  case 0:
    uStack_dc = 0xe;
    FUN_0ca4ef40(6,0,_FUN_0c66ef88,0x2cc5eb3c,0x2cdcc7b8);
    break;
  case 1:
    uStack_dc = 0xf;
    FUN_0ca4ef40(6,0,_FUN_0c66ef98,0x2cc5eb3c,0x2cdcc7b8);
    FUN_0c903338(auStack_e4);
    return;
  case 2:
    uStack_dc = 0x1b;
    FUN_0ca4ef40(6,0,0x2cc5b600,0x2cc5eb3c,0x2cdcc7b8);
    FUN_0c903338(auStack_e4);
    return;
  case 3:
    uStack_78 = uRam20107781;
    uStack_7c = uRam2010777d;
    uStack_74 = uRam20107785;
    uStack_dc = 0x19;
    FUN_0ca4ef40(6,0,0x2cc5b634,0x2cc5eb3c,0x2cdcc7b8,(char)uRam20107785,uRam20107785 >> 8);
    FUN_0c903338(auStack_e4);
    return;
  }
  FUN_0c903338(auStack_e4);
  return;
}



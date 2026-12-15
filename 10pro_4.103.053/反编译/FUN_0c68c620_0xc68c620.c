// FUN_0c68c620 @ 0xc68c620  (thumb)

undefined4 FUN_0c68c620(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc456cc,0x2cc61a9c,0x2cdce43c);
  }
  else {
    uVar1 = FUN_0c9141f0(0x2cc61b0c,param_1);
    if ((param_3 < uVar1) || (uVar1 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc45690,0x2cc61a9c,0x2cdce43c);
    }
    else {
      uVar1 = FUN_0c914678(0x2cc61b0c,param_1,param_2,param_3);
      if ((uVar1 <= param_3) && (uVar1 != 0)) {
        return 1;
      }
      FUN_0ca4ef40(3,0,0x2cc456ac,0x2cc61a9c,0x2cdce43c);
    }
  }
  return 0;
}



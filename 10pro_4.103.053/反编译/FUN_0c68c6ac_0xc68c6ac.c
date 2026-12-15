// FUN_0c68c6ac @ 0xc68c6ac  (thumb)

undefined4 FUN_0c68c6ac(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc456cc,0x2cc61a9c,0x2cdce420);
  }
  else {
    iVar1 = FUN_0c914388(0x2cc61b0c,0x2cc61b30,param_1,param_2);
    if (param_2 == iVar1) {
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2cc45560,0x2cc61a9c,0x2cdce420);
  }
  return 0;
}



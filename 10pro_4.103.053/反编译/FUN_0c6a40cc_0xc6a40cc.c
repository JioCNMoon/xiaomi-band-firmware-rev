// FUN_0c6a40cc @ 0xc6a40cc  (thumb)

int FUN_0c6a40cc(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (iRam20108ba8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf7bc,0x2cc52434);
    iVar1 = 0;
  }
  else {
    if (*(int *)(iRam20108ba8 + 0x48) == 3) {
      if (param_2 != 0) {
        param_2 = 1;
      }
      return param_2 << 8;
    }
    iVar1 = 0x101;
    if (param_2 == 0) {
      iVar1 = 0x100;
    }
  }
  return iVar1;
}



// FUN_0c259494 @ 0xc259494  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c259494(int param_1,int param_2)

{
  char cVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c06b0e8(3,0x2c648194,0x2c6bf31a,_FUN_0c2594c8);
  }
  else {
    cVar1 = cRam200cd7bc + '\x01';
    FUN_0c06b0e8(6,0x2c6b0ca1,0x2c6bf31a,_FUN_0c2594c8,cRam200cd7bc);
    cRam200cd7bc = cVar1;
  }
  return;
}



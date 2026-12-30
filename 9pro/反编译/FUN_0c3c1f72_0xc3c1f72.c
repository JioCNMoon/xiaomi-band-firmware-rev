// FUN_0c3c1f72 @ 0xc3c1f72  (thumb)

void FUN_0c3c1f72(int param_1,int param_2)

{
  byte bVar1;
  uint auStack_1c [2];
  
  bVar1 = *(byte *)(param_1 + 0x93);
  if ((bVar1 & 1) == 0) {
    *(byte *)(param_1 + 0x93) = bVar1 | 1;
    *(char *)(param_1 + 0x92) = (char)param_2;
    if (param_2 == 0) {
      compass_test(param_1,1);
      FUN_0c1c96dc(param_1,0,2);
    }
    else {
      FUN_0c1bbaba(param_1,0x20);
      FUN_0c1bbaba(param_1,0x10);
      FUN_0c1bba44(param_1,0x2000);
      FUN_0c1bba44(param_1,2);
      FUN_0c1bba44(param_1,0x1000);
      FUN_0c1bba44(param_1,0x20);
      FUN_0c1bba44(param_1,0x40);
      auStack_1c[0] = bVar1 & 1;
      scroll_by_raw(param_1,auStack_1c);
    }
  }
  return;
}



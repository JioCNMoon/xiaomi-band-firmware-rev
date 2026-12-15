// FUN_0cb378a4 @ 0xcb378a4  (thumb)

int FUN_0cb378a4(int param_1)

{
  int iVar1;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [136];
  
  if (param_1 == 2) {
    iVar1 = FUN_0cb37620();
  }
  else {
    func_0x0cbbb510(auStack_98,0,0x88);
    uStack_9c = 0;
    uStack_a0 = 4;
    FUN_0cb38c46(auStack_98,param_1);
    iVar1 = FUN_0cb372c0(4,auStack_98,0x88,&uStack_9c,&uStack_a0);
    if (iVar1 != 0) {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1c3b4,0x2ce99290,0x81,0x2cd1c498);
    }
  }
  return iVar1;
}



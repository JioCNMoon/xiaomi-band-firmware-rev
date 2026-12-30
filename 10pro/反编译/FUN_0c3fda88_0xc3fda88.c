// FUN_0c3fda88 @ 0xc3fda88  (thumb)

void FUN_0c3fda88(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  FUN_0c130d20(6,0x2cb877a8,0x2cbde740,0x2cd194b0,param_1);
  if (param_1 != 0) {
    if (iRam2010c8dc == 0) {
      FUN_0c130d20(6,0x2cb87764,0x2cbde740,0x2cd19504,iVar1);
      iRam2010c8dc = FUN_0c9e5048(0x2cd4643c,&UNK_0c4bd8d5,0);
      if (iRam2010c8dc == 0) {
        FUN_0c130d20(6,0x2cb87784,0x2cbde740,0x2cd19504,iVar1);
      }
    }
    return;
  }
  if (iRam2010c8dc != 0) {
    FUN_0c9e5108();
  }
  iRam2010c8dc = 0;
  FUN_0c130d20(6,0x2cb877c8,0x2cbde740,0x2cd19498,iVar1);
  return;
}



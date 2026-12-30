// FUN_0c48aca4 @ 0xc48aca4  (thumb)

void FUN_0c48aca4(void)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cba85ac,0x2cba859c,0x2cd24200);
  iVar1 = FUN_0c3fe560();
  if (iVar1 == 2) {
    FUN_0c48ab74(0);
  }
  else {
    FUN_0c130d20(3,0x2cba85cc,0x2cba859c,0x2cd24200);
    FUN_0c223b84(uRam20111b98,&UNK_0c54abc9,30000,0,0,0);
  }
  uRam20111bbc = 0;
  uRam20111bb4 = 0;
  uRam20111bb8 = 0;
  FUN_0c48bc20();
  SeApi_Set_DefaulCard_lower_layer(0x2cba859c);
  if (iRam20111bc4 != 0) {
    FUN_0c9b2acc();
    iRam20111bc4 = 0;
  }
  iVar1 = FUN_0c131664(0);
  iVar1 = iVar1 - iRam20111ba0;
  if (2 < iVar1) {
    FUN_0c9e447c(0x15,iVar1,iRam20111ba0,uRam20111ba4,iVar1,0,0);
    FUN_0c130d20(6,0x2cba85ec,0x2cba859c,0x2cd24200);
  }
  iRam20111ba0 = 0;
  uRam20111ba4 = 0;
  if (iRam20111bc0 != 0) {
    FUN_0c98151c();
  }
  iRam20111bc0 = 0;
  FUN_0c31ae44(0x2cb87528);
  iVar1 = Instruction();
  if (iVar1 != 0) {
    FUN_0c981584(0x2201,1);
  }
  FUN_0c48ac24();
  uRam20111bc8 = 0;
  return;
}



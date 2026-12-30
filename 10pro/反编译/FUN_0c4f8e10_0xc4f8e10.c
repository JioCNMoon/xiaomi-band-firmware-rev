// FUN_0c4f8e10 @ 0xc4f8e10  (thumb)

undefined4 FUN_0c4f8e10(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  FUN_0c4f8954();
  FUN_0c130d20(6,0x2cbbe8a0,0x2cb7aa24,0x2cd2ba48,in_r3);
  iVar1 = screen_init(0xcc0);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbbe8c4,0x2cb7aa24,0x2cd2ba48,in_r3);
  }
  else {
    iRam2011710c = iVar1;
    iVar2 = FUN_0c9e5578(&UNK_0c5b83b1,iVar1,0);
    if (iVar2 < 0) {
      FUN_0c130d20(4,0x2cbb194c,0x2cb7aa24,0x2cd2ba48,in_r3);
      FUN_0c4f83b0(iVar1);
    }
    FUN_0c130d20(6,0x2cbbe8e0,0x2cb7aa24,0x2cd2ba48);
  }
  if (iRam20117110 == 0) {
    iRam20117110 = FUN_0c981450(3,&UNK_0c5b8eb5,0);
  }
  return 0;
}



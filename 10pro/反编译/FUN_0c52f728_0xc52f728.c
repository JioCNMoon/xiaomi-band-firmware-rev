// FUN_0c52f728 @ 0xc52f728  (thumb)

void FUN_0c52f728(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  if (iRam201195b8 == 0) {
    FUN_0c130d20(6,0x2cba3c70,0x2cbcb0cc,0x2cd2ec94);
    iRam201195b8 = FUN_0c9e5048(0x2cd464ac,&UNK_0c5ef791,uVar1);
    if (iRam201195b8 == 0) {
      FUN_0c130d20(3,0x2cbcb0d8,0x2cbcb09c,0x2cd2ec94);
    }
  }
  FUN_0c98151c(uRam201195b4);
  uRam201195b4 = 0;
  return;
}



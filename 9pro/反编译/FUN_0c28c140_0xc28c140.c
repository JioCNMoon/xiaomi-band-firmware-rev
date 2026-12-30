// FUN_0c28c140 @ 0xc28c140  (thumb)

void FUN_0c28c140(void)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c06b0e8(6,0x2c689f51,0x2c6c58e6,0x2c6c5a68);
  iVar1 = iRam200ce98c;
  uRam200ce97c = 0;
  if (iRam200ce98c != 0) {
    uVar2 = FUN_0c1c06cc(iRam200ce98c);
    FUN_0c1c2840(iVar1,uVar2);
    FUN_0c1bba44(iRam200ce98c,1);
    FUN_0c1c11e4(iRam200ce98c,&UNK_0c30bca5);
  }
  if (iRam200ce8d0 != 0) {
    dateMonthLow();
    iRam200ce8d0 = 0;
  }
  ZOWkX(&UNK_0c30be6d);
  if (iRam200ce878 != 0) {
    dateMonthLow();
    iRam200ce878 = 0;
  }
  return;
}



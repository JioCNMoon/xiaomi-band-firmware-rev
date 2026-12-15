// FUN_0c750a10 @ 0xc750a10  (thumb)

void FUN_0c750a10(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (iRam2010d334 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda578,0x2cc87d98,0x2cc52434);
  }
  else {
    iVar2 = *(int *)(iRam2010d334 + 0x14);
    if (iVar2 == 0) {
      FUN_0c72cf18(iRam2010d334 + 0x10);
      *(undefined4 *)(iRam2010d334 + 0x14) = 10;
      FUN_0c910728();
      uVar1 = FUN_0ca41974(0x2cc87dfc);
      FUN_0c911020(uVar1,3000);
      iVar2 = *(int *)(iRam2010d334 + 0x14);
    }
    *(int *)(iRam2010d334 + 0x14) = iVar2 + -1;
  }
  return;
}



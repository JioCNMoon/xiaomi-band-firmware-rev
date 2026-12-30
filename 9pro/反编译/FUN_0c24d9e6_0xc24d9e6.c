// FUN_0c24d9e6 @ 0xc24d9e6  (thumb)

void FUN_0c24d9e6(void)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined1 *unaff_r10;
  
  FUN_0c1c2ca0(*unaff_r8);
  iVar1 = iRam200cc82c;
  if (iRam200cc82c == 0) {
    FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6adbe8);
  }
  else {
    iVar2 = FUN_0c2e6b90();
    if (iVar2 != 2) {
      FUN_0c1f02ec(iVar1,*unaff_r10);
      watch_sport_swim_outdoor(iRam200cc82c,*unaff_r9,0xe,0);
    }
  }
  return;
}



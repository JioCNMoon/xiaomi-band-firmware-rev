// FUN_0c56512c @ 0xc56512c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c56512c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  
  iRam2011ced8 = FUN_0c9b2a54(0x2cbd88f8);
  if (iRam2011ced8 == 0) {
    FUN_0c130d20(3,0x2cbd8a74,0x2cbd88f8,0x2cd37448);
  }
  uRam2011ceec = unaff_r4;
  uRam2011cf64 = FUN_0c9ae7d4(0xe0000006,0x2cbd8aa0);
  FUN_0c5db058();
  FUN_0c130d20(6,0x2cbd8ab0,0x2cbd88f8,0x2cd37448);
  if ((unaff_r5 == 0) || (iVar1 = FUN_0c5db058(), iVar1 == 0)) {
    iVar1 = FUN_0c9f67f8();
    if (iVar1 == 0) {
      FUN_0c130d20(6,0x2cbd8b30,0x2cbd88f8,0x2cd37448);
      uRam2011cf61 = 0;
      goto joined_r0x0c5651fe;
    }
    uRam2011cf61 = 1;
    FUN_0c130bd8(0x2011cf20,0x2cbd8b00,0x40);
    uRam2011cf1c = FUN_0c9f6878(0x2cbd8ad4);
    uRam2011cf18 = FUN_0c9f6aa8(0x2cbd8ad4,0x2011cf20,&UNK_0c625ffd,0);
    uVar2 = 0x2cbd8b10;
  }
  else {
    uRam2011cf61 = 1;
    FUN_0c130bd8(0x2011cf20);
    uRam2011cf1c = FUN_0c9f6878(0x2cbd8ad4);
    uRam2011cf18 = FUN_0c9f6aa8(0x2cbd8ad4,0x2011cf20,&UNK_0c625ffd,0);
    uVar2 = 0x2cbd8ae0;
  }
  FUN_0c130d20(6,uVar2,0x2cbd88f8,0x2cd37448);
  uRam200da9d0 = 2;
joined_r0x0c5651fe:
  if (iRam2011cf00 == 0) {
    FUN_0c130d20(6,0x2cbd8b58,0x2cbd88f8,0x2cd37448);
    uRam2011cefc = FUN_0c9e5048(_FUN_0c5652fc,&UNK_0c62531d,0);
    FUN_0c130d20(6,0x2cbd8b70,0x2cbd88f8,0x2cd37420);
    uRam2011cefc = FUN_0c9e5158(2,0x11,&UNK_0c625645,0);
  }
  uRam2011ced0 = FUN_0c131664(0);
  uRam2011cef8 = 0;
  FUN_0c564cac(uRam2011ceec);
  backIn(&UNK_0c625451);
  return;
}



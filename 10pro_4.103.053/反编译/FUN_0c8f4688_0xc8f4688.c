// FUN_0c8f4688 @ 0xc8f4688  (thumb)

void FUN_0c8f4688(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = FUN_0c8f44dc();
  FUN_0ca4ef40(6,0,0x2ccd37ec,0x2ccd3170,0x2ce03c58,0x2ccd3438,uVar1);
  if ((((bRam2011898d == 0) || (cRam20118990 == '\0')) || (cRam20118992 != '\0')) ||
     ((cRam20118991 != '\0' || (cRam2011898f != '\0')))) {
    FUN_0c8f7474(5,0);
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccd381c,0x2ccd3170,0x2ce03c58,0x2ccd3438,uVar1);
  }
  uVar2 = FUN_0c8f44dc();
  if (bRam2011898c != uVar2) {
    uVar1 = uVar2;
    FUN_0ca4ef40(6,0,0x2ccd3860,0x2ccd3170,0x2ce03c3c,0x2ccd3438,uVar2);
    bRam2011898c = (byte)uVar2;
    FUN_0c8f7474(4,uVar2,0);
  }
  if (cRam2011898f != '\0') {
    uVar2 = (uint)bRam2011898d;
    if ((uVar2 == 0) || (cRam200eb410 == '\0')) {
      FUN_0ca4ef40(4,0,0x2ccd38b4,0x2ccd3170,0x2ce03c58,0x2ccd3438,uVar2,1,cRam200eb410);
      uVar1 = uVar2;
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccd388c,0x2ccd3170,0x2ce03c20,0x2ccd3438,uVar1);
      FUN_0c280a18(0x201188e8);
      FUN_0c280bc0(0x201188e8,0xc8f4275,1000,0,0,0);
    }
  }
  if ((cRam20118992 == '\0') && (cRam2011898e == '\0')) {
LAB_0c8f4758:
    if (cRam20118990 == '\0') goto LAB_0c8f47a2;
  }
  else {
    if ((bRam2011898d == 0) || (cRam200eb410 == '\0')) {
      FUN_0ca4ef40(4,0,0x2ccd38b4,0x2ccd3170,0x2ce03c58,0x2ccd3438,bRam2011898d,1,cRam200eb410);
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccd3920,0x2ccd3170,0x2ce03bec,0x2ccd3438,uVar1);
      FUN_0c280a18(0x201188e8);
      FUN_0c8f3f00(0x6e);
    }
    if (cRam20118992 == '\0') goto LAB_0c8f4758;
  }
  FUN_0c1feff0(uRam20118ac4);
  uRam20118ac4 = FUN_0c8f3aa0(0x2011899c);
  uVar3 = FUN_0c1ff65c();
  iVar4 = func_0x0c5975d8();
  FUN_0c914580(0x2ccd1054,0x2ccd3948,uVar3,iVar4 + 1);
  FUN_0ca4ef40(6,0,0x2ccd396c,0x2ccd3170,0x2ce03b8c,0x2ccd3990,uVar3);
  FUN_0c200308(uVar3);
LAB_0c8f47a2:
  if (cRam20118991 != '\0') {
    FUN_0c1feff0(uRam20118ac0);
    uRam20118ac0 = FUN_0c8f3aa0(0x20118994);
    uVar3 = FUN_0c1ff65c();
    iVar4 = func_0x0c5975d8();
    FUN_0c914580(0x2ccd1054,0x2ccd39a0,uVar3,iVar4 + 1);
    FUN_0ca4ef40(6,0,0x2ccd39c4,0x2ccd3170,0x2ce03b8c,0x2ccd3990,uVar3);
    FUN_0c200308(uVar3);
  }
  cRam2011898f = 0;
  cRam20118992 = 0;
  cRam20118991 = 0;
  cRam20118990 = 0;
  cRam2011898e = 0;
  return;
}



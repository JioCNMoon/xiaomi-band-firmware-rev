// FUN_0c67bcb0 @ 0xc67bcb0  (thumb)

void FUN_0c67bcb0(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined4 uVar6;
  
  uVar6 = 0x83;
  FUN_0c130d20(6,0x2cc1d448,0x2cd52648,param_1,0x83);
  iVar1 = FUN_0c65f38c();
  if (iVar1 == 1) {
    if (param_1 != 0x83) {
      FUN_0c130d20(6,0x2cc1d478,0x2cd52648);
      return;
    }
    if (param_2 != 4) {
      FUN_0c130d20(6,0x2cc1d498,0x2cd52648);
      return;
    }
    if (*(char *)(param_3 + 3) != '\"') {
      FUN_0c130d20(6,0x2cc1d4bc,0x2cd52648,*(char *)(param_3 + 3),uVar6);
      return;
    }
  }
  else {
    if (((param_1 & 0x7f) != 0x36) || (param_2 != 0xc)) {
      FUN_0c130d20(6,0x2cc1d520,0x2cd52648);
      return;
    }
    bVar5 = *(byte *)(param_3 + 3);
    if ((bVar5 >> 4 != 1) || (bVar5 = bVar5 & 0xf, bVar5 != 8)) {
      FUN_0c130d20(6,0x2cc1d500,0x2cd52648,bVar5,uVar6);
      return;
    }
    if (*(char *)(param_3 + 0xb) == '\x01') {
      FUN_0c130d20(6,0x2cc1d4e4,0x2cd52648,1,uVar6);
    }
  }
  iVar1 = FUN_0c9aeddc();
  if (iVar1 == 0) {
    uVar6 = FUN_0c41b0e8();
    uVar2 = FUN_0c31ae94(0x2cc1d578,0);
    uVar3 = FUN_0c4b366c();
    uVar4 = FUN_0c9aeddc();
    FUN_0c130d20(6,0x2cc1d594,0x2cd52648,uVar6,uVar2,uVar3,uVar4);
    iVar1 = FUN_0c41b0e8();
    if ((((iVar1 == 0) && (iVar1 = FUN_0c31ae94(0x2cc1d578,0), iVar1 != 1)) &&
        (iVar1 = FUN_0c31ae94(0x2cc1d61c,0), iVar1 != 1)) && (iVar1 = FUN_0c4b366c(), iVar1 == 0)) {
      iVar1 = FUN_0c6751c4(iRam200e0bac + 8,0x23,0);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cc1d634,0x2cd52648);
      }
      else {
        iVar1 = FUN_0c65f38c();
        if (iVar1 == 1) {
          FUN_0c5bda20(0);
          uRam20120181 = uRam20120183;
          uRam20120180 = 4;
          iVar1 = FUN_0c6751c4(iRam200e0bac + 8,0x26);
          if (iVar1 < 0) {
            FUN_0c130d20(3,0x2cc1d660,0x2cd52648);
          }
        }
      }
    }
  }
  else {
    FUN_0c130d20(3,0x2cc1d548,0x2cd52648);
  }
  return;
}



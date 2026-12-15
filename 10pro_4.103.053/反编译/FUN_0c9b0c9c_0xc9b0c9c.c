// FUN_0c9b0c9c @ 0xc9b0c9c  (thumb)

int FUN_0c9b0c9c(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_2c [20];
  
  if (cRam2011f781 == '\0') {
    uVar1 = FUN_0c9b08d8();
    uVar2 = FUN_0c9b14b8(uVar1,0x200ec5f0,0x22);
    uVar6 = uVar2 >> 0x10;
    if (((uVar2 & 0xffff) != 0) || (uVar6 == 0xffff)) {
      FUN_0ca4ef40(3,0,0x2ccf3d3c,0x2ce12458,uVar1,uVar6,uVar2 & 0xffff);
      return 0;
    }
    cRam2011f781 = '\x01';
    FUN_0ca4ef40(6,0,0x2ccf3d84,0x2ce12458,uVar1,uVar6);
  }
  iVar3 = FUN_0ca53f70(0x2ccd6a34,0);
  if (iVar3 == 0) {
    uVar2 = FUN_0c9b14b8(0x2ccd6a34,0x200ec5f0,0x22);
    if ((uVar2 & 0xffff) == 0) {
      FUN_0ca4ef40(6,0,0x2ccf3e00,0x2ce12458,uVar2 >> 0x10);
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccf3dbc,0x2ce12458,uVar2 & 0xffff);
    }
  }
  iVar3 = FUN_0c993708();
  if ((((iVar3 != 1) || (iVar4 = FUN_0c9b0bb4(0x2ccf1bb4), iVar4 != 0)) &&
      (iVar4 = FUN_0c9b0bb4(0x2ccf3e44), iVar4 != 0)) &&
     (iVar4 = FUN_0c9b0bb4(0x2ccf3e54), iVar4 != 0)) {
    iVar4 = 1;
    do {
      FUN_0ca46938(auStack_2c,0x14,0x2ccf3e60,iVar4);
      iVar5 = FUN_0c9b0bb4(auStack_2c);
      iVar4 = iVar4 + 1;
      if (iVar5 == 0) {
        return 0;
      }
    } while (iVar4 != 0x1f);
    if ((iVar3 != 1) || (iVar4 = FUN_0c9b0bb4(0x2ccf1c8c), iVar4 != 0)) {
      FUN_0ca4ef40(6,0,0x2ccf3e70,0x2ce12458,iVar3 == 1);
      return iVar5;
    }
  }
  return 0;
}



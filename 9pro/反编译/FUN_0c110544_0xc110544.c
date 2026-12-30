// FUN_0c110544 @ 0xc110544  (thumb)

int FUN_0c110544(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (param_1 == 0x4c0)) {
    if (cRam200bbc2a == '\0') {
      iVar1 = 4;
    }
    else if (cRam200a1968 == '\x01') {
      if (param_1 == 0) {
        iVar1 = FUN_0c110498();
        if (iVar1 == 0) {
          return 0;
        }
        uVar2 = 0x2c64d4bd;
      }
      else {
        iVar1 = FUN_0c110498(1);
        if (iVar1 == 0) {
          return 0;
        }
        uVar2 = 0x2c64d4de;
      }
      FUN_0c06b0e8(3,uVar2,iVar1);
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 9;
  }
  return iVar1;
}



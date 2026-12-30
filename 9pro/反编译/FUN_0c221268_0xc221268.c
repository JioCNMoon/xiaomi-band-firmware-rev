// FUN_0c221268 @ 0xc221268  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0c221268(void)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  
  iVar2 = (**(code **)(iRam200a1de8 + 4))(0x15);
  piVar1 = _FUN_0c221388;
  if (iVar2 == 0) {
    FUN_0c06b0e8(6,0x2c69c62c,0x2c6c9139,0x2c69e508);
    if (*piVar1 != 0) {
      FUN_0c06b0e8(6,0x2c69c64a,0x2c6ea7f5,0x2c69e508);
      FUN_0c1d8698(*piVar1);
      *piVar1 = 0;
    }
    cRam200cb431 = '\0';
    cRam200a3ca4 = '\0';
  }
  else {
    if (cRam200a3ca4 == '\0') {
      FUN_0c06b0e8(6,0x2c69c66f,0x2c6c9139,0x2c69e508);
      bg_img_opa(0x100005,0,0);
      cRam200a3ca4 = '\x01';
    }
    puVar3 = (undefined1 *)FUN_0c220f4c();
    piVar1 = _FUN_0c221388;
    if (puVar3 != (undefined1 *)0x0) {
      switch(*puVar3) {
      case 0:
      case 1:
      case 4:
      case 5:
      case 6:
        if (*_FUN_0c221388 != 0) {
          FUN_0c06b0e8(6,0x2c69c68b,0x2c6ea7f5,0x2c69e508);
          FUN_0c1d8698(*piVar1);
          *piVar1 = 0;
        }
        cRam200cb431 = '\0';
        break;
      case 2:
        if ((cRam200cb431 != '\0') && (*_FUN_0c221388 != 0)) {
          FUN_0c06b0e8(6,0x2c69c68b,0x2c6ea7f5,0x2c69e508);
          FUN_0c1d8698(*piVar1);
          *piVar1 = 0;
        }
        cRam200cb431 = '\x01';
        break;
      case 3:
        if ((cRam200cb431 != '\0') && (*_FUN_0c221388 == 0)) {
          FUN_0c06b0e8(6,0x2c69c6ad,0x2c6ea7f5,0x2c69e508);
          iVar2 = FUN_0c1da288(&UNK_0c2a1225,300000,0x200cb431);
          *piVar1 = iVar2;
        }
      }
    }
  }
  return cRam200cb431;
}



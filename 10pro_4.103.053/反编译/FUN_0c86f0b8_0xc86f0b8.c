// FUN_0c86f0b8 @ 0xc86f0b8  (thumb)

byte FUN_0c86f0b8(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  bVar6 = bRam20116a92;
  if (bRam20116a92 == 0) {
    iVar4 = norflash_calib_seq_pattern_valid_3();
    if (iVar4 != 0) {
      return 0;
    }
    iVar4 = FUN_0c86fa5c();
    bVar6 = bRam20116a9d;
    if (iVar4 != 0) {
      if (bRam20116a9d == 0) {
        return 0;
      }
      bVar1 = *(byte *)(param_1 + 9);
      if (*(char *)(param_1 + 9) < '\0') {
        bRam20116a95 = 0;
        bRam20116a94 = 0;
        if (*(short *)(param_1 + 0x12) == 6) {
          bRam20116a94 = 0;
          bRam20116a95 = 0;
          return 0;
        }
        if (iRam20116ab0 != 0) {
          bRam20116a94 = 0;
          bRam20116a95 = 0;
          return 0;
        }
        bVar3 = bRam20116a94;
        if (cRam20116a9e == '\0') {
          FUN_0c8f7474(0x11,0);
          FUN_0ca4ef40(6,0,0x2ccc0e58,0x2ccc0b78,0x2cdf9cec,0x2ccc0fe0);
          bVar3 = bRam20116a94;
        }
      }
      else {
        bVar2 = bVar1 & 3;
        bVar3 = bRam20116a94;
        if ((bVar1 & 3) == 0) {
          if ((bRam20116a95 != 0) && ((int)((uint)bVar1 << 0x1d) < 0)) {
            bRam20116a95 = bVar2;
            if ((bRam20116a94 == 0) && (cRam20116a9e == '\0')) {
              FUN_0c8f7474(0x11,0);
              FUN_0ca4ef40(6,0,0x2ccc0e58,0x2ccc0b78,0x2cdf9cec,0x2cca40b8);
            }
            bVar3 = bRam20116a94;
            bVar6 = bRam20116a94 ^ 1;
          }
        }
        else {
          iStack_28 = (int)*(short *)(param_1 + 10);
          iStack_24 = (int)*(short *)(param_1 + 0xc);
          if (bRam20116a95 == 0) {
            bRam20116a95 = 1;
            if (iRam20116ab0 == 0) {
              bVar3 = 0;
              if (0 < iRam20116abc) {
                iVar4 = 0;
                do {
                  iVar5 = func_0x0c595df0(iRam20116ab4 + iVar4 * 0x10,&iStack_28,0);
                  iVar4 = iVar4 + 1;
                  if (iVar5 != 0) goto LAB_0c870178;
                } while (iVar4 < iRam20116abc);
              }
            }
            else {
LAB_0c870178:
              bVar3 = bVar6;
              bVar6 = 0;
            }
          }
          else {
            bVar6 = bRam20116a95;
            if (bRam20116a94 != 0) {
              if (iRam20116ab0 == 0) {
                bVar6 = bRam20116a94;
                if (0 < iRam20116abc) {
                  iVar4 = 0;
                  do {
                    iVar5 = func_0x0c595df0(iRam20116ab4 + iVar4 * 0x10,&iStack_28,0);
                    iVar4 = iVar4 + 1;
                    if (iVar5 != 0) goto LAB_0c8701e4;
                    bVar3 = bRam20116a94;
                  } while (iVar4 < iRam20116abc);
                }
              }
              else {
LAB_0c8701e4:
                bVar3 = bRam20116a94;
                bVar6 = 0;
              }
            }
          }
        }
      }
      bRam20116a94 = bVar3;
      return bVar6;
    }
  }
  else if (cRam20116a91 == '\0') {
    bVar1 = *(byte *)(param_1 + 9);
    if (-1 < *(char *)(param_1 + 9)) {
      uVar7 = bVar1 & 3;
      if ((bVar1 & 3) != 0) {
        cRam20116a90 = 1;
        return bRam20116a92;
      }
      if (cRam20116a90 == '\0') {
        return bRam20116a92;
      }
      if (-1 < (int)((uint)bVar1 << 0x1d)) {
        return bRam20116a92;
      }
      uStack_20 = 0x2cdf9b20;
      cRam20116a90 = (char)uVar7;
      FUN_0ca4ef40(6,0,0x2ccc0af8,0x2ccc0aec);
      FUN_0c8f7474(0x29,uVar7,uVar7);
      return bVar6;
    }
    cRam20116a90 = cRam20116a91;
    if (*(short *)(param_1 + 0x12) != 6) {
      uStack_20 = 0x2cdf9b20;
      FUN_0ca4ef40(6,0,0x2ccc0af8,0x2ccc0aec);
      FUN_0c8f7474(0x29,0,0);
      return bVar6;
    }
  }
  return 0;
}



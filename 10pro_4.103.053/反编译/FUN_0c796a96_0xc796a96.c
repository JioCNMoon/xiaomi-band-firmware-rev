// FUN_0c796a96 @ 0xc796a96  (thumb)

void FUN_0c796a96(void)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  ushort *unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r11;
  undefined8 uVar7;
  
  FUN_0c8a99ac();
  uVar1 = *unaff_r4;
  if (uVar1 < 0x26) {
    if (uVar1 < 0x22) {
      if (uVar1 != 0x16) goto LAB_0c796b8c;
      FUN_0c8a993c();
    }
    else {
      FUN_0c8a993c();
    }
  }
  else if (uVar1 == 0x2d) {
    FUN_0c8a993c();
  }
  else {
LAB_0c796b8c:
    FUN_0c8a993c();
  }
  FUN_0c7c5518();
  FUN_0c8a9284();
  FUN_0c8a92cc();
  FUN_0c8a992c();
  FUN_0c8a9ba8();
  FUN_0c8a91dc();
  FUN_0c8a91ec();
  FUN_0c8a9264();
  uVar6 = (uint)*unaff_r4;
  if (uVar6 == 0x26) {
    FUN_0c8a9aa4();
    FUN_0ca4ef40(6,0,0x2cc95d50,0x2cca1904);
    FUN_0c8a9264();
    FUN_0c8a99bc();
    uVar6 = (uint)*unaff_r4;
LAB_0c7969d0:
    if (uVar6 == 0x1f) {
      FUN_0c8a99cc();
      uVar6 = (uint)*unaff_r4;
    }
    if (uVar6 == 0x4b) {
      FUN_0c8a9264();
      FUN_0c8a9194();
      uVar6 = (uint)*unaff_r4;
    }
    if (uVar6 == 0x16) {
      FUN_0c8a915c();
      FUN_0c8a916c();
      FUN_0c8da378(0x2cc95dbc,1);
      FUN_0c8a9264();
      iRam20111434 = iRam20111434 + 1;
      if (iRam20111434 != 3) {
        uVar6 = (uint)*unaff_r4;
        goto LAB_0c7969e2;
      }
      FUN_0ca4ef40(6,0,0x2cc95dd0,0x2cca1904);
      iRam20111434 = 0;
      FUN_0c8a991c(0xf0016);
      uVar5 = FUN_0c76ba24(8);
      uVar2 = FUN_0c76ba24(1);
      uVar4 = FUN_0c76ba24(2);
      *(undefined4 *)(unaff_r7 + 4) = uVar4;
      uVar7 = FUN_0c76ba24(3);
      func_0x0c596e18((undefined4 *)(unaff_r7 + 0x18),0,0x28);
      *(undefined8 *)(unaff_r7 + 0x20) = uVar7;
      *(char *)(unaff_r7 + 0x18) = (char)*(undefined4 *)(unaff_r7 + 4);
      iVar3 = FUN_0c76b72c();
      if (iVar3 != 0) {
        FUN_0ca4ef40(6,0,0x2cc8e998,0x2cca1904);
        FUN_0c76bbf8(uVar2,uVar5,0,0);
        FUN_0c76c528(0xe,uVar5,*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c));
      }
LAB_0c796e0a:
      FUN_0c7b33ac();
    }
    else {
LAB_0c7969e2:
      if (uVar6 == 0x47) {
        bRam20111430 = bRam20111430 + 1;
        if (3 < bRam20111430) {
          FUN_0ca4ef40(6,0,0x2cc95e10,0x2cca1904);
          bRam20111430 = 0;
          if (cRam201113ca != '\0') {
            FUN_0c280a18(0x201113d0);
          }
          uRam201113c9 = 0;
          FUN_0c8a991c(0xf0047);
          goto LAB_0c796d72;
        }
        FUN_0c8a9264();
        FUN_0c8a9194();
        uVar6 = (uint)*unaff_r4;
      }
      if (uVar6 == 0x48) {
        bRam20111431 = bRam20111431 + 1;
        if (3 < bRam20111431) {
          FUN_0ca4ef40(6,0,0x2cc95e50,0x2cca1904);
          bRam20111431 = 0;
          FUN_0c8a991c(0xf0048);
          uVar5 = FUN_0c76ba24(8);
          uVar4 = FUN_0c76ba24(1);
          *(undefined4 *)(unaff_r7 + 4) = uVar4;
          uVar2 = FUN_0c76ba24(2);
          uVar7 = FUN_0c76ba24(3);
          func_0x0c596e18((undefined4 *)(unaff_r7 + 0x18),0,0x28);
          *(undefined8 *)(unaff_r7 + 0x20) = uVar7;
          *(undefined1 *)(unaff_r7 + 0x18) = uVar2;
          iVar3 = FUN_0c76b72c();
          if (iVar3 != 0) {
            uVar2 = *(undefined1 *)(unaff_r7 + 4);
            FUN_0ca4ef40(6,0,0x2cc95860,0x2cca1904);
            FUN_0c76bbf8(uVar2,uVar5,0,0);
            FUN_0c76c528(6,uVar5,*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c));
          }
          goto LAB_0c796e0a;
        }
        FUN_0c8a9264();
        FUN_0c8a9194();
        uVar6 = (uint)*unaff_r4;
      }
      if (uVar6 == 0x18) {
        if ((char)unaff_r4[8] == '\x01') {
          FUN_0c7c4b9c();
          FUN_0c8a991c(0xf0018);
        }
        else {
          FUN_0c77d1a8(0x52);
          if ((int)((uint)*(byte *)(unaff_r11 + 0x10) << 0x1f) < 0) {
            uVar6 = (uint)*unaff_r4;
            goto LAB_0c7969f4;
          }
          FUN_0ca4ef40(6,0,0x2cc95e88,0x2cca1904);
        }
      }
      else {
LAB_0c7969f4:
        if (uVar6 != 9) {
          if (uVar6 == 0x22) {
            FUN_0c8a9274();
            uVar6 = (uint)*unaff_r4;
          }
          if (uVar6 == 0x1b) {
            FUN_0c8a9264();
            uVar6 = (uint)*unaff_r4;
          }
          if (uVar6 == 0x42) {
            FUN_0c8a9264();
            uVar6 = (uint)*unaff_r4;
          }
          if (uVar6 == 0x4e) {
            FUN_0c8a9264();
          }
          iVar3 = FUN_0c8a9314();
          if (iVar3 != 0) {
            FUN_0c793f94(1);
            if (*unaff_r4 == 0x47) {
              if (cRam201113ca == '\0') {
                uVar5 = FUN_0c9012d4();
                iVar3 = FUN_0c2809d0(uVar5,0x201113d0);
                if (iVar3 != 0) {
                  FUN_0ca4ef40(3,0,0x2cc95ed8,0x2cca1904);
                  goto LAB_0c796a2c;
                }
                cRam201113ca = '\x01';
              }
              else {
                FUN_0c280a18(0x201113d0);
              }
              uRam201113c9 = 0;
              iVar3 = FUN_0c280bc0(0x201113d0,0xc796505,600000,0);
              if (iVar3 != 0) {
                FUN_0ca4ef40(3,0,0x2cc95f08,0x2cca1904);
              }
            }
LAB_0c796a2c:
            iVar3 = norflash_calib_seq_pattern_valid_4();
            if (iVar3 != 2) {
              FUN_0c8da45c(0x2cca1904,0x10);
            }
            return;
          }
          FUN_0ca4ef40(4,0,0x2cc95eb4,0x2cca1904);
          FUN_0c796318();
          goto LAB_0c796c64;
        }
        FUN_0c7c4b9c();
      }
    }
  }
  else {
    if (uVar6 - 0x2b < 2) {
      FUN_0ca4ef40(6,0,0x2cc95d70,0x2cca1904);
      FUN_0c8a9264();
      FUN_0c8a9194();
      uVar6 = (uint)*unaff_r4;
      goto LAB_0c7969d0;
    }
    if (uVar6 != 0x3c) goto LAB_0c7969d0;
    if ((int)((uint)*(byte *)(unaff_r11 + 0x10) << 0x1e) < 0) {
      *(byte *)(unaff_r8 + 0x1a8) = *(byte *)(unaff_r8 + 0x1a8) & 0xf7;
      FUN_0c8a9264();
      uVar6 = (uint)*unaff_r4;
      goto LAB_0c7969d0;
    }
    FUN_0ca4ef40(6,0,0x2cc95d8c,0x2cca1904);
  }
LAB_0c796d72:
  FUN_0c796318();
LAB_0c796c64:
  FUN_0ca57f88();
  return;
}



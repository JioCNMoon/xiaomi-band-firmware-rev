// FUN_0c796820 @ 0xc796820  (thumb)

void FUN_0c796820(uint param_1,int param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  ushort auStack_1f8 [2];
  int iStack_1f4;
  byte bStack_1f0;
  undefined1 uStack_1ef;
  undefined1 auStack_1e8 [408];
  byte bStack_50;
  
  iVar7 = FUN_0c793fa8();
  uVar2 = (ushort)param_1;
  bVar4 = (byte)param_3;
  if ((iVar7 != 0) && (iVar7 = FUN_0c7961e4(param_1), iVar7 != 0)) {
    func_0x0c596e18(auStack_1f8,0,0x1d0);
    uStack_1ef = 1;
    auStack_1f8[0] = uVar2;
    iStack_1f4 = param_2;
    bStack_1f0 = bVar4;
    if (param_5 != 0) {
      func_0x0c595e30(auStack_1e8,param_5,0x1c0);
    }
    uVar10 = FUN_0c7961e4(param_1);
    FUN_0c796208(auStack_1f8,uVar10);
    return;
  }
  func_0x0c596e18(auStack_1f8,0,0x1b0);
  puVar8 = (ushort *)FUN_0ca58054(0x1d8);
  if (puVar8 == (ushort *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc95d00,0x2cca1904,0x2cde172c);
    return;
  }
  iVar7 = 0;
  *puVar8 = uVar2;
  do {
    iVar3 = iVar7 * 8;
    iVar1 = iVar7 * 8;
    iVar7 = iVar7 + 1;
    if (*(ushort *)(iVar3 + 0x2cde1794) == param_1) {
      uVar10 = *(undefined4 *)(iVar1 + 0x2cde1798);
      goto LAB_0c796888;
    }
  } while (iVar7 != 0x12);
  uVar10 = 0x54;
LAB_0c796888:
  *(undefined4 *)(puVar8 + 2) = uVar10;
  *(int *)(puVar8 + 0xe8) = param_2;
  *(byte *)(puVar8 + 0xea) = (byte)puVar8[0xea] & 0xfc | bVar4 & 1 | (byte)((param_4 & 1) << 1);
  *(undefined4 *)(puVar8 + 6) = uRam20111440;
  *(undefined4 *)(puVar8 + 4) = uRam2011143c;
  if (param_3 != 0) {
    if (param_2 == 0) {
      uVar10 = FUN_0c7bb3e8();
      *(undefined4 *)(puVar8 + 0xe8) = uVar10;
    }
    if (param_5 == 0) {
      FUN_0ca4ef40(6,0,0x2cc95f3c,0x2cca1904,0x2cde172c,param_1);
    }
    else {
      func_0x0c595e30(puVar8 + 8,param_5,0x1c0);
      FUN_0ca4ef40(6,0,0x2cc95f3c,0x2cca1904,0x2cde172c,param_1);
    }
    FUN_0c7973fc(0,*(undefined4 *)(puVar8 + 0xe8),puVar8);
    return;
  }
  if (param_5 == 0) {
    FUN_0ca4ef40(6,0,0x2cc95f3c,0x2cca1904,0x2cde172c,param_1);
  }
  else {
    func_0x0c595e30(puVar8 + 8,param_5,0x1c0);
    FUN_0ca4ef40(6,0,0x2cc95f3c,0x2cca1904,0x2cde172c,param_1);
  }
  uStack_224 = 0;
  uStack_22c = 0xc871e21;
  uStack_228 = 0;
  uVar9 = (uint)*puVar8;
  switch(uVar9) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    uVar10 = 9;
    break;
  case 5:
  case 6:
  case 7:
  case 8:
FUN_0c796aa6:
    uVar10 = 6;
    break;
  default:
    if (uVar9 < 0x2a) {
      if (0x17 < uVar9) {
        uVar11 = 1 << (uVar9 - 0x18 & 0xff);
        if ((uVar11 & 0x30381) == 0) {
          if ((uVar11 & 0x6800) == 0) {
            uVar10 = 0xffffffff;
          }
          else {
            uVar10 = 3;
          }
        }
        else {
FUN_0c796d9e:
          uVar10 = 4;
        }
        break;
      }
    }
    else if ((uVar9 - 0x32 & 0xffff) < 0x17) {
      switch(uVar9 - 0x32) {
      case 0:
        uVar10 = 3;
        goto LAB_0c79694c;
      case 0xd:
      case 0x10:
        goto FUN_0c796d9e;
      case 0x15:
      case 0x16:
        goto FUN_0c796aa6;
      }
    }
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    uVar10 = 0xffffffff;
  }
LAB_0c79694c:
  FUN_0c8a99ac(auStack_1f8,uVar9 | 0xf0000);
  uVar2 = *puVar8;
  if (uVar2 < 0x26) {
    if (uVar2 < 0x22) {
      if (uVar2 != 0x16) goto LAB_0c796b8c;
      FUN_0c8a993c(auStack_1f8,1);
    }
    else {
      FUN_0c8a993c(auStack_1f8,4);
    }
  }
  else if (uVar2 == 0x2d) {
    FUN_0c8a993c(auStack_1f8,2);
  }
  else {
LAB_0c796b8c:
    FUN_0c8a993c(auStack_1f8,3);
  }
  FUN_0c7c5518(auStack_1f8,uVar10,*puVar8);
  FUN_0c8a9284(auStack_1f8,1);
  FUN_0c8a92cc(auStack_1f8,1);
  FUN_0c8a992c(auStack_1f8,puVar8);
  FUN_0c8a9ba8(auStack_1f8,&uStack_22c,0);
  FUN_0c8a91dc(auStack_1f8,0xc7973fd);
  FUN_0c8a91ec(auStack_1f8,&UNK_0c79781d);
  FUN_0c8a9264(auStack_1f8,10);
  uVar9 = (uint)*puVar8;
  if (uVar9 == 0x26) {
    FUN_0c8a9aa4(auStack_1f8,0x2cc95d30,0x2cc533b0,0);
    FUN_0ca4ef40(6,0,0x2cc95d50,0x2cca1904,0x2cde1714);
    FUN_0c8a9264(auStack_1f8,0xffffffff);
    FUN_0c8a99bc(auStack_1f8,6);
    uVar9 = (uint)*puVar8;
LAB_0c7969d0:
    if (uVar9 == 0x1f) {
      FUN_0c8a99cc(auStack_1f8);
      uVar9 = (uint)*puVar8;
    }
    if (uVar9 == 0x4b) {
      FUN_0c8a9264(auStack_1f8,0xffffffff);
      FUN_0c8a9194(auStack_1f8,1);
      uVar9 = (uint)*puVar8;
    }
    if (uVar9 == 0x16) {
      FUN_0c8a915c(auStack_1f8,0xc7964e5);
      FUN_0c8a916c(auStack_1f8,0xc7964f5);
      FUN_0c8da378(0x2cc95dbc,1);
      FUN_0c8a9264(auStack_1f8,0xffffffff);
      iRam20111434 = iRam20111434 + 1;
      if (iRam20111434 != 3) {
        uVar9 = (uint)*puVar8;
        goto LAB_0c7969e2;
      }
      FUN_0ca4ef40(6,0,0x2cc95dd0,0x2cca1904,0x2cde1714);
      iRam20111434 = 0;
      FUN_0c8a991c(0xf0016);
      uVar10 = FUN_0c76ba24(8);
      uVar5 = FUN_0c76ba24(1);
      uVar6 = FUN_0c76ba24(2);
      uVar12 = FUN_0c76ba24(3);
      func_0x0c596e18(&uStack_220,0,0x28);
      uStack_220 = CONCAT31(uStack_220._1_3_,uVar6);
      uStack_218 = uVar12;
      iVar7 = FUN_0c76b72c();
      if (iVar7 != 0) {
        FUN_0ca4ef40(6,0,0x2cc8e998,0x2cca1904,0x2cde1714);
        FUN_0c76bbf8(uVar5,uVar10,0,0,0x15);
        FUN_0c76c528(0xe,uVar10,uStack_220,uStack_21c,uStack_218,uStack_210,uStack_20c,uStack_208,
                     uStack_204,uStack_200,uStack_1fc,uVar5);
      }
LAB_0c796e0a:
      FUN_0c7b33ac();
    }
    else {
LAB_0c7969e2:
      if (uVar9 == 0x47) {
        bRam20111430 = bRam20111430 + 1;
        if (3 < bRam20111430) {
          FUN_0ca4ef40(6,0,0x2cc95e10,0x2cca1904,0x2cde1714,bRam20111430);
          bRam20111430 = 0;
          if (cRam201113ca != '\0') {
            FUN_0c280a18(0x201113d0);
          }
          uRam201113c9 = 0;
          FUN_0c8a991c(0xf0047);
          goto LAB_0c796d72;
        }
        FUN_0c8a9264(auStack_1f8,0xffffffff);
        FUN_0c8a9194(auStack_1f8,1);
        uVar9 = (uint)*puVar8;
      }
      if (uVar9 == 0x48) {
        bRam20111431 = bRam20111431 + 1;
        if (3 < bRam20111431) {
          FUN_0ca4ef40(6,0,0x2cc95e50,0x2cca1904,0x2cde1714);
          bRam20111431 = 0;
          FUN_0c8a991c(0xf0048);
          uVar10 = FUN_0c76ba24(8);
          uVar5 = FUN_0c76ba24(1);
          uVar6 = FUN_0c76ba24(2);
          uVar12 = FUN_0c76ba24(3);
          func_0x0c596e18(&uStack_220,0,0x28);
          uStack_220 = CONCAT31(uStack_220._1_3_,uVar6);
          uStack_218 = uVar12;
          iVar7 = FUN_0c76b72c();
          if (iVar7 != 0) {
            FUN_0ca4ef40(6,0,0x2cc95860,0x2cca1904,0x2cde1714);
            FUN_0c76bbf8(uVar5,uVar10,0,0,0x15);
            FUN_0c76c528(6,uVar10,uStack_220,uStack_21c,uStack_218,uStack_210,uStack_20c,uStack_208,
                         uStack_204,uStack_200,uStack_1fc,uVar5);
          }
          goto LAB_0c796e0a;
        }
        FUN_0c8a9264(auStack_1f8,0xffffffff);
        FUN_0c8a9194(auStack_1f8,1);
        uVar9 = (uint)*puVar8;
      }
      if (uVar9 == 0x18) {
        if ((char)puVar8[8] == '\x01') {
          FUN_0c7c4b9c(puVar8);
          FUN_0c8a991c(0xf0018);
        }
        else {
          FUN_0c77d1a8(0x52);
          if ((int)((uint)bRam2011144c << 0x1f) < 0) {
            uVar9 = (uint)*puVar8;
            goto LAB_0c7969f4;
          }
          FUN_0ca4ef40(6,0,0x2cc95e88,0x2cca1904,0x2cde1714);
        }
      }
      else {
LAB_0c7969f4:
        if (uVar9 != 9) {
          if (uVar9 == 0x22) {
            FUN_0c8a9274(auStack_1f8,10);
            uVar9 = (uint)*puVar8;
          }
          if (uVar9 == 0x1b) {
            FUN_0c8a9264(auStack_1f8,3);
            uVar9 = (uint)*puVar8;
          }
          if (uVar9 == 0x42) {
            FUN_0c8a9264(auStack_1f8,5);
            uVar9 = (uint)*puVar8;
          }
          if (uVar9 == 0x4e) {
            FUN_0c8a9264(auStack_1f8,3);
          }
          iVar7 = FUN_0c8a9314(auStack_1f8);
          if (iVar7 != 0) {
            FUN_0c793f94(1);
            if (*puVar8 == 0x47) {
              if (cRam201113ca == '\0') {
                uVar10 = FUN_0c9012d4();
                iVar7 = FUN_0c2809d0(uVar10,0x201113d0);
                if (iVar7 != 0) {
                  FUN_0ca4ef40(3,0,0x2cc95ed8,0x2cca1904,0x2cde16f4);
                  goto LAB_0c796a2c;
                }
                cRam201113ca = '\x01';
              }
              else {
                FUN_0c280a18(0x201113d0);
              }
              uRam201113c9 = 0;
              iVar7 = FUN_0c280bc0(0x201113d0,0xc796505,600000,0,600000,0);
              if (iVar7 != 0) {
                FUN_0ca4ef40(3,0,0x2cc95f08,0x2cca1904,0x2cde16f4,iVar7);
              }
            }
LAB_0c796a2c:
            iVar7 = norflash_calib_seq_pattern_valid_4();
            if (iVar7 != 2) {
              FUN_0c8da45c(0x2cca1904,0x10);
            }
            return;
          }
          FUN_0ca4ef40(4,0,0x2cc95eb4,0x2cca1904,0x2cde1714,*puVar8);
          FUN_0c796318();
          goto LAB_0c796c64;
        }
        FUN_0c7c4b9c(puVar8);
      }
    }
  }
  else {
    if (uVar9 - 0x2b < 2) {
      if (uVar9 == 0x2c) {
        uVar10 = 3;
      }
      else {
        uVar10 = 0xffffffff;
      }
      FUN_0ca4ef40(6,0,0x2cc95d70,0x2cca1904,0x2cde1714,uVar10);
      FUN_0c8a9264(auStack_1f8,uVar10);
      FUN_0c8a9194(auStack_1f8,1);
      uVar9 = (uint)*puVar8;
      goto LAB_0c7969d0;
    }
    if (uVar9 != 0x3c) goto LAB_0c7969d0;
    if ((int)((uint)bRam2011144c << 0x1e) < 0) {
      bStack_50 = bStack_50 & 0xf7;
      FUN_0c8a9264(auStack_1f8,5);
      uVar9 = (uint)*puVar8;
      goto LAB_0c7969d0;
    }
    FUN_0ca4ef40(6,0,0x2cc95d8c,0x2cca1904,0x2cde1714);
  }
LAB_0c796d72:
  FUN_0c796318();
LAB_0c796c64:
  FUN_0ca57f88(puVar8);
  return;
}



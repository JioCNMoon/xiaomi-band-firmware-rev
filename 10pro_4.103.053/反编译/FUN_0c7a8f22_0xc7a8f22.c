// FUN_0c7a8f22 @ 0xc7a8f22  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7968b4) */
/* WARNING: Removing unreachable block (ram,0x0c796aaa) */
/* WARNING: Removing unreachable block (ram,0x0c7968bc) */
/* WARNING: Removing unreachable block (ram,0x0c7968c2) */
/* WARNING: Removing unreachable block (ram,0x0c796ab8) */
/* WARNING: Removing unreachable block (ram,0x0c7968e2) */
/* WARNING: Removing unreachable block (ram,0x0c7968fe) */
/* WARNING: Removing unreachable block (ram,0x0c796a64) */

void FUN_0c7a8f22(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined1 param_15,char param_16)

{
  ushort uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 *puStack_200;
  int iStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  int iStack_1e0;
  undefined1 auStack_1d8 [304];
  int iStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  byte bStack_48;
  
  param_6 = param_4;
  iVar6 = FUN_0c76b77c();
  if (iVar6 == 0) {
    if (param_1 == 0xd0) {
      uVar11 = FUN_0ca4fa14();
      uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
      FUN_0c79a034(0xd0,uVar8,(int)uVar11,uVar8);
    }
    iVar6 = FUN_0c782890(param_1,param_15);
    iVar7 = FUN_0c7828d0(param_1);
    func_0x0c596e18(auStack_1d8,0,0x1c0);
    uStack_9c = param_6;
    uStack_98 = param_7;
    uStack_94 = param_8;
    uStack_90 = param_9;
    uStack_8c = param_10;
    uStack_88 = param_11;
    uStack_84 = param_12;
    uStack_80 = param_13;
    uStack_7c = param_14;
    uStack_78 = (undefined1)iVar6;
    iStack_1e0 = iVar6;
    iStack_a8 = param_1;
    uStack_a0 = param_3;
    if (iVar7 == 0) {
      puStack_200 = (undefined1 *)0x2cde3d48;
      iStack_1fc = param_1;
      FUN_0ca4ef40(4,0,0x2cc9a2b4,0x2cc9a24c);
      uVar8 = FUN_0c20010c();
      FUN_0c1ffaf8(0,uVar8,0x2cc6b3fc);
      (**(code **)(iRam200eb21c + 0xa8))(0x2cc6a5f0,0x2cc6b40c,uVar8);
      FUN_0c1feff0(uVar8);
      if (param_16 == '\0') goto LAB_0c7a9060;
      if (iVar6 != 3) {
        puStack_200 = (undefined1 *)param_7;
        iStack_1fc = param_8;
        uStack_1f8 = param_9;
        uStack_1f4 = param_10;
        uStack_1f0 = param_11;
        uStack_1ec = param_12;
        uStack_1e8 = param_13;
        uStack_1e4 = param_14;
        FUN_0c76cf1c(param_1,param_12,param_3,param_6);
        return;
      }
    }
    else {
      if (param_16 == '\0') {
LAB_0c7a9060:
        puStack_200 = auStack_1d8;
        FUN_0c796820(0x1f,0,0,1);
        return;
      }
      if (iVar6 != 3) {
        if (iRam20111f40 != 0) {
          FUN_0c5f5820(iRam20111f40,1,0);
        }
        goto LAB_0c7a8faa;
      }
    }
    puStack_200 = (undefined1 *)0x0;
    FUN_0c796820(0x2b,0,0);
LAB_0c7a8faa:
    puStack_200 = (undefined1 *)param_7;
    iStack_1fc = param_8;
    uStack_1f8 = param_9;
    uStack_1f4 = param_10;
    uStack_1f0 = param_11;
    uStack_1ec = param_12;
    uStack_1e8 = param_13;
    uStack_1e4 = param_14;
    FUN_0c76c528(10,param_1,param_3,param_6);
    return;
  }
  iVar6 = FUN_0c793fa8();
  if ((iVar6 != 0) && (iVar6 = FUN_0c7961e4(0x21), iVar6 != 0)) {
    func_0x0c596e18(&uStack_1f0,0,0x1d0);
    uStack_1f0 = CONCAT22(uStack_1f0._2_2_,0x21);
    uStack_1e8 = CONCAT22(uStack_1e8._2_2_,0x100);
    uStack_1ec = 0;
    uVar8 = FUN_0c7961e4(0x21);
    FUN_0c796208(&uStack_1f0,uVar8);
    return;
  }
  func_0x0c596e18(&uStack_1f0,0,0x1b0);
  puVar5 = (ushort *)FUN_0ca58054(0x1d8);
  if (puVar5 == (ushort *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc95d00,0x2cca1904,0x2cde172c);
    return;
  }
  iVar6 = 0;
  *puVar5 = 0x21;
  do {
    iVar2 = iVar6 * 8;
    iVar7 = iVar6 * 8;
    iVar6 = iVar6 + 1;
    if (*(short *)(iVar2 + 0x2cde1794) == 0x21) {
      uVar8 = *(undefined4 *)(iVar7 + 0x2cde1798);
      goto LAB_0c796888;
    }
  } while (iVar6 != 0x12);
  uVar8 = 0x54;
LAB_0c796888:
  *(undefined4 *)(puVar5 + 2) = uVar8;
  puVar5[0xe8] = 0;
  puVar5[0xe9] = 0;
  *(byte *)(puVar5 + 0xea) = (byte)puVar5[0xea] & 0xfc;
  *(undefined4 *)(puVar5 + 6) = uRam20111440;
  *(undefined4 *)(puVar5 + 4) = uRam2011143c;
  FUN_0ca4ef40(6,0,0x2cc95f3c,0x2cca1904,0x2cde172c,0x21);
  uStack_21c = 0;
  uStack_224 = 0xc871e21;
  uStack_220 = 0;
  uVar9 = (uint)*puVar5;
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
    uVar8 = 9;
    break;
  case 5:
  case 6:
  case 7:
  case 8:
FUN_0c796aa6:
    uVar8 = 6;
    break;
  default:
    if (uVar9 < 0x2a) {
      if (0x17 < uVar9) {
        uVar10 = 1 << (uVar9 - 0x18 & 0xff);
        if ((uVar10 & 0x30381) == 0) {
          if ((uVar10 & 0x6800) == 0) {
            uVar8 = 0xffffffff;
          }
          else {
            uVar8 = 3;
          }
        }
        else {
FUN_0c796d9e:
          uVar8 = 4;
        }
        break;
      }
    }
    else if ((uVar9 - 0x32 & 0xffff) < 0x17) {
      switch(uVar9 - 0x32) {
      case 0:
        uVar8 = 3;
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
    uVar8 = 0xffffffff;
  }
LAB_0c79694c:
  FUN_0c8a99ac(&uStack_1f0,uVar9 | 0xf0000);
  uVar1 = *puVar5;
  if (uVar1 < 0x26) {
    if (uVar1 < 0x22) {
      if (uVar1 != 0x16) goto LAB_0c796b8c;
      FUN_0c8a993c(&uStack_1f0,1);
    }
    else {
      FUN_0c8a993c(&uStack_1f0,4);
    }
  }
  else if (uVar1 == 0x2d) {
    FUN_0c8a993c(&uStack_1f0,2);
  }
  else {
LAB_0c796b8c:
    FUN_0c8a993c(&uStack_1f0,3);
  }
  FUN_0c7c5518(&uStack_1f0,uVar8,*puVar5);
  FUN_0c8a9284(&uStack_1f0,1);
  FUN_0c8a92cc(&uStack_1f0,1);
  FUN_0c8a992c(&uStack_1f0,puVar5);
  FUN_0c8a9ba8(&uStack_1f0,&uStack_224,0);
  FUN_0c8a91dc(&uStack_1f0,0xc7973fd);
  FUN_0c8a91ec(&uStack_1f0,0xc79781d);
  FUN_0c8a9264(&uStack_1f0,10);
  uVar9 = (uint)*puVar5;
  if (uVar9 == 0x26) {
    FUN_0c8a9aa4(&uStack_1f0,0x2cc95d30,0x2cc533b0,0);
    FUN_0ca4ef40(6,0,0x2cc95d50,0x2cca1904,0x2cde1714);
    FUN_0c8a9264(&uStack_1f0,0xffffffff);
    FUN_0c8a99bc(&uStack_1f0,6);
    uVar9 = (uint)*puVar5;
LAB_0c7969d0:
    if (uVar9 == 0x1f) {
      FUN_0c8a99cc(&uStack_1f0);
      uVar9 = (uint)*puVar5;
    }
    if (uVar9 == 0x4b) {
      FUN_0c8a9264(&uStack_1f0,0xffffffff);
      FUN_0c8a9194(&uStack_1f0,1);
      uVar9 = (uint)*puVar5;
    }
    if (uVar9 == 0x16) {
      FUN_0c8a915c(&uStack_1f0,&UNK_0c7964e5);
      FUN_0c8a916c(&uStack_1f0,&UNK_0c7964f5);
      FUN_0c8da378(0x2cc95dbc,1);
      FUN_0c8a9264(&uStack_1f0,0xffffffff);
      iRam20111434 = iRam20111434 + 1;
      if (iRam20111434 != 3) {
        uVar9 = (uint)*puVar5;
        goto LAB_0c7969e2;
      }
      FUN_0ca4ef40(6,0,0x2cc95dd0,0x2cca1904,0x2cde1714);
      iRam20111434 = 0;
      FUN_0c8a991c(0xf0016);
      uVar8 = FUN_0c76ba24(8);
      uVar3 = FUN_0c76ba24(1);
      uVar4 = FUN_0c76ba24(2);
      uVar11 = FUN_0c76ba24(3);
      func_0x0c596e18(&uStack_218,0,0x28);
      uStack_218 = CONCAT31(uStack_218._1_3_,uVar4);
      uStack_210 = uVar11;
      iVar6 = FUN_0c76b72c();
      if (iVar6 != 0) {
        FUN_0ca4ef40(6,0,0x2cc8e998,0x2cca1904,0x2cde1714);
        FUN_0c76bbf8(uVar3,uVar8,0,0,0x15);
        FUN_0c76c528(0xe,uVar8,uStack_218,uStack_214,uStack_210,uStack_208,uStack_204,puStack_200,
                     iStack_1fc,uStack_1f8,uStack_1f4,uVar3);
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
        FUN_0c8a9264(&uStack_1f0,0xffffffff);
        FUN_0c8a9194(&uStack_1f0,1);
        uVar9 = (uint)*puVar5;
      }
      if (uVar9 == 0x48) {
        bRam20111431 = bRam20111431 + 1;
        if (3 < bRam20111431) {
          FUN_0ca4ef40(6,0,0x2cc95e50,0x2cca1904,0x2cde1714);
          bRam20111431 = 0;
          FUN_0c8a991c(0xf0048);
          uVar8 = FUN_0c76ba24(8);
          uVar3 = FUN_0c76ba24(1);
          uVar4 = FUN_0c76ba24(2);
          uVar11 = FUN_0c76ba24(3);
          func_0x0c596e18(&uStack_218,0,0x28);
          uStack_218 = CONCAT31(uStack_218._1_3_,uVar4);
          uStack_210 = uVar11;
          iVar6 = FUN_0c76b72c();
          if (iVar6 != 0) {
            FUN_0ca4ef40(6,0,0x2cc95860,0x2cca1904,0x2cde1714);
            FUN_0c76bbf8(uVar3,uVar8,0,0,0x15);
            FUN_0c76c528(6,uVar8,uStack_218,uStack_214,uStack_210,uStack_208,uStack_204,puStack_200,
                         iStack_1fc,uStack_1f8,uStack_1f4,uVar3);
          }
          goto LAB_0c796e0a;
        }
        FUN_0c8a9264(&uStack_1f0,0xffffffff);
        FUN_0c8a9194(&uStack_1f0,1);
        uVar9 = (uint)*puVar5;
      }
      if (uVar9 == 0x18) {
        if ((char)puVar5[8] == '\x01') {
          FUN_0c7c4b9c(puVar5);
          FUN_0c8a991c(0xf0018);
        }
        else {
          FUN_0c77d1a8(0x52);
          if ((int)((uint)bRam2011144c << 0x1f) < 0) {
            uVar9 = (uint)*puVar5;
            goto LAB_0c7969f4;
          }
          FUN_0ca4ef40(6,0,0x2cc95e88,0x2cca1904,0x2cde1714);
        }
      }
      else {
LAB_0c7969f4:
        if (uVar9 != 9) {
          if (uVar9 == 0x22) {
            FUN_0c8a9274(&uStack_1f0,10);
            uVar9 = (uint)*puVar5;
          }
          if (uVar9 == 0x1b) {
            FUN_0c8a9264(&uStack_1f0,3);
            uVar9 = (uint)*puVar5;
          }
          if (uVar9 == 0x42) {
            FUN_0c8a9264(&uStack_1f0,5);
            uVar9 = (uint)*puVar5;
          }
          if (uVar9 == 0x4e) {
            FUN_0c8a9264(&uStack_1f0,3);
          }
          iVar6 = FUN_0c8a9314(&uStack_1f0);
          if (iVar6 != 0) {
            FUN_0c793f94(1);
            if (*puVar5 == 0x47) {
              if (cRam201113ca == '\0') {
                uVar8 = FUN_0c9012d4();
                iVar6 = FUN_0c2809d0(uVar8,0x201113d0);
                if (iVar6 != 0) {
                  FUN_0ca4ef40(3,0,0x2cc95ed8,0x2cca1904,0x2cde16f4);
                  goto LAB_0c796a2c;
                }
                cRam201113ca = '\x01';
              }
              else {
                FUN_0c280a18(0x201113d0);
              }
              uRam201113c9 = 0;
              iVar6 = FUN_0c280bc0(0x201113d0,&UNK_0c796505,600000,0,600000,0);
              if (iVar6 != 0) {
                FUN_0ca4ef40(3,0,0x2cc95f08,0x2cca1904,0x2cde16f4,iVar6);
              }
            }
LAB_0c796a2c:
            iVar6 = norflash_calib_seq_pattern_valid_4();
            if (iVar6 != 2) {
              FUN_0c8da45c(0x2cca1904,0x10);
            }
            return;
          }
          FUN_0ca4ef40(4,0,0x2cc95eb4,0x2cca1904,0x2cde1714,*puVar5);
          FUN_0c796318();
          goto LAB_0c796c64;
        }
        FUN_0c7c4b9c(puVar5);
      }
    }
  }
  else {
    if (uVar9 - 0x2b < 2) {
      if (uVar9 == 0x2c) {
        uVar8 = 3;
      }
      else {
        uVar8 = 0xffffffff;
      }
      FUN_0ca4ef40(6,0,0x2cc95d70,0x2cca1904,0x2cde1714,uVar8);
      FUN_0c8a9264(&uStack_1f0,uVar8);
      FUN_0c8a9194(&uStack_1f0,1);
      uVar9 = (uint)*puVar5;
      goto LAB_0c7969d0;
    }
    if (uVar9 != 0x3c) goto LAB_0c7969d0;
    if ((int)((uint)bRam2011144c << 0x1e) < 0) {
      bStack_48 = bStack_48 & 0xf7;
      FUN_0c8a9264(&uStack_1f0,5);
      uVar9 = (uint)*puVar5;
      goto LAB_0c7969d0;
    }
    FUN_0ca4ef40(6,0,0x2cc95d8c,0x2cca1904,0x2cde1714);
  }
LAB_0c796d72:
  FUN_0c796318();
LAB_0c796c64:
  FUN_0ca57f88(puVar5);
  return;
}



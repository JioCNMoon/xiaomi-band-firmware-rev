// FUN_0c79ea08 @ 0xc79ea08  (thumb)

uint FUN_0c79ea08(uint *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_r4;
  uint uVar4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 in_lr;
  bool bVar8;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde3110);
  }
  else {
    switch((char)param_1[1]) {
    case '\x01':
      if (*(char *)(iRam20111538 + 4) == '\0') {
        iVar2 = FUN_0c7982d8();
        uVar3 = FUN_0c798300();
      }
      else {
        iVar2 = FUN_0c7982ec();
        uVar3 = FUN_0c798310();
      }
      if (uVar3 == 0) {
        uVar5 = *param_1;
        if (-1 < (int)uVar5) {
          return 0x4e;
        }
      }
      else {
        uVar6 = 0;
        uVar5 = 0;
        do {
          iVar1 = FUN_0c79e3e0(param_2,*(undefined4 *)(iVar2 + uVar5 * 4));
          uVar5 = uVar5 + 1 & 0xff;
          if (iVar1 != 0) {
            uVar6 = uVar6 + 1 & 0xffff;
          }
        } while (uVar5 < uVar3);
        uVar5 = *param_1;
        if ((int)uVar6 <= (int)uVar5) {
          return 0x4e;
        }
        uVar6 = 0;
        uVar4 = 0;
        do {
          iVar7 = FUN_0c79e3e0(param_2,*(undefined4 *)(iVar2 + uVar4 * 4));
          iVar1 = uVar4 * 4;
          uVar4 = uVar4 + 1 & 0xff;
          if ((iVar7 != 0) && (bVar8 = uVar5 == uVar6, uVar6 = uVar6 + 1 & 0xff, bVar8)) {
            uVar3 = *(uint *)(iVar2 + iVar1);
            if (0x53 < uVar3) {
              return 0x4e;
            }
            return uVar3;
          }
        } while (uVar4 < uVar3);
      }
      FUN_0ca4ef40(4,0,0x2cc98768,0x2cc966e4,0x2cde30f0,uVar5);
      return 0x4e;
    case '\x02':
      uVar5 = *param_1;
      iVar2 = FUN_0c798320();
      uVar3 = FUN_0c79835c();
      if (uVar3 != 0) {
        uVar6 = 0;
        uVar4 = 0;
        do {
          iVar7 = (int)(short)uVar4;
          iVar1 = FUN_0c79e3e0(param_2,*(undefined4 *)(iVar2 + iVar7 * 4));
          uVar4 = uVar4 + 1 & 0xff;
          if ((iVar1 != 0) && (bVar8 = uVar5 == uVar6, uVar6 = uVar6 + 1 & 0xff, bVar8)) {
LAB_0c79eb80:
            return *(uint *)(iVar2 + iVar7 * 4);
          }
        } while (uVar4 < uVar3);
      }
      break;
    default:
      uVar3 = *param_1;
      switch((char)param_1[1]) {
      case '\x01':
        if (*(char *)(iRam20111538 + 4) == '\0') {
          if (uVar3 < 10) {
            return *(uint *)(uVar3 * 4 + 0x200e5164);
          }
        }
        else if (uVar3 < 9) {
          return *(uint *)(uVar3 * 4 + 0x200e5140);
        }
        break;
      case '\x02':
        if (uVar3 < 7) {
          return *(uint *)(uVar3 * 4 + 0x200e5114);
        }
        break;
      case '\x03':
        if (uVar3 < 2) {
          return *(uint *)(uVar3 * 4 + 0x2cde215c);
        }
        break;
      case '\x04':
        if (uVar3 < 3) {
          return *(uint *)(uVar3 * 4 + 0x2cde2150);
        }
        break;
      case '\x05':
        if (uVar3 < 2) {
          return *(uint *)(uVar3 * 4 + 0x2cde2148);
        }
        break;
      case '\x06':
        if (uVar3 < 2) {
          return *(uint *)(uVar3 * 4 + 0x200e5138);
        }
        break;
      case '\a':
        if (uVar3 < 6) {
          return *(uint *)(uVar3 * 4 + 0x2cde21ac);
        }
        break;
      case '\b':
        if (uVar3 < 2) {
          return *(uint *)(uVar3 * 4 + 0x2cde218c);
        }
        break;
      default:
        goto LAB_0c798460;
      case '\n':
        if (uVar3 == 0) {
          return 0x28;
        }
        break;
      case '\v':
        if (uVar3 < 2) {
          return *(uint *)(uVar3 * 4 + 0x2cde21a4);
        }
        break;
      case '\f':
        if (uVar3 < 4) {
          return *(uint *)(uVar3 * 4 + 0x2cde2194);
        }
      }
      FUN_0ca4ef40(3,0,0x2cc966c4,0x2cc9611c,0x2cde18b0,uVar3);
LAB_0c798460:
      return 0x54;
    case '\x06':
      uVar5 = *param_1;
      iVar2 = FUN_0c798334();
      uVar3 = FUN_0c79836c();
      if (uVar3 != 0) {
        uVar6 = 0;
        uVar4 = 0;
        do {
          iVar7 = (int)(short)uVar4;
          iVar1 = FUN_0c79e3e0(param_2,*(undefined4 *)(iVar2 + iVar7 * 4));
          uVar4 = uVar4 + 1 & 0xff;
          if ((iVar1 != 0) && (bVar8 = uVar5 == uVar6, uVar6 = uVar6 + 1 & 0xff, bVar8))
          goto LAB_0c79eb80;
        } while (uVar4 < uVar3);
      }
      break;
    case '\t':
      uVar3 = *param_1;
      iVar2 = FUN_0c79e7d8(param_2,0x24);
      if (iVar2 == 0) {
        if (uVar3 < 4) {
          return *(uint *)(uVar3 * 4 + 0x2cde2164);
        }
        FUN_0ca4ef40(3,0,0x2cc966c4,0x2cc9611c,0x2cde18d0,uVar3,unaff_r4,unaff_r5,unaff_r7,in_lr);
        return 0x54;
      }
      if (uVar3 < 6) {
        return *(uint *)(uVar3 * 4 + 0x2cde2174);
      }
      FUN_0ca4ef40(3,0,0x2cc966c4,0x2cc9611c,0x2cde18f8,uVar3,unaff_r4,unaff_r5,unaff_r7,in_lr);
      return 0x54;
    }
    FUN_0ca4ef40(4,0,0x2cc98768,0x2cc966e4,0x2cde30f0,uVar5);
  }
  return 0x54;
}



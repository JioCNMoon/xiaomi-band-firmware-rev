// FUN_0c1db514 @ 0xc1db514  (thumb)

uint FUN_0c1db514(uint param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  int unaff_r8;
  char *unaff_r11;
  undefined1 auStack_2e4 [12];
  byte bStack_2d8;
  undefined1 uStack_2a8;
  undefined1 uStack_2a7;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined3 uStack_48;
  char cStack_45;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  if (param_2 != 1) {
    if (param_2 != 0) {
      return param_1;
    }
    if (param_3 == 3) {
      if ((cRam200fe04c == '\x01') && (cRam200fe04d == '\0')) {
        uStack_28 = 0x2ccbe3a4;
        uStack_24 = 0x2cd78460;
        uVar5 = FUN_0ca4ef40(6,0,0x2cbcc930,0x2cbcb8a4);
        return uVar5;
      }
      FUN_0c347d28(0x200fe062,param_1);
      uVar5 = FUN_0c1db2d4(6,param_1);
      if (bRam200fe04e != 0) {
        return uVar5;
      }
      iVar3 = FUN_0c1dafb8();
      if ((iVar3 != 0) && (iVar3 = FUN_0c1daf18(), iVar3 != 0)) {
        if (cRam200fe291 == '\0') {
          uVar4 = FUN_0c1d9534();
          FUN_0c2809d0(uVar4,0x200fe298);
          cRam200fe291 = '\x01';
        }
        uStack_70 = 0x2cbce544;
        uStack_6c = 0x2cd78c10;
        FUN_0ca4ef40(6,0,0x2cbce57c,0x2cbcb8a4);
        uStack_70 = 0;
        uStack_6c = 0;
        FUN_0c280bc0(0x200fe298,&UNK_0c1e1eb9,60000,0);
        uStack_38 = uRam2cd78c24;
        uStack_34 = uRam2cd78c28;
        uStack_30 = uRam2cd78c2c;
        iStack_2c = uRam2cd78c30;
        uStack_28 = uRam2cd78c34;
        uStack_24 = uRam2cd78c38;
        uStack_20 = uRam2cd78c3c;
        _uStack_1c = CONCAT22(uStack_1a,(short)uRam2cd78c40);
        if (iRam200fe2f8 != 0) {
          uVar4 = FUN_0c1d9c60();
          FUN_0c35037c(uVar4,iRam200fe2f8);
          uStack_6c = 0x2cd78be4;
          iStack_68 = iRam200fe2f8;
          uStack_70 = 0x2cbce544;
          FUN_0ca4ef40(4,0,0x2cbce594,0x2cbcb8a4);
          iRam200fe2f8 = 0;
          FUN_0ca545cc(1000);
        }
        uStack_3c = 0x300;
        uStack_44 = 0x640;
        uStack_54 = 0;
        uStack_50 = 0x80000;
        uStack_4c = 0;
        uStack_40 = 0;
        uStack_48 = 0;
        cStack_45 = -6;
        uVar4 = FUN_0c1d9c60();
        uStack_70 = 0;
        uStack_6c = 0;
        iStack_68 = 0x200cec90;
        iRam200fe2f8 = FUN_0c3502b8(uVar4,&uStack_54,&uStack_38,0x1e);
        iStack_60 = (int)cStack_45;
        uStack_64 = 8;
        uStack_70 = 0x2cbce544;
        uStack_6c = 0x2cd78bc8;
        iStack_68 = iRam200fe2f8;
        uVar5 = FUN_0ca4ef40(4,0,0x2cbce5c4,0x2cbcb8a4);
        return uVar5;
      }
      uStack_70 = 0x2cbce544;
      uStack_6c = 0x2cd78c10;
      uVar5 = FUN_0ca4ef40(6,0,0x2cbce608,0x2cbcb8a4);
      return uVar5;
    }
    if (param_3 != 0) {
      return param_1;
    }
    if ((cRam200fe04c == '\x01') && (cRam200fe04d == '\0')) {
      uStack_28 = 0x2ccbe3a4;
      uStack_24 = 0x2cd78460;
      uVar5 = FUN_0ca4ef40(6,0,0x2cbcc958,0x2cbcb8a4);
      return uVar5;
    }
    uVar5 = (uint)bRam200fe076;
    if (uVar5 != 0) {
      uStack_28 = 0x2ccbe3a4;
      uStack_24 = 0x2cd78460;
      uVar5 = FUN_0ca4ef40(6,0,0x2cbcc98c,0x2cbcb8a4);
      return uVar5;
    }
    iVar3 = FUN_0c1f0f14();
    if (iVar3 != 0) {
      uStack_28 = 0x2ccbe3a4;
      uStack_24 = 0x2cd78460;
      uVar5 = FUN_0ca4ef40(6,0,0x2cbcc9b8,0x2cbcb8a4);
      return uVar5;
    }
    iVar3 = FUN_0c1ddb10(param_1);
    if ((iVar3 != 0) || (iVar3 = FUN_0c1ddeb0(), iVar3 == 0)) {
      FUN_0c1db2d4(7,param_1);
    }
    pcVar6 = (char *)0x200fe028;
    if (iRam200fe028 != 0) {
LAB_0c1db568:
      uStack_28 = 0;
      uStack_24 = 0;
      uVar5 = FUN_0c280bc0(iRam200fe028,0xc1dab09,16000,0);
      return uVar5;
    }
    iRam200fe028 = FUN_0ca57fd4(0x60);
    if (iRam200fe028 != 0) {
      uVar4 = FUN_0c1d9534();
      FUN_0c2809d0(uVar4,iRam200fe028);
      goto LAB_0c1db568;
    }
    FUN_0ca3dfe4(0x2cbcbd54,0x6d2,0);
LAB_0c1db7c8:
    uStack_24 = 0x2cd784ec;
    uStack_28 = 0x2ccbe3a4;
    uStack_20 = uVar5;
    FUN_0ca4ef40(6,0,0x2cbcc360,0x2cbcb8a4);
LAB_0c1db6da:
    FUN_0c1e4474(unaff_r8,0);
LAB_0c1db5a8:
    iVar3 = FUN_0c347bf4(0x200fe05c,param_1);
    if (iVar3 == 0) {
      FUN_0c347bd8(0x200fe05c);
    }
    if (pcVar6[0x2a] != '\0') {
      uStack_28 = 0x2ccbe3a4;
      uStack_24 = 0x2cd78460;
      uVar5 = FUN_0ca4ef40(6,0,0x2cbcc8e4,0x2cbcb8a4);
      return uVar5;
    }
    iVar3 = FUN_0c1e6444();
    if (iVar3 == 0) {
      if ((*pcVar6 == '\x01') && (pcVar6[1] == '\x01')) goto LAB_0c1db784;
      iVar3 = FUN_0c1d9e3c();
      if (iVar3 == 0) {
        cVar1 = *pcVar6;
        if (cVar1 != '\x01') {
          cVar1 = '\x02';
        }
        FUN_0c1e8ba4(cVar1);
      }
      else {
        uStack_28 = 0x2ccbe3a4;
        uStack_24 = 0x2cd7850c;
        FUN_0ca4ef40(6,0,0x2cbcc2a4,0x2cbcb8a4);
      }
    }
    if ((*pcVar6 != '\x01') || (pcVar6[1] != '\x01')) {
      iVar3 = FUN_0c1ddb10(param_1);
      if (iVar3 == 0) {
        return 0;
      }
      uVar4 = 9;
code_r0x0c1db2d4:
      iVar3 = FUN_0c348fd4(0x200fe03c);
      if (iVar3 == 0) {
        uVar2 = 0x2ccef414;
      }
      else {
        uVar2 = FUN_0c348ff4(0x200fe03c);
      }
      switch(uVar4) {
      case 0:
        uStack_20 = 0x2cbcc3e4;
        break;
      case 1:
        uStack_20 = 0x2cbcc3f4;
        break;
      case 2:
        uStack_20 = 0x2cbcc408;
        break;
      case 3:
        uStack_20 = 0x2cbcc420;
        break;
      case 4:
        uStack_20 = 0x2cbcc438;
        break;
      case 5:
        uStack_20 = 0x2cbcc44c;
        break;
      case 6:
        uStack_20 = 0x2cbcc460;
        break;
      case 7:
        uStack_20 = 0x2cbcc474;
        break;
      case 8:
        uStack_20 = 0x2cbcc48c;
        break;
      case 9:
        uStack_20 = 0x2cbcc4a0;
        break;
      case 10:
        uStack_20 = 0x2cbcc4b8;
        break;
      case 0xb:
        uStack_20 = 0x2cbcc4d4;
        break;
      case 0xc:
        uStack_20 = 0x2cbcc4f4;
        break;
      case 0xd:
        uStack_20 = 0x2cbcc50c;
        break;
      case 0xe:
        uStack_20 = 0x2cbcc524;
        break;
      case 0xf:
        uStack_20 = 0x2cbcc544;
        break;
      default:
        FUN_0ca46938(0x200fdf28,0x40,0x2cbcc84c,uVar4);
        uStack_20 = 0x200fdf28;
        break;
      case 0x12:
        uStack_20 = 0x2cbcc55c;
        break;
      case 0x13:
        uStack_20 = 0x2cbcc574;
        break;
      case 0x14:
        uStack_20 = 0x2cbcc590;
        break;
      case 0x15:
        uStack_20 = 0x2cbcc5a8;
        break;
      case 0x16:
        uStack_20 = 0x2cbcc5c4;
        break;
      case 0x17:
        uStack_20 = 0x2cbcc5d8;
        break;
      case 0x18:
        uStack_20 = 0x2cbcc5f0;
        break;
      case 0x19:
        uStack_20 = 0x2cbcc604;
        break;
      case 0x1a:
        uStack_20 = 0x2cbcc61c;
        break;
      case 0x1b:
        uStack_20 = 0x2cbcc638;
        break;
      case 0x1c:
        uStack_20 = 0x2cbcc658;
        break;
      case 0x1d:
        uStack_20 = 0x2cbcc668;
        break;
      case 0x1e:
        uStack_20 = 0x2cbcc67c;
        break;
      case 0x1f:
        uStack_20 = 0x2cbcc694;
        break;
      case 0x20:
        uStack_20 = 0x2cbcc6b0;
        break;
      case 0x21:
        uStack_20 = 0x2cbcc6cc;
        break;
      case 0x22:
        uStack_20 = 0x2cbcc6e4;
        break;
      case 0x23:
        uStack_20 = 0x2cbcc6f8;
        break;
      case 0x24:
        uStack_20 = 0x2cbcc70c;
        break;
      case 0x25:
        uStack_20 = 0x2cbcc720;
        break;
      case 0x26:
        uStack_20 = 0x2cbcc730;
        break;
      case 0x27:
        uStack_20 = 0x2cbcc744;
        break;
      case 0x28:
        uStack_20 = 0x2cbcc75c;
        break;
      case 0x29:
        uStack_20 = 0x2cbcc770;
        break;
      case 0x2a:
        uStack_20 = 0x2cbcc788;
        break;
      case 0x2b:
        uStack_20 = 0x2cbcc7a0;
        break;
      case 0x2c:
        uStack_20 = 0x2cbcc7b0;
        break;
      case 0x2d:
        uStack_20 = 0x2cbcc7c4;
        break;
      case 0x2e:
        uStack_20 = 0x2cbcc7dc;
        break;
      case 0x2f:
        uStack_20 = 0x2cbcc7f8;
        break;
      case 0x30:
        uStack_20 = 0x2cbcc80c;
        break;
      case 0x31:
        uStack_20 = 0x2cbcc824;
        break;
      case 0x32:
        uStack_20 = 0x2cbcc838;
      }
      uStack_30 = 0x2ccbe3a4;
      iStack_2c = 0x2cd78258;
      uStack_28 = uVar2;
      uStack_24 = uVar4;
      FUN_0ca4ef40(4,0,0x2cbcc860,0x2cbcb8a4);
      FUN_0c349048(0x200fe03c,uVar4,param_1);
      return 0;
    }
LAB_0c1db784:
    uStack_28 = 0x2ccbe3a4;
    uStack_24 = 0x2cd78460;
    uVar5 = FUN_0ca4ef40(6,0,0x2cbcc90c,0x2cbcb8a4);
    return uVar5;
  }
  iVar3 = FUN_0c1ddf48();
  if (iVar3 == 0) {
    if (param_3 != 1) {
      if (param_3 == 3) {
        iVar3 = FUN_0c1e6444();
        if (iVar3 == 0) {
          FUN_0c1e8ba4();
        }
        FUN_0c347d28(0x200fe05c,param_1);
        uVar4 = 8;
        goto code_r0x0c1db2d4;
      }
      if (param_3 != 0) {
        return 0;
      }
      iVar3 = FUN_0c1ddb10(param_1);
      if ((iVar3 != 0) && (unaff_r8 = FUN_0c1dd2d4(param_1,1,3), unaff_r8 != 0xffff)) {
        pcVar6 = (char *)0x200fe04c;
        FUN_0cab3224(unaff_r8,0);
        uVar5 = (uint)bRam200fe04e;
        if (uVar5 == 0) goto LAB_0c1db7c8;
        bRam200fe04e = 0;
        FUN_0c1deba4(0,0,0x2cbcc8dc);
        goto LAB_0c1db6da;
      }
      pcVar6 = (char *)0x200fe04c;
      goto LAB_0c1db5a8;
    }
    bRam200fe02c = FUN_0c1e8b90();
    uVar5 = FUN_0c1e6444();
    if (uVar5 != 0) {
      return uVar5;
    }
  }
  else {
    uStack_28 = 0x2ccbe3a4;
    uStack_24 = 0x2cd78460;
    uVar5 = FUN_0ca4ef40(6,0,0x2cbcc88c,0x2cbcb8a4);
    uStack_20 = (uint)bRam200fe02c;
    if (uStack_20 == 0) {
      return uVar5;
    }
    uStack_24 = 0x2cd78460;
    uStack_28 = 0x2ccbe3a4;
    FUN_0ca4ef40(6,0,0x2cbcc8b4,0x2cbcb8a4);
    uVar5 = (uint)bRam200fe02c;
  }
  cVar1 = (char)uVar5;
  if (uVar5 < 3) {
    uStack_38 = *(undefined4 *)(uVar5 * 4 + 0x2cd7a3ec);
    uStack_3c = 0x2cd7a6ac;
    uStack_40 = 0x2ccd019c;
    FUN_0ca4ef40(4,0,0x2cbcd464,0x2cbcb8a4);
    if (uVar5 != 1) {
      if (uVar5 != 2) goto LAB_0c1e8bd6;
      unaff_r11 = (char *)0x12;
      uVar4 = 1;
      iStack_2c = 0xa0;
      cRam200fe4e7 = cVar1;
      if (iRam200fe4dc == 0) goto LAB_0c1e8cf0;
LAB_0c1e8c3e:
      iVar3 = FUN_0c278a10(iRam200fe4dc);
      goto joined_r0x0c1e8c44;
    }
    if (iRam200fe4dc == 0) {
      cRam200fe4e7 = cVar1;
      iRam200fe4dc = FUN_0ca57fd4(0x60);
      if (iRam200fe4dc == 0) goto LAB_0c1e8cfa;
      uVar4 = FUN_0c1d9534();
      FUN_0c2809d0(uVar4,iRam200fe4dc);
      if (cRam200cee2b != '\0') goto LAB_0c1e8cd0;
LAB_0c1e8cda:
      unaff_r11 = (char *)0x12;
      uVar4 = 0;
      iStack_2c = 0x800;
      goto LAB_0c1e8c46;
    }
    cRam200fe4e7 = cVar1;
    if (cRam200cee2b != '\0') {
LAB_0c1e8cd0:
      unaff_r11 = (char *)0x200cee2b;
      iVar3 = FUN_0c1dddf4(1);
      if (0 < iVar3) goto LAB_0c1e8cda;
      goto LAB_0c1e8d06;
    }
    unaff_r11 = (char *)0x12;
    iStack_2c = 0x800;
    uVar4 = 0;
LAB_0c1e8c78:
    uVar2 = FUN_0c1d9c60();
    FUN_0c34afd8(uVar2,uVar4,iStack_2c,unaff_r11);
    if (cRam200fe4e6 != '\0') {
      uStack_40 = 0x2ccd019c;
      uStack_3c = 0x2cd7a6ac;
      FUN_0ca4ef40(6,0,0x2cbd05e4,0x2cbcb8a4);
      FUN_0c1e7128(&UNK_0c1e83c1,0,200);
      iVar3 = FUN_0c1d9c60();
      uVar5 = 0;
      goto LAB_0c1e8c52;
    }
  }
  else {
    uStack_3c = 0x2cd7a6ac;
    uStack_38 = 0x2cc55624;
    uStack_40 = 0x2ccd019c;
    FUN_0ca4ef40(4,0,0x2cbcd464,0x2cbcb8a4);
LAB_0c1e8bd6:
    if (iRam200fe4dc == 0) {
      iStack_2c = iRam200fe4dc;
      uVar4 = 0;
      unaff_r11 = (char *)0x0;
LAB_0c1e8cf0:
      cRam200fe4e7 = cVar1;
      iRam200fe4dc = FUN_0ca57fd4(0x60);
      if (iRam200fe4dc != 0) {
        uVar2 = FUN_0c1d9534();
        FUN_0c2809d0(uVar2,iRam200fe4dc);
        goto LAB_0c1e8c3e;
      }
LAB_0c1e8cfa:
      FUN_0ca3dfe4(0x2cbd0588,0x1d0,0);
LAB_0c1e8d06:
      if (*unaff_r11 == '\0') goto LAB_0c1e8cda;
      uStack_40 = 0x2ccd019c;
      uStack_3c = 0x2cd7a6ac;
      FUN_0ca4ef40(6,0,0x2cbd05c0,0x2cbcb8a4);
      uStack_40 = 0;
      uStack_3c = 0;
      FUN_0c280bc0(iRam200fe4dc,&UNK_0c1e8d8d,60000,0);
      uVar4 = 1;
      unaff_r11 = (char *)0x12;
      iStack_2c = 0xa0;
    }
    else {
      unaff_r11 = (char *)0x0;
      uVar4 = 0;
      iStack_2c = 0;
      cRam200fe4e7 = cVar1;
      iVar3 = FUN_0c278a10();
joined_r0x0c1e8c44:
      if (iVar3 != 0) {
        FUN_0c280a18(iRam200fe4dc);
        cRam200cee2b = '\x01';
      }
    }
LAB_0c1e8c46:
    if (cRam200fe4e7 != '\0') goto LAB_0c1e8c78;
  }
  iVar3 = FUN_0c1d9c60();
LAB_0c1e8c52:
  if (iVar3 != 0) {
    uStack_2a8 = (undefined1)uVar5;
    uStack_2a7 = 1;
    uVar5 = FUN_0c34ba98(iVar3,auStack_2e4,0x26);
    uVar5 = uVar5 & 0xff;
    if (uVar5 == 0) {
      uVar5 = (uint)bStack_2d8;
    }
    return uVar5;
  }
  return 7;
}



// FUN_0c3593ac @ 0xc3593ac  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c3593ac(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  uint uStack_2c;
  
  uRam201090a0 = 0;
  if (iRam20109108 == 0) {
    iVar4 = 0;
    iRam20109108 = param_1;
  }
  else {
    iVar4 = iRam20109108 - param_1;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
  }
  iVar2 = iRam20109108;
  if (iRam20109104 != 0) {
    iVar1 = iRam20109104 - param_1;
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    iVar2 = iRam20109104;
    if (iVar4 < iVar1) {
      iVar4 = iVar1;
    }
  }
  iRam20109104 = iVar2;
  if (iRam20109134 == 0) {
    iRam20109134 = param_1;
  }
  iVar2 = param_1;
  sVar6 = sRam200cc4d6;
  if (iRam20109080 < 5) {
    if (iVar4 < 0x1389) goto LAB_0c359600;
LAB_0c359468:
    uVar5 = iVar2 - iRam20109134;
    iRam20109128 = 0;
    iRam20109120 = param_2;
    if ((0x27 < (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f))) || (sRam200cc4d6 != 1))
    {
      uStack_2c = 1;
      iRam20109130 = iVar2;
      goto LAB_0c359702;
    }
    uStack_2c = 1;
LAB_0c3594a2:
    if ((param_1 == 0) ||
       ((iRam20109130 - iRam2010916c) + 0x3b < 0 != SCARRY4(iRam20109130 - iRam2010916c,0x3b))) {
      sVar6 = 1;
      goto LAB_0c3594b4;
    }
    if (0x14 < (int)uStack_2c) {
      iVar4 = uVar5 + iRam20109134 * 0x20;
      iRam20109130 = iVar4 + 0x10;
      if (iRam20109130 < 0) {
        iRam20109130 = iVar4 + 0x2f;
      }
      iRam20109130 = iRam20109130 >> 5;
      sVar6 = 1;
      goto LAB_0c3594c0;
    }
    iRam20109130 = iVar2;
    if ((int)uStack_2c < 2) {
      sVar6 = 1;
      goto LAB_0c359702;
    }
    sVar6 = 1;
    iVar4 = iRam20109128 + param_3;
    uVar3 = uStack_2c - 1;
    uVar5 = uVar3;
LAB_0c3594d4:
    iRam20109124 = iVar4 / (int)uVar5;
    if (uVar3 == 0) {
      iRam2010911c = iRam20109120 / (int)uStack_2c;
      iRam20109128 = 0;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 0x1f;
      }
      iRam20109124 = iVar4 >> 5;
      goto LAB_0c359734;
    }
    iRam2010911c = iRam20109120 / (int)uStack_2c;
    uRam2010907c = uStack_2c;
    iRam20109128 = iVar4;
    if (sVar6 != 1) goto LAB_0c359740;
LAB_0c3594fe:
    iRam201090fc = iRam20109100;
    iRam201090f4 = iRam201090f8;
    iRam201090f0 = iRam20109130 - iRam2010916c;
    if (iRam2010911c + 100 < iRam20109168) {
      if (iRam20109168 == 0x312) {
        iRam201090ec = 0;
        iRam20109168 = iRam2010911c;
      }
      else {
        iRam20109168 = 0x312;
        iRam201090ec = iRam2010911c + -0x312;
      }
    }
    else {
      iRam201090ec = iRam2010911c - iRam20109168;
    }
    iVar1 = iRam20109134 - iRam2010916c;
    iRam201090e8 = iRam20109124 - iRam20109164;
    iVar2 = iRam201090f0 + 10;
    uRam2010907c = uStack_2c;
    iRam201090f8 = param_2;
    iRam20109100 = param_3;
    iVar4 = iRam20109130;
    if (((((iVar2 < iRam200cc4dc) && (iVar4 = iRam20109130, -15000 < iRam201090f0)) &&
         (iVar4 = iRam20109130, 10 < (int)uStack_2c)) &&
        ((iVar4 = iRam20109130, (iRam20109130 - iRam20109134) + 2U < 5 &&
         (iVar4 = iRam20109130, (iRam2010912c - iVar1) + 2U < 5)))) &&
       (iVar4 = iRam20109130, iRam200cc4b0 < 10)) {
      iVar4 = iRam20109130;
      if (iVar2 < 10) {
        iVar4 = 100;
      }
      iRam200cc4dc = iVar2;
      if (iVar2 == 9 || iRam201090f0 + 1 < 0 != SBORROW4(iVar2,9)) {
        iRam200cc4dc = iVar4;
      }
      if (iRam201090e8 + 5 < iRam200cc4d8) {
        iRam200cc4d8 = iRam201090e8 + 5;
      }
      iRam20109134 = iRam20109130;
      iRam2010916c = iRam20109130;
      iVar2 = FUN_0c35866c();
      iVar4 = iRam20109134;
      if (iVar2 != 0) {
        FUN_0c130d20(6,0x2cb6fd80,iRam2010916c,iRam20109164);
        iVar4 = iRam20109134;
      }
    }
    iRam20109134 = iVar4;
    iRam2010912c = iVar1;
    if (sRam200cc4d4 != 1) {
LAB_0c359760:
      if (sRam200cc4d4 == 8) {
        iRam201090ec = iRam2010911c - iRam2010915c;
        iRam201090e8 = iRam20109124 - iRam20109158;
      }
      else if (sRam200cc4d4 == 0x40) {
        iRam201090ec = iRam2010911c - iRam20109150;
        iRam201090e8 = iRam20109124 - iRam2010914c;
      }
      else if (sRam200cc4d4 == 0x200) {
        iRam201090ec = iRam2010911c - iRam20109144;
        iRam201090e8 = iRam20109124 - iRam20109140;
      }
      goto LAB_0c359772;
    }
    if (sRam200cc4d6 == 1) goto LAB_0c359772;
  }
  else {
    if (5000 < iVar4) {
      if (iRam20109108 < param_1) {
        if (((iRam20109108 <= iRam20109104) && (iRam20109104 < param_1)) &&
           (iVar2 = iRam20109104, iRam20109104 < iRam20109108)) {
          iVar2 = iRam20109108;
        }
      }
      else if (((param_1 < iRam20109108) && (iRam20109104 <= iRam20109108)) &&
              (iVar2 = iRam20109104, iRam20109104 < param_1)) {
        iVar2 = param_1;
      }
      goto LAB_0c359468;
    }
LAB_0c359600:
    iVar4 = iRam20109100 - param_3;
    iRam201090fc = iRam201090fc - param_3;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iRam201090fc < 0) {
      iRam201090fc = -iRam201090fc;
    }
    if (iVar4 < iRam201090fc) {
      iVar4 = iRam201090fc;
    }
    if (5000 < iVar4) goto LAB_0c359468;
    iVar4 = iRam201090f8 - param_2;
    iRam201090f4 = iRam201090f4 - param_2;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iRam201090f4 < 0) {
      iRam201090f4 = -iRam201090f4;
    }
    if (iVar4 < iRam201090f4) {
      iVar4 = iRam201090f4;
    }
    if ((5000 < iVar4) || (cRam20109084 == '\x01')) goto LAB_0c359468;
    uVar5 = param_1 - iRam20109134;
    iRam20109120 = param_2 + iRam20109120;
    uStack_2c = uRam2010907c;
    if (((int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) < 0x28) && (sRam200cc4d6 == 1))
    goto LAB_0c3594a2;
LAB_0c3594b4:
    iRam20109130 = iVar2;
    if ((int)uStack_2c < 2) {
LAB_0c359702:
      iRam20109128 = 0;
      iRam20109124 = param_3;
LAB_0c35970e:
      iRam2010911c = iRam20109120 / (int)uStack_2c;
    }
    else {
LAB_0c3594c0:
      iVar4 = iRam20109128 + param_3;
      uVar3 = uStack_2c - 1 & 0x1f;
      uVar5 = uStack_2c - 1;
      if ((int)uStack_2c < 0x22) goto LAB_0c3594d4;
      iRam20109128 = iVar4;
      if (uVar3 == 0) {
        if (iVar4 < 0) {
          iVar4 = iVar4 + 0x1f;
        }
        iRam20109124 = iVar4 >> 5;
        iRam20109128 = 0;
      }
      if ((int)uStack_2c < 0x81) goto LAB_0c35970e;
    }
    if ((uStack_2c & 0x7f) == 0) {
      if (iRam20109120 < 0) {
        iRam20109120 = iRam20109120 + 0x7f;
      }
      iRam2010911c = iRam20109120 >> 7;
      iRam20109120 = 0;
    }
LAB_0c359734:
    uRam2010907c = uStack_2c;
    if (sVar6 == 1) goto LAB_0c3594fe;
LAB_0c359740:
    iRam201090fc = iRam20109100;
    iRam201090f4 = iRam201090f8;
    if (sVar6 == 8) {
      iRam201090f0 = iRam20109160;
      if (cRam20109084 != '\x01') goto LAB_0c359752;
      iVar4 = (iRam2010916c * 0x1e) / 100 + (iRam20109148 * 0x41) / 100;
      if (iRam20109160 <= iRam20109148 + 0x77) {
        iVar4 = iRam20109160 * 3 + iVar4;
        if (iVar4 < 0) {
          iVar4 = iVar4 + 3;
        }
        iVar4 = (iVar4 >> 2) + 0xf;
      }
      iRam201090f0 = (iRam20109130 - iVar4) * 2;
    }
    else {
      iRam201090f0 = iRam20109148;
      if (sVar6 == 0x40) {
        iRam201090f0 = iRam20109130 - iRam20109154;
        if (cRam20109084 == '\x01') {
          iRam201090f0 = iRam201090f0 * 2;
        }
      }
      else {
LAB_0c359752:
        iRam201090f0 = iRam20109130 - iRam201090f0;
      }
    }
    iRam201090f8 = param_2;
    iRam20109100 = param_3;
    if (sRam200cc4d4 != 1) goto LAB_0c359760;
  }
  iRam201090ec = iRam2010911c - iRam20109168;
  iRam201090e8 = iRam20109124 - iRam20109164;
LAB_0c359772:
  iVar4 = FUN_0c35866c();
  if (iVar4 == 0) {
    return;
  }
  FUN_0c130d20(6,0x2cb6fdb8,param_1,iRam20109130,iRam201090f0,iRam201090e8,iRam200cc4dc,iRam200cc4d8
               ,sRam200cc4d6,sRam200cc4d4);
  return;
}



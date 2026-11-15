//  @ 0xc4b12c4  (thumb)

void FUN_0c4b12c4(void)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  cRam200eafa0 = '\0';
  iVar6 = func_0x0c434bf8();
  if ((_uRam200eaf94 & 0xffffff) == 0) {
LAB_0c4b12e2:
    uVar10 = 0;
  }
  else {
    uVar10 = func_0x0c4346b0();
    bVar1 = (char)uRam200eaf94 == '\0';
    uVar2 = uRam200eaf94;
    if (bVar1) {
      if (uRam200eaf94._1_1_ == '\0') {
        if ((char)uRam200eaf96 != '\0') {
          if (uVar10 != 0) goto LAB_0c4b13a4;
          _uRam200eaf94 = CONCAT12((char)uVar10,uVar2);
          func_0x0c434868(1);
          goto LAB_0c4b12e4;
        }
      }
      else if (0x27f < (uint)(iVar6 - iRam200eaf98)) {
        _uRam200eaf94 = (uint)uRam200eaf96._1_1_ << 0x18;
        func_0x0c434868(1);
      }
      goto LAB_0c4b12e2;
    }
    _uRam200eaf94 = CONCAT12((char)uVar10,uRam200eaf94);
    uVar4 = uRam200eaf96;
    if (uVar10 == 0) {
      _uRam200eaf94 = CONCAT22(uRam200eaf96,0x100);
      iRam200eaf98 = iVar6;
    }
    else {
      _uRam200eaf94 = CONCAT22(uRam200eaf96,uRam200eaf94) & 0xffff00ff;
      if ((uint)(iVar6 - iRam200eaf98) < 0x500) goto LAB_0c4b12e2;
      _uRam200eaf94 = (uint)uVar4 << 0x10;
LAB_0c4b13a4:
      uVar10 = 1;
    }
  }
LAB_0c4b12e4:
  uVar3 = _uRam200eaf94;
  uVar12 = 0;
  uVar13 = uVar10 & ~(uint)uRam200eaf80;
  uVar11 = (uint)uRam200eaf80 & ~uVar10;
  uVar9 = uVar11;
  while (uVar9 != 0) {
    iVar5 = iRam200eaf88;
    if (((int)uVar9 >> (uVar12 & 0xff)) << 0x1f < 0) {
      uVar7 = 1 << (uVar12 & 0xff);
      uVar9 = uVar9 & ~uVar7;
      uVar7 = uVar7 & 0xffff;
      func_0x0c4b1280(uVar7,4);
      iVar5 = iVar6;
      if (bRam200eaf86 - 6 < 2) {
        func_0x0c4b1280(uVar7,5);
      }
    }
    iRam200eaf88 = iVar5;
    uVar12 = uVar12 + 1;
  }
  uVar9 = (uint)bRam200eaf86;
  if (uVar11 == 0) {
LAB_0c4b143a:
    if (uVar9 == 4) {
LAB_0c4b141a:
      uVar9 = (uint)uRam200eaf84;
      if (uVar9 != 0) {
        if (uVar9 == uRam200eaf82) {
          if ((uVar11 == 0) || (uVar9 != (uVar11 | uRam200eaf80))) {
            if ((uint)(iVar6 - iRam200eaf8c) < 0x1900) goto LAB_0c4b1452;
          }
          else {
            bRam200eaf91 = bRam200eaf91 + 1;
            iRam200eaf8c = iVar6;
LAB_0c4b1452:
            if (bRam200eaf91 < 4) goto LAB_0c4b131c;
          }
          func_0x0c4b1280(uRam200eaf84,bRam200eaf91 + 8);
          uRam200eaf84 = 0;
          bRam200eaf91 = 0;
          bRam200eaf86 = 0;
          goto LAB_0c4b131c;
        }
        func_0x0c4b1280(uVar9,bRam200eaf91 + 8);
      }
      uRam200eaf84 = uRam200eaf82;
      bRam200eaf91 = 0;
      iRam200eaf8c = iVar6;
    }
  }
  else {
    if (1 < uVar9 - 6) {
      if (uVar9 != 1) goto LAB_0c4b143a;
      bRam200eaf86 = 4;
      goto LAB_0c4b141a;
    }
    if ((uVar10 & uRam200eaf82) == 0) {
      bRam200eaf86 = 0;
    }
  }
LAB_0c4b131c:
  uVar11 = 0;
  uVar9 = uVar13;
  uRam200eaf80 = (ushort)uVar10;
  while (uVar9 != 0) {
    if (1 >> (uVar11 & 0xff) != 0) {
      uVar9 = 1 << (uVar11 & 0xff);
      uVar12 = uVar9 & 0xffff;
      func_0x0c4b1280(uVar12,1);
      uVar9 = ~uVar9 & 1;
      if (bRam200eaf86 == 0) {
        uVar8 = 2;
      }
      else {
        uVar8 = 3;
      }
      func_0x0c4b1280(uVar12,uVar8);
      iRam200eaf88 = iVar6;
      if ((bRam200eaf86 < 2) || (bRam200eaf86 == 4)) {
        uRam200eaf82 = (ushort)uVar10;
      }
    }
    uVar11 = uVar11 + 1;
  }
  if ((uVar13 != 0) && ((bRam200eaf86 & 0xfb) == 0)) {
    bRam200eaf86 = 1;
  }
  uVar9 = (uint)uRam200eaf82;
  if ((uVar9 & ~uVar10) == 0) {
    if (bRam200eaf86 != 1) {
      if (bRam200eaf86 - 6 < 2) {
        cRam200eaf90 = cRam200eaf90 + '\x01';
        if (cRam200eaf90 == '\f') {
          cRam200eaf90 = '\0';
          func_0x0c4b1280(uVar9,0xd);
        }
        if (bRam200eaf86 == 6) {
          if (79999 < (uint)(iVar6 - iRam200eaf88)) {
            uVar9 = (uint)uRam200eaf82;
            bRam200eaf86 = 7;
            goto LAB_0c4b1364;
          }
          goto LAB_0c4b1370;
        }
      }
      goto LAB_0c4b1368;
    }
    if (23999 < (uint)(iVar6 - iRam200eaf88)) {
      cRam200eaf90 = '\0';
      bRam200eaf86 = 6;
LAB_0c4b1364:
      func_0x0c4b1280(uVar9);
      goto LAB_0c4b1368;
    }
  }
  else {
LAB_0c4b1368:
    if (bRam200eaf86 == 0) {
      if ((uVar3 & 0xffffff) == 0) {
        cRam200eaf78 = 0;
        return;
      }
      goto FUN_0c4b1290;
    }
  }
LAB_0c4b1370:
  if (cRam200eaf78 == '\0') {
    cRam200eaf78 = '\x01';
    iRam200eaf9c = iVar6;
  }
  else if (479999 < (uint)(iVar6 - iRam200eaf9c)) {
    iRam200eaf9c = iVar6;
    func_0x0c434630(0x21,0x2c7ad470,uVar10);
  }
FUN_0c4b1290:
  func_0x0c4349d0();
  bVar1 = cRam200eafa0 == '\0';
  if (bVar1) {
    cRam200eafa0 = '\x01';
  }
  func_0x0c4347c8();
  if (bVar1) {
    func_0x0c498c44(uRam200eaf74);
    func_0x0c498c24(uRam200eaf74,0x28);
  }
  return;
}



// FUN_0c167a10 @ 0xc167a10  (thumb)

void FUN_0c167a10(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined2 uStack_124;
  undefined1 uStack_122;
  byte bStack_121;
  undefined1 uStack_120;
  byte bStack_11f;
  undefined1 auStack_11e [250];
  
  uVar2 = func_0x0c4c7eb0();
  uVar6 = uVar2 - 3 & 0xff;
  if (uVar6 < 3) {
    uVar6 = 0x200c8e98;
    uVar2 = (uint)bRam200c8e98;
    uStack_124 = CONCAT11(cRam200c8e9a,bRam200c8e99 | bRam200c8e98 << 1);
    if (uVar2 != 0) goto LAB_0c167a52;
    uRam200c8e9c = 0x2ccd48ec;
    cVar8 = cRam200c8e9a;
    if (cRam200c8e9a != '\0') {
      func_0x0c4c83c0(0x10,0x2cccdd0c);
      uVar4 = 0x829;
      goto LAB_0c167a4c;
    }
  }
  else {
    if (uVar2 < 6) {
      func_0x0c4c83c0(0x10,0x2cccde17);
      uVar4 = 0x8ca;
    }
    else {
      uStack_122 = uRam200c8e8e;
      uVar6 = 0;
      uVar2 = (uint)bRam200c8e8f;
      uStack_124 = uRam200c8e8c;
      uVar3 = (uint)bRam200c8e91;
      bStack_121 = bRam200c8e8f;
      uStack_120 = 0;
      bStack_11f = bRam200c8e91;
      if (uRam200c8e8c._1_1_ == '\0') {
        uVar10 = uVar2;
        if ((uVar3 < 0x1f) && (uVar3 < uVar2)) {
          bStack_121 = bRam200c8e91;
          uVar10 = uVar3;
        }
        iRam200c8e94 = 0x2ccd48ec;
        uVar6 = (int)(uVar3 + uVar10 + -1) / (int)uVar10 & 0xff;
        if (uVar3 == 0) {
          bVar1 = uVar2 < 0x1f;
          uVar2 = uVar10;
          if (bVar1) goto LAB_0c167b34;
          func_0x0c4c83c0(0x10,0x2cccdda2);
          uVar4 = 0x87a;
        }
        else {
          func_0x0c4c83c0(0x10,0x2cccdd54);
          uVar4 = 0x86d;
        }
      }
      else {
        if (uRam200c8e8c._1_1_ != '\x01') {
LAB_0c167b34:
          uVar3 = uVar6 - 1;
          if (uVar6 != 0) {
            uVar6 = uVar3 & 0xff;
          }
          uVar10 = 0;
          iVar13 = 0;
          iVar7 = 0;
          uVar11 = 0;
          iVar12 = 0;
          iVar9 = iRam200c8e94;
          bRam200c8e91 = bStack_11f;
          do {
            uStack_120 = (undefined1)uVar11;
            if ((int)uVar11 < (int)uVar3) {
              uVar5 = uVar2;
              if (uRam200c8e8c._1_1_ == '\0') {
                iVar9 = iRam200c8e94 + iVar7;
              }
              else if (uRam200c8e8c._1_1_ == '\x01') {
                iVar9 = iRam200c8e94 + iVar13;
              }
            }
            else {
              if (uVar3 != uVar11) {
                uRam200c8e8e = uStack_122;
                return;
              }
              uVar5 = bRam200c8e91 - uVar10 & 0xff;
              if (uRam200c8e8c._1_1_ == '\0') {
                iVar9 = iRam200c8e94 + uVar2 * 8 * uVar3;
              }
              else if (uRam200c8e8c._1_1_ == '\x01') {
                iVar9 = iRam200c8e94 + uVar3 * uVar2 * 4;
              }
            }
            if (uRam200c8e8c._1_1_ == '\0') {
              iVar12 = (int)(short)uVar5 << 3;
            }
            else if (uRam200c8e8c._1_1_ == '\x01') {
              iVar12 = (int)(short)uVar5 << 2;
            }
            uRam200c8e8e = uStack_122;
            func_0x0c4c8db0(auStack_11e,iVar9,iVar12);
            FUN_0c169778(0xfcff,iVar12 + 6U & 0xfe,&uStack_124);
            func_0x0c4c8398(0x10);
            uStack_122 = 0;
            uVar11 = uVar11 + 1;
            iVar7 = iVar7 + uVar2 * 8;
            iVar13 = iVar13 + uVar2 * 4;
            uVar10 = uVar10 + uVar2 & 0xff;
          } while ((uVar6 + 1 & 0xff) != uVar11);
          uRam200c8e8e = 0;
          return;
        }
        iRam200c8e94 = 0x2ccd481c;
        uVar3 = uVar2;
        if (0x33 < uVar2) {
          uVar3 = 0x34;
        }
        bRam200c8e91 = 0x34;
        bStack_11f = 0x34;
        bStack_121 = (byte)uVar3;
        uVar6 = (uVar3 + 0x33) / uVar3 & 0xff;
        bVar1 = uVar2 != 0;
        uVar2 = uVar3;
        if (bVar1) goto LAB_0c167b34;
        func_0x0c4c83c0(0x10,0x2cccddde);
        uVar4 = 0x88e;
      }
    }
LAB_0c167a4c:
    uVar2 = 0x2cccc99a;
    FUN_0c124180(0x2ccd4773,uVar4);
LAB_0c167a52:
    if (uVar2 != 1) goto LAB_0c167a7e;
    cVar8 = -0x30;
    *(undefined4 *)(uVar6 + 4) = 0x2ccd481c;
    *(undefined1 *)(uVar6 + 2) = 0x34;
    uStack_124 = CONCAT11(0x34,(undefined1)uStack_124);
  }
  func_0x0c4c8db0(&uStack_122,*(undefined4 *)(uVar6 + 4),cVar8);
  FUN_0c169778(0xfcff,cVar8 + '\x02',&uStack_124);
LAB_0c167a7e:
  func_0x0c4c8398(0x10);
  return;
}



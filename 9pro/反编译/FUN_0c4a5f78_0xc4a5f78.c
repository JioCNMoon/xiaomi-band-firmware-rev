// FUN_0c4a5f78 @ 0xc4a5f78  (thumb)

void FUN_0c4a5f78(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined2 uStack_124;
  undefined1 uStack_122;
  byte bStack_121;
  undefined1 uStack_120;
  byte bStack_11f;
  undefined1 auStack_11e [250];
  
  uVar2 = func_0x0c434c18();
  uVar8 = uVar2 - 3 & 0xff;
  if (uVar8 < 3) {
    uVar8 = 0x200aecf0;
    uVar2 = (uint)bRam200aecf0;
    uStack_124 = CONCAT11(cRam200aecf2,bRam200aecf1 | bRam200aecf0 << 1);
    if (uVar2 != 0) goto LAB_0c4a5fba;
    uRam200aecf4 = 0x2c7a97d0;
    cVar9 = cRam200aecf2;
    if (cRam200aecf2 != '\0') {
      func_0x0c434630(0x10,0x2c7a9353);
      uVar4 = 0x7fa;
      goto LAB_0c4a5fb4;
    }
  }
  else {
    if (uVar2 < 6) {
      func_0x0c434630(0x10,0x2c7a945e);
      uVar4 = 0x89b;
    }
    else {
      uVar8 = 0x200aecf8;
      uStack_122 = uRam200aecfa;
      uVar6 = 0;
      uVar2 = (uint)bRam200aecfb;
      uStack_124 = uRam200aecf8;
      uVar3 = (uint)bRam200aecfd;
      bStack_121 = bRam200aecfb;
      uStack_120 = 0;
      bStack_11f = bRam200aecfd;
      if (uRam200aecf8._1_1_ == '\0') {
        uVar11 = uVar2;
        if ((uVar3 < 0x1f) && (uVar3 < uVar2)) {
          bStack_121 = bRam200aecfd;
          uVar11 = uVar3;
        }
        iRam200aed00 = 0x2c7a97d0;
        uVar6 = (int)(uVar3 + uVar11 + -1) / (int)uVar11 & 0xff;
        if (uVar3 == 0) {
          bVar1 = uVar2 < 0x1f;
          uVar2 = uVar11;
          if (bVar1) goto LAB_0c4a609c;
          func_0x0c434630(0x10,0x2c7a93e9);
          uVar4 = 0x84b;
        }
        else {
          func_0x0c434630(0x10,0x2c7a939b);
          uVar4 = 0x83e;
        }
      }
      else {
        if (uRam200aecf8._1_1_ != '\x01') {
LAB_0c4a609c:
          uVar8 = uVar6 - 1;
          if (uVar6 != 0) {
            uVar6 = uVar8 & 0xff;
          }
          uVar3 = 0;
          iVar13 = 0;
          iVar14 = 0;
          uVar11 = 0;
          iVar12 = 0;
          iVar10 = iRam200aed00;
          bRam200aecfd = bStack_11f;
          do {
            uStack_120 = (undefined1)uVar11;
            if ((int)uVar11 < (int)uVar8) {
              uVar7 = uVar2;
              if (uRam200aecf8._1_1_ == '\0') {
                iVar10 = iRam200aed00 + iVar14;
              }
              else if (uRam200aecf8._1_1_ == '\x01') {
                iVar10 = iRam200aed00 + iVar13;
              }
            }
            else {
              if (uVar8 != uVar11) {
                uRam200aecfa = uStack_122;
                return;
              }
              uVar7 = bRam200aecfd - uVar3 & 0xff;
              iVar5 = uVar2 * uVar8 * 8;
              if ((uRam200aecf8._1_1_ == '\0') ||
                 (iVar5 = uVar2 * uVar8 * 4, uRam200aecf8._1_1_ == '\x01')) {
                iVar10 = iRam200aed00 + iVar5;
              }
            }
            if (uRam200aecf8._1_1_ == '\0') {
              iVar12 = (int)(short)uVar7 << 3;
            }
            else if (uRam200aecf8._1_1_ == '\x01') {
              iVar12 = (int)(short)uVar7 << 2;
            }
            uRam200aecfa = uStack_122;
            func_0x0c4349f0(auStack_11e,iVar10,iVar12);
            FUN_0c4a8904(0xfcff,iVar12 + 6U & 0xfe,&uStack_124);
            func_0x0c4347b0(0x10);
            uVar11 = uVar11 + 1;
            iVar14 = iVar14 + uVar2 * 8;
            iVar13 = iVar13 + uVar2 * 4;
            uStack_122 = 0;
            uVar3 = uVar3 + uVar2 & 0xff;
          } while (uVar11 != (uVar6 + 1 & 0xff));
          uRam200aecfa = 0;
          return;
        }
        iRam200aed00 = 0x2c7a97d0;
        uVar3 = uVar2;
        if (0x33 < uVar2) {
          uVar3 = 0x34;
        }
        bRam200aecfd = 0x34;
        bStack_11f = 0x34;
        bStack_121 = (byte)uVar3;
        uVar6 = (uVar3 + 0x33) / uVar3 & 0xff;
        bVar1 = uVar2 != 0;
        uVar2 = uVar3;
        if (bVar1) goto LAB_0c4a609c;
        func_0x0c434630(0x10,0x2c7a9425);
        uVar4 = 0x85f;
      }
    }
LAB_0c4a5fb4:
    uVar2 = 0x2c6797c4;
    FUN_0c064b8a(0x2c7a947a,uVar4);
LAB_0c4a5fba:
    if (uVar2 != 1) goto LAB_0c4a5fe6;
    cVar9 = -0x30;
    *(undefined4 *)(uVar8 + 4) = 0x2c7a97d0;
    *(undefined1 *)(uVar8 + 2) = 0x34;
    uStack_124 = CONCAT11(0x34,(undefined1)uStack_124);
  }
  func_0x0c4349f0(&uStack_122,*(undefined4 *)(uVar8 + 4),cVar9);
  FUN_0c4a8904(0xfcff,cVar9 + '\x02',&uStack_124);
LAB_0c4a5fe6:
  func_0x0c4347b0(0x10);
  return;
}



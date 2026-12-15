// FUN_0c9d3e84 @ 0xc9d3e84  (thumb)

void FUN_0c9d3e84(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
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
  
  uVar1 = func_0x0cbbb078();
  if (2 < (uVar1 - 3 & 0xff)) {
    if (uVar1 < 6) {
      func_0x0cbbadf0(0,0x2ce16c35);
      FUN_0ca3dfe4(0x2ce1de3c,0x8ca,0x2ce15701);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uStack_122 = uRam200eccba;
    uVar6 = 0;
    uVar1 = (uint)bRam200eccbb;
    uStack_124 = uRam200eccb8;
    uVar2 = (uint)bRam200eccbd;
    bStack_121 = bRam200eccbb;
    uStack_120 = 0;
    bStack_11f = bRam200eccbd;
    if (uRam200eccb8._1_1_ == '\0') {
      uVar10 = uVar1;
      if ((uVar2 < 0x1f) && (uVar2 < uVar1)) {
        bStack_121 = bRam200eccbd;
        uVar10 = uVar2;
      }
      iRam200eccc0 = 0x2ce1dfb4;
      if (uVar2 != 0) {
        func_0x0cbbadf0(0,0x2ce16b72);
        FUN_0ca3dfe4(0x2ce1de3c,0x86d,0x2ce15701);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if (0x1e < uVar1) {
        func_0x0cbbadf0(0,0x2ce16bc0);
        FUN_0ca3dfe4(0x2ce1de3c,0x87a,0x2ce15701);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      bVar5 = (byte)((int)(uVar10 - 1) / (int)uVar10);
    }
    else {
      if (uRam200eccb8._1_1_ != '\x01') goto LAB_0c9d3f9a;
      iRam200eccc0 = 0x2ce1dee4;
      if (0x33 < uVar1) {
        bStack_121 = 0x34;
      }
      uVar10 = (uint)bStack_121;
      bRam200eccbd = 0x34;
      bStack_11f = 0x34;
      if (uVar1 == 0) {
        func_0x0cbbadf0(0,0x2ce16bfc);
        FUN_0ca3dfe4(0x2ce1de3c,0x88e,0x2ce15701);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      bVar5 = (byte)((uVar10 + 0x33) / uVar10);
    }
    uVar6 = (uint)bVar5;
    uVar1 = uVar10;
LAB_0c9d3f9a:
    uVar2 = uVar6 - 1;
    if (uVar6 != 0) {
      uVar6 = uVar2 & 0xff;
    }
    uVar10 = 0;
    iVar13 = 0;
    iVar7 = 0;
    uVar11 = 0;
    iVar12 = 0;
    iVar3 = (short)uVar1 * 8;
    iVar9 = iRam200eccc0;
    bRam200eccbd = bStack_11f;
    do {
      uStack_120 = (undefined1)uVar11;
      if ((int)uVar11 < (int)uVar2) {
        uVar4 = uVar1;
        if (uRam200eccb8._1_1_ == '\0') {
          iVar9 = iRam200eccc0 + iVar7;
        }
        else if (uRam200eccb8._1_1_ == '\x01') {
          iVar9 = iRam200eccc0 + iVar13;
        }
      }
      else {
        if (uVar2 != uVar11) {
          uRam200eccba = uStack_122;
          return;
        }
        uVar4 = bRam200eccbd - uVar10 & 0xff;
        if (uRam200eccb8._1_1_ == '\0') {
          iVar9 = iRam200eccc0 + iVar3 * uVar2;
        }
        else if (uRam200eccb8._1_1_ == '\x01') {
          iVar9 = iRam200eccc0 + uVar2 * uVar1 * 4;
        }
      }
      if (uRam200eccb8._1_1_ == '\0') {
        iVar12 = (int)(short)uVar4 << 3;
      }
      else if (uRam200eccb8._1_1_ == '\x01') {
        iVar12 = (int)(short)uVar4 << 2;
      }
      uRam200eccba = uStack_122;
      func_0x0cbbb388(auStack_11e,iVar9,iVar12);
      FUN_0c9d5bd0(0xfcff,iVar12 + 6U & 0xfe,&uStack_124);
      func_0x0cbbb268(0x10);
      uStack_122 = 0;
      uVar11 = uVar11 + 1;
      iVar7 = iVar7 + iVar3;
      iVar13 = iVar13 + (short)uVar1 * 4;
      uVar10 = uVar10 + uVar1 & 0xff;
    } while ((uVar6 + 1 & 0xff) != uVar11);
    uRam200eccba = 0;
    return;
  }
  bVar5 = bRam200eccc5 | cRam200eccc4 << 1;
  uStack_124 = CONCAT11(cRam200eccc6,bVar5);
  if (cRam200eccc4 == '\0') {
    uRam200eccc8 = 0x2ce1dfb4;
    cVar8 = cRam200eccc6;
    if (cRam200eccc6 != '\0') {
      func_0x0cbbadf0(0,0x2ce16b2a);
      FUN_0ca3dfe4(0x2ce1de3c,0x829,0x2ce15701);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  else {
    if (cRam200eccc4 != '\x01') goto LAB_0c9d3ef2;
    cVar8 = -0x30;
    uRam200eccc8 = 0x2ce1dee4;
    cRam200eccc6 = '4';
    uStack_124 = CONCAT11(0x34,bVar5);
  }
  func_0x0cbbb388(&uStack_122,uRam200eccc8,cVar8);
  FUN_0c9d5bd0(0xfcff,cVar8 + '\x02',&uStack_124);
LAB_0c9d3ef2:
  func_0x0cbbb268(0x10);
  return;
}



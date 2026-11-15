// quinticInOut @ 0xc2259d8  (thumb)

void quinticInOut(void)

{
  char cVar1;
  short sVar2;
  undefined1 uVar3;
  short sVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  char acStack_40 [8];
  char acStack_38 [12];
  
  if (iRam200ba280 == 0) {
    return;
  }
  if (cRam200cb410 == '\0') {
    if ((iRam200cb4dc == 0) && (iRam200cb4dc = func_0x0c071170(0x784), iRam200cb4dc == 0)) {
      uVar9 = 0x2c69d9bf;
      iRam200cb4dc = 0;
      goto LAB_0c225a0a;
    }
    iRam200cb400 = iRam200cb4dc;
    piVar11 = (int *)0x200cb414;
  }
  else {
    if ((iRam200cb4e0 == 0) && (iRam200cb4e0 = func_0x0c071170(0x784), iRam200cb4e0 == 0)) {
      uVar9 = 0x2c69d996;
      iRam200cb4e0 = 0;
LAB_0c225a0a:
      func_0x0c06b0e8(3,uVar9,0x2c69cd8a,0x2c69e372);
      return;
    }
    iRam200cb400 = iRam200cb4e0;
    piVar11 = (int *)0x200cb418;
  }
  cVar1 = cRam200cb06c;
  iVar14 = *piVar11;
  if (iVar14 == 0) {
    return;
  }
  pbVar5 = (byte *)FUN_0c220f4c();
  if (pbVar5 == (byte *)0x0) {
    return;
  }
  uVar9 = 0x10;
  if ((cVar1 == '\x01') || (cRam200cb410 != '\0')) {
    func_0x0c1bbaba(iVar14,0x10);
    iVar14 = *(int *)(iRam200cb400 + 0x1c);
    if (iVar14 != 0) {
      uVar9 = 1;
      goto LAB_0c225a54;
    }
  }
  else {
LAB_0c225a54:
    func_0x0c1bba44(iVar14,uVar9);
  }
  if (cRam200cb410 == '\0') {
    func_0x0c2ea340(acStack_40,2);
    func_0x0c2ea340(acStack_38,1);
    uVar3 = 0;
    if (acStack_40[0] == '\x01') {
LAB_0c225a76:
      FUN_0c21f968(uVar3);
      return;
    }
    if (acStack_38[0] == '\x01') {
      iVar14 = func_0x0c2e6b90();
      uVar3 = 1;
      if (iVar14 != 2) goto LAB_0c225a76;
    }
  }
  uVar9 = FUN_0c223a1c();
  pbVar17 = pbVar5 + 1;
  pbVar15 = pbVar5 + 0x41;
  func_0x0c06b0e8(3,0x2c69d9e7,0x2c69cd8a,0x2c69e372,cVar1,uVar9,*pbVar5,
                  *(undefined2 *)(pbVar5 + 0x82),*(undefined2 *)(pbVar5 + 0x84),pbVar17,pbVar15);
  iVar14 = iRam200cb400;
  bRam200cb4e4 = *pbVar5;
  uVar20 = (uint)bRam200cb4e4;
  if (*(short *)(pbVar5 + 0x84) == -1) {
    if ((cRam200cb545 == '\0') && (cRam200cb545 = '\x01', iRam200cb6a0 == 0)) {
      iRam200cb6a0 = func_0x0c1da288(&UNK_0c2a62a9,500);
    }
    uVar20 = 5;
    bRam200cb4e4 = 5;
    *pbVar5 = 5;
  }
  else {
    cRam200cb545 = '\0';
    if (iRam200cb6a0 != 0) {
      func_0x0c1d8698();
      iRam200cb6a0 = 0;
      uRam200cb430 = 1;
    }
  }
  if (*(ushort *)(pbVar5 + 0x84) < *(ushort *)(pbVar5 + 0x82)) {
    uVar20 = 0;
    bRam200cb4e4 = 0;
    *pbVar5 = 0;
  }
  uVar9 = *(undefined4 *)(iVar14 + 0x3d4);
  iVar6 = FUN_0c220f4c();
  if (uVar20 == 6) {
    uVar7 = func_0x0c0645e0(0x2c69da85);
    *(undefined4 *)(iVar14 + 0x3e4) = uVar7;
    if ((((*(int *)(iVar14 + 0x3d0) != 0) &&
         (iVar6 = *(int *)(*(int *)(iVar14 + 0x3d0) + 4), iVar6 != 0)) &&
        (iVar6 = func_0x0c1c073c(iVar6,1), iVar6 != 0)) &&
       (iVar12 = func_0x0c1c073c(iVar6,1), iVar12 != 0)) {
      uVar7 = func_0x0c0645e0(0x2c69da99);
      func_0x0c1e3e08(iVar12,uVar7);
      if ((cRam200a3ca5 != '\0') &&
         (iVar12 = func_0x0c1c073c(*(undefined4 *)(iVar6 + 4),1),
         *(int *)(iVar12 + 0x1c) << 0x1f < 0)) {
        func_0x0c1bbaba(iVar6,1);
        cRam200a3ca5 = '\0';
      }
    }
  }
  else {
    cRam200a3ca5 = '\x01';
    switch(uVar20) {
    case 0:
      uVar7 = 0x2c69da76;
      break;
    case 1:
      uVar7 = 0x2c69da64;
      break;
    case 2:
    case 3:
    case 4:
      iVar12 = func_0x0c434c78(iVar6 + 1,0x2c62996e);
      if ((iVar12 == 0) && (iVar6 = func_0x0c434c78(iVar6 + 0x41,0x2c62996e), iVar6 == 0)) {
        uVar7 = func_0x0c0645e0(0x2c69daae);
        *(undefined4 *)(iVar14 + 0x3e4) = uVar7;
        bVar21 = false;
      }
      else {
        bVar21 = true;
      }
      goto LAB_0c225c8e;
    case 5:
      uVar7 = 0x2c69da50;
      break;
    default:
      goto LAB_0c225ba8;
    }
    uVar7 = func_0x0c0645e0(uVar7);
    *(undefined4 *)(iVar14 + 0x3e4) = uVar7;
  }
LAB_0c225ba8:
  bVar21 = false;
LAB_0c225c8e:
  if ((sRam200cb104 == 0) && (cRam200cb06c == '\x02')) {
    bVar21 = true;
  }
  iVar6 = func_0x0c453fcc(*(undefined4 *)(iVar14 + 0x3d0),uVar9,iVar14 + 0x3e4);
  if (iVar6 == 0) {
    func_0x0c06b0e8(3,0x2c69dac3,0x2c6923b3,0x2c69e31b);
    *(undefined4 *)(iVar14 + 0x3d4) = 0;
  }
  else {
    if (bVar21) {
      func_0x0c1bba44();
    }
    else {
      func_0x0c1bbaba(iVar6,1);
    }
    func_0x0c3b48e0(iVar6);
    *(int *)(iVar14 + 0x3d4) = iVar6;
    func_0x0c44f028(iVar6);
  }
  if ((bRam200cb4e4 < 2) || (bRam200cb4e4 - 5 < 2)) {
    pbVar8 = (byte *)0x0;
    pbVar17 = pbVar8;
  }
  else {
    iVar6 = func_0x0c434c78(pbVar17,0x2c62996e);
    pbVar8 = pbVar15;
    if ((iVar6 == 0) && (iVar6 = func_0x0c434c78(pbVar15,0x2c62996e), iVar6 != 0)) {
      pbVar17 = (byte *)func_0x0c0645e0(0x2c69dadb);
    }
    else {
      iVar6 = func_0x0c434c78(pbVar17,0x2c62996e);
      if ((iVar6 == 0) || (iVar6 = func_0x0c434c78(pbVar15,0x2c62996e), iVar6 != 0)) {
        FUN_0c2259b4(pbVar17);
      }
      else {
        pbVar8 = (byte *)func_0x0c0645e0(0x2c69daee);
        pbVar15 = pbVar17;
      }
    }
    FUN_0c2259b4(pbVar15);
  }
  func_0x0c4349c0(0x200caf60,0,0x40);
  uVar9 = FUN_0c220eb4(pbVar17);
  FUN_0c220f1c(0x200caf60,0x40,pbVar17,uVar9);
  iVar6 = func_0x0c06674e(0x200caf60,0x200cb473);
  if (iVar6 == 0) {
    if (1 < bRam200cb4e4 - 2) goto LAB_0c225d9a;
  }
  else {
    func_0x0c4349c0(0x200cb473,0,0x40);
    uVar9 = FUN_0c21fc54(0x200caf60);
    FUN_0c220f1c(0x200cb473,0x40,0x200caf60,uVar9);
LAB_0c225d9a:
    iVar6 = func_0x0c454050(iVar14 + 0x454,pbVar17);
    *(int *)(iVar14 + 0x458) = iVar6;
    if (iVar6 != 0) {
      func_0x0c44f0b8();
    }
  }
  if (uVar20 < 2) {
    uRam200a3954 = 0;
  }
  func_0x0c4349c0(0x200caf20,0,0x40);
  uVar9 = FUN_0c220eb4(pbVar8);
  FUN_0c220f1c(0x200caf20,0x40,pbVar8,uVar9);
  iVar6 = func_0x0c06674e(0x200caf20,0x200cb433,0x40);
  if (iVar6 == 0) {
    if (bRam200cb4e4 - 2 < 2) goto LAB_0c225e7a;
  }
  else {
    func_0x0c4349c0(0x200cb433,0,0x40);
    uVar9 = FUN_0c21fc54(0x200caf20);
    FUN_0c220f1c(0x200cb433,0x40,0x200caf20,uVar9);
  }
  iVar6 = func_0x0c454050(iVar14 + 0x4d8,pbVar8);
  *(int *)(iVar14 + 0x4dc) = iVar6;
  if (iVar6 != 0) {
    func_0x0c2eebd0();
    func_0x0c1c0d2c(iVar6,0x200cafa0,0);
    func_0x0c1c2d28(iVar6,0x200cafa0,0);
    func_0x0c1c0d2c(iVar6,0x200c90b8,0);
    func_0x0c1c2d28(iVar6,0x200c90b8,0);
    func_0x0c1c0d2c(iVar6,0x200caf14,0);
    func_0x0c1c2d28(iVar6,0x200caf14,0);
  }
LAB_0c225e7a:
  uVar19 = 0;
  puVar18 = (undefined1 *)(iVar14 + 0x3c);
  do {
    iVar6 = *(int *)(puVar18 + -4);
    uVar3 = (undefined1)uVar19;
    iVar12 = *(int *)(puVar18 + 0xc);
    switch(uVar20) {
    case 0:
    case 1:
    case 5:
    case 6:
      uVar10 = 0x4c;
      break;
    case 2:
      bVar21 = uVar19 == 3;
      puVar18[0x12] = 0xff;
      goto LAB_0c225ef2;
    case 3:
    case 4:
      uVar10 = 0xff;
      break;
    default:
      goto LAB_0c225ea4;
    }
    puVar18[0x12] = uVar10;
LAB_0c225ea4:
    bVar21 = uVar19 == 2;
LAB_0c225ef2:
    iVar16 = iVar6;
    if (bVar21) {
      bVar21 = false;
      *(undefined4 *)(puVar18 + 0xc) = 0x2c69e8b8;
LAB_0c225fea:
      if (*(int *)(puVar18 + -8) != 0) {
        if (iVar6 == 0) {
          iVar16 = func_0x0c1deba0();
          if (iVar16 == 0) {
            func_0x0c06b0e8(3,0x2c69db03,0x2c6923b3,0x2c69e18b);
            goto LAB_0c225ff2;
          }
          func_0x0c1dee00(iVar16,(int)*(short *)(puVar18 + 0x10));
          func_0x0c1bafe2(iVar16,puVar18[0x16],(int)*(short *)(puVar18 + 0x18),
                          (int)*(short *)(puVar18 + 0x1a));
        }
        func_0x0c1e17d8(iVar16,*(undefined4 *)(puVar18 + 0xc));
        goto LAB_0c225f02;
      }
LAB_0c225ff2:
      *(int *)(puVar18 + 0xc) = iVar12;
LAB_0c225ff6:
      func_0x0c06b0e8(3,0x2c69db03,0x2c6923b3,0x2c69e253);
      iVar16 = 0;
    }
    else {
      if (iVar12 != 0) {
        bVar21 = true;
        goto LAB_0c225fea;
      }
      bVar21 = true;
LAB_0c225f02:
      *(int *)(puVar18 + 0xc) = iVar12;
      if (iVar16 == 0) goto LAB_0c225ff6;
      if (iVar6 == 0) {
        if (uVar19 == 3) {
          uVar3 = 2;
        }
        else if ((uVar19 & 0xff) == 2) {
          uVar3 = 3;
        }
        *puVar18 = uVar3;
        *(undefined1 **)(iVar16 + 0x10) = puVar18;
      }
      func_0x0c1c2fca(iVar16,puVar18[0x12],0);
      if (uVar19 == 4) {
        iVar6 = func_0x0c23abc4();
        if (iVar6 == 0) {
          func_0x0c1bba44(iVar16,1);
          bVar21 = false;
        }
        else {
          iRam200cb68c = iVar16;
          iVar6 = func_0x0c1ba6d8(iVar16);
          if (iVar6 != 0) {
            func_0x0c2ea340(acStack_38,2);
            if (((acStack_38[0] == '\x02') && (uVar13 = (uint)bRam200cb689, uVar13 != 0xff)) &&
               (cVar1 = *(char *)(iRam200cb698 + uVar13 * 0x188),
               func_0x0c06b0e8(6,0x2c69db22,0x2c68b399,0x2c69e114,uVar13,cVar1), cVar1 != '\x01')) {
              func_0x0c44f130(iVar16,0xff);
              uVar9 = 0xff0d84ff;
            }
            else {
              func_0x0c44f130(iVar16,0xff);
              uVar9 = 0xffffffff;
            }
            func_0x0c44f140(iVar16,uVar9);
          }
        }
      }
      func_0x0c3b48e0(iVar16);
      if ((bVar21) && (puVar18[0x12] != 'L')) {
        func_0x0c1bba44();
        func_0x0c1c1158(iVar16,&UNK_0c2a34e9,0);
        if (uVar19 == 4) {
LAB_0c225fce:
          iVar6 = func_0x0c41d874(0x2c648662,0);
          if (iVar6 == 0) {
            func_0x0c1bbaba(iVar16,2);
          }
        }
      }
      else {
        func_0x0c1bbaba(iVar16,2);
        if ((uVar19 == 4) && (bVar21)) goto LAB_0c225fce;
      }
    }
    uVar19 = uVar19 + 1;
    *(int *)(puVar18 + -4) = iVar16;
    puVar18 = puVar18 + 0x84;
    if (uVar19 == 6) {
      if (iRam200cb400 != 0) {
        if (*(int *)(iVar14 + 0x2cc) == 0) {
          func_0x0c06b0e8(3,0x2c69db55,0x2c69cd8a,0x2c69e80e);
        }
        else {
          uRam200a3956 = uRam200cb408;
          if (cRam200cb06c == '\x02') {
            uRam200a3956 = (ushort)bRam200cb3e8;
          }
          if ((uRam200a3956 == 0) && (uVar20 - 2 < 3)) {
            uVar9 = 0x2c69db76;
          }
          else {
            uVar9 = 0x2c69db96;
          }
          func_0x0c1e17d8(*(int *)(iVar14 + 0x2cc),uVar9);
          if (cRam200cb40c == '\x04') {
            cRam200cb40c = '\0';
          }
        }
      }
      if (*(short *)(pbVar5 + 0x84) == 0) {
        if ((uVar20 < 2) || (uVar20 - 4 < 3)) {
          uVar3 = 0;
        }
        else {
          if (cRam200cb06c != '\x01') {
            return;
          }
          if (*(short *)(pbVar5 + 0x82) != 0) {
            return;
          }
          uVar3 = 0;
        }
      }
      else {
        uVar9 = bounceIn();
        sVar2 = *(short *)(pbVar5 + 0x84);
        sVar4 = bounceIn();
        *(short *)(iVar14 + 0x58c) = sVar2 - sVar4;
        uVar22 = func_0x0c486004(uVar9);
        uVar23 = func_0x0c486004(sVar2);
        uVar22 = func_0x0c48632c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                                 (int)((ulonglong)uVar23 >> 0x20));
        func_0x0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40590000);
        uVar3 = func_0x0c486688();
      }
      uVar9 = func_0x0c453d54(iVar14 + 0x55c,uVar20,uVar3);
      *(undefined4 *)(iVar14 + 0x560) = uVar9;
      return;
    }
  } while( true );
}



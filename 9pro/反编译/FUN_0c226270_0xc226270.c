//  @ 0xc226270  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c226270(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  short sVar1;
  int iVar2;
  undefined1 uVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined1 uVar11;
  uint uVar12;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  uint uVar13;
  byte *unaff_r6;
  int iVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint uStack0000016c;
  uint uStack00000170;
  uint uStack0000017c;
  
  iVar8 = 0xc;
  uVar9 = *unaff_r5;
  iVar14 = unaff_r5[2];
  puVar6 = unaff_r5 + 3;
  uVar16 = (uint)*(byte *)unaff_r5[1];
  *unaff_r6 = *(byte *)unaff_r5[1];
  iVar2 = iRam200cb400;
  uStack0000016c = param_3;
  uStack00000170 = param_4;
  uStack0000017c = param_4;
  if (*(short *)(*(int *)(iVar14 + 0xc) + 0x84) == -1) {
    if ((*_FUN_0c225c58 == '\0') && (*_FUN_0c225c58 = '\x01', iRam200cb6a0 == 0)) {
      iVar8 = func_0x0c1da288(uRam0c225c5c,500);
      iRam200cb6a0 = iVar8;
    }
    uVar16 = 5;
    puVar10 = *(undefined1 **)(iVar14 + 0xc);
    *unaff_r6 = 5;
    *puVar10 = 5;
  }
  else {
    *_FUN_0c225c58 = '\0';
    iVar8 = iRam200cb6a0;
    if (iRam200cb6a0 != 0) {
      iVar8 = func_0x0c1d8698(iRam200cb6a0,uVar9);
      iRam200cb6a0 = 0;
      uRam200cb430 = 1;
    }
  }
  if (*(ushort *)(*(int *)(iVar14 + 0xc) + 0x84) < *(ushort *)(*(int *)(iVar14 + 0xc) + 0x82)) {
    uVar16 = 0;
    puVar10 = *(undefined1 **)(iVar14 + 0xc);
    *unaff_r6 = 0;
    *puVar10 = 0;
  }
  uVar9 = *(undefined4 *)(iVar2 + 0x3d4);
  iVar8 = FUN_0c220f4c(iVar8);
  if (uVar16 == 6) {
    uVar5 = func_0x0c0645e0(0x2c69da85);
    *(undefined4 *)(iVar2 + 0x3e4) = uVar5;
    if ((((*(int *)(iVar2 + 0x3d0) != 0) &&
         (iVar8 = *(int *)(*(int *)(iVar2 + 0x3d0) + 4), iVar8 != 0)) &&
        (iVar8 = func_0x0c1c073c(iVar8,1), iVar8 != 0)) &&
       (iVar7 = func_0x0c1c073c(iVar8,1), iVar7 != 0)) {
      uVar5 = func_0x0c0645e0(0x2c69da99);
      func_0x0c1e3e08(iVar7,uVar5);
      if ((cRam200a3ca5 != '\0') &&
         (iVar7 = func_0x0c1c073c(*(undefined4 *)(iVar8 + 4),1), *(int *)(iVar7 + 0x1c) << 0x1f < 0)
         ) {
        func_0x0c1bbaba(iVar8,1);
        cRam200a3ca5 = '\0';
      }
    }
  }
  else {
    cRam200a3ca5 = '\x01';
    switch(uVar16) {
    case 0:
      uVar5 = 0x2c69da76;
      break;
    case 1:
      uVar5 = 0x2c69da64;
      break;
    case 2:
    case 3:
    case 4:
      iVar7 = func_0x0c434c78(iVar8 + 1,0x2c62996e);
      if ((iVar7 == 0) && (iVar8 = func_0x0c434c78(iVar8 + 0x41,0x2c62996e), iVar8 == 0)) {
        uVar5 = func_0x0c0645e0(0x2c69daae);
        *(undefined4 *)(iVar2 + 0x3e4) = uVar5;
        bVar17 = false;
      }
      else {
        bVar17 = true;
      }
      goto LAB_0c225c8e;
    case 5:
      uVar5 = 0x2c69da50;
      break;
    default:
      goto LAB_0c225ba8;
    }
    uVar5 = func_0x0c0645e0(uVar5);
    *(undefined4 *)(iVar2 + 0x3e4) = uVar5;
  }
LAB_0c225ba8:
  bVar17 = false;
LAB_0c225c8e:
  if ((sRam200cb104 == 0) && (cRam200cb06c == '\x02')) {
    bVar17 = true;
  }
  iVar8 = func_0x0c453fcc(*(undefined4 *)(iVar2 + 0x3d0),uVar9,iVar2 + 0x3e4);
  if (iVar8 == 0) {
    func_0x0c06b0e8(3,0x2c69dac3,0x2c6923b3,0x2c69e31b);
    *(undefined4 *)(iVar2 + 0x3d4) = 0;
  }
  else {
    if (bVar17) {
      func_0x0c1bba44();
    }
    else {
      func_0x0c1bbaba(iVar8,1);
    }
    func_0x0c3b48e0(iVar8);
    *(int *)(iVar2 + 0x3d4) = iVar8;
    func_0x0c44f028(iVar8);
  }
  if ((*unaff_r6 < 2) || (*unaff_r6 - 5 < 2)) {
    unaff_r4 = (undefined4 *)0x0;
    puVar6 = unaff_r4;
  }
  else {
    iVar8 = func_0x0c434c78(puVar6,0x2c62996e);
    if ((iVar8 == 0) && (iVar8 = func_0x0c434c78(), iVar8 != 0)) {
      puVar6 = (undefined4 *)func_0x0c0645e0(0x2c69dadb);
    }
    else {
      iVar8 = func_0x0c434c78(puVar6,0x2c62996e);
      if ((iVar8 == 0) || (iVar8 = func_0x0c434c78(), iVar8 != 0)) {
        FUN_0c2259b4(puVar6);
      }
      else {
        unaff_r4 = (undefined4 *)func_0x0c0645e0(0x2c69daee);
      }
    }
    FUN_0c2259b4();
  }
  func_0x0c4349c0(0x200caf60,0,0x40);
  uVar9 = FUN_0c220eb4(puVar6);
  FUN_0c220f1c(0x200caf60,0x40,puVar6,uVar9);
  iVar8 = func_0x0c06674e(0x200caf60,0x200cb473);
  if (iVar8 == 0) {
    if (1 < *unaff_r6 - 2) goto LAB_0c225d9a;
  }
  else {
    func_0x0c4349c0(0x200cb473,0,0x40);
    uVar9 = FUN_0c21fc54(0x200caf60);
    FUN_0c220f1c(0x200cb473,0x40,0x200caf60,uVar9);
LAB_0c225d9a:
    iVar8 = func_0x0c454050(iVar2 + 0x454,puVar6);
    *(int *)(iVar2 + 0x458) = iVar8;
    if (iVar8 != 0) {
      func_0x0c44f0b8();
    }
  }
  if (uVar16 < 2) {
    uRam200a3954 = 0;
  }
  func_0x0c4349c0(0x200caf20,0,0x40);
  uVar9 = FUN_0c220eb4(unaff_r4);
  FUN_0c220f1c(0x200caf20,0x40,unaff_r4,uVar9);
  iVar8 = func_0x0c06674e(0x200caf20,0x200cb433,0x40);
  if (iVar8 == 0) {
    if (*unaff_r6 - 2 < 2) goto LAB_0c225e7a;
  }
  else {
    func_0x0c4349c0(0x200cb433,0,0x40);
    uVar9 = FUN_0c21fc54(0x200caf20);
    FUN_0c220f1c(0x200cb433,0x40,0x200caf20,uVar9);
  }
  iVar8 = func_0x0c454050(iVar2 + 0x4d8,unaff_r4);
  *(int *)(iVar2 + 0x4dc) = iVar8;
  if (iVar8 != 0) {
    func_0x0c2eebd0();
    func_0x0c1c0d2c(iVar8,0x200cafa0,0);
    func_0x0c1c2d28(iVar8,0x200cafa0,0);
    func_0x0c1c0d2c(iVar8,0x200c90b8,0);
    func_0x0c1c2d28(iVar8,0x200c90b8,0);
    func_0x0c1c0d2c(iVar8,0x200caf14,0);
    func_0x0c1c2d28(iVar8,0x200caf14,0);
  }
LAB_0c225e7a:
  uVar13 = 0;
  puVar10 = (undefined1 *)(iVar2 + 0x3c);
  do {
    uVar3 = (undefined1)uVar13;
    *(undefined4 *)(iVar14 + 4) = *(undefined4 *)(puVar10 + -4);
    *(undefined4 *)(iVar14 + 8) = *(undefined4 *)(puVar10 + 0xc);
    switch(uVar16) {
    case 0:
    case 1:
    case 5:
    case 6:
      uVar11 = 0x4c;
      break;
    case 2:
      bVar17 = uVar13 == 3;
      puVar10[0x12] = 0xff;
      goto LAB_0c225ef2;
    case 3:
    case 4:
      uVar11 = 0xff;
      break;
    default:
      goto LAB_0c225ea4;
    }
    puVar10[0x12] = uVar11;
LAB_0c225ea4:
    bVar17 = uVar13 == 2;
LAB_0c225ef2:
    if (bVar17) {
      bVar17 = false;
      *(undefined4 *)(puVar10 + 0xc) = 0x2c69e8b8;
LAB_0c225fea:
      if (*(int *)(puVar10 + -8) != 0) {
        if (*(int *)(iVar14 + 4) == 0) {
          iVar8 = func_0x0c1deba0();
          if (iVar8 == 0) {
            func_0x0c06b0e8(3,0x2c69db03,0x2c6923b3,0x2c69e18b);
            goto LAB_0c225ff2;
          }
          func_0x0c1dee00(iVar8,(int)*(short *)(puVar10 + 0x10));
          func_0x0c1bafe2(iVar8,puVar10[0x16],(int)*(short *)(puVar10 + 0x18),
                          (int)*(short *)(puVar10 + 0x1a));
        }
        else {
          iVar8 = *(int *)(iVar14 + 4);
        }
        func_0x0c1e17d8(iVar8,*(undefined4 *)(puVar10 + 0xc));
        goto LAB_0c225f02;
      }
LAB_0c225ff2:
      *(undefined4 *)(puVar10 + 0xc) = *(undefined4 *)(iVar14 + 8);
LAB_0c225ff6:
      func_0x0c06b0e8(3,0x2c69db03,0x2c6923b3,0x2c69e253);
      iVar8 = 0;
    }
    else {
      if (*(int *)(iVar14 + 8) != 0) {
        bVar17 = true;
        goto LAB_0c225fea;
      }
      bVar17 = true;
      iVar8 = *(int *)(iVar14 + 4);
LAB_0c225f02:
      *(undefined4 *)(puVar10 + 0xc) = *(undefined4 *)(iVar14 + 8);
      if (iVar8 == 0) goto LAB_0c225ff6;
      if (*(int *)(iVar14 + 4) == 0) {
        if (uVar13 == 3) {
          uVar3 = 2;
        }
        else if ((uVar13 & 0xff) == 2) {
          uVar3 = 3;
        }
        *puVar10 = uVar3;
        *(undefined1 **)(iVar8 + 0x10) = puVar10;
      }
      func_0x0c1c2fca(iVar8,puVar10[0x12],0);
      if (uVar13 == 4) {
        iVar7 = func_0x0c23abc4();
        if (iVar7 == 0) {
          func_0x0c1bba44(iVar8,1);
          bVar17 = false;
        }
        else {
          iRam200cb68c = iVar8;
          iVar7 = func_0x0c1ba6d8(iVar8);
          if (iVar7 != 0) {
            func_0x0c2ea340(iVar14 + 0x18,2);
            if ((*(char *)(iVar14 + 0x18) == '\x02') &&
               (uVar12 = (uint)bRam200cb689, uVar12 != 0xff)) {
              uVar15 = (uint)*(byte *)(iRam200cb698 + uVar12 * 0x188);
              uStack0000016c = uVar12;
              uStack00000170 = uVar15;
              func_0x0c06b0e8(6,0x2c69db22,0x2c68b399,0x2c69e114);
              if (uVar15 == 1) goto LAB_0c2260d4;
              func_0x0c44f130(iVar8,0xff);
              uVar9 = 0xff0d84ff;
            }
            else {
LAB_0c2260d4:
              func_0x0c44f130(iVar8,0xff);
              uVar9 = 0xffffffff;
            }
            func_0x0c44f140(iVar8,uVar9);
          }
        }
      }
      func_0x0c3b48e0(iVar8);
      if ((bVar17) && (puVar10[0x12] != 'L')) {
        func_0x0c1bba44();
        func_0x0c1c1158(iVar8,&UNK_0c2a34e9,0);
        if (uVar13 == 4) {
LAB_0c225fce:
          iVar7 = func_0x0c41d874(0x2c648662,0);
          if (iVar7 == 0) {
            func_0x0c1bbaba(iVar8,2);
          }
        }
      }
      else {
        func_0x0c1bbaba(iVar8,2);
        if ((uVar13 == 4) && (bVar17)) goto LAB_0c225fce;
      }
    }
    uVar13 = uVar13 + 1;
    *(int *)(puVar10 + -4) = iVar8;
    puVar10 = puVar10 + 0x84;
    if (uVar13 == 6) {
      if (iRam200cb400 != 0) {
        if (*(int *)(iVar2 + 0x2cc) == 0) {
          func_0x0c06b0e8(3,0x2c69db55,0x2c69cd8a,0x2c69e80e);
        }
        else {
          uRam200a3956 = uRam200cb408;
          if (cRam200cb06c == '\x02') {
            uRam200a3956 = (ushort)bRam200cb3e8;
          }
          if ((uRam200a3956 == 0) && (uVar16 - 2 < 3)) {
            uVar9 = 0x2c69db76;
          }
          else {
            uVar9 = 0x2c69db96;
          }
          func_0x0c1e17d8(*(int *)(iVar2 + 0x2cc),uVar9);
          if (cRam200cb40c == '\x04') {
            cRam200cb40c = '\0';
          }
        }
      }
      if (*(short *)(*(int *)(iVar14 + 0xc) + 0x84) == 0) {
        if ((uVar16 < 2) || (uVar16 - 4 < 3)) {
          uVar3 = 0;
        }
        else {
          if (cRam200cb06c != '\x01') {
            return;
          }
          if (*(short *)(*(int *)(iVar14 + 0xc) + 0x82) != 0) {
            return;
          }
          uVar3 = 0;
        }
      }
      else {
        uVar9 = bounceIn();
        sVar1 = *(short *)(*(int *)(iVar14 + 0xc) + 0x84);
        sVar4 = bounceIn();
        *(short *)(iVar2 + 0x58c) = sVar1 - sVar4;
        uVar18 = func_0x0c486004(uVar9);
        uVar19 = func_0x0c486004(sVar1);
        uVar18 = func_0x0c48632c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar19,
                                 (int)((ulonglong)uVar19 >> 0x20));
        func_0x0c4860d8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x40590000);
        uVar3 = func_0x0c486688();
      }
      uVar9 = func_0x0c453d54(iVar2 + 0x55c,uVar16,uVar3);
      *(undefined4 *)(iVar2 + 0x560) = uVar9;
                    /* WARNING: Read-only address (ram,0x0c225c58) is written */
                    /* WARNING: Read-only address (ram,0x0c225c5c) is written */
      return;
    }
  } while( true );
}



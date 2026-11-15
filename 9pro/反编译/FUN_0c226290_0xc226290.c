//  @ 0xc226290  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c226290(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  int iVar4;
  undefined1 uVar5;
  short sVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined1 uVar13;
  uint uVar14;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  uint uVar15;
  byte *unaff_r6;
  int iVar16;
  uint uVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  iVar10 = 0xc;
  uVar11 = *unaff_r5;
  iVar16 = unaff_r5[2];
  puVar8 = unaff_r5 + 3;
  uVar17 = (uint)*(byte *)unaff_r5[1];
  *unaff_r6 = *(byte *)unaff_r5[1];
  iVar4 = iRam200cb400;
  pcVar3 = _FUN_0c225c58;
  sVar2 = *(short *)(*(int *)(iVar16 + 0xc) + 0x84);
  if (sVar2 == -1) {
    if ((*_FUN_0c225c58 == '\0') && (*_FUN_0c225c58 = '\x01', iRam200cb6a0 == 0)) {
      iVar10 = func_0x0c1da288(uRam0c225c5c,500);
      iRam200cb6a0 = iVar10;
    }
    uVar17 = 5;
    puVar12 = *(undefined1 **)(iVar16 + 0xc);
    *unaff_r6 = 5;
    *puVar12 = 5;
  }
  else {
    *_FUN_0c225c58 = '\0';
    iVar10 = iRam200cb6a0;
    if (iRam200cb6a0 != 0) {
      iVar10 = func_0x0c1d8698(iRam200cb6a0,uVar11,sVar2,pcVar3,param_3,param_4);
      iRam200cb6a0 = 0;
      uRam200cb430 = 1;
    }
  }
  if (*(ushort *)(*(int *)(iVar16 + 0xc) + 0x84) < *(ushort *)(*(int *)(iVar16 + 0xc) + 0x82)) {
    uVar17 = 0;
    puVar12 = *(undefined1 **)(iVar16 + 0xc);
    *unaff_r6 = 0;
    *puVar12 = 0;
  }
  uVar11 = *(undefined4 *)(iVar4 + 0x3d4);
  iVar10 = FUN_0c220f4c(iVar10);
  if (uVar17 == 6) {
    uVar7 = func_0x0c0645e0(0x2c69da85);
    *(undefined4 *)(iVar4 + 0x3e4) = uVar7;
    if ((((*(int *)(iVar4 + 0x3d0) != 0) &&
         (iVar10 = *(int *)(*(int *)(iVar4 + 0x3d0) + 4), iVar10 != 0)) &&
        (iVar10 = func_0x0c1c073c(iVar10,1), iVar10 != 0)) &&
       (iVar9 = func_0x0c1c073c(iVar10,1), iVar9 != 0)) {
      uVar7 = func_0x0c0645e0(0x2c69da99);
      func_0x0c1e3e08(iVar9,uVar7);
      if ((cRam200a3ca5 != '\0') &&
         (iVar9 = func_0x0c1c073c(*(undefined4 *)(iVar10 + 4),1), *(int *)(iVar9 + 0x1c) << 0x1f < 0
         )) {
        func_0x0c1bbaba(iVar10,1);
        cRam200a3ca5 = '\0';
      }
    }
  }
  else {
    cRam200a3ca5 = '\x01';
    switch(uVar17) {
    case 0:
      uVar7 = 0x2c69da76;
      break;
    case 1:
      uVar7 = 0x2c69da64;
      break;
    case 2:
    case 3:
    case 4:
      iVar9 = func_0x0c434c78(iVar10 + 1,0x2c62996e);
      if ((iVar9 == 0) && (iVar10 = func_0x0c434c78(iVar10 + 0x41,0x2c62996e), iVar10 == 0)) {
        uVar7 = func_0x0c0645e0(0x2c69daae);
        *(undefined4 *)(iVar4 + 0x3e4) = uVar7;
        bVar18 = false;
      }
      else {
        bVar18 = true;
      }
      goto LAB_0c225c8e;
    case 5:
      uVar7 = 0x2c69da50;
      break;
    default:
      goto LAB_0c225ba8;
    }
    uVar7 = func_0x0c0645e0(uVar7);
    *(undefined4 *)(iVar4 + 0x3e4) = uVar7;
  }
LAB_0c225ba8:
  bVar18 = false;
LAB_0c225c8e:
  if ((sRam200cb104 == 0) && (cRam200cb06c == '\x02')) {
    bVar18 = true;
  }
  iVar10 = func_0x0c453fcc(*(undefined4 *)(iVar4 + 0x3d0),uVar11,iVar4 + 0x3e4);
  if (iVar10 == 0) {
    func_0x0c06b0e8(3,0x2c69dac3,0x2c6923b3,0x2c69e31b);
    *(undefined4 *)(iVar4 + 0x3d4) = 0;
  }
  else {
    if (bVar18) {
      func_0x0c1bba44();
    }
    else {
      func_0x0c1bbaba(iVar10,1);
    }
    func_0x0c3b48e0(iVar10);
    *(int *)(iVar4 + 0x3d4) = iVar10;
    func_0x0c44f028(iVar10);
  }
  if ((*unaff_r6 < 2) || (*unaff_r6 - 5 < 2)) {
    unaff_r4 = (undefined4 *)0x0;
    puVar8 = unaff_r4;
  }
  else {
    iVar10 = func_0x0c434c78(puVar8,0x2c62996e);
    if ((iVar10 == 0) && (iVar10 = func_0x0c434c78(), iVar10 != 0)) {
      puVar8 = (undefined4 *)func_0x0c0645e0(0x2c69dadb);
    }
    else {
      iVar10 = func_0x0c434c78(puVar8,0x2c62996e);
      if ((iVar10 == 0) || (iVar10 = func_0x0c434c78(), iVar10 != 0)) {
        FUN_0c2259b4(puVar8);
      }
      else {
        unaff_r4 = (undefined4 *)func_0x0c0645e0(0x2c69daee);
      }
    }
    FUN_0c2259b4();
  }
  func_0x0c4349c0(0x200caf60,0,0x40);
  uVar11 = FUN_0c220eb4(puVar8);
  FUN_0c220f1c(0x200caf60,0x40,puVar8,uVar11);
  iVar10 = func_0x0c06674e(0x200caf60,0x200cb473);
  if (iVar10 == 0) {
    if (1 < *unaff_r6 - 2) goto LAB_0c225d9a;
  }
  else {
    func_0x0c4349c0(0x200cb473,0,0x40);
    uVar11 = FUN_0c21fc54(0x200caf60);
    FUN_0c220f1c(0x200cb473,0x40,0x200caf60,uVar11);
LAB_0c225d9a:
    iVar10 = func_0x0c454050(iVar4 + 0x454,puVar8);
    *(int *)(iVar4 + 0x458) = iVar10;
    if (iVar10 != 0) {
      func_0x0c44f0b8();
    }
  }
  if (uVar17 < 2) {
    uRam200a3954 = 0;
  }
  func_0x0c4349c0(0x200caf20,0,0x40);
  uVar11 = FUN_0c220eb4(unaff_r4);
  FUN_0c220f1c(0x200caf20,0x40,unaff_r4,uVar11);
  iVar10 = func_0x0c06674e(0x200caf20,0x200cb433,0x40);
  if (iVar10 == 0) {
    if (*unaff_r6 - 2 < 2) goto LAB_0c225e7a;
  }
  else {
    func_0x0c4349c0(0x200cb433,0,0x40);
    uVar11 = FUN_0c21fc54(0x200caf20);
    FUN_0c220f1c(0x200cb433,0x40,0x200caf20,uVar11);
  }
  iVar10 = func_0x0c454050(iVar4 + 0x4d8,unaff_r4);
  *(int *)(iVar4 + 0x4dc) = iVar10;
  if (iVar10 != 0) {
    func_0x0c2eebd0();
    func_0x0c1c0d2c(iVar10,0x200cafa0,0);
    func_0x0c1c2d28(iVar10,0x200cafa0,0);
    func_0x0c1c0d2c(iVar10,0x200c90b8,0);
    func_0x0c1c2d28(iVar10,0x200c90b8,0);
    func_0x0c1c0d2c(iVar10,0x200caf14,0);
    func_0x0c1c2d28(iVar10,0x200caf14,0);
  }
LAB_0c225e7a:
  uVar15 = 0;
  puVar12 = (undefined1 *)(iVar4 + 0x3c);
  do {
    uVar5 = (undefined1)uVar15;
    *(undefined4 *)(iVar16 + 4) = *(undefined4 *)(puVar12 + -4);
    *(undefined4 *)(iVar16 + 8) = *(undefined4 *)(puVar12 + 0xc);
    switch(uVar17) {
    case 0:
    case 1:
    case 5:
    case 6:
      uVar13 = 0x4c;
      break;
    case 2:
      bVar18 = uVar15 == 3;
      puVar12[0x12] = 0xff;
      goto LAB_0c225ef2;
    case 3:
    case 4:
      uVar13 = 0xff;
      break;
    default:
      goto LAB_0c225ea4;
    }
    puVar12[0x12] = uVar13;
LAB_0c225ea4:
    bVar18 = uVar15 == 2;
LAB_0c225ef2:
    if (bVar18) {
      bVar18 = false;
      *(undefined4 *)(puVar12 + 0xc) = 0x2c69e8b8;
LAB_0c225fea:
      if (*(int *)(puVar12 + -8) != 0) {
        if (*(int *)(iVar16 + 4) == 0) {
          iVar10 = func_0x0c1deba0();
          if (iVar10 == 0) {
            func_0x0c06b0e8(3,0x2c69db03,0x2c6923b3,0x2c69e18b);
            goto LAB_0c225ff2;
          }
          func_0x0c1dee00(iVar10,(int)*(short *)(puVar12 + 0x10));
          func_0x0c1bafe2(iVar10,puVar12[0x16],(int)*(short *)(puVar12 + 0x18),
                          (int)*(short *)(puVar12 + 0x1a));
        }
        else {
          iVar10 = *(int *)(iVar16 + 4);
        }
        func_0x0c1e17d8(iVar10,*(undefined4 *)(puVar12 + 0xc));
        goto LAB_0c225f02;
      }
LAB_0c225ff2:
      *(undefined4 *)(puVar12 + 0xc) = *(undefined4 *)(iVar16 + 8);
LAB_0c225ff6:
      func_0x0c06b0e8(3,0x2c69db03,0x2c6923b3,0x2c69e253);
      iVar10 = 0;
    }
    else {
      if (*(int *)(iVar16 + 8) != 0) {
        bVar18 = true;
        goto LAB_0c225fea;
      }
      bVar18 = true;
      iVar10 = *(int *)(iVar16 + 4);
LAB_0c225f02:
      *(undefined4 *)(puVar12 + 0xc) = *(undefined4 *)(iVar16 + 8);
      if (iVar10 == 0) goto LAB_0c225ff6;
      if (*(int *)(iVar16 + 4) == 0) {
        if (uVar15 == 3) {
          uVar5 = 2;
        }
        else if ((uVar15 & 0xff) == 2) {
          uVar5 = 3;
        }
        *puVar12 = uVar5;
        *(undefined1 **)(iVar10 + 0x10) = puVar12;
      }
      func_0x0c1c2fca(iVar10,puVar12[0x12],0);
      if (uVar15 == 4) {
        iVar9 = func_0x0c23abc4();
        if (iVar9 == 0) {
          func_0x0c1bba44(iVar10,1);
          bVar18 = false;
        }
        else {
          iRam200cb68c = iVar10;
          iVar9 = func_0x0c1ba6d8(iVar10);
          if (iVar9 != 0) {
            func_0x0c2ea340(iVar16 + 0x18,2);
            if (((*(char *)(iVar16 + 0x18) == '\x02') &&
                (uVar14 = (uint)bRam200cb689, uVar14 != 0xff)) &&
               (cVar1 = *(char *)(iRam200cb698 + uVar14 * 0x188),
               func_0x0c06b0e8(6,0x2c69db22,0x2c68b399,0x2c69e114,uVar14,cVar1), cVar1 != '\x01')) {
              func_0x0c44f130(iVar10,0xff);
              uVar11 = 0xff0d84ff;
            }
            else {
              func_0x0c44f130(iVar10,0xff);
              uVar11 = 0xffffffff;
            }
            func_0x0c44f140(iVar10,uVar11);
          }
        }
      }
      func_0x0c3b48e0(iVar10);
      if ((bVar18) && (puVar12[0x12] != 'L')) {
        func_0x0c1bba44();
        func_0x0c1c1158(iVar10,&UNK_0c2a34e9,0);
        if (uVar15 == 4) {
LAB_0c225fce:
          iVar9 = func_0x0c41d874(0x2c648662,0);
          if (iVar9 == 0) {
            func_0x0c1bbaba(iVar10,2);
          }
        }
      }
      else {
        func_0x0c1bbaba(iVar10,2);
        if ((uVar15 == 4) && (bVar18)) goto LAB_0c225fce;
      }
    }
    uVar15 = uVar15 + 1;
    *(int *)(puVar12 + -4) = iVar10;
    puVar12 = puVar12 + 0x84;
    if (uVar15 == 6) {
      if (iRam200cb400 != 0) {
        if (*(int *)(iVar4 + 0x2cc) == 0) {
          func_0x0c06b0e8(3,0x2c69db55,0x2c69cd8a,0x2c69e80e);
        }
        else {
          uRam200a3956 = uRam200cb408;
          if (cRam200cb06c == '\x02') {
            uRam200a3956 = (ushort)bRam200cb3e8;
          }
          if ((uRam200a3956 == 0) && (uVar17 - 2 < 3)) {
            uVar11 = 0x2c69db76;
          }
          else {
            uVar11 = 0x2c69db96;
          }
          func_0x0c1e17d8(*(int *)(iVar4 + 0x2cc),uVar11);
          if (cRam200cb40c == '\x04') {
            cRam200cb40c = '\0';
          }
        }
      }
      if (*(short *)(*(int *)(iVar16 + 0xc) + 0x84) == 0) {
        if ((uVar17 < 2) || (uVar17 - 4 < 3)) {
          uVar5 = 0;
        }
        else {
          if (cRam200cb06c != '\x01') {
            return;
          }
          if (*(short *)(*(int *)(iVar16 + 0xc) + 0x82) != 0) {
            return;
          }
          uVar5 = 0;
        }
      }
      else {
        uVar11 = bounceIn();
        sVar2 = *(short *)(*(int *)(iVar16 + 0xc) + 0x84);
        sVar6 = bounceIn();
        *(short *)(iVar4 + 0x58c) = sVar2 - sVar6;
        uVar19 = func_0x0c486004(uVar11);
        uVar20 = func_0x0c486004(sVar2);
        uVar19 = func_0x0c48632c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar20,
                                 (int)((ulonglong)uVar20 >> 0x20));
        func_0x0c4860d8((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x40590000);
        uVar5 = func_0x0c486688();
      }
      uVar11 = func_0x0c453d54(iVar4 + 0x55c,uVar17,uVar5);
      *(undefined4 *)(iVar4 + 0x560) = uVar11;
                    /* WARNING: Read-only address (ram,0x0c225c58) is written */
                    /* WARNING: Read-only address (ram,0x0c225c5c) is written */
      return;
    }
  } while( true );
}



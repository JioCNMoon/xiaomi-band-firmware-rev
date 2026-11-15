//  @ 0xc225c58  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c225d38) overlaps instruction at (ram,0x0c225d36)
    */

void FUN_0c225c58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  char cVar1;
  short sVar2;
  undefined1 uVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  int unaff_r4;
  uint uVar10;
  uint unaff_r5;
  undefined1 *puVar11;
  byte *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  bool bVar12;
  undefined8 in_d0;
  undefined8 unaff_d8;
  undefined8 unaff_d15;
  undefined8 uVar13;
  undefined8 uVar14;
  
  *(undefined4 *)(unaff_r5 + 0x28) = param_2;
  uVar10 = unaff_r4 - 0xa5;
  if (SBORROW4(unaff_r4,0xa5)) {
    bVar12 = uVar10 == 0x69;
    if (0x68 < (int)uVar10) {
      VectorMultiplyAccumulate(unaff_d15,in_d0,2,1);
code_r0x0c225d3c:
      if ((bVar12) || (iVar6 = func_0x0c434c78(uVar10,0x2c62996e), iVar6 != 0)) {
        FUN_0c2259b4();
      }
      else {
        uVar10 = func_0x0c0645e0(0x2c69daee);
      }
      goto LAB_0c225d52;
    }
    if ((int)uVar10 < 0x69) {
      if ((int)uVar10 < 0x69) {
        if ((int)uVar10 < 0x69) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
LAB_0c225bae:
        uVar5 = 0x2c69da64;
        goto LAB_0c225ba0;
      }
      *param_4 = (char)unaff_r9;
      if (*unaff_r8 != 0) {
        func_0x0c1d8698(*unaff_r8,param_2,unaff_r5 >> 0x10,param_4,uVar10);
        *unaff_r8 = unaff_r9;
        uRam200cb430 = 1;
      }
      if (*(ushort *)(*(int *)(unaff_r7 + 0xc) + 0x84) <
          *(ushort *)(*(int *)(unaff_r7 + 0xc) + 0x82)) {
        unaff_r11 = 0;
        puVar11 = *(undefined1 **)(unaff_r7 + 0xc);
        *unaff_r6 = 0;
        *puVar11 = 0;
      }
      unaff_d8 = CONCAT44(unaff_r10 + 0x3e4,*(undefined4 *)(unaff_r10 + 0x3d4));
      iVar6 = FUN_0c220f4c();
      if (unaff_r11 == 6) {
        uVar5 = func_0x0c0645e0(0x2c69da85);
        *(undefined4 *)(unaff_r10 + 0x3e4) = uVar5;
        if ((((*(int *)(unaff_r10 + 0x3d0) != 0) &&
             (iVar6 = *(int *)(*(int *)(unaff_r10 + 0x3d0) + 4), iVar6 != 0)) &&
            (iVar6 = func_0x0c1c073c(iVar6,1), iVar6 != 0)) &&
           (iVar7 = func_0x0c1c073c(iVar6,1), iVar7 != 0)) {
          uVar5 = func_0x0c0645e0(0x2c69da99);
          func_0x0c1e3e08(iVar7,uVar5);
          if ((cRam200a3ca5 != '\0') &&
             (iVar7 = func_0x0c1c073c(*(undefined4 *)(iVar6 + 4),1),
             *(int *)(iVar7 + 0x1c) << 0x1f < 0)) {
            func_0x0c1bbaba(iVar6,1);
            cRam200a3ca5 = '\0';
          }
        }
      }
      else {
        cRam200a3ca5 = '\x01';
        switch(unaff_r11) {
        case 0:
          uVar5 = 0x2c69da76;
          break;
        case 1:
          goto LAB_0c225bae;
        case 2:
        case 3:
        case 4:
          iVar7 = func_0x0c434c78(iVar6 + 1,0x2c62996e);
          if ((iVar7 == 0) && (iVar6 = func_0x0c434c78(iVar6 + 0x41,0x2c62996e), iVar6 == 0)) {
            uVar5 = func_0x0c0645e0(0x2c69daae);
            *(undefined4 *)(unaff_r10 + 0x3e4) = uVar5;
            unaff_r9 = 0;
          }
          else {
            unaff_r9 = 1;
          }
          goto LAB_0c225c8e;
        case 5:
          uVar5 = 0x2c69da50;
          break;
        default:
          goto LAB_0c225ba8;
        }
LAB_0c225ba0:
        uVar5 = func_0x0c0645e0(uVar5);
        *(undefined4 *)(unaff_r10 + 0x3e4) = uVar5;
      }
LAB_0c225ba8:
      unaff_r9 = 0;
      goto LAB_0c225c8e;
    }
  }
  else {
LAB_0c225c8e:
    if ((sRam200cb104 == 0) && (cRam200cb06c == '\x02')) {
      unaff_r9 = 1;
    }
    iVar6 = func_0x0c453fcc(*(undefined4 *)(unaff_r10 + 0x3d0),(int)unaff_d8,
                            (int)((ulonglong)unaff_d8 >> 0x20));
    if (iVar6 == 0) {
      func_0x0c06b0e8(3,0x2c69dac3,0x2c6923b3,0x2c69e31b);
      *(undefined4 *)(unaff_r10 + 0x3d4) = 0;
    }
    else {
      if (unaff_r9 == 0) {
        func_0x0c1bbaba(iVar6,1);
      }
      else {
        func_0x0c1bba44();
      }
      func_0x0c3b48e0(iVar6);
      *(int *)(unaff_r10 + 0x3d4) = iVar6;
      func_0x0c44f028(iVar6);
    }
    if ((*unaff_r6 < 2) || (*unaff_r6 - 5 < 2)) {
      uVar10 = 0;
      unaff_r5 = uVar10;
    }
    else {
      iVar6 = func_0x0c434c78();
      if ((iVar6 != 0) || (iVar6 = func_0x0c434c78(uVar10,0x2c62996e), iVar6 == 0)) {
        iVar6 = func_0x0c434c78();
        bVar12 = iVar6 == 0;
        goto code_r0x0c225d3c;
      }
      unaff_r5 = func_0x0c0645e0(0x2c69dadb);
LAB_0c225d52:
      FUN_0c2259b4();
    }
    func_0x0c4349c0(0x200caf60,0,0x40);
  }
  uVar5 = FUN_0c220eb4(unaff_r5);
  FUN_0c220f1c(0x200caf60,0x40,unaff_r5,uVar5);
  iVar6 = func_0x0c06674e(0x200caf60,0x200cb473);
  if (iVar6 == 0) {
    if (1 < *unaff_r6 - 2) goto LAB_0c225d9a;
  }
  else {
    func_0x0c4349c0(0x200cb473,0,0x40);
    uVar5 = FUN_0c21fc54(0x200caf60);
    FUN_0c220f1c(0x200cb473,0x40,0x200caf60,uVar5);
LAB_0c225d9a:
    iVar6 = func_0x0c454050(unaff_r10 + 0x454,unaff_r5);
    *(int *)(unaff_r10 + 0x458) = iVar6;
    if (iVar6 != 0) {
      func_0x0c44f0b8();
    }
  }
  if (unaff_r11 < 2) {
    uRam200a3954 = 0;
  }
  func_0x0c4349c0(0x200caf20,0,0x40);
  uVar5 = FUN_0c220eb4(uVar10);
  FUN_0c220f1c(0x200caf20,0x40,uVar10,uVar5);
  iVar6 = func_0x0c06674e(0x200caf20,0x200cb433,0x40);
  if (iVar6 == 0) {
    if (*unaff_r6 - 2 < 2) goto LAB_0c225e7a;
  }
  else {
    func_0x0c4349c0(0x200cb433,0,0x40);
    uVar5 = FUN_0c21fc54(0x200caf20);
    FUN_0c220f1c(0x200cb433,0x40,0x200caf20,uVar5);
  }
  iVar6 = func_0x0c454050(unaff_r10 + 0x4d8,uVar10);
  *(int *)(unaff_r10 + 0x4dc) = iVar6;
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
  uVar10 = 0;
  puVar11 = (undefined1 *)(unaff_r10 + 0x3c);
  do {
    uVar3 = (undefined1)uVar10;
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(puVar11 + -4);
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(puVar11 + 0xc);
    switch(unaff_r11) {
    case 0:
    case 1:
    case 5:
    case 6:
      uVar8 = 0x4c;
      break;
    case 2:
      bVar12 = uVar10 == 3;
      puVar11[0x12] = 0xff;
      goto LAB_0c225ef2;
    case 3:
    case 4:
      uVar8 = 0xff;
      break;
    default:
      goto LAB_0c225ea4;
    }
    puVar11[0x12] = uVar8;
LAB_0c225ea4:
    bVar12 = uVar10 == 2;
LAB_0c225ef2:
    if (bVar12) {
      bVar12 = false;
      *(undefined4 *)(puVar11 + 0xc) = 0x2c69e8b8;
LAB_0c225fea:
      if (*(int *)(puVar11 + -8) != 0) {
        if (*(int *)(unaff_r7 + 4) == 0) {
          iVar6 = func_0x0c1deba0();
          if (iVar6 == 0) {
            func_0x0c06b0e8(3,0x2c69db03,0x2c6923b3,0x2c69e18b);
            goto LAB_0c225ff2;
          }
          func_0x0c1dee00(iVar6,(int)*(short *)(puVar11 + 0x10));
          func_0x0c1bafe2(iVar6,puVar11[0x16],(int)*(short *)(puVar11 + 0x18),
                          (int)*(short *)(puVar11 + 0x1a));
        }
        else {
          iVar6 = *(int *)(unaff_r7 + 4);
        }
        func_0x0c1e17d8(iVar6,*(undefined4 *)(puVar11 + 0xc));
        goto LAB_0c225f02;
      }
LAB_0c225ff2:
      *(undefined4 *)(puVar11 + 0xc) = *(undefined4 *)(unaff_r7 + 8);
LAB_0c225ff6:
      func_0x0c06b0e8(3,0x2c69db03,0x2c6923b3,0x2c69e253);
      iVar6 = 0;
    }
    else {
      if (*(int *)(unaff_r7 + 8) != 0) {
        bVar12 = true;
        goto LAB_0c225fea;
      }
      bVar12 = true;
      iVar6 = *(int *)(unaff_r7 + 4);
LAB_0c225f02:
      *(undefined4 *)(puVar11 + 0xc) = *(undefined4 *)(unaff_r7 + 8);
      if (iVar6 == 0) goto LAB_0c225ff6;
      if (*(int *)(unaff_r7 + 4) == 0) {
        if (uVar10 == 3) {
          uVar3 = 2;
        }
        else if ((uVar10 & 0xff) == 2) {
          uVar3 = 3;
        }
        *puVar11 = uVar3;
        *(undefined1 **)(iVar6 + 0x10) = puVar11;
      }
      func_0x0c1c2fca(iVar6,puVar11[0x12],0);
      if (uVar10 == 4) {
        iVar7 = func_0x0c23abc4();
        if (iVar7 == 0) {
          func_0x0c1bba44(iVar6,1);
          bVar12 = false;
        }
        else {
          iRam200cb68c = iVar6;
          iVar7 = func_0x0c1ba6d8(iVar6);
          if (iVar7 != 0) {
            func_0x0c2ea340(unaff_r7 + 0x18,2);
            if (((*(char *)(unaff_r7 + 0x18) == '\x02') &&
                (uVar9 = (uint)bRam200cb689, uVar9 != 0xff)) &&
               (cVar1 = *(char *)(iRam200cb698 + uVar9 * 0x188),
               func_0x0c06b0e8(6,0x2c69db22,0x2c68b399,0x2c69e114,uVar9,cVar1), cVar1 != '\x01')) {
              func_0x0c44f130(iVar6,0xff);
              uVar5 = 0xff0d84ff;
            }
            else {
              func_0x0c44f130(iVar6,0xff);
              uVar5 = 0xffffffff;
            }
            func_0x0c44f140(iVar6,uVar5);
          }
        }
      }
      func_0x0c3b48e0(iVar6);
      if ((bVar12) && (puVar11[0x12] != 'L')) {
        func_0x0c1bba44();
        func_0x0c1c1158(iVar6,&UNK_0c2a34e9,0);
        if (uVar10 == 4) {
LAB_0c225fce:
          iVar7 = func_0x0c41d874(0x2c648662,0);
          if (iVar7 == 0) {
            func_0x0c1bbaba(iVar6,2);
          }
        }
      }
      else {
        func_0x0c1bbaba(iVar6,2);
        if ((uVar10 == 4) && (bVar12)) goto LAB_0c225fce;
      }
    }
    uVar10 = uVar10 + 1;
    *(int *)(puVar11 + -4) = iVar6;
    puVar11 = puVar11 + 0x84;
    if (uVar10 == 6) {
      if (iRam200cb400 != 0) {
        if (*(int *)(unaff_r10 + 0x2cc) == 0) {
          func_0x0c06b0e8(3,0x2c69db55,0x2c69cd8a,0x2c69e80e);
        }
        else {
          uRam200a3956 = uRam200cb408;
          if (cRam200cb06c == '\x02') {
            uRam200a3956 = (ushort)bRam200cb3e8;
          }
          if ((uRam200a3956 == 0) && (unaff_r11 - 2 < 3)) {
            uVar5 = 0x2c69db76;
          }
          else {
            uVar5 = 0x2c69db96;
          }
          func_0x0c1e17d8(*(int *)(unaff_r10 + 0x2cc),uVar5);
          if (cRam200cb40c == '\x04') {
            cRam200cb40c = '\0';
          }
        }
      }
      if (*(short *)(*(int *)(unaff_r7 + 0xc) + 0x84) == 0) {
        if ((unaff_r11 < 2) || (unaff_r11 - 4 < 3)) {
          uVar3 = 0;
        }
        else {
          if (cRam200cb06c != '\x01') {
            return;
          }
          if (*(short *)(*(int *)(unaff_r7 + 0xc) + 0x82) != 0) {
            return;
          }
          uVar3 = 0;
        }
      }
      else {
        uVar5 = bounceIn();
        sVar2 = *(short *)(*(int *)(unaff_r7 + 0xc) + 0x84);
        sVar4 = bounceIn();
        *(short *)(unaff_r10 + 0x58c) = sVar2 - sVar4;
        uVar13 = func_0x0c486004(uVar5);
        uVar14 = func_0x0c486004(sVar2);
        uVar13 = func_0x0c48632c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                                 (int)((ulonglong)uVar14 >> 0x20));
        func_0x0c4860d8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40590000);
        uVar3 = func_0x0c486688();
      }
      uVar5 = func_0x0c453d54(unaff_r10 + 0x55c,unaff_r11,uVar3);
      *(undefined4 *)(unaff_r10 + 0x560) = uVar5;
      return;
    }
  } while( true );
}



//  @ 0xc43ad60  (thumb)

void FUN_0c43ad60(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  byte *pbVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  byte *pbVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint uStack_13c;
  undefined4 uStack_138;
  undefined1 auStack_134 [256];
  
  func_0x0c1c2efa(param_1,4,0);
  func_0x0c1be9ee(param_1,0);
  iVar14 = *(int *)(param_2 + 0x54);
  if (iVar14 == 0) {
    uVar12 = 0x2c76f45f;
LAB_0c43ad90:
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c76ffad,uVar12);
    return;
  }
  uVar12 = func_0x0c3b48c4(param_1);
  func_0x0c229368(uVar12,*(undefined4 *)(param_2 + 0x1c),0x50);
  func_0x0c1bafe2(uVar12,2,0,0x18);
  iVar5 = func_0x0c1bf09c(param_1);
  func_0x0c1baf58(iVar5,0x140,0x27d1);
  func_0x0c1c2faa(iVar5,0);
  func_0x0c1f0074(iVar5,0);
  func_0x0c1c2eea(iVar5,0);
  func_0x0c1c2efa(iVar5,0xc,0);
  uVar12 = func_0x0c1c13a8();
  func_0x0c1c2f3a(iVar5,uVar12,0);
  func_0x0c1c309a(iVar5,0x20,0);
  func_0x0c1bbaba(iVar5,0x10);
  func_0x0c1bafe2(iVar5,2,0,0x80);
  if (*(char *)(iVar14 + 0xd) != '\0') {
    if (*(int *)(iVar14 + 8) == 0) {
      uVar12 = 0x2c76f474;
      goto LAB_0c43ad90;
    }
    pcVar15 = *(char **)(*(int *)(param_2 + 0x54) + 8);
    if (pcVar15 == (char *)0x0) {
      uVar18 = 0x2c76f469;
      uVar12 = 0x2c76ff82;
    }
    else {
      cVar1 = *pcVar15;
      if (cVar1 != '\x02') {
        if (cVar1 == '\x03') {
          iVar14 = func_0x0c1debbc(iVar5);
          func_0x0c1c2eca(iVar14,0x138,0);
          uVar12 = 0xffffffff;
          if ((*(int *)(pcVar15 + 8) != 0) && (func_0x0c1e3e08(iVar14), pcVar15[0xc] != '\0')) {
            uVar12 = func_0x0c2272a0(pcVar15 + 0xd);
          }
          func_0x0c1c303a(iVar14,uVar12,0);
          func_0x0c2eee14(iVar14,0x200c90a8,0xff,0);
          func_0x0c1c308a(iVar14,2,0);
          func_0x0c1baf58(iVar14,0x138,0x30);
          func_0x0c1e44d8(iVar14,1);
          func_0x0c1bafe2(iVar14,2,0);
          iVar13 = iVar14;
          if (*(int *)(pcVar15 + 0x48) != 0) {
            uVar12 = func_0x0c1bf09c(iVar5);
            uVar18 = 0xff3d2e20;
            if (pcVar15[0x54] != '\0') {
              uVar18 = func_0x0c2272a0(pcVar15 + 0x55);
            }
            func_0x0c1baf58(uVar12,0x27d1,0x28);
            func_0x0c1c2faa(uVar12,0);
            func_0x0c1c2f3a(uVar12,uVar18,0);
            func_0x0c1f0074(uVar12,0);
            FUN_0c43401c(uVar12,0xc);
            func_0x0c1c309a(uVar12,0xc,0);
            iVar13 = func_0x0c1debbc(iVar5);
            func_0x0c1c2eca(iVar13,0x120,0);
            func_0x0c1e3e08(iVar13,*(undefined4 *)(pcVar15 + 0x48));
            uVar18 = 0xffff8514;
            if (pcVar15[0x4c] != '\0') {
              uVar18 = func_0x0c2272a0(pcVar15 + 0x4d);
            }
            func_0x0c1c303a(iVar13,uVar18,0);
            func_0x0c2eee14(iVar13,0x200c9098,0xff,0);
            iVar6 = func_0x0c2273a8(iVar13,*(undefined4 *)(pcVar15 + 0x48));
            if (0x120 < iVar6) {
              func_0x0c1e44d8(iVar13,3);
              iVar6 = 0x120;
            }
            func_0x0c1c2eca(iVar13,iVar6,0);
            func_0x0c1baf58(uVar12,(int)(short)((short)iVar6 + 0x18),0x28);
            func_0x0c1bc8b8(uVar12,iVar14,0xe,0,8);
            func_0x0c1bc8b8(iVar13,uVar12,9,0,0);
          }
          if (*(int *)(pcVar15 + 0x60) == 0) goto LAB_0c43b2aa;
          uVar12 = func_0x0c1debbc(iVar5);
          func_0x0c1e3e08(uVar12,*(undefined4 *)(pcVar15 + 0x60));
          func_0x0c1c303a(uVar12,0xffffffff,0);
          func_0x0c2eee14(uVar12,0x200c90c0,0xff,0);
          func_0x0c1c308a(uVar12,2,0);
          iVar14 = func_0x0c2273a8(uVar12,*(undefined4 *)(pcVar15 + 0x60));
          if (0x138 < iVar14) {
            func_0x0c1e44d8(uVar12,0);
            func_0x0c1c308a(uVar12,1,0);
          }
          func_0x0c1c2eca(uVar12,0x138,0);
          uVar18 = 0xc;
        }
        else {
          if (cVar1 == '\x01') {
            func_0x0c06b0e8(6,0x2c76f482,0x2c6b1b91,0x2c76fef0);
            if (iVar5 == 0) {
              uVar18 = 0x2c7599a2;
              uVar12 = 0x2c76fef0;
              goto LAB_0c43ae56;
            }
            iVar14 = func_0x0c1debbc(iVar5);
            func_0x0c1baf58(iVar14,0x138,0x35);
            func_0x0c2eee14(iVar14,0x200c90b0,0xff,0);
            func_0x0c1e44d8(iVar14,1);
            func_0x0c1e3e08(iVar14,*(undefined4 *)(pcVar15 + 8));
            if (pcVar15[0xc] == '\0') {
              uVar12 = 0xffffffff;
            }
            else {
              uVar12 = func_0x0c2272a0(pcVar15 + 0xd);
            }
            func_0x0c1c303a(iVar14,uVar12,0);
            func_0x0c1c308a(iVar14,2,0);
            func_0x0c1bafe2(iVar14,2,0);
            func_0x0c1bc880(iVar14);
            sVar4 = (*(short *)(iVar14 + 0x1a) + 1) - *(short *)(iVar14 + 0x16);
            iVar13 = (int)sVar4;
            if (*(int *)(pcVar15 + 0x18) != 0) {
              iVar14 = func_0x0c1debbc(iVar5);
              func_0x0c1baf58(iVar14,0x138,0x35);
              func_0x0c2eee14(iVar14,0x200c90b0,0xff,0);
              func_0x0c1e44d8(iVar14,1);
              func_0x0c1e3e08(iVar14,*(undefined4 *)(pcVar15 + 0x18));
              if (pcVar15[0x1c] == '\0') {
                uVar12 = 0xffffffff;
              }
              else {
                uVar12 = func_0x0c2272a0(pcVar15 + 0x1d);
              }
              func_0x0c1c303a(iVar14,uVar12,0);
              func_0x0c1c308a(iVar14,2,0);
              func_0x0c1bafe2(iVar14,2,0,iVar13);
              func_0x0c1bc880(iVar14);
              iVar13 = (int)(short)((sVar4 + 0x19 + *(short *)(iVar14 + 0x1a)) -
                                   *(short *)(iVar14 + 0x16));
            }
            if (*(int *)(pcVar15 + 0x28) != 0) {
              if (pcVar15[0xb4] == '\0') {
                uVar12 = 0xffffffff;
              }
              else {
                uVar12 = 0xffff6400;
              }
              iVar14 = func_0x0c1debbc(iVar5);
              func_0x0c1baf58(iVar14,0x138,0x2a);
              func_0x0c2eee14(iVar14,0x200ba28c,0xff,0);
              func_0x0c1e44d8(iVar14,1);
              func_0x0c1e3e08(iVar14,*(undefined4 *)(pcVar15 + 0x28));
              func_0x0c1c303a(iVar14,uVar12,0);
              func_0x0c1c308a(iVar14,2,0);
              func_0x0c1bafe2(iVar14,2,0,iVar13);
              func_0x0c1bc880(iVar14);
              iVar13 = (int)(short)(((short)iVar13 + 5 + *(short *)(iVar14 + 0x1a)) -
                                   *(short *)(iVar14 + 0x16));
            }
            if (*(int *)(pcVar15 + 0x38) != 0) {
              iVar14 = func_0x0c1debbc(iVar5);
              func_0x0c1baf58(iVar14,0x138,0x2a);
              func_0x0c2eee14(iVar14,0x200ba28c,0xff,0);
              func_0x0c1e44d8(iVar14,1);
              func_0x0c1e3e08(iVar14,*(undefined4 *)(pcVar15 + 0x38));
              if (pcVar15[0x3c] == '\0') {
                uVar12 = 0xffffffff;
              }
              else {
                uVar12 = func_0x0c2272a0(pcVar15 + 0x3d);
              }
              func_0x0c1c303a(iVar14,uVar12,0);
              func_0x0c1c308a(iVar14,2,0);
              func_0x0c1bafe2(iVar14,2,0,iVar13);
              func_0x0c1bc880(iVar14);
            }
            if (*(int *)(pcVar15 + 0x60) != 0) {
              iVar13 = func_0x0c1debbc(iVar5);
              func_0x0c1baf58(iVar13,0x138,0x27d1);
              func_0x0c2eee14(iVar13,0x200ba28c,0xff,0);
              func_0x0c1e44d8(iVar13,0);
              func_0x0c1e3e08(iVar13,*(undefined4 *)(pcVar15 + 0x60));
              if (pcVar15[100] == '\0') {
                uVar12 = 0xffffffff;
              }
              else {
                uVar12 = func_0x0c2272a0(pcVar15 + 0x65);
              }
              func_0x0c1c303a(iVar13,uVar12,0);
              func_0x0c1c308a(iVar13,2,0);
              func_0x0c1bc8b8(iVar13,iVar14,0xe,0,8);
              func_0x0c1bc880(iVar13);
              iVar14 = iVar13;
              if (0x2a < (short)((*(short *)(iVar13 + 0x1a) + 1) - *(short *)(iVar13 + 0x16))) {
                func_0x0c1c308a(iVar13,1,0);
              }
            }
            if (pcVar15[0xb4] == '\0') goto LAB_0c43b2aa;
            iVar13 = func_0x0c1deba0(iVar5);
            func_0x0c1e17d8(iVar13,0x2c76f4b0);
            func_0x0c1bc8b8(iVar13,iVar14,0xe,0,0x36);
            uVar12 = func_0x0c3c8430(iVar13);
            func_0x0c1baf58(uVar12,0x138,0x14);
            func_0x0c1dbc78(uVar12,0,100);
            func_0x0c1dbc38(uVar12,0);
            func_0x0c1c309a(uVar12,0x14,0);
            func_0x0c1c309a(uVar12,0x14,0x20000);
            func_0x0c1c2f3a(uVar12,0xffff6600,0x20000);
            func_0x0c1c2f5a(uVar12,0xff3482ff,0x20000);
            func_0x0c1c2f4a(uVar12,0);
            func_0x0c1bafe2(uVar12,9,0);
            bVar2 = pcVar15[0xb6];
            uVar18 = func_0x0c1deba0(iVar5);
            if (bVar2 < 0x33) {
              func_0x0c1e17d8(uVar18,0x2c76f529);
              uVar11 = 0xe;
              uVar19 = 0x17;
              iVar13 = iVar14;
            }
            else {
              func_0x0c1e17d8(uVar18,0x2c76f4d8);
              func_0x0c1bc8b8(uVar18,uVar12,0xb,0,0);
              uVar18 = func_0x0c1deba0(iVar5);
              func_0x0c1e17d8(uVar18,0x2c76f502);
              uVar11 = 9;
              uVar19 = 0;
            }
            func_0x0c1bc8b8(uVar18,iVar13,uVar11,0,uVar19);
            uVar18 = func_0x0c1deba0(iVar5);
            if (bVar2 == 100) {
              uVar11 = 0x2c76f552;
            }
            else {
              uVar11 = 0x2c76f581;
            }
            func_0x0c1e17d8(uVar18,uVar11);
            func_0x0c1bc8b8(uVar18,iVar14,0xd,0x118,0x1e);
            uVar18 = func_0x0c1deba0(iVar5);
            func_0x0c1e17d8(uVar18,0x2c6a00db);
            func_0x0c1bc8b8(uVar18,iVar14,0xd,0,0x23);
            if (bVar2 < 0x32) {
              uVar17 = func_0x0c486004(bVar2);
              uVar11 = 0x70a3d70a;
              uVar19 = 0x3ff70a3d;
LAB_0c43b288:
              func_0x0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar11,uVar19);
              sVar4 = func_0x0c486638();
              func_0x0c1bc8b8(uVar18,iVar14,0xd,(int)sVar4,0x23);
            }
            else {
              if (bVar2 == 0x32) {
                uVar19 = 0;
                uVar11 = 0xe;
              }
              else {
                if (bVar2 < 100) {
                  uVar17 = func_0x0c486004(bVar2);
                  uVar11 = 0xd70a3d71;
                  uVar19 = 0x400170a3;
                  goto LAB_0c43b288;
                }
                if (bVar2 != 100) goto LAB_0c43b2aa;
                uVar19 = 0xda;
                uVar11 = 0xd;
              }
              func_0x0c1bc8b8(uVar18,iVar14,uVar11,uVar19,0x23);
            }
            func_0x0c1dbc38(uVar12,bVar2,0);
            goto LAB_0c43b2aa;
          }
          iVar14 = func_0x0c1debbc(iVar5);
          func_0x0c1baf58(iVar14,0x138,0x27d1);
          func_0x0c1e3e08(iVar14,*(undefined4 *)(pcVar15 + 8));
          uVar12 = 0xffffffff;
          if (pcVar15[0xc] != '\0') {
            uVar12 = func_0x0c2272a0(pcVar15 + 0xd);
          }
          func_0x0c1c303a(iVar14,uVar12,0);
          func_0x0c2eee14(iVar14,0x200ba28c,0xff,0);
          func_0x0c1c308a(iVar14,2,0);
          func_0x0c1e44d8(iVar14,0);
          func_0x0c1bc880(iVar14);
          sVar4 = *(short *)(iVar14 + 0x1a) - *(short *)(iVar14 + 0x16);
          if (0x2a < (ushort)(sVar4 + 1U)) {
            func_0x0c1c308a(iVar14,1,0);
          }
          func_0x0c1bafe2(iVar14,2,0);
          iVar13 = func_0x0c1debbc(iVar5);
          func_0x0c1e44d8(iVar13,0);
          func_0x0c1baf58(iVar13,0x138,0x27d1);
          func_0x0c1c308a(iVar13,2,0);
          func_0x0c2eee14(iVar13,0x200c90b8,0xff,0);
          func_0x0c1e3e08(iVar13,*(undefined4 *)(pcVar15 + 0x60));
          func_0x0c1c303a(iVar14,0xffffffff,0);
          func_0x0c1bc880(iVar13);
          if (0x2a < (short)((*(short *)(iVar13 + 0x1a) + 1) - *(short *)(iVar13 + 0x16))) {
            func_0x0c1c308a(iVar13,1,0);
          }
          func_0x0c1bafe2(iVar13,0xe,0,(int)(short)(sVar4 + 5));
          uVar12 = func_0x0c1debbc(iVar5);
          FUN_0c437798(*(undefined4 *)(param_2 + 0x2c),0,&uStack_138);
          func_0x0c1e3e08(uVar12,&uStack_138);
          func_0x0c2eee14(uVar12,0x200c9c9c,0xff,0);
          func_0x0c1c303a(uVar12,0xff999999,0);
          uVar18 = 0x18;
        }
        func_0x0c1bc8b8(uVar12,iVar13,0xe,0,uVar18);
        goto LAB_0c43b2aa;
      }
      func_0x0c06b0e8(6,0x2c76f5b0,0x2c6b1b91,0x2c76fe86);
      if (iVar5 != 0) {
        iVar14 = func_0x0c1debbc(iVar5);
        func_0x0c1baf58(iVar14,0x138,0x30);
        func_0x0c2eee14(iVar14,0x200c90a8,0xff,0);
        func_0x0c1e3e08(iVar14,*(undefined4 *)(pcVar15 + 8));
        func_0x0c1e44d8(iVar14,0);
        uVar12 = 0xffffffff;
        if (pcVar15[0xc] != '\0') {
          uVar12 = func_0x0c2272a0(pcVar15 + 0xd);
        }
        func_0x0c1c303a(iVar14,uVar12,0);
        func_0x0c1c308a(iVar14,2,0);
        func_0x0c1bafe2(iVar14,2,0);
        func_0x0c1bc880(iVar14);
        sVar4 = *(short *)(iVar14 + 0x1a) - *(short *)(iVar14 + 0x16);
        if (0x30 < (short)(sVar4 + 1)) {
          func_0x0c1c308a(iVar14,1,0);
        }
        iVar14 = *(int *)(pcVar15 + 0x28);
        iVar13 = (int)(short)(sVar4 + 9);
        if (iVar14 != 0) {
          uStack_138 = 0;
          func_0x0c4349c0(auStack_134,0,0xfb);
          if (*(int *)(pcVar15 + 0x38) == 0) {
            func_0x0c068300(&uStack_138,0x2c64bb12,iVar14);
          }
          else {
            func_0x0c068300(&uStack_138,0x2c692edc,iVar14);
          }
          iVar14 = func_0x0c1debbc(iVar5);
          func_0x0c1baf58(iVar14,0x138,0x27d1);
          func_0x0c2eee14(iVar14,0x200ba28c,0xff,0);
          func_0x0c1e44d8(iVar14,0);
          func_0x0c1e3e08(iVar14,&uStack_138);
          func_0x0c1c308a(iVar14,2,0);
          uVar12 = 0xffffffff;
          if (pcVar15[0x2c] != '\0') {
            uVar12 = func_0x0c2272a0(pcVar15 + 0x2d);
          }
          func_0x0c1c303a(iVar14,uVar12,0);
          func_0x0c1bafe2(iVar14,2,0,iVar13);
          func_0x0c1bc880(iVar14);
          sVar3 = (*(short *)(iVar14 + 0x1a) + 1) - *(short *)(iVar14 + 0x16);
          if (0x30 < sVar3) {
            func_0x0c1c308a(iVar14,1,0);
          }
          iVar13 = (int)(short)(sVar3 + sVar4 + 0x21);
        }
        uVar12 = func_0x0c1e0778(iVar5);
        func_0x0c1e0794(uVar12,0x200ade22,2);
        func_0x0c1c2f3a(uVar12,0xff404040,0);
        func_0x0c1bafe2(uVar12,2,0,iVar13);
        iVar14 = (int)(short)((short)iVar13 + 0x19);
        if (*(int *)(pcVar15 + 0x80) != 0) {
          uVar12 = func_0x0c1debbc(iVar5);
          func_0x0c1baf58(uVar12,0x138,0x25);
          func_0x0c2eee14(uVar12,0x200c9c9c,0xff,0);
          func_0x0c1e3e08(uVar12,*(undefined4 *)(pcVar15 + 0x80));
          uVar18 = 0xff999999;
          if (pcVar15[0x84] != '\0') {
            uVar18 = func_0x0c2272a0(pcVar15 + 0x85);
          }
          func_0x0c1c303a(uVar12,uVar18,0);
          func_0x0c1c308a(uVar12,2,0);
          func_0x0c1bafe2(uVar12,2,0,iVar14);
          iVar14 = (int)(short)((short)iVar13 + 0x42);
        }
        if (*(int *)(pcVar15 + 0x60) != 0) {
          uVar12 = func_0x0c1debbc(iVar5);
          func_0x0c1baf58(uVar12,0x138,0x30);
          func_0x0c2eee14(uVar12,0x200c90a8,0xff,0);
          func_0x0c1e3e08(uVar12,*(undefined4 *)(pcVar15 + 0x60));
          uVar18 = 0xffffffff;
          if (pcVar15[100] != '\0') {
            uVar18 = func_0x0c2272a0(pcVar15 + 0x65);
          }
          func_0x0c1c303a(uVar12,uVar18,0);
          func_0x0c1c308a(uVar12,2,0);
          func_0x0c1bafe2(uVar12,2,0,iVar14);
          iVar14 = (int)(short)((short)iVar14 + 0x35);
        }
        if (*(int *)(pcVar15 + 0x90) != 0) {
          uVar12 = func_0x0c1debbc(iVar5);
          func_0x0c1baf58(uVar12,0x138,0x25);
          func_0x0c2eee14(uVar12,0x200c9c9c,0xff,0);
          func_0x0c1e3e08(uVar12,*(undefined4 *)(pcVar15 + 0x90));
          uVar18 = 0xff999999;
          if (pcVar15[0x94] != '\0') {
            uVar18 = func_0x0c2272a0(pcVar15 + 0x95);
          }
          func_0x0c1c303a(uVar12,uVar18,0);
          func_0x0c1c308a(uVar12,2,0);
          func_0x0c1bafe2(uVar12,2,0,iVar14);
          iVar14 = (int)(short)((short)iVar14 + 0x29);
        }
        if (*(int *)(pcVar15 + 0x70) != 0) {
          uVar12 = func_0x0c1debbc(iVar5);
          func_0x0c1baf58(uVar12,0x138,0x27d1);
          func_0x0c2eee14(uVar12,0x200c90a8,0xff,0);
          func_0x0c1e44d8(uVar12,0);
          func_0x0c1e3e08(uVar12,*(undefined4 *)(pcVar15 + 0x70));
          uVar18 = 0xffffffff;
          if (pcVar15[0x74] != '\0') {
            uVar18 = func_0x0c2272a0(pcVar15 + 0x75);
          }
          func_0x0c1c303a(uVar12,uVar18,0);
          func_0x0c1c308a(uVar12,2,0);
          func_0x0c1bafe2(uVar12,2,0,iVar14);
        }
        goto LAB_0c43b2aa;
      }
      uVar18 = 0x2c7599a2;
      uVar12 = 0x2c76fe86;
    }
LAB_0c43ae56:
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,uVar12,uVar18);
    goto LAB_0c43b2aa;
  }
  pbVar16 = *(byte **)(iVar14 + 4);
  if (pbVar16 == (byte *)0x0) {
    uVar12 = 0x2c6a0156;
    goto LAB_0c43ad90;
  }
  uVar18 = *(undefined4 *)(param_2 + 0x2c);
  uVar12 = func_0x0c1debbc(iVar5);
  FUN_0c437798(uVar18,0,&uStack_138);
  func_0x0c1e3e08();
  func_0x0c2eee14();
  func_0x0c1c303a();
  func_0x0c2272b8();
  func_0x0c1c2eca();
  uVar18 = func_0x0c1debbc(iVar5);
  if ((int)((uint)*pbVar16 << 0x1f) < 0) {
    piVar7 = *(int **)(pbVar16 + 4);
  }
  else {
    piVar7 = *(int **)(pbVar16 + 8);
  }
  uVar11 = 0xffffffff;
  iVar14 = *piVar7;
  if ((char)piVar7[1] != '\0') {
    uVar11 = func_0x0c2272a0((int)piVar7 + 5);
  }
  func_0x0c1e3e08(uVar18,iVar14);
  func_0x0c1c303a(uVar18,uVar11,0);
  func_0x0c2eee14(uVar18,0x200ba28c,0xff,0);
  func_0x0c2272b8(uVar18,iVar14);
  func_0x0c1c2eca(uVar18,0x120,0);
  func_0x0c1bafe2(uVar18,2,0);
  uVar11 = func_0x0c1debbc(iVar5);
  uVar19 = 0xffffffff;
  if ((int)((uint)*pbVar16 << 0x1f) < 0) {
    piVar7 = *(int **)(pbVar16 + 8);
    iVar13 = *piVar7;
    if (*piVar7 != 0) goto LAB_0c43bb2e;
    piVar7 = *(int **)(pbVar16 + 0xc);
    iVar13 = *piVar7;
    if (*piVar7 != 0) goto LAB_0c43bb2e;
  }
  else {
    piVar7 = *(int **)(pbVar16 + 4);
    iVar13 = *piVar7;
LAB_0c43bb2e:
    iVar14 = iVar13;
    if ((char)piVar7[1] != '\0') {
      uVar19 = func_0x0c2272a0((int)piVar7 + 5);
    }
  }
  func_0x0c1e3e08(uVar11,iVar14);
  func_0x0c1c303a(uVar11,uVar19,0);
  func_0x0c2eee14(uVar11,0x200c90b8,0xff,0);
  func_0x0c2272b8(uVar11,iVar14);
  func_0x0c1c2eca(uVar11,0x120,0);
  func_0x0c1bc8b8(uVar11,uVar18,0xe,0,4);
  if (*pbVar16 - 3 < 2) {
    iVar14 = func_0x0c434888(**(undefined4 **)(pbVar16 + 0xc));
    uVar18 = uVar11;
    if (iVar14 != 0) {
      uVar18 = func_0x0c1debbc(iVar5);
      func_0x0c1e3e08(uVar18,**(undefined4 **)(pbVar16 + 0xc));
      func_0x0c2eee14(uVar18,0x200ba28c,0xff,0);
      uVar19 = func_0x0c2272a0(*(int *)(pbVar16 + 0xc) + 5);
      func_0x0c1c303a(uVar18,uVar19,0);
      func_0x0c2272b8(uVar18,**(undefined4 **)(pbVar16 + 0xc));
      func_0x0c1c2eca(uVar18,0x120,0);
      func_0x0c1bc8b8(uVar18,uVar11,0xe,0,0x18);
    }
    if (pbVar16[0x10] != 0) {
      uVar11 = func_0x0c1bf09c(iVar5);
      func_0x0c1f0074(uVar11,0);
      func_0x0c1c2faa(uVar11,0);
      func_0x0c1baf58(uVar11,0x138,0x18);
      func_0x0c1bbaba(uVar11,0x10);
      uVar19 = func_0x0c1c13a8();
      func_0x0c1c2f3a(uVar11,uVar19,0);
      func_0x0c1bc8b8(uVar11,uVar18,0xe,0,0x10);
      uVar18 = 0xffffffff;
      if (pbVar16[0x13] == 0) {
        if (*(char *)(*(int *)(pbVar16 + 0xc) + 4) != '\0') {
          pbVar8 = (byte *)(*(int *)(pbVar16 + 0xc) + 5);
          goto LAB_0c43bc5c;
        }
      }
      else {
        pbVar8 = pbVar16 + 0x14;
LAB_0c43bc5c:
        uVar18 = func_0x0c2272a0(pbVar8);
      }
      uStack_13c = (uint)pbVar16[0x12];
      if (pbVar16[0x11] == 2) {
        iVar14 = **(int **)(pbVar16 + 4);
        if (iVar14 != 0) {
          uVar19 = func_0x0c434888(0x2c6a019b);
          iVar14 = func_0x0c066608(iVar14,0x2c6a019b,uVar19);
          if (iVar14 == 0) {
            uVar18 = 0xff0d84ff;
            uStack_13c = 100;
          }
        }
        uVar19 = func_0x0c3c8430(uVar11);
        func_0x0c1baf58(uVar19,0x86,0x14);
        func_0x0c1dbc78(uVar19,0,100);
        func_0x0c1dbc38(uVar19,0);
        func_0x0c1c2f3a(uVar19,0xff222222,0);
        func_0x0c1c2f4a(uVar19,0xff,0);
        func_0x0c1c2f3a(uVar19,uVar18,0x20000);
        func_0x0c1c309a(uVar19,10,0);
        func_0x0c1c309a(uVar19,10,0x20000);
        func_0x0c1bafe2(uVar19,7,0);
        uVar9 = func_0x0c1deba0(uVar11);
        func_0x0c1e17d8(uVar9,0x2c76f5da);
        func_0x0c44f130(uVar9,0xff);
        func_0x0c44f140(uVar9,0xff222222);
        func_0x0c1bc8b8(uVar9,uVar19,0x14,6,0);
        uVar10 = func_0x0c3c8430(uVar11);
        func_0x0c1baf58(uVar10,100,0x14);
        func_0x0c1dbc78(uVar10,0,100);
        func_0x0c1dbc38(uVar10,0,0);
        func_0x0c1c2f3a(uVar10,0xff222222,0);
        func_0x0c1c2f4a(uVar10,0xff,0);
        func_0x0c1c2f3a(uVar10,uVar18,0x20000);
        func_0x0c1c309a(uVar10,10,0);
        func_0x0c1c309a(uVar10,10,0x20000);
        func_0x0c1bc8b8(uVar10,uVar9,0x14,6,0);
        uVar11 = func_0x0c1deba0(uVar11);
        func_0x0c1e17d8(uVar11,0x2c76f602);
        func_0x0c44f130(uVar11,0xff);
        func_0x0c44f140(uVar11,0xff222222);
        func_0x0c1bc8b8(uVar11,uVar10,0x14,6,0);
        if (uStack_13c < 0x32) {
          func_0x0c1dbc38(uVar19,uStack_13c << 1,0);
          func_0x0c1e17d8(uVar9,0x2c76f602);
        }
        else {
          if (uStack_13c == 0x32) {
            func_0x0c1dbc38(uVar19,100,0);
            uVar19 = 0x2c76f62b;
          }
          else {
            if (99 < uStack_13c) {
              if (uStack_13c == 100) {
                func_0x0c1dbc38(uVar19,100,0);
                func_0x0c1dbc38(uVar10,100,0);
                func_0x0c1e17d8(uVar9,0x2c76f5da);
                func_0x0c44f140(uVar9,uVar18);
                func_0x0c1e17d8(uVar11,0x2c76f62b);
                goto LAB_0c43bee2;
              }
              goto LAB_0c43be18;
            }
            func_0x0c1dbc38(uVar19,100,0);
            func_0x0c1dbc38(uVar10,(uStack_13c - 0x32) * 2,0);
            uVar19 = 0x2c76f5da;
          }
          func_0x0c1e17d8(uVar9,uVar19);
          func_0x0c44f140(uVar9,uVar18);
        }
        func_0x0c1e17d8(uVar11,0x2c76f602);
      }
      else if (pbVar16[0x11] == 1) {
        uVar19 = func_0x0c3c8430(uVar11);
        func_0x0c1baf58(uVar19,0x17a,0x14);
        func_0x0c1dbc78(uVar19,0,100);
        func_0x0c1dbc38(uVar19,0);
        func_0x0c1c2f3a(uVar19,0xff222222,0);
        func_0x0c1c2f4a(uVar19,0xff,0);
        func_0x0c1c2f3a(uVar19,uVar18,0x20000);
        func_0x0c1bafe2(uVar19,7,0);
        uVar11 = func_0x0c1deba0(uVar11);
        func_0x0c1e17d8(uVar11,0x2c76f602);
        func_0x0c44f130(uVar11,0xff);
        func_0x0c44f140(uVar11,0xff222222);
        func_0x0c1bc8b8(uVar11,uVar19,0x14,7,0);
        if (uStack_13c < 100) {
          func_0x0c1dbc38(uVar19,uStack_13c,0);
          func_0x0c1e17d8(uVar11,0x2c76f602);
          uVar18 = 0xff222222;
        }
        else {
          if (uStack_13c != 100) goto LAB_0c43be18;
          func_0x0c1dbc38(uVar19,100,0);
          func_0x0c1e17d8(uVar11,0x2c76f62b);
        }
LAB_0c43bee2:
        func_0x0c44f140(uVar11,uVar18);
      }
    }
  }
  else {
    func_0x0c1bc8b8();
  }
LAB_0c43be18:
  if (*pbVar16 - 1 < 2) {
    func_0x0c1bbaba();
  }
  else {
    func_0x0c1bba44(uVar12,1);
  }
LAB_0c43b2aa:
  uVar12 = func_0x0c0645e0(0x2c695c60);
  uVar12 = func_0x0c22735c(iVar5,uVar12);
  func_0x0c1c1158(uVar12,param_4,7,param_3);
  func_0x0c1bc8b8(uVar12,iVar5,0xe,0,0x10);
  return;
}



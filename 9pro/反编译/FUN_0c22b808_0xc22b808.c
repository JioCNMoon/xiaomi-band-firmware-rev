//  @ 0xc22b808  (thumb)

int FUN_0c22b808(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  byte bVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  uint uVar17;
  int iVar18;
  byte *pbVar19;
  char *pcVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  uint uStack_7c;
  undefined1 auStack_70 [68];
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a17d6,0x2c77eb99);
    return 0;
  }
  iVar5 = func_0x0c1bf09c();
  func_0x0c1c2f4a(iVar5,0);
  func_0x0c1c2faa(iVar5,0);
  func_0x0c1baf58(iVar5,0x16e,0x27d1);
  func_0x0c1f0074(iVar5,0);
  if (param_2 == 0) {
    uVar6 = func_0x0c0645e0(0x2c69ff1b);
    uVar6 = FUN_0c227310(iVar5,uVar6);
    func_0x0c1c1158(uVar6,&UNK_0c2ad425,7,0);
    func_0x0c1bafe2(uVar6,2,0,0);
    func_0x0c1f0074(iVar5,0,0);
    func_0x0c1c2efa(iVar5,8,0);
    goto LAB_0c22b8a4;
  }
  iVar7 = func_0x0c3db6d4();
  if (param_2 == iVar7 + 1) {
    if (cRam200cb8e0 == '\0') {
      FUN_0c22719c(iVar5);
    }
    else {
      js_dom_create_if_fragment();
    }
    goto LAB_0c22b8a4;
  }
  if (iVar5 == 0) {
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a167f,0x2c675dc4);
    goto LAB_0c22b8a4;
  }
  func_0x0c1c1158(iVar5,&UNK_0c2a6d21,0x2e,0);
  func_0x0c1be9ee(iVar5,0);
  iVar7 = func_0x0c3db6d4();
  iVar7 = iVar7 - param_2;
  puVar8 = (undefined4 *)func_0x0c3db738(iVar7);
  uVar9 = func_0x0c3db6e4(*puVar8,puVar8[1]);
  uVar6 = func_0x0c1d8e0c(iVar5);
  func_0x0c1ba638();
  func_0x0c1c2f4a(uVar6,0xff,0);
  func_0x0c1c2faa(uVar6,0);
  func_0x0c1f0074(uVar6,0);
  func_0x0c1c2efa(uVar6,0x15,0);
  func_0x0c1c2f3a(uVar6,0xff222222,0);
  func_0x0c1baf58(uVar6,0x140,0x27d1);
  func_0x0c1c309a(uVar6,0x24,0);
  uVar10 = func_0x0c3b48c4(uVar6);
  func_0x0c434d58();
  func_0x0c47b804(uVar10,puVar8[8]);
  func_0x0c1bafe2(uVar10,1,0x10);
  if (*(char *)((int)puVar8 + 0x52) == '\0') {
    uVar10 = func_0x0c1debbc(uVar6);
    func_0x0c1e3e08(uVar10,puVar8[3]);
    func_0x0c1baf42(uVar10,0x48,0x13);
    func_0x0c1baf58(uVar10,0xe8,0x2a);
    func_0x0c1e44d8(uVar10,1);
    func_0x0c1c303a(uVar10,0xff999999,0);
    func_0x0c2eee14(uVar10,0x200ba28c,0xff,0);
    uVar11 = func_0x0c1debbc(uVar6);
    if (puVar8[4] == 0) {
      func_0x0c1bba44(uVar11,1);
    }
    else {
      func_0x0c1bafe2(uVar11,1,0x10,0x48);
      func_0x0c1baf58(uVar11,0x120,0x2a);
      func_0x0c1e44d8(uVar11,1);
      uVar12 = func_0x0c2f3b20(0x200ba28c);
      func_0x0c1c305a(uVar11,uVar12,0);
      func_0x0c1e4584(uVar11,1);
      func_0x0c1e3e08(uVar11,puVar8[4]);
      uVar12 = 0xffffffff;
      if (-1 < *(char *)((int)puVar8 + 7)) {
        uVar17 = puVar8[1] << 1 | (uint)(*(byte *)((int)puVar8 + 3) >> 7);
        if (uVar17 == 3) {
          uVar12 = 0xffff8a05;
        }
        else if ((uVar17 == 0xe) || (uVar17 == 5)) {
          uVar12 = 0xffff2750;
        }
        else if (uVar17 == 0x36) {
          uVar12 = 0xff30d9c4;
        }
        else if (uVar17 == 0x1b) {
          uVar12 = 0xff277af7;
        }
        else if (uVar17 == 0x1f) {
          uVar12 = 0xffff4074;
        }
      }
      func_0x0c1c303a(uVar11,uVar12,0);
    }
    uVar12 = func_0x0c1debbc(uVar6);
    func_0x0c1b913a(uVar12,0x120);
    if (puVar8[4] == 0) {
      func_0x0c1bafe2(uVar12,1,0x10,0x47);
    }
    else {
      func_0x0c1bc8b8(uVar12,uVar11,0xd,0,4);
    }
    func_0x0c1e44d8(uVar12,1);
    uVar11 = func_0x0c2f3b20(0x200c90b8);
    func_0x0c1c305a(uVar12,uVar11,0);
    if (*(short *)(puVar8 + 0xc) == 0) {
      uVar4 = func_0x0c43376c(puVar8[5]);
      *(undefined2 *)(puVar8 + 0xc) = uVar4;
    }
    sVar3 = *(short *)(puVar8 + 0xc);
    iVar18 = func_0x0c2f3b20(0x200cb7b4);
    if (*(short *)(iVar18 + 8) < sVar3) {
      iVar18 = func_0x0c2f3b20(0x200cb7b4);
      sVar3 = *(short *)(iVar18 + 8) << 1;
    }
    else {
      iVar18 = func_0x0c2f3b20(0x200cb7b4);
      sVar3 = *(short *)(iVar18 + 8);
    }
    func_0x0c1b916c(uVar12,(int)sVar3);
    func_0x0c1e3e08(uVar12,puVar8[5]);
    uVar11 = func_0x0c1debbc(uVar6);
    func_0x0c437798(puVar8[0xb],0,auStack_70);
    func_0x0c1e3e08(uVar11,auStack_70);
    func_0x0c1bc8b8(uVar11,uVar12,0xd,0,6);
    func_0x0c2eee14(uVar11,0x200c9c9c,0xff,0);
    func_0x0c1c303a(uVar11,0xff999999,0);
    if ((uVar9 & 0xfffe) != 0) {
      uVar11 = func_0x0c1deba0(uVar6);
      func_0x0c1e17d8(uVar11,0x2c6a0369);
      func_0x0c1bafe2(uVar11,3,0xffffffef,0x16);
      uVar12 = func_0x0c1debbc(uVar6);
      func_0x0c1baf58(uVar12,0x27d1);
      func_0x0c1f0074(uVar12,0,0);
      func_0x0c1c303a(uVar12,0xff999999,0);
      func_0x0c2eee14(uVar12,0x200c9098,0xff,0);
      func_0x0c1c308a(uVar12,2,0);
      func_0x0c1e4450(uVar12,0x2c69ff5b,(uVar9 & 0xffff) - 1);
      func_0x0c1bc8b8(uVar12,uVar11,9,0,0);
      func_0x0c1baf58(uVar10,0xa0,0x2a);
    }
    goto LAB_0c22c0f6;
  }
  func_0x0c06b0e8(6,0x2c69ff5f,0x2c6b1b91,0x2c6a0f4b);
  iVar18 = puVar8[0x15];
  if (iVar18 == 0) {
    uVar10 = 0x2c67de8d;
LAB_0c22b9be:
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a0f4b,uVar10);
  }
  else {
    func_0x0c1c2f3a(uVar6,0xffffffff,0);
    func_0x0c1bafe2(uVar10,3,0xfffffff0,0xc);
    func_0x0c1c2efa(uVar6,0x10,0);
    if (*(char *)(iVar18 + 0xd) == '\0') {
      pbVar19 = *(byte **)(iVar18 + 4);
      if (pbVar19 == (byte *)0x0) {
        uVar10 = 0x2c6a0156;
        goto LAB_0c22b9be;
      }
      if (*pbVar19 - 1 < 2) {
        func_0x0c1bafe2(uVar10,1,0x10);
      }
      else {
        uRam200cb770 = *puVar8;
        uRam200cb774 = puVar8[1];
        uRam200cb764 = puVar8[2];
        uRam200cb768 = puVar8[0xb];
        func_0x0c22f6c8(1);
      }
      if (*pbVar19 == 2) {
        func_0x0c1c2f3a(uVar6,0xff222222,0);
        func_0x0c1c2efa(uVar6,0x15,0);
      }
      func_0x0c06b0e8(6,0x2c6a0161,0x2c6b1b91,0x2c6a1727);
      uVar10 = func_0x0c1debbc(uVar6);
      func_0x0c2eee14(uVar10,0x200ca500,0xff,0);
      if (*pbVar19 == 2) {
        func_0x0c2eee14(uVar10,0x200c90b8,0xff,0);
        uVar11 = 0xffffffff;
      }
      else {
        uVar11 = 0xff212121;
      }
      if (*pbVar19 - 1 < 2) {
        func_0x0c1c2eca(uVar10,0x120,0);
        uVar12 = 0x50;
      }
      else {
        func_0x0c1c2eca(uVar10,0xec,0);
        uVar12 = 0x10;
      }
      func_0x0c1bafe2(uVar10,1,0x10,uVar12);
      if (**(int **)(pbVar19 + 4) != 0) {
        func_0x0c1e3e08(uVar10);
        if (*(char *)(*(int *)(pbVar19 + 4) + 4) != '\0') {
          uVar11 = FUN_0c2272a0(*(int *)(pbVar19 + 4) + 5);
        }
      }
      func_0x0c1c303a(uVar10,uVar11,0);
      func_0x0c1e44d8(uVar10,0);
      if ((**(int **)(pbVar19 + 8) != 0) &&
         ((**(int **)(pbVar19 + 0xc) == 0 || (iVar18 = func_0x0c434888(), iVar18 == 0)))) {
        uVar11 = func_0x0c1debbc(uVar6);
        func_0x0c1c2eca(uVar11,0x120,0);
        func_0x0c1e3e08(uVar11,**(undefined4 **)(pbVar19 + 8));
        uVar12 = 0xff999999;
        if (*pbVar19 != 2) {
          uVar12 = 0xff666666;
        }
        func_0x0c1c303a(uVar11,uVar12,0);
        func_0x0c2eee14(uVar11,0x200ba28c,0xff,0);
        func_0x0c1e44d8(uVar11,1);
        if (*pbVar19 - 3 < 2) {
          uVar12 = 8;
        }
        else {
          uVar12 = 4;
        }
        func_0x0c1bc8b8(uVar11,uVar10,0xd,0,uVar12);
        uVar10 = uVar11;
      }
      if (*pbVar19 - 3 < 2) {
        iVar18 = func_0x0c434888(**(undefined4 **)(pbVar19 + 0xc));
        uVar11 = uVar10;
        if (iVar18 != 0) {
          uVar11 = func_0x0c1debbc(uVar6);
          func_0x0c1e3e08(uVar11,**(undefined4 **)(pbVar19 + 0xc));
          func_0x0c2eee14(uVar11,0x200ba28c,0xff,0);
          func_0x0c1c303a(uVar11,0xff404040,0);
          func_0x0c1c2eca(uVar11,0x120,0);
          func_0x0c1bc8b8(uVar11,uVar10,0xd,0,8);
        }
        bVar2 = pbVar19[0x10];
        if (bVar2 != 0) {
          uVar10 = func_0x0c1deba0(uVar6);
          func_0x0c1e17d8(uVar10,0x2c69ffe7);
          func_0x0c1bc8b8(uVar10,uVar11,0xd,0,0x40);
          uVar21 = FUN_0c2272a0(*(int *)(pbVar19 + 0xc) + 5,0x2c6a0184);
          iVar18 = (int)uVar21;
          func_0x0c06b0e8(6,(int)((ulonglong)uVar21 >> 0x20),0x2c6b1b91,0x2c6a1727,iVar18);
          uStack_7c = 0;
          if ((iVar18 != -0x7600) && (uStack_7c = iVar18 + 0x8000, uStack_7c != 0)) {
            uStack_7c = 1;
          }
          bVar14 = pbVar19[0x12];
          iVar18 = **(int **)(pbVar19 + 4);
          if (iVar18 != 0) {
            uVar12 = func_0x0c434888(0x2c6a019b);
            iVar18 = func_0x0c066608(iVar18,0x2c6a019b,uVar12);
            if (iVar18 == 0) {
              bVar14 = 100;
              uStack_7c = (uint)bVar2;
            }
          }
          uVar10 = func_0x0c3c8430(uVar10);
          func_0x0c1baf58(uVar10,0x120,0x14);
          func_0x0c1dbc78(uVar10,0,100);
          func_0x0c1dbc38(uVar10,0);
          func_0x0c1c309a(uVar10,0x21,0);
          func_0x0c1c309a(uVar10,0x21,0x20000);
          if (uStack_7c == 0) {
            func_0x0c1c2f3a(uVar10,0xfff9c200,0x20000);
            uVar12 = 0xfff47d0e;
          }
          else {
            func_0x0c1c2f3a(uVar10,0xff4ab3ff,0x20000);
            uVar12 = 0xff3482ff;
          }
          func_0x0c1c2f5a(uVar10,uVar12,0x20000);
          func_0x0c1c2f6a(uVar10,2,0x20000);
          func_0x0c1c2f4a(uVar10,0);
          func_0x0c1bafe2(uVar10,9,0);
          uVar12 = func_0x0c1deba0(uVar6);
          if (bVar14 < 0x32) {
            if (*pbVar19 == 3) {
              uVar13 = 0x2c6a0044;
            }
            else if (uStack_7c == 0) {
              uVar13 = 0x2c6a020c;
            }
            else {
              uVar13 = 0x2c6a01dd;
            }
            func_0x0c1e17d8(uVar12,uVar13);
            uVar13 = 2;
            uVar22 = 0xffffffe1;
          }
          else {
            if (*pbVar19 == 3) {
              uVar13 = 0x2c6a01ae;
            }
            else if (uStack_7c == 0) {
              uVar13 = 0x2c6a020c;
            }
            else {
              uVar13 = 0x2c6a01dd;
            }
            func_0x0c1e17d8(uVar12,uVar13);
            func_0x0c1bc8b8(uVar12,uVar10,0xb,0,0);
            uVar12 = func_0x0c1bf09c(uVar6);
            func_0x0c1baf58(uVar12,6);
            func_0x0c1c2faa(uVar12,0,0);
            func_0x0c1f0074(uVar12,0,0);
            uVar13 = func_0x0c1c13ec();
            func_0x0c1c2f3a(uVar12,uVar13,0);
            func_0x0c1c2f4a(uVar12,0x66,0);
            func_0x0c1c309a(uVar12,0x7fff,0);
            uVar13 = 9;
            uVar22 = 0;
          }
          func_0x0c1bc8b8(uVar12,uVar10,uVar13,0,uVar22);
          uVar12 = func_0x0c1deba0(uVar6);
          if (*pbVar19 == 3) {
            if (bVar14 == 100) {
              func_0x0c1e17d8(uVar12,0x2c6a023b);
              uVar15 = 0x1e;
            }
            else {
              uVar13 = 0x2c6a00a7;
LAB_0c22c948:
              func_0x0c1e17d8(uVar12,uVar13);
              uVar15 = 0x2b;
            }
            uVar22 = 0xd;
            uVar16 = 0xfa;
            uVar13 = uVar11;
          }
          else {
            if (bVar14 != 100) {
              uVar13 = 0x2c6a02d7;
              goto LAB_0c22c948;
            }
            if (uStack_7c == 0) {
              uVar13 = 0x2c6a02a3;
            }
            else {
              uVar13 = 0x2c6a026f;
            }
            func_0x0c1e17d8(uVar12,uVar13);
            func_0x0c1bc8b8(uVar12,uVar11,0xd,0xfa,0x1e);
            uVar12 = func_0x0c1bf09c(uVar6);
            func_0x0c1baf58(uVar12,6);
            func_0x0c1c2faa(uVar12,0);
            func_0x0c1f0074(uVar12,0);
            uVar13 = func_0x0c1c13ec();
            func_0x0c1c2f3a(uVar12,uVar13,0);
            func_0x0c1c2f4a(uVar12,0x66,0);
            func_0x0c1c309a(uVar12,0x7fff,0);
            uVar22 = 8;
            uVar15 = 0;
            uVar16 = 0xffffffed;
            uVar13 = uVar10;
          }
          func_0x0c1bc8b8(uVar12,uVar13,uVar22,uVar16,uVar15);
          uVar12 = func_0x0c1deba0(uVar6);
          if (*pbVar19 == 3) {
            uVar13 = 0x2c6a00db;
          }
          else if (uStack_7c == 0) {
            uVar13 = 0x2c6a0339;
          }
          else {
            uVar13 = 0x2c6a030b;
          }
          func_0x0c1e17d8(uVar12,uVar13);
          func_0x0c1bc8b8(uVar12,uVar11,0xd,0,0x2f);
          if (*pbVar19 == 3) {
            if (bVar14 < 0x32) {
              uVar21 = func_0x0c486004(bVar14);
              uVar13 = 0x1eb851ec;
              uVar22 = 0x3ff1eb85;
LAB_0c22ca0e:
              func_0x0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar13,uVar22);
              sVar3 = func_0x0c486638();
              uVar13 = 0x2f;
LAB_0c22ca1a:
              iVar18 = (int)sVar3;
LAB_0c22cadc:
              uVar22 = 0xd;
            }
            else {
              if (bVar14 != 0x32) {
                if (bVar14 < 100) {
                  uVar21 = func_0x0c486004(bVar14);
                  uVar13 = 0xf5c28f5c;
                  uVar22 = 0x3fff5c28;
                  goto LAB_0c22ca0e;
                }
                if (bVar14 != 100) goto LAB_0c22c0f2;
                iVar18 = 0xc4;
                uVar13 = 0x2f;
                goto LAB_0c22cadc;
              }
              uVar13 = 0x2f;
LAB_0c22caa6:
              iVar18 = 0;
              uVar22 = 0xe;
            }
            func_0x0c1bc8b8(uVar12,uVar11,uVar22,iVar18,uVar13);
          }
          else {
            if (bVar14 < 0x32) {
              uVar21 = func_0x0c486004(bVar14);
              uVar13 = 0x7ae147ae;
              uVar22 = 0x3fefae14;
LAB_0c22caf0:
              func_0x0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar13,uVar22);
              sVar3 = func_0x0c486638();
              uVar13 = 0x15;
              goto LAB_0c22ca1a;
            }
            if (bVar14 == 0x32) {
              uVar13 = 0x15;
              goto LAB_0c22caa6;
            }
            if (bVar14 < 100) {
              uVar21 = func_0x0c486004(bVar14);
              uVar13 = 0xae147ae1;
              uVar22 = 0x4002e147;
              goto LAB_0c22caf0;
            }
            if (bVar14 == 100) {
              uVar13 = 0x15;
              iVar18 = 0xce;
              goto LAB_0c22cadc;
            }
          }
LAB_0c22c0f2:
          func_0x0c1dbc38(uVar10,bVar14,0);
        }
      }
    }
    else {
      pcVar20 = *(char **)(iVar18 + 8);
      cVar1 = *pcVar20;
      if (cVar1 == '\x02') {
        func_0x0c06b0e8(6,0x2c69ff8b,0x2c6b1b91,0x2c6a0ed5);
        uVar11 = func_0x0c1debbc(uVar6);
        func_0x0c1baf58(uVar11,0x118,0x2a);
        func_0x0c2eee14(uVar11,0x200ca500,0xff,0);
        func_0x0c1c308a(uVar11,1,0);
        func_0x0c1e44d8(uVar11,1);
        func_0x0c1e3e08(uVar11,*(undefined4 *)(pcVar20 + 8));
        func_0x0c1c303a(uVar11,0xff212121,0);
        func_0x0c1bafe2(uVar11,1,0x10,0x13);
        uVar10 = uVar11;
        if (*(int *)(pcVar20 + 0x28) != 0) {
          uVar10 = func_0x0c1debbc(uVar6);
          func_0x0c1baf58(uVar10,0x120,0x2a);
          func_0x0c2eee14(uVar10,0x200ba28c,0xff,0);
          func_0x0c1e44d8(uVar10,1);
          func_0x0c1c308a(uVar10,1,0);
          func_0x0c1e3e08(uVar10,*(undefined4 *)(pcVar20 + 0x28));
          func_0x0c1c303a(uVar10,0xff404040,0);
          func_0x0c1bc8b8(uVar10,uVar11,0xd,0,4);
        }
        uVar11 = uVar10;
        if (*(int *)(pcVar20 + 0x38) != 0) {
          uVar11 = func_0x0c1debbc(uVar6);
          func_0x0c1baf58(uVar11,0x120,0x2a);
          func_0x0c2eee14(uVar11,0x200ba28c,0xff,0);
          func_0x0c1e44d8(uVar11,1);
          func_0x0c1c308a(uVar11,1,0);
          func_0x0c1e3e08(uVar11,*(undefined4 *)(pcVar20 + 0x38));
          func_0x0c1c303a(uVar11,0xff404040,0);
          func_0x0c1bc8b8(uVar11,uVar10,0xd,0,4);
        }
        if ((((*(int *)(pcVar20 + 0x80) != 0) && (*(int *)(pcVar20 + 0x60) != 0)) &&
            (*(int *)(pcVar20 + 0x90) != 0)) && (*(int *)(pcVar20 + 0x70) != 0)) {
          uVar10 = func_0x0c1debbc(uVar6);
          func_0x0c1baf58(uVar10,0x90,0x20);
          func_0x0c2eee14(uVar10,0x200c9098,0xff,0);
          func_0x0c1c303a(uVar10,0xffe5342a,0);
          func_0x0c1c308a(uVar10,1,0);
          func_0x0c1e3e08(uVar10,*(undefined4 *)(pcVar20 + 0x80));
          func_0x0c1bc8b8(uVar10,uVar11,0xd,0,0x10);
          uVar12 = func_0x0c1debbc(uVar6);
          func_0x0c1baf58(uVar12,0x90,0x20);
          func_0x0c2eee14(uVar12,0x200c9098,0xff,0);
          func_0x0c1c303a(uVar12,0xff212121,0);
          func_0x0c1c308a(uVar12,1,0);
          func_0x0c1e3e08(uVar12,*(undefined4 *)(pcVar20 + 0x60));
          func_0x0c1bc8b8(uVar12,uVar10,0xd,0,0);
          uVar10 = func_0x0c1debbc(uVar6);
          func_0x0c1baf58(uVar10,0x90,0x20);
          func_0x0c2eee14(uVar10,0x200c9098,0xff,0);
          func_0x0c1c303a(uVar10,0xffe5342a,0);
          func_0x0c1c308a(uVar10,1,0);
          func_0x0c1e3e08(uVar10,*(undefined4 *)(pcVar20 + 0x90));
          func_0x0c1bc8b8(uVar10,uVar11,0xd,0x90,0x10);
          uVar11 = func_0x0c1debbc(uVar6);
          func_0x0c1baf58(uVar11,0x90,0x20);
          func_0x0c2eee14(uVar11,0x200c9098,0xff,0);
          func_0x0c1c303a(uVar11,0xff212121,0);
          func_0x0c1c308a(uVar11,1,0);
          func_0x0c1e3e08(uVar11,*(undefined4 *)(pcVar20 + 0x70));
          uVar12 = 0;
          goto LAB_0c22bcaa;
        }
      }
      else if (cVar1 == '\x01') {
        uRam200cb770 = *puVar8;
        uRam200cb774 = puVar8[1];
        uRam200cb764 = puVar8[2];
        uRam200cb768 = puVar8[0xb];
        func_0x0c22f6c8(1);
        func_0x0c06b0e8(6,0x2c69ffb7,0x2c6b1b91,0x2c6a0e51);
        uVar11 = func_0x0c1debbc(uVar6);
        func_0x0c1baf58(uVar11,0xec,0x27d1);
        func_0x0c2eee14(uVar11,0x200ca500,0xff,0);
        func_0x0c1e44d8(uVar11,0);
        func_0x0c1e3e08(uVar11,*(undefined4 *)(pcVar20 + 8));
        func_0x0c1c303a(uVar11,0xff000000,0);
        func_0x0c1bafe2(uVar11,1,0x10);
        uVar10 = uVar11;
        if (*(int *)(pcVar20 + 0x18) != 0) {
          uVar10 = func_0x0c1debbc(uVar6);
          func_0x0c1baf58(uVar10,0x120,0x27d1);
          func_0x0c2eee14(uVar10,0x200ca500,0xff,0);
          func_0x0c1e44d8(uVar10,1);
          func_0x0c1e3e08(uVar10,*(undefined4 *)(pcVar20 + 0x18));
          func_0x0c1c303a(uVar10,0xff222222,0);
          func_0x0c1bc8b8(uVar10,uVar11,0xd,0,4);
        }
        uVar11 = uVar10;
        if (*(int *)(pcVar20 + 0x28) != 0) {
          if (pcVar20[0xb4] == '\0') {
            uVar12 = 0xff404040;
          }
          else {
            uVar12 = 0xffff6400;
          }
          uVar11 = func_0x0c1debbc(uVar6);
          func_0x0c1baf58(uVar11,0x120,0x27d1);
          func_0x0c2eee14(uVar11,0x200ba28c,0xff,0);
          func_0x0c1e44d8(uVar11,1);
          func_0x0c1e3e08(uVar11,*(undefined4 *)(pcVar20 + 0x28));
          func_0x0c1c303a(uVar11,uVar12,0);
          func_0x0c1bc8b8(uVar11,uVar10,0xd,0,8);
        }
        uVar12 = uVar11;
        if (*(int *)(pcVar20 + 0x38) != 0) {
          uVar12 = func_0x0c1debbc(uVar6);
          func_0x0c1baf58(uVar12,0x120,0x27d1);
          func_0x0c2eee14(uVar12,0x200ba28c,0xff,0);
          func_0x0c1e44d8(uVar12,0);
          func_0x0c1e3e08(uVar12,*(undefined4 *)(pcVar20 + 0x38));
          func_0x0c1c303a(uVar12,0xff404040,0);
          func_0x0c1bc8b8(uVar12,uVar11,0xd,0,4);
        }
        if (*(int *)(pcVar20 + 0x60) != 0) {
          uVar10 = func_0x0c1bf09c(uVar6);
          func_0x0c1baf58(uVar10,0x120,1);
          func_0x0c1c2faa(uVar10,0);
          func_0x0c1f0074(uVar10,0);
          func_0x0c1c2f3a(uVar10,0xffe6e6e6,0);
          func_0x0c1bc8b8(uVar10,uVar12,0xd,0,0xc);
          uVar12 = func_0x0c1debbc(uVar6);
          func_0x0c1baf58(uVar12,0x120,0x2a);
          func_0x0c2eee14(uVar12,0x200ca500,0xff,0);
          func_0x0c1e44d8(uVar12,1);
          func_0x0c1e3e08(uVar12,*(undefined4 *)(pcVar20 + 0x60));
          func_0x0c1c303a(uVar12,0xff666666,0);
          func_0x0c1c308a(uVar12,1,0);
          func_0x0c1bc8b8(uVar12,uVar10,0xe,0,0x10);
        }
        if (pcVar20[0xb4] != '\0') {
          uVar10 = func_0x0c1deba0(uVar6);
          func_0x0c1e17d8(uVar10,0x2c69ffe7);
          func_0x0c1bc8b8(uVar10,uVar12,0xd,0,0x33);
          uVar10 = func_0x0c3c8430(uVar10);
          func_0x0c1baf58(uVar10,0x120,0x14);
          func_0x0c1dbc78(uVar10,0,100);
          func_0x0c1dbc38(uVar10,0);
          func_0x0c1c309a(uVar10,0x21,0);
          func_0x0c1c309a(uVar10,0x21,0x20000);
          func_0x0c1c2f3a(uVar10,0xffff3900,0x20000);
          func_0x0c1c2f5a(uVar10,0xffff6600,0x20000);
          func_0x0c1c2f6a(uVar10,2,0x20000);
          func_0x0c1c2f4a(uVar10,0);
          func_0x0c1bafe2(uVar10,9,0);
          bVar14 = pcVar20[0xb6];
          uVar11 = func_0x0c1deba0(uVar6);
          if (bVar14 < 0x32) {
            func_0x0c1e17d8(uVar11,0x2c6a0044);
            uVar13 = 2;
            uVar22 = 0xffffffe1;
          }
          else {
            func_0x0c1e17d8(uVar11,0x2c6a0015);
            func_0x0c1bc8b8(uVar11,uVar10,0xb,0,0);
            uVar11 = func_0x0c1bf09c(uVar6);
            func_0x0c1baf58(uVar11,6);
            func_0x0c1c2faa(uVar11,0,0);
            func_0x0c1f0074(uVar11,0,0);
            uVar13 = func_0x0c1c13ec();
            func_0x0c1c2f3a(uVar11,uVar13,0);
            func_0x0c1c2f4a(uVar11,0x66,0);
            func_0x0c1c309a(uVar11,0x7fff,0);
            uVar13 = 9;
            uVar22 = 0;
          }
          func_0x0c1bc8b8(uVar11,uVar10,uVar13,0,uVar22);
          uVar11 = func_0x0c1deba0(uVar6);
          if (bVar14 == 100) {
            func_0x0c1e17d8(uVar11,0x2c6a0073);
            uVar13 = 0x11;
          }
          else {
            func_0x0c1e17d8(uVar11,0x2c6a00a7);
            uVar13 = 0x1e;
          }
          func_0x0c1bc8b8(uVar11,uVar12,0xd,0xfa,uVar13);
          uVar11 = func_0x0c1deba0(uVar6);
          func_0x0c1e17d8(uVar11,0x2c6a00db);
          func_0x0c1bc8b8(uVar11,uVar12,0xd,0,0x20);
          if (bVar14 < 0x32) {
            uVar21 = func_0x0c486004(bVar14);
            uVar13 = 0x1eb851ec;
            uVar22 = 0x3ff1eb85;
LAB_0c22c0d2:
            func_0x0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar13,uVar22);
            sVar3 = func_0x0c486638();
            func_0x0c1bc8b8(uVar11,uVar12,0xd,(int)sVar3,0x20);
          }
          else {
            if (bVar14 == 0x32) {
              uVar22 = 0;
              uVar13 = 0xe;
            }
            else {
              if (bVar14 < 100) {
                uVar21 = func_0x0c486004(bVar14);
                uVar13 = 0xf5c28f5c;
                uVar22 = 0x3fff5c28;
                goto LAB_0c22c0d2;
              }
              if (bVar14 != 100) goto LAB_0c22c0f6;
              uVar22 = 0xc4;
              uVar13 = 0xd;
            }
            func_0x0c1bc8b8(uVar11,uVar12,uVar13,uVar22,0x20);
          }
          goto LAB_0c22c0f2;
        }
      }
      else if (cVar1 == '\x03') {
        func_0x0c06b0e8(6,0x2c6a0101,0x2c6b1b91,0x2c6a0dcd);
        uVar10 = func_0x0c1debbc(uVar6);
        func_0x0c1c2eca(uVar10,0x120,0);
        uVar11 = 0xff000000;
        if ((*(int *)(pcVar20 + 8) != 0) && (func_0x0c1e3e08(uVar10), pcVar20[0xc] != '\0')) {
          uVar11 = FUN_0c2272a0(pcVar20 + 0xd);
        }
        func_0x0c1c303a(uVar10,uVar11,0);
        func_0x0c2eee14(uVar10,0x200ca500,0xff,0);
        func_0x0c1baf58(uVar10,0xed,0x2a);
        func_0x0c1e44d8(uVar10,1);
        func_0x0c1bafe2(uVar10,1,0x10,0x13);
        uVar11 = uVar10;
        if (*(int *)(pcVar20 + 0x28) != 0) {
          uVar11 = func_0x0c1debbc(uVar6);
          func_0x0c1c2eca(uVar11,0x120,0);
          func_0x0c1e3e08(uVar11,*(undefined4 *)(pcVar20 + 0x28));
          func_0x0c1c303a(uVar11,0xff404040,0);
          func_0x0c2eee14(uVar11,0x200ba28c,0xff,0);
          func_0x0c1e44d8(uVar11,0);
          func_0x0c1bc8b8(uVar11,uVar10,0xd,0,8);
        }
        if (*(int *)(pcVar20 + 0x60) != 0) {
          uVar10 = func_0x0c1bf09c(uVar6);
          func_0x0c1baf58(uVar10,0x120,1);
          func_0x0c1c2faa(uVar10,0);
          func_0x0c1f0074(uVar10,0);
          func_0x0c1c2f3a(uVar10,0xffe5e5e5,0);
          func_0x0c1bc8b8(uVar10,uVar11,0xd,0,0xc);
          uVar11 = func_0x0c1debbc(uVar6);
          func_0x0c1c2eca(uVar11,0x120,0);
          func_0x0c1e3e08(uVar11,*(undefined4 *)(pcVar20 + 0x60));
          func_0x0c1c303a(uVar11,0xff212121,0);
          func_0x0c2eee14(uVar11,0x200ca500,0xff,0);
          func_0x0c1e44d8(uVar11,0);
          uVar12 = 0x10;
LAB_0c22bcaa:
          func_0x0c1bc8b8(uVar11,uVar10,0xd,0,uVar12);
        }
      }
      else {
        func_0x0c06b0e8(6,0x2c6a012c,0x2c6b1b91,0x2c6a17b5);
        uVar10 = func_0x0c1debbc(uVar6);
        func_0x0c1c2eca(uVar10,0x120,0);
        uVar11 = 0xff212121;
        if ((*(int *)(pcVar20 + 8) != 0) && (func_0x0c1e3e08(uVar10), pcVar20[0xc] != '\0')) {
          uVar11 = FUN_0c2272a0(pcVar20 + 0xd);
        }
        func_0x0c1c303a(uVar10,uVar11,0);
        func_0x0c2eee14(uVar10,0x200ca500,0xff,0);
        func_0x0c1baf58(uVar10,0xed,0x2a);
        func_0x0c1e44d8(uVar10,1);
        func_0x0c1bafe2(uVar10,1,0x10,0x13);
        uVar11 = uVar10;
        if (*(int *)(pcVar20 + 0x28) != 0) {
          uVar11 = func_0x0c1debbc(uVar6);
          func_0x0c1c2eca(uVar11,0x120,0);
          func_0x0c1e3e08(uVar11,*(undefined4 *)(pcVar20 + 0x28));
          func_0x0c1c303a(uVar11,0xff404040,0);
          func_0x0c2eee14(uVar11,0x200ba28c,0xff,0);
          func_0x0c1e44d8(uVar11,0);
          func_0x0c1bc8b8(uVar11,uVar10,0xd,0,8);
        }
        if (*(int *)(pcVar20 + 0x60) != 0) {
          uVar12 = func_0x0c1bf09c(uVar6);
          func_0x0c1baf58(uVar12,0x120,1);
          func_0x0c1c2faa(uVar12,0);
          func_0x0c1f0074(uVar12,0);
          func_0x0c1c2f3a(uVar12,0xffe5e5e5,0);
          func_0x0c1bc8b8(uVar12,uVar11,0xd,0,0xc);
          uVar10 = uVar12;
          if (*(int *)(pcVar20 + 0x80) != 0) {
            uVar10 = func_0x0c1debbc(uVar6);
            func_0x0c1c2eca(uVar10,0x120,0);
            uVar11 = 0xff212121;
            if (pcVar20[0x84] != '\0') {
              uVar11 = FUN_0c2272a0(pcVar20 + 0x85);
            }
            func_0x0c1e3e08(uVar10,*(undefined4 *)(pcVar20 + 0x80));
            func_0x0c1c303a(uVar10,uVar11,0);
            func_0x0c2eee14(uVar10,0x200ba28c,0xff,0);
            func_0x0c1e44d8(uVar10,0);
            func_0x0c1bc8b8(uVar10,uVar12,0xd,0,0x10);
          }
          uVar11 = func_0x0c1debbc(uVar6);
          func_0x0c1c2eca(uVar11,0x120,0);
          func_0x0c1e3e08(uVar11,*(undefined4 *)(pcVar20 + 0x60));
          func_0x0c1c303a(uVar11,0xff212121,0);
          func_0x0c2eee14(uVar11,0x200ba28c,0xff,0);
          func_0x0c1e44d8(uVar11,0);
          if (*(int *)(pcVar20 + 0x80) == 0) {
            uVar12 = 0x10;
          }
          else {
            uVar12 = 0;
          }
          goto LAB_0c22bcaa;
        }
      }
    }
  }
LAB_0c22c0f6:
  func_0x0c1c1158(uVar6,&UNK_0c2a8631,7,iVar7);
  func_0x0c1c11e4(iVar5,&UNK_0c2a86f1);
  func_0x0c1c1158(iVar5,&UNK_0c2a86f1,9,iVar7);
  func_0x0c1c11e4(iVar5,&UNK_0c2a8729);
  func_0x0c1c1158(iVar5,&UNK_0c2a8729,10,iVar7);
  func_0x0c1bea14(iVar5,2);
  *(undefined4 **)(iVar5 + 0x10) = puVar8;
  func_0x0c1bbaba(uVar6,0x10);
  func_0x0c1bbaba(uVar6,4);
  func_0x0c1efff6(uVar6);
  func_0x0c1bc880(iVar5);
LAB_0c22b8a4:
  func_0x0c1bc880(iVar5);
  func_0x0c1b916c(iVar5,(int)(short)((*(short *)(iVar5 + 0x1a) + 1) - *(short *)(iVar5 + 0x16)));
  return iVar5;
}



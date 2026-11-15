//  @ 0xc2f24f8  (thumb)

void FUN_0c2f24f8(void)

{
  uint *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  int iStack_138;
  uint uStack_130;
  undefined4 uStack_12c;
  uint *puStack_128;
  undefined *puStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  
  func_0x0c06b0e8(6,0x2c64244f,0x2c67b27d,0x2c6efa3e);
  func_0x0c3dbca6(0x2c6effb4,0xc29fc71,0);
  iVar5 = iRam200c8d8c;
  func_0x0c4349c0(0x200d29d0,0,0x3c0);
  if (iVar5 == 0) {
    uVar17 = 0x2c6edf4d;
LAB_0c2f2536:
    uVar4 = 3;
LAB_0c2f2538:
    func_0x0c06b0e8(uVar4,uVar17,0x2c6edf39,0x2c6efba7);
  }
  else {
    iRam200d2d90 = iVar5;
    uStack_130 = 0x32;
    uStack_12c = 8;
    puStack_128 = (uint *)0x0;
    puStack_124 = (undefined *)0x0;
    iVar16 = func_0x0c3002bc(0x2c6edf7e,0x447,0,&uStack_130);
    if (-1 < iVar16) {
      iVar5 = func_0x0c092900(iVar5,0x200d2d94,iVar16);
      if (iVar5 != 0) {
        func_0x0c083370(iVar16);
        uVar17 = 0x2c6edfda;
        goto LAB_0c2f2536;
      }
      iVar5 = func_0x0c0930c0(0x200d2d94,1,&UNK_0c44f889);
      if (iVar5 != 0) {
        func_0x0c083370(iVar16);
        func_0x0c06b0e8(3,0x2c6ee011,0x2c6edf39,0x2c6efba7);
      }
      uVar4 = 6;
      uVar17 = 0x2c6ee049;
      goto LAB_0c2f2538;
    }
    puVar9 = (undefined4 *)func_0x0c064120();
    uVar17 = func_0x0c068494(*puVar9);
    func_0x0c06b0e8(3,0x2c6edf92,0x2c6edf39,0x2c6efba7,iVar16,uVar17);
  }
  func_0x0c3e9fd8(0x12,1,&UNK_0c44952d,0);
  iVar5 = func_0x0c41d874(0x2c6ee06c,0);
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  uRam200d27f9 = (undefined1)iVar5;
  iVar5 = func_0x0c41d874(0x2c6ee082,0);
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  uRam200d27f8 = (undefined1)iVar5;
  uRam200accdc = func_0x0c41d95c(0x2c6ee0a0,0xffffffff);
  func_0x0c3e9fd8(2,0x17,&UNK_0c45d6c1,0);
  func_0x0c3e9fd8(2,0x16,&UNK_0c45d6c1,0);
  uVar17 = func_0x0c3dbaa8();
  func_0x0c3dd4d0(0x2c67b27d,1,uVar17);
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c45d485);
  iVar5 = func_0x0c41d874(0x2c6ee0c2,0);
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  uRam200d2f5d = (undefined1)iVar5;
  uRam200acda0 = func_0x0c41d95c(0x2c6ee0d8,0xffffffff);
  iRam200ce9ec = func_0x0c41d95c(0x2c6ee0fa,0);
  if (iRam200ce9ec != 1) {
    iVar5 = func_0x0c41d95c(0x2c6ee118,0xffffffff);
    uRam200d2f5c = iVar5 != 0x1f41;
  }
  func_0x0c3e9fd8(0x11,8,&UNK_0c45d6c1,0);
  func_0x0c3e9fd8(0x11,9,&UNK_0c45d6c1,0);
  uVar17 = func_0x0c3dba78();
  func_0x0c3dd4d0(0x2c67b27d,2,uVar17);
  uStack_130 = 0;
  uStack_12c = 0;
  iVar5 = func_0x0c41d7c0(0x2c62a28c,&uStack_130);
  if (((-1 < iVar5) && (cRam200d178c = func_0x0c065b16(&uStack_130), cRam200d178c == '\x01')) &&
     (cRam200d29cd == '\0')) {
    func_0x0c084dac(0x2c6ee159);
    cRam200d29cd = '\x01';
  }
  func_0x0c06b0e8(6,0x2c6ee13c,0x2c6e92a0,0x2c6efbc0);
  if (iRam200ba444 == 0) {
    iRam200ba444 = func_0x0c071170(0x18);
    if (iRam200ba444 == 0) {
      uVar17 = 3;
      uVar4 = 0x2c6eb37e;
      goto LAB_0c2f270e;
    }
    func_0x0c4349c0(iRam200ba444,0,0x18);
    func_0x0c09993c(iRam200c8d8c,0x200d17b8);
    iVar5 = func_0x0c2ff13c(0x10,3,0);
    iRam200acd90 = iVar5;
    if (iVar5 < 0) {
      func_0x0c06b0e8(3,0x2c6ee197,0x2c6e9928,0x2c6efdb8,iVar5);
    }
    else {
      uVar19 = func_0x0c2fdbc0(iVar5,2,0);
      if ((int)uVar19 < 0) {
        uVar17 = 0x2c6ee1cc;
LAB_0c2f2a92:
        func_0x0c06b0e8(3,uVar17,0x2c6e9928,0x2c6efc52,uVar19);
      }
      else {
        uVar19 = func_0x0c2fdbc0(iVar5,9,uVar19 | 0x440);
        if ((int)uVar19 < 0) {
          uVar17 = 0x2c6ee1f6;
          goto LAB_0c2f2a92;
        }
      }
      func_0x0c4349c0(&uStack_130,0,0xc);
      uStack_130 = CONCAT22(uStack_130._2_2_,0x10);
      uStack_12c = func_0x0c03ac4c();
      puStack_128 = (uint *)0x11;
      iVar16 = func_0x0c2f046c(iRam200acd90,&uStack_130,0xc);
      iVar5 = iRam200acd90;
      if (iVar16 < 0) {
        func_0x0c06b0e8(3,0x2c6ee220,0x2c6e9928,0x2c6efdb8,iVar16);
      }
      else {
        puVar9 = (undefined4 *)func_0x0c07110c(1,8);
        if (puVar9 == (undefined4 *)0x0) {
          func_0x0c06b0e8(3,0x2c6ee248,0x2c6e9928,0x2c6efb74);
        }
        else {
          puVar9[1] = iVar5;
          piVar6 = (int *)func_0x0c071170(0x5c);
          *puVar9 = piVar6;
          if (piVar6 == (int *)0x0) {
            func_0x0c06b0e8(3,0x2c6ee248,0x2c6e9928,0x2c6efb74);
          }
          else {
            *piVar6 = (int)puVar9;
            iVar5 = func_0x0c092900(iRam200c8d8c,*puVar9,iVar5);
            if (iVar5 == 0) {
              puRam200d2830 = puVar9;
              iVar5 = func_0x0c0930c0(*puVar9,1,&UNK_0c36b4c5);
              if (iVar5 == 0) {
                func_0x0c06b0e8(6,0x2c6ee2bd,0x2c6e9928,0x2c6efdb8);
                goto LAB_0c2f28e6;
              }
              func_0x0c06b0e8(3,0x2c6ee293,0x2c6e9928,0x2c6efdb8,iVar5);
              puVar9 = puRam200d2830;
              if (puRam200d2830 == (undefined4 *)0x0) goto LAB_0c2f2b18;
              func_0x0c0961e8(*puRam200d2830,&UNK_0c36680b);
            }
            else {
              func_0x0c06b0e8(3,0x2c6ee267,0x2c6e9928,0x2c6efb74);
              func_0x0c070790(*puVar9);
            }
          }
          func_0x0c070790(puVar9);
        }
LAB_0c2f2b18:
        puRam200d2830 = (undefined4 *)0x0;
      }
      func_0x0c2e89b0(iRam200acd90);
      iRam200acd90 = -1;
    }
LAB_0c2f28e6:
    uRam200ca9e0 = func_0x0c41d95c(0x2c648cbf,0);
    iVar5 = iRam200ba444;
    if (iRam200ba444 != 0) {
      iVar16 = func_0x0c41d874(0x2c648662,0);
      if (iVar16 == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      *(undefined1 *)(iVar5 + 1) = uVar2;
      iVar16 = func_0x0c41d874(0x2c64853b,0);
      if (iVar16 == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      *(undefined1 *)(iVar5 + 2) = uVar2;
    }
    iVar5 = iRam200ba444;
    if ((iRam200ba444 != 0) &&
       (iVar16 = func_0x0c41d7c0(0x2c648d75,&uStack_130,0x2c6af372), -1 < iVar16)) {
      iVar16 = func_0x0c434c78(&uStack_130,0x2c68ec59);
      uRam200d19d1 = iVar16 == 0;
      *(undefined1 *)(iVar5 + 9) = uRam200d19d1;
    }
    func_0x0c3dbca6(0x2c64afbc,&UNK_0c367dbd,iRam200ba444);
    *(undefined1 *)(iRam200ba444 + 3) = 1;
    func_0x0c4349c0(0x200cc360,0,0xb8);
    func_0x0c09993c(iRam200c8d8c,0x200cc3b8);
    func_0x0c434594(9,&UNK_0c36b1b1);
    func_0x0c3c8980(&UNK_0c3669e5);
    func_0x0c3b4678(&UNK_0c3669f9);
    func_0x0c3b4534(7,&UNK_0c36a6d1,0);
    if (iRam200ba444 != 0) {
      func_0x0c2e6be4();
    }
    func_0x0c3b4534(4,&UNK_0c367ed9,iRam200ba444,0);
    func_0x0c3b4534(5,&UNK_0c367ed9,iRam200ba444,0);
    func_0x0c3b4534(9,&UNK_0c367ed9,iRam200ba444,0);
    uRam200c932e = func_0x0c41d95c(0x2c643b2e,0);
    uRam200d1644 = uRam200c932e;
    func_0x0c3dbca6(0x2c64afbc,&UNK_0c367f41);
    iVar5 = func_0x0c41d95c(0x2c63f2a0,0xffffffff);
    if (iVar5 == 0) {
      uRam200d16f4 = 1;
    }
    else if (iVar5 == 1) {
      uRam200d16f4 = 2;
    }
    else {
      uRam200d16f4 = 0;
    }
    iVar5 = func_0x0c41d95c(0x2c643b43,0xffffffff);
    if (iVar5 == -1) {
      func_0x0c06b0e8(3,0x2c6ee2e4,0x2c6e92a0,0x2c6efaec);
      iVar5 = 0;
    }
    *(int *)(iRam200ba444 + 0xc) = iVar5;
    iVar5 = func_0x0c41d7c0(0x2c643b5a,0x200d10f4,0x2c62996e);
    if (iVar5 < 0) {
      func_0x0c06b0e8(3,0x2c6ea5aa,0x2c6e92a0,0x2c6efacf,0x2c643b5a);
    }
    func_0x0c3dbca6(0x2c6418a8,&UNK_0c3666ff,iRam200ba444);
    func_0x0c2e6818(0);
    func_0x0c3b4534(0x11,&UNK_0c366819,iRam200ba444,0);
    func_0x0c2e6720(0);
    func_0x0c3b4534(0x14,&UNK_0c366721,0);
    puRam200d1274 = &UNK_0c464275;
    func_0x0c3e4274(*(char *)(iRam200ba444 + 2) == '\x02');
    uRam200d1254 = 0xffffffff;
    uRam200d1258 = 0xffffffff;
    uRam200d125c = 0xffffffff;
    uRam200d1260 = 0xffffffff;
    uRam200d1264 = 0xffffffff;
    uRam200d1268 = 0xffffffff;
    func_0x0c3dbca6(0x2c64afbc,&UNK_0c368071);
    iVar5 = iRam200ba444;
    if (iRam200ba444 != 0) {
      iVar16 = func_0x0c41d874(0x2c6ee305,1);
      if (iVar16 == 0) {
        *(undefined1 *)(iVar5 + 0x14) = 0;
      }
      else {
        *(undefined1 *)(iVar5 + 0x14) = 1;
      }
    }
  }
  else {
    uVar17 = 6;
    uVar4 = 0x2c6ee172;
LAB_0c2f270e:
    func_0x0c06b0e8(uVar17,uVar4,0x2c6e92a0,0x2c6efbc0);
  }
  uRam200d2f56 = 0xe6;
  uRam200d2f54 = 0x148;
  uRam200d2790 = 0x200d2790;
  uRam200d2794 = 0x200d2790;
  iRam200cacd0 = func_0x0c071170(0x78);
  if (iRam200cacd0 == 0) {
    func_0x0c06b0e8(3,0x2c6ee324,0x2c69dc67,0x2c6efd86);
  }
  else {
    func_0x0c4349c0(iRam200cacd0,0,0x78);
    iRam200cec9c = func_0x0c3d6fb0(0x2c6ee34f,0x2c62996e);
    if (((iRam200cec9c != 0) &&
        (iRam200ceca0 = func_0x0c3d6fb0(0x2c6ee36a,0x2c6ee362), iRam200ceca0 != 0)) &&
       ((iRam200ceca4 = func_0x0c3d6fb0(0x2c6ee34f,0x2c6ee37f), iRam200ceca4 != 0 &&
        ((((iRam200ce85c = func_0x0c3d6fb0(0x2c6ee36a,0x2c6ee384), iRam200ce85c != 0 &&
           (iRam200ce860 = func_0x0c3d6fb0(0x2c6ee36a,0x2c6ee362), iRam200ce860 != 0)) &&
          (iRam200ce864 = func_0x0c3d6fb0(iRam200ce85c,0x2c6ee37f), iRam200ce864 != 0)) &&
         (iRam200cea40 = func_0x0c3d6fb0(0x2c6ee36a,0x2c6ee38d), iRam200cea40 != 0)))))) {
      iVar5 = func_0x0c3b6c90(0x2c6ee34f);
      if (iVar5 == 0) {
        func_0x0c06b0e8(3,0x2c6c81bd,0x2c69dc67,0x2c6efd78,0x2c6ee34f);
      }
      iVar5 = func_0x0c3b6c90(iRam200ce85c);
      if (iVar5 == 0) {
        func_0x0c06b0e8(3,0x2c6c81bd,0x2c69dc67,0x2c6efd78,iRam200ce85c);
      }
      iVar5 = func_0x0c3b6c90(iRam200ce860);
      if (iVar5 == 0) {
        func_0x0c06b0e8(3,0x2c6c81bd,0x2c69dc67,0x2c6efd78,iRam200ce860);
      }
      iVar16 = iRam200cea40;
      iVar5 = iRam200cacd0;
      iVar18 = iRam200cacd0 + 0x70;
      *(int *)(iRam200cacd0 + 0x70) = iVar18;
      *(int *)(iVar5 + 0x74) = iVar18;
      if ((iVar16 == 0) || (iVar5 == 0)) {
        func_0x0c06b0e8(3,0x2c6ee3a1,0x2c69dc67,0x2c6efa92);
LAB_0c2f2d9a:
        *(undefined4 *)(iVar5 + 0x40) = 0;
      }
      else {
        iVar16 = func_0x0c2e94d4();
        if (iVar16 == 0) goto LAB_0c2f2d9a;
        iVar20 = func_0x0c088ad8();
        if (iVar20 == 0) {
          func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c6efe5a,0x2c77eb99);
LAB_0c2f3400:
          while (iVar18 != *(int *)(iVar5 + 0x74)) {
            iVar20 = func_0x0c28b4ce(iVar18);
            if (*(int *)(iVar20 + 0xa4) != 0) {
              func_0x0c070790();
              *(undefined4 *)(iVar20 + 0xa4) = 0;
            }
            func_0x0c070790(iVar20);
          }
          iVar18 = -1;
        }
        else {
          iVar7 = func_0x0c083584(iVar20,0x2c6ee3ca);
          if (iVar7 == 0) {
            uVar17 = 0x2c5dfed8;
LAB_0c2f2ff4:
            func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c6efe5a,uVar17);
LAB_0c2f3000:
            func_0x0c0834a4(iVar20);
            goto LAB_0c2f3400;
          }
          iVar8 = func_0x0c083584(iVar7,0x2c6ee3d6);
          if (iVar8 == 0) {
            uVar17 = 0x2c6ee3e7;
            goto LAB_0c2f2ff4;
          }
          func_0x0c068350(iVar5,0x40,0x2c64bb12,*(undefined4 *)(iVar8 + 0x10));
          iVar7 = func_0x0c083584(iVar7,0x2c6ee3f0);
          if (iVar7 == 0) {
            uVar17 = 0x2c6ee3f7;
            goto LAB_0c2f2ff4;
          }
          uVar17 = func_0x0c065b16(*(undefined4 *)(iVar7 + 0x10));
          *(undefined4 *)(iVar5 + 0x40) = uVar17;
          iVar7 = func_0x0c083584(iVar20,0x2c6ee400);
          if (iVar7 == 0) {
            uVar17 = 0x2c663489;
            goto LAB_0c2f2ff4;
          }
          iVar8 = func_0x0c0834f0();
          if (iVar8 < 1) {
            uVar17 = 0x2c6ee40f;
LAB_0c2f2e28:
            func_0x0c06b0e8(3,uVar17,0x2c69dc67,0x2c6efe5a);
            goto LAB_0c2f3000;
          }
          iStack_138 = 0;
          do {
            puVar9 = (undefined4 *)func_0x0c07110c(1,0xc4);
            if (puVar9 == (undefined4 *)0x0) {
              uVar17 = 0x2c6ee438;
              goto LAB_0c2f2ff4;
            }
            *puVar9 = *(undefined4 *)(iVar5 + 0x70);
            puVar9[1] = iVar18;
            *(undefined4 **)(*(int *)(iVar5 + 0x70) + 4) = puVar9;
            *(undefined4 **)(iVar5 + 0x70) = puVar9;
            iVar10 = func_0x0c083504(iVar7,iStack_138);
            if (iVar10 == 0) {
              uVar17 = 0x2c79bcac;
              goto LAB_0c2f2ff4;
            }
            iVar11 = func_0x0c083584(iVar10,0x2c6b2cb2);
            if (iVar11 == 0) {
              uVar17 = 0x2c6b2cb2;
              goto LAB_0c2f2ff4;
            }
            func_0x0c068350(puVar9 + 2,0x40,0x2c64bb12,*(undefined4 *)(iVar11 + 0x10));
            iVar11 = func_0x0c083584(iVar10,0x2c661ff0);
            if (iVar11 == 0) {
              uVar17 = 0x2c661ff0;
              goto LAB_0c2f2ff4;
            }
            func_0x0c068350(puVar9 + 0x12,0x40,0x2c64bb12,*(undefined4 *)(iVar11 + 0x10));
            iVar11 = func_0x0c083584(iVar10,0x2c6ee442);
            if ((iVar11 != 0) && (iVar12 = func_0x0c0834f0(), 0 < iVar12)) {
              iVar13 = func_0x0c07110c(iVar12,8);
              if (iVar13 == 0) {
                uVar17 = 0x2c6ee453;
                goto LAB_0c2f2e28;
              }
              iVar22 = 0;
              piVar6 = (int *)(iVar13 + 4);
              do {
                iVar14 = func_0x0c083504(iVar11,iVar22);
                if (iVar14 == 0) {
                  uVar17 = 0x2c6ee480;
                  goto LAB_0c2f2e28;
                }
                iVar15 = func_0x0c083584(iVar14,0x2c79d653);
                uVar2 = func_0x0c065b16(*(undefined4 *)(iVar15 + 0x10));
                *(undefined1 *)(piVar6 + -1) = uVar2;
                iVar14 = func_0x0c083584(iVar14,0x2c6ee447);
                iVar15 = func_0x0c434888(*(undefined4 *)(iVar14 + 0x10));
                iVar15 = func_0x0c07110c(1,iVar15 + 1);
                if (iVar15 == 0) {
                  uVar17 = 0x2c6ee4b2;
                  goto LAB_0c2f2e28;
                }
                func_0x0c068300(iVar15,0x2c64bb12,*(undefined4 *)(iVar14 + 0x10));
                iVar22 = iVar22 + 1;
                *piVar6 = iVar15;
                piVar6 = piVar6 + 2;
              } while (iVar12 != iVar22);
              puVar9[0x2c] = iVar12;
              puVar9[0x2d] = iVar13;
            }
            uVar17 = 0x2c6584c1;
            iVar11 = func_0x0c083584(iVar10,0x2c6584c1);
            if (iVar11 == 0) goto LAB_0c2f2ff4;
            uVar4 = func_0x0c065b16(*(undefined4 *)(iVar11 + 0x10));
            uVar17 = 0x2c6240ea;
            puVar9[0x23] = uVar4;
            iVar11 = func_0x0c083584(iVar10,0x2c6240ea);
            if (iVar11 == 0) goto LAB_0c2f2ff4;
            uVar2 = func_0x0c065b16(*(undefined4 *)(iVar11 + 0x10));
            uVar17 = 0x2c69dccd;
            *(undefined1 *)(puVar9 + 0x22) = uVar2;
            iVar11 = func_0x0c083584(iVar10,0x2c69dccd);
            if (iVar11 == 0) goto LAB_0c2f2ff4;
            iVar11 = func_0x0c065b16(*(undefined4 *)(iVar11 + 0x10));
            if (iVar11 != 0) {
              iVar11 = 1;
            }
            *(char *)(puVar9 + 0x24) = (char)iVar11;
            iVar11 = func_0x0c083584(iVar10,0x2c6ee4d5);
            if (iVar11 == 0) {
              uVar17 = 0x2c6c2c06;
              goto LAB_0c2f2ff4;
            }
            iVar11 = func_0x0c065b16(*(undefined4 *)(iVar11 + 0x10));
            if (iVar11 != 0) {
              iVar11 = 1;
            }
            uVar17 = 0x2c75d342;
            *(char *)((int)puVar9 + 0x91) = (char)iVar11;
            iVar11 = func_0x0c083584(iVar10,0x2c75d342);
            if (iVar11 == 0) goto LAB_0c2f2ff4;
            iVar11 = func_0x0c065b16(*(undefined4 *)(iVar11 + 0x10));
            if (iVar11 != 0) {
              iVar11 = 1;
            }
            *(char *)((int)puVar9 + 0x92) = (char)iVar11;
            iVar11 = func_0x0c083584(iVar10,0x2c6ee4df);
            if (iVar11 == 0) {
              uVar17 = 0x2c6ee4e7;
              goto LAB_0c2f2ff4;
            }
            iVar11 = func_0x0c065b16(*(undefined4 *)(iVar11 + 0x10));
            if (iVar11 != 0) {
              iVar11 = 1;
            }
            *(char *)((int)puVar9 + 0x93) = (char)iVar11;
            iVar11 = func_0x0c083584(iVar10,0x2c6ee4ed);
            if (iVar11 == 0) {
              uVar17 = 0x2c6986c9;
              goto LAB_0c2f2ff4;
            }
            iVar11 = func_0x0c065b16(*(undefined4 *)(iVar11 + 0x10));
            if (iVar11 != 0) {
              iVar11 = 1;
            }
            *(char *)(puVar9 + 0x25) = (char)iVar11;
            iVar11 = func_0x0c083584(iVar10,0x2c6ee4f9);
            if (iVar11 == 0) {
              uVar17 = 0x2c6ee501;
              goto LAB_0c2f2ff4;
            }
            iVar11 = func_0x0c065b16(*(undefined4 *)(iVar11 + 0x10));
            if (iVar11 != 0) {
              iVar11 = 1;
            }
            *(char *)((int)puVar9 + 0x95) = (char)iVar11;
            iVar11 = func_0x0c083584(iVar10,0x2c639de7);
            if (iVar11 != 0) {
              iVar11 = func_0x0c065b16(*(undefined4 *)(iVar11 + 0x10));
              if (iVar11 != 0) {
                iVar11 = 1;
              }
              *(char *)((int)puVar9 + 0x97) = (char)iVar11;
            }
            iVar11 = func_0x0c083584(iVar10,0x2c6ee50b);
            if (iVar11 != 0) {
              uVar3 = func_0x0c065b16(*(undefined4 *)(iVar11 + 0x10));
              *(undefined2 *)(puVar9 + 0x2e) = uVar3;
            }
            iVar11 = func_0x0c083584(iVar10,0x2c6ee51d);
            if (iVar11 != 0) {
              iVar11 = func_0x0c065b16(*(undefined4 *)(iVar11 + 0x10));
              if (iVar11 != 0) {
                iVar11 = 1;
              }
              *(char *)((int)puVar9 + 0x96) = (char)iVar11;
            }
            iVar11 = func_0x0c083584(iVar10,0x2c6ee52d);
            if (iVar11 != 0) {
              iVar11 = func_0x0c065b16(*(undefined4 *)(iVar11 + 0x10));
            }
            uVar17 = 0x2c6ee53a;
            puVar9[0x2f] = iVar11;
            iVar11 = func_0x0c083584(iVar10,0x2c6ee53a);
            if (iVar11 == 0) goto LAB_0c2f2ff4;
            uVar17 = func_0x0c065b16(*(undefined4 *)(iVar11 + 0x10));
            puVar9[0x26] = uVar17;
            iVar11 = func_0x0c083584(iVar10,0x2c6ee551);
            if (iVar11 == 0) {
LAB_0c2f316a:
              uVar17 = 0x2c64c038;
              goto LAB_0c2f2ff4;
            }
            iVar12 = func_0x0c0834f0();
            puVar9[0x28] = iVar12;
            if (iVar12 != 0) {
              iVar13 = func_0x0c07110c(iVar12,4);
              puVar9[0x29] = iVar13;
              if (iVar13 == 0) {
                uVar17 = 0x2c6ee546;
                goto LAB_0c2f2ff4;
              }
              iVar13 = 0;
              do {
                iVar22 = func_0x0c083504(iVar11,iVar13);
                if (iVar22 == 0) goto LAB_0c2f31ec;
                uVar17 = func_0x0c065b16(*(undefined4 *)(iVar22 + 0x10));
                *(undefined4 *)(puVar9[0x29] + iVar13 * 4) = uVar17;
                iVar13 = iVar13 + 1;
              } while (iVar12 != iVar13);
            }
            uVar17 = 0x2c6ee578;
            iVar11 = func_0x0c083584(iVar10,0x2c6ee578);
            if (iVar11 == 0) goto LAB_0c2f2ff4;
            iVar12 = func_0x0c0834f0();
            puVar9[0x2a] = iVar12;
            if (iVar12 != 0) {
              iVar13 = func_0x0c07110c(iVar12,4);
              puVar9[0x2b] = iVar13;
              if (iVar13 == 0) {
                uVar17 = 0x2c6ee56d;
                goto LAB_0c2f2ff4;
              }
              iVar13 = 0;
              do {
                iVar22 = func_0x0c083504(iVar11,iVar13);
                if (iVar22 == 0) goto LAB_0c2f31ec;
                uVar17 = func_0x0c065b16(*(undefined4 *)(iVar22 + 0x10));
                *(undefined4 *)(puVar9[0x2b] + iVar13 * 4) = uVar17;
                iVar13 = iVar13 + 1;
              } while (iVar12 != iVar13);
            }
            iVar10 = func_0x0c083584(iVar10,0x2c6ee55d);
            if (iVar10 == 0) goto LAB_0c2f316a;
            iVar11 = func_0x0c0834f0();
            if (0 < iVar11) {
              iVar12 = func_0x0c07110c(iVar11,0x41);
              puVar9[0x27] = iVar12;
              if (iVar12 == 0) {
                uVar17 = 0x2c6ee58a;
                goto LAB_0c2f2e28;
              }
              iVar12 = 0;
              do {
                iVar22 = puVar9[0x27] + iVar12 * 0x41;
                uVar17 = func_0x0c083504(iVar10,iVar12);
                iVar13 = func_0x0c083584(uVar17,0x2c661ff0);
                if (iVar13 == 0) {
                  uVar17 = 0x2c6ee5b6;
                  goto LAB_0c2f2ff4;
                }
                func_0x0c068350(iVar22,0x40,0x2c64bb12,*(undefined4 *)(iVar13 + 0x10));
                iVar13 = func_0x0c083584(uVar17,0x2c6240ea);
                if (iVar13 == 0) {
                  uVar17 = 0x2c6ee5c1;
                  goto LAB_0c2f2e28;
                }
                uVar2 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
                iVar12 = iVar12 + 1;
                *(undefined1 *)(iVar22 + 0x40) = uVar2;
              } while (iVar11 != iVar12);
            }
            iStack_138 = iStack_138 + 1;
          } while (iVar8 != iStack_138);
          func_0x0c0834a4(iVar20);
          iVar18 = 0;
        }
        func_0x0c070790(iVar16);
        if (iVar18 != 0) goto LAB_0c2f2d9a;
      }
      iVar5 = iRam200cacd0;
      iVar16 = func_0x0c3b4f74(iRam200cacd0,0x200ca6d0);
      if ((iVar16 == 0) && (*(int *)(iVar5 + 0x40) == 1)) {
        uVar17 = 0x2c6ee5f3;
      }
      else {
        func_0x0c06b0e8(6,0x2c6ee632,0x2c69dc67,0x2c6efd65);
        *(undefined4 *)(iVar5 + 0x40) = 0;
        func_0x0c068350(iVar5,0x40,0x2c64bb12,0x200ca6d0);
        func_0x0c46dfc0(iRam200cea40,iVar5,iRam200cacd0 + 0x70);
        uStack_130 = 0;
        func_0x0c4349c0(&uStack_12c,0,0xfc);
        piVar6 = *(int **)(iRam200cacd0 + 0x74);
        piVar21 = (int *)(*(int **)(iRam200cacd0 + 0x74))[1];
        while (piVar6 != (int *)(iRam200cacd0 + 0x70)) {
          uVar17 = 0x2c6c81d7;
          func_0x0c068350(&uStack_130,0x100,0x2c6c4c33,
                          *(undefined4 *)((uint)*(byte *)(piVar6 + 0x22) * 4 + 0x200cec9c),
                          piVar6 + 2,0x2c6c81d7);
          iVar16 = func_0x0c06e7a6(&uStack_130,0);
          if ((iVar16 != 0) && (*(byte *)(piVar6 + 0x22) < 3)) {
            func_0x0c4349c0(&uStack_130,0,0x100);
            func_0x0c068350(&uStack_130,0x100,0x2c77db45,
                            *(undefined4 *)((uint)*(byte *)(piVar6 + 0x22) * 4 + 0x200ce85c),
                            piVar6 + 2,uVar17);
            iVar16 = func_0x0c434888(&uStack_130);
            if (iVar16 != 0) {
              func_0x0c3b4314(&uStack_130);
              func_0x0c06b0e8(6,0x2c6ee66f,0x2c69dc67,0x2c6efcc5,&uStack_130);
            }
            iVar16 = *piVar6;
            *(int *)piVar6[1] = iVar16;
            *(int *)(iVar16 + 4) = piVar6[1];
            *piVar6 = 0;
            piVar6[1] = 0;
            func_0x0c3d2c8c(piVar6);
          }
          piVar6 = piVar21;
          piVar21 = (int *)piVar21[1];
        }
        func_0x0c4600fc(iRam200cec9c,0);
        func_0x0c4600fc(iRam200ceca0,1);
        func_0x0c4600fc(iRam200ceca4,2);
        func_0x0c3da4d8(0);
        func_0x0c3da4d8(1);
        iVar16 = iRam200cacd0;
        *(undefined4 *)(iVar5 + 0x40) = 1;
        func_0x0c46dfc0(iRam200cea40,iVar5,iVar16 + 0x70);
        uVar17 = 0x2c6ee6a4;
      }
      func_0x0c06b0e8(6,uVar17,0x2c69dc67,0x2c6efd65);
      iVar5 = iRam200cacd0;
      iVar16 = iRam200cacd0 + 0x70;
      uStack_130 = 0;
      func_0x0c4349c0(&uStack_12c,0,0x3c);
      for (iVar5 = *(int *)(iVar5 + 0x74); iVar16 != iVar5; iVar5 = *(int *)(iVar5 + 4)) {
        if (*(int *)(iVar5 + 0xbc) != 0) {
          func_0x0c4349f0(&uStack_130,iVar5 + 8,0x40);
        }
      }
      if ((uStack_130 & 0xff) != 0) {
        func_0x0c3d2c60(&uStack_130,1);
      }
      iVar16 = iRam200cacd0;
      iVar20 = iRam200cacd0 + 0x70;
      iVar18 = *(int *)(iRam200cacd0 + 0x74);
      for (iVar5 = iVar18; iVar20 != iVar5; iVar5 = *(int *)(iVar5 + 4)) {
        if ((*(char *)(iVar5 + 0x88) != '\x02') && (*(char *)(iVar5 + 0x90) != '\0'))
        goto LAB_0c2f33b4;
      }
      iVar5 = 0;
LAB_0c2f33b4:
      *(int *)(iRam200cacd0 + 0x44) = iVar5;
      for (iVar5 = iVar18; iVar20 != iVar5; iVar5 = *(int *)(iVar5 + 4)) {
        if ((*(char *)(iVar5 + 0x88) == '\x02') && (*(char *)(iVar5 + 0x90) != '\0'))
        goto LAB_0c2f33d2;
      }
      iVar5 = 0;
LAB_0c2f33d2:
      *(int *)(iVar16 + 0x48) = iVar5;
      for (; iVar18 != iVar20; iVar18 = *(int *)(iVar18 + 4)) {
        iVar5 = func_0x0c3d5d80(iVar18 + 8);
        if (iVar5 != 0) {
          *(int *)(iVar18 + 0xc0) = iVar5;
        }
      }
      func_0x0c3de0b4(&UNK_0c453079);
    }
  }
  func_0x0c1f2ae0(iRam200c8d8c);
  iVar5 = func_0x0c06e7a6(0x2c6ee6cd,0);
  if (iVar5 < 0) {
    func_0x0c06b0e8(3,0x2c68ad5d,0x2c6e919f,0x2c6efadf);
    func_0x0c3b6c90(0x2c6ee6cd);
    iVar5 = func_0x0c41d874(0x2c6a1f78,0);
    if (iVar5 == 0) {
      uRam200d124c = 1;
    }
    if (cRam200bd30c != '\0') {
      uRam200d124c = 2;
      uRam200d1250 = func_0x0c06b470(0);
    }
    func_0x0c06b0e8(6,0x2c6ee6e4,0x2c6e919f,0x2c6efb29,uRam200d124c);
    func_0x0c3b7478(0x2c6e927d,0x2c6e9274,0x200d124c,8);
  }
  else {
    func_0x0c3b7514(0x2c6e927d,0x2c6e9274,0x200d124c,8);
  }
  func_0x0c3b4534(8,&UNK_0c367d81,0);
  func_0x0c3e9fd8(2,2,&UNK_0c3696c1,0);
  func_0x0c3e9fd8(2,1,&UNK_0c369755,0);
  func_0x0c3e9fd8(2,6,&UNK_0c369dcd,0);
  func_0x0c3e9fd8(2,0x50,&UNK_0c3699cd,0);
  func_0x0c3e9fd8(2,0,&UNK_0c369b15);
  func_0x0c3e9fd8(2,0x3f,&UNK_0c367b7d,0);
  func_0x0c3e9fd8(8,0x1d,&UNK_0c369635,0);
  func_0x0c3e9fd8(0xb,4,&UNK_0c369b8d,0);
  func_0x0c3e9fd8(0xd,0,&UNK_0c369c0d);
  func_0x0c3e9fd8(0xd,1,&UNK_0c34a76d,0);
  func_0x0c3e9fd8(0xd,4,&UNK_0c367c61,0);
  func_0x0c434594(5,&UNK_0c369e75);
  func_0x0c3e9fd8(2,0x15,&UNK_0c369869,0);
  func_0x0c3e9fd8(2,9,&UNK_0c369931,0);
  func_0x0c09993c(iRam200c8d8c,0x200c8ad8);
  func_0x0c099a74(0x200c8ad8,&UNK_0c2693f5,0x14,0,0x14,0);
  if (iRam200d2808 == 0) {
    iRam200d2808 = 1;
    iVar5 = func_0x0c3e9fd8(8,0,&UNK_0c26b015);
    if (iVar5 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c685446,0x2c6efb61,0);
    }
  }
  func_0x0c1f1f64();
  func_0x0c1f1f64();
  func_0x0c06b0e8(6,0x2c6859a0,0x2c6ee6fe,0x2c6efdcc,uRam200ba452,uRam200ba45a,uRam200ba464,
                  uRam200ba462,uRam200ba45c,uRam200ba466);
  uVar19 = (uint)bRam200ba457;
  uVar23 = func_0x0c486028(uRam200ba44e);
  uVar24 = func_0x0c486028(uRam200ba45e);
  func_0x0c06b0e8(6,0x2c685a1a,0x2c6ee6fe,0x2c6efdcc,uRam200ba456,uRam200ba458,uVar24,uVar23,uVar19)
  ;
  func_0x0c06b0e8(6,0x2c6ee70c,0x2c6ee6fe,0x2c6efdcc,uRam200ba467,uRam200ba468,uRam200ba469,
                  uRam200ba46a);
  func_0x0c06b0e8(6,0x2c6ee768,0x2c6ee6fe,0x2c6efdcc,uRam200c8b30,uRam200c8b34,uRam200c8b38,
                  uRam200c8b3c,uRam200c8b40,uRam200c8b44);
  func_0x0c3b4534(0x2e,&UNK_0c272235,0);
  func_0x0c3e9fd8(0x11,6,&UNK_0c439ef5,0);
  func_0x0c3e9fd8(0x11,7,&UNK_0c439ef5,0);
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c43a579,0);
  iVar5 = iRam200c8d8c;
  func_0x0c06b0e8(6,0x2c6ee7dd,0x2c69f2e0,0x2c6efc15);
  puStack_128 = (uint *)0x0;
  puStack_124 = (undefined *)0x0;
  uStack_130 = 5;
  uStack_12c = 4;
  iVar16 = func_0x0c3002bc(0x2c6ee802,0x407,0x1b6,&uStack_130);
  if (iVar16 < 0) {
    uVar17 = 0x2c6ee81a;
  }
  else {
    iVar5 = func_0x0c092900(iVar5,0x200d2e8c,iVar16);
    if (iVar5 == 0) {
      iVar5 = func_0x0c0930c0(0x200d2e8c,1,&UNK_0c4641a9);
      if (iVar5 != 0) {
        func_0x0c083370(iVar16);
        func_0x0c06b0e8(3,0x2c6ee84e,0x2c69f2e0,0x2c6efc15);
      }
      func_0x0c09993c(iRam200c8d8c,0x200cb6d0);
      func_0x0c09993c(iRam200c8d8c,0x200d2798);
      goto LAB_0c2f37c8;
    }
    func_0x0c083370(iVar16);
    uVar17 = 0x2c6ee831;
  }
  func_0x0c06b0e8(3,uVar17,0x2c69f2e0,0x2c6efc15);
LAB_0c2f37c8:
  if (cRam200cada0 != '\0') {
    func_0x0c3e9fd8(2,0x50,&UNK_0c4624cd,0);
    func_0x0c434594(0xd,&UNK_0c461fa9);
    func_0x0c3dbca6(0x2c64afbc,&UNK_0c45e101,0);
    func_0x0c3b4534(10,&UNK_0c462569,0);
    puVar1 = puRam200d27f0;
    if (puRam200d27f0 == (uint *)0x0) {
      func_0x0c06b0e8(3,0x2c6ee877,0x2c6ee86c,0x2c6efd0f);
    }
    else {
      if (puRam200d27f0[1] != 0 || puRam200d27f0[1] < (uint)(5 < *puRam200d27f0)) {
        func_0x0c3b5b28();
      }
      uStack_11c = 0;
      uStack_130 = 0x5460;
      uStack_12c = 0;
      puStack_124 = &UNK_0c462499;
      puStack_128 = puVar1;
      uStack_120 = 1;
      uVar23 = func_0x0c3b59ec(&uStack_130);
      uVar19 = (uint)((ulonglong)uVar23 >> 0x20);
      if (uVar19 == 0 && (5 < (uint)uVar23) <= uVar19) {
        func_0x0c06b0e8(3,0x2c6ee89b,0x2c6ee86c,0x2c6efc8d,uVar23);
      }
      *(undefined8 *)puVar1 = uVar23;
    }
  }
  func_0x0c09993c(iRam200c8d8c,0x200d11b0);
  iVar5 = func_0x0c2e6c48();
  if (iVar5 != 0) {
    uRam200d1638 = func_0x0c3b4534(0x2201,&UNK_0c3681e5,0);
    uRam200d1778 = func_0x0c3b4534(0x11,&UNK_0c36856d,0);
  }
  return;
LAB_0c2f31ec:
  uVar17 = 0x2c748ffd;
  goto LAB_0c2f2ff4;
}



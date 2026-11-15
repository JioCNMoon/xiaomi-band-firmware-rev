//  @ 0xc2f28c8  (thumb)

void FUN_0c2f28c8(void)

{
  uint *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int *unaff_r4;
  int iVar13;
  int *unaff_r7;
  undefined4 *unaff_r8;
  int *piVar14;
  int iVar15;
  undefined8 uVar16;
  
  iVar4 = func_0x0c2ff13c();
  iRam200acd90 = iVar4;
  if (iVar4 < 0) {
    func_0x0c06b0e8(3,0x2c6ee197,0x2c6e9928,0x2c6efdb8);
  }
  else {
    uVar6 = func_0x0c2fdbc0(iVar4,2);
    if ((int)uVar6 < 0) {
      uVar11 = 0x2c6ee1cc;
LAB_0c2f2a92:
      func_0x0c06b0e8(3,uVar11,0x2c6e9928,0x2c6efc52);
    }
    else {
      iVar4 = func_0x0c2fdbc0(iVar4,9,uVar6 | 0x440);
      if (iVar4 < 0) {
        uVar11 = 0x2c6ee1f6;
        goto LAB_0c2f2a92;
      }
    }
    func_0x0c4349c0(unaff_r7 + 8,0,0xc);
    *(undefined2 *)(unaff_r7 + 8) = 0x10;
    iVar4 = func_0x0c03ac4c();
    unaff_r7[9] = iVar4;
    iVar4 = iRam200acd90;
    unaff_r7[10] = 0x11;
    iVar5 = func_0x0c2f046c(iVar4,unaff_r7 + 8,0xc);
    iVar4 = iRam200acd90;
    if (iVar5 < 0) {
      func_0x0c06b0e8(3,0x2c6ee220,0x2c6e9928,0x2c6efdb8);
    }
    else {
      puVar8 = (undefined4 *)func_0x0c07110c(1,8);
      if (puVar8 == (undefined4 *)0x0) {
        func_0x0c06b0e8(3,0x2c6ee248,0x2c6e9928,0x2c6efb74);
      }
      else {
        puVar8[1] = iVar4;
        piVar7 = (int *)func_0x0c071170(0x5c);
        *puVar8 = piVar7;
        if (piVar7 == (int *)0x0) {
          func_0x0c06b0e8(3,0x2c6ee248,0x2c6e9928,0x2c6efb74);
        }
        else {
          *piVar7 = (int)puVar8;
          iVar4 = func_0x0c092900(*unaff_r8,*puVar8,iVar4);
          if (iVar4 == 0) {
            puRam200d2830 = puVar8;
            iVar4 = func_0x0c0930c0(*puVar8,1,&UNK_0c36b4c5);
            if (iVar4 == 0) {
              func_0x0c06b0e8(6,0x2c6ee2bd,0x2c6e9928,0x2c6efdb8);
              goto LAB_0c2f28e6;
            }
            func_0x0c06b0e8(3,0x2c6ee293,0x2c6e9928,0x2c6efdb8);
            puVar8 = puRam200d2830;
            if (puRam200d2830 == (undefined4 *)0x0) goto LAB_0c2f2b18;
            func_0x0c0961e8(*puRam200d2830,&UNK_0c36680b);
          }
          else {
            func_0x0c06b0e8(3,0x2c6ee267,0x2c6e9928,0x2c6efb74);
            func_0x0c070790(*puVar8);
          }
        }
        func_0x0c070790(puVar8);
      }
LAB_0c2f2b18:
      puRam200d2830 = (undefined4 *)0x0;
    }
    func_0x0c2e89b0(iRam200acd90);
    iRam200acd90 = -1;
  }
LAB_0c2f28e6:
  uRam200ca9e0 = func_0x0c41d95c(0x2c648cbf,0);
  iVar4 = *unaff_r4;
  if (iVar4 != 0) {
    iVar5 = func_0x0c41d874(0x2c648662,0);
    if (iVar5 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    *(undefined1 *)(iVar4 + 1) = uVar2;
    iVar5 = func_0x0c41d874(0x2c64853b,0);
    if (iVar5 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    *(undefined1 *)(iVar4 + 2) = uVar2;
  }
  iVar4 = *unaff_r4;
  if ((iVar4 != 0) && (iVar5 = func_0x0c41d7c0(0x2c648d75,unaff_r7 + 8,0x2c6af372), -1 < iVar5)) {
    iVar5 = func_0x0c434c78(unaff_r7 + 8,0x2c68ec59);
    uRam200d19d1 = iVar5 == 0;
    *(undefined1 *)(iVar4 + 9) = uRam200d19d1;
  }
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c367dbd,*unaff_r4);
  *(undefined1 *)(*unaff_r4 + 3) = 1;
  func_0x0c4349c0(0x200cc360,0,0xb8);
  func_0x0c09993c(*unaff_r8,0x200cc3b8);
  func_0x0c434594(9,&UNK_0c36b1b1);
  func_0x0c3c8980(&UNK_0c3669e5);
  func_0x0c3b4678(&UNK_0c3669f9);
  func_0x0c3b4534(7,&UNK_0c36a6d1,0);
  if (*unaff_r4 != 0) {
    func_0x0c2e6be4();
  }
  func_0x0c3b4534(4,&UNK_0c367ed9,*unaff_r4,0);
  func_0x0c3b4534(5,&UNK_0c367ed9,*unaff_r4,0);
  func_0x0c3b4534(9,&UNK_0c367ed9,*unaff_r4,0);
  uRam200c932e = func_0x0c41d95c(0x2c643b2e,0);
  uRam200d1644 = uRam200c932e;
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c367f41);
  iVar4 = func_0x0c41d95c(0x2c63f2a0,0xffffffff);
  if (iVar4 == 0) {
    uRam200d16f4 = 1;
  }
  else if (iVar4 == 1) {
    uRam200d16f4 = 2;
  }
  else {
    uRam200d16f4 = 0;
  }
  iVar4 = func_0x0c41d95c(0x2c643b43,0xffffffff);
  if (iVar4 == -1) {
    func_0x0c06b0e8(3,0x2c6ee2e4,0x2c6e92a0,0x2c6efaec);
    iVar4 = 0;
  }
  *(int *)(*unaff_r4 + 0xc) = iVar4;
  iVar4 = func_0x0c41d7c0(0x2c643b5a,0x200d10f4,0x2c62996e);
  if (iVar4 < 0) {
    func_0x0c06b0e8(3,0x2c6ea5aa,0x2c6e92a0,0x2c6efacf);
  }
  func_0x0c3dbca6(0x2c6418a8,&UNK_0c3666ff,*unaff_r4);
  func_0x0c2e6818(0);
  func_0x0c3b4534(0x11,&UNK_0c366819,*unaff_r4,0);
  func_0x0c2e6720(0);
  func_0x0c3b4534(0x14,&UNK_0c366721,0);
  puRam200d1274 = &UNK_0c464275;
  func_0x0c3e4274(*(char *)(*unaff_r4 + 2) == '\x02');
  uRam200d1254 = 0xffffffff;
  uRam200d1258 = 0xffffffff;
  uRam200d125c = 0xffffffff;
  uRam200d1260 = 0xffffffff;
  uRam200d1264 = 0xffffffff;
  uRam200d1268 = 0xffffffff;
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c368071);
  iVar4 = *unaff_r4;
  if (iVar4 != 0) {
    iVar5 = func_0x0c41d874(0x2c6ee305,1);
    if (iVar5 == 0) {
      *(undefined1 *)(iVar4 + 0x14) = 0;
    }
    else {
      *(undefined1 *)(iVar4 + 0x14) = 1;
    }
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
    if (((((iRam200cec9c != 0) &&
          (iRam200ceca0 = func_0x0c3d6fb0(0x2c6ee36a,0x2c6ee362), iRam200ceca0 != 0)) &&
         (iRam200ceca4 = func_0x0c3d6fb0(0x2c6ee34f,0x2c6ee37f), iRam200ceca4 != 0)) &&
        ((iRam200ce85c = func_0x0c3d6fb0(0x2c6ee36a,0x2c6ee384), iRam200ce85c != 0 &&
         (iRam200ce860 = func_0x0c3d6fb0(0x2c6ee36a,0x2c6ee362), iRam200ce860 != 0)))) &&
       ((iRam200ce864 = func_0x0c3d6fb0(iRam200ce85c,0x2c6ee37f), iRam200ce864 != 0 &&
        (iRam200cea40 = func_0x0c3d6fb0(0x2c6ee36a,0x2c6ee38d), iRam200cea40 != 0)))) {
      iVar4 = func_0x0c3b6c90(0x2c6ee34f);
      if (iVar4 == 0) {
        func_0x0c06b0e8(3,0x2c6c81bd,0x2c69dc67,0x2c6efd78);
      }
      iVar4 = func_0x0c3b6c90(iRam200ce85c);
      if (iVar4 == 0) {
        func_0x0c06b0e8(3,0x2c6c81bd,0x2c69dc67,0x2c6efd78);
      }
      iVar4 = func_0x0c3b6c90(iRam200ce860);
      if (iVar4 == 0) {
        func_0x0c06b0e8(3,0x2c6c81bd,0x2c69dc67,0x2c6efd78);
      }
      iVar5 = iRam200cea40;
      iVar4 = iRam200cacd0;
      iVar12 = iRam200cacd0 + 0x70;
      *(int *)(iRam200cacd0 + 0x70) = iVar12;
      *(int *)(iVar4 + 0x74) = iVar12;
      unaff_r7[7] = iVar12;
      if ((iVar5 == 0) || (iVar4 == 0)) {
        func_0x0c06b0e8(3,0x2c6ee3a1,0x2c69dc67,0x2c6efa92);
LAB_0c2f2d9a:
        *(undefined4 *)(iVar4 + 0x40) = 0;
      }
      else {
        iVar5 = func_0x0c2e94d4();
        unaff_r7[5] = iVar5;
        if (iVar5 == 0) goto LAB_0c2f2d9a;
        iVar5 = func_0x0c088ad8();
        if (iVar5 == 0) {
          func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c6efe5a);
LAB_0c2f3400:
          while (unaff_r7[7] != *(int *)(iVar4 + 0x74)) {
            iVar5 = func_0x0c28b4ce(unaff_r7[7]);
            if (*(int *)(iVar5 + 0xa4) != 0) {
              func_0x0c070790();
              *(undefined4 *)(iVar5 + 0xa4) = 0;
            }
            func_0x0c070790(iVar5);
          }
          iVar5 = -1;
        }
        else {
          iVar12 = func_0x0c083584(iVar5,0x2c6ee3ca);
          if ((iVar12 == 0) || (iVar13 = func_0x0c083584(iVar12,0x2c6ee3d6), iVar13 == 0)) {
LAB_0c2f2ff4:
            func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c6efe5a);
LAB_0c2f3000:
            func_0x0c0834a4(iVar5);
            goto LAB_0c2f3400;
          }
          func_0x0c068350(iVar4,0x40,0x2c64bb12,*(undefined4 *)(iVar13 + 0x10));
          iVar12 = func_0x0c083584(iVar12,0x2c6ee3f0);
          if (iVar12 == 0) goto LAB_0c2f2ff4;
          uVar11 = func_0x0c065b16(*(undefined4 *)(iVar12 + 0x10));
          *(undefined4 *)(iVar4 + 0x40) = uVar11;
          iVar12 = func_0x0c083584(iVar5,0x2c6ee400);
          unaff_r7[4] = iVar12;
          if (iVar12 == 0) goto LAB_0c2f2ff4;
          iVar12 = func_0x0c0834f0();
          unaff_r7[1] = iVar12;
          if (iVar12 < 1) {
            uVar11 = 0x2c6ee40f;
LAB_0c2f2e28:
            func_0x0c06b0e8(3,uVar11,0x2c69dc67,0x2c6efe5a);
            goto LAB_0c2f3000;
          }
          unaff_r7[6] = 0;
          do {
            puVar8 = (undefined4 *)func_0x0c07110c(1,0xc4);
            if (puVar8 == (undefined4 *)0x0) goto LAB_0c2f2ff4;
            iVar12 = unaff_r7[6];
            *puVar8 = *(undefined4 *)(iVar4 + 0x70);
            puVar8[1] = unaff_r7[7];
            *(undefined4 **)(*(int *)(iVar4 + 0x70) + 4) = puVar8;
            *(undefined4 **)(iVar4 + 0x70) = puVar8;
            iVar12 = func_0x0c083504(unaff_r7[4],iVar12);
            if ((iVar12 == 0) || (iVar13 = func_0x0c083584(iVar12,0x2c6b2cb2), iVar13 == 0))
            goto LAB_0c2f2ff4;
            func_0x0c068350(puVar8 + 2,0x40,0x2c64bb12,*(undefined4 *)(iVar13 + 0x10));
            iVar13 = func_0x0c083584(iVar12,0x2c661ff0);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            func_0x0c068350(puVar8 + 0x12,0x40,0x2c64bb12,*(undefined4 *)(iVar13 + 0x10));
            iVar13 = func_0x0c083584(iVar12,0x2c6ee442);
            unaff_r7[3] = iVar13;
            if (iVar13 != 0) {
              iVar13 = func_0x0c0834f0();
              unaff_r7[2] = iVar13;
              if (0 < iVar13) {
                iVar13 = func_0x0c07110c(iVar13,8);
                if (iVar13 == 0) {
                  uVar11 = 0x2c6ee453;
                  goto LAB_0c2f2e28;
                }
                iVar15 = 0;
                piVar7 = (int *)(iVar13 + 4);
                do {
                  iVar9 = func_0x0c083504(unaff_r7[3],iVar15);
                  if (iVar9 == 0) {
                    uVar11 = 0x2c6ee480;
                    goto LAB_0c2f2e28;
                  }
                  *unaff_r7 = iVar9;
                  iVar9 = func_0x0c083584(iVar9,0x2c79d653);
                  uVar2 = func_0x0c065b16(*(undefined4 *)(iVar9 + 0x10));
                  iVar9 = *unaff_r7;
                  *(undefined1 *)(piVar7 + -1) = uVar2;
                  iVar9 = func_0x0c083584(iVar9,0x2c6ee447);
                  uVar11 = *(undefined4 *)(iVar9 + 0x10);
                  *unaff_r7 = iVar9;
                  iVar9 = func_0x0c434888(uVar11);
                  iVar9 = func_0x0c07110c(1,iVar9 + 1);
                  if (iVar9 == 0) {
                    uVar11 = 0x2c6ee4b2;
                    goto LAB_0c2f2e28;
                  }
                  uVar11 = *(undefined4 *)(*unaff_r7 + 0x10);
                  *unaff_r7 = iVar9;
                  func_0x0c068300(iVar9,0x2c64bb12,uVar11);
                  iVar15 = iVar15 + 1;
                  *piVar7 = *unaff_r7;
                  piVar7 = piVar7 + 2;
                } while (unaff_r7[2] != iVar15);
                puVar8[0x2c] = unaff_r7[2];
                puVar8[0x2d] = iVar13;
              }
            }
            iVar13 = func_0x0c083584(iVar12,0x2c6584c1);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            uVar11 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
            puVar8[0x23] = uVar11;
            iVar13 = func_0x0c083584(iVar12,0x2c6240ea);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            uVar2 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
            *(undefined1 *)(puVar8 + 0x22) = uVar2;
            iVar13 = func_0x0c083584(iVar12,0x2c69dccd);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            iVar13 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
            if (iVar13 != 0) {
              iVar13 = 1;
            }
            *(char *)(puVar8 + 0x24) = (char)iVar13;
            iVar13 = func_0x0c083584(iVar12,0x2c6ee4d5);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            iVar13 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
            if (iVar13 != 0) {
              iVar13 = 1;
            }
            *(char *)((int)puVar8 + 0x91) = (char)iVar13;
            iVar13 = func_0x0c083584(iVar12,0x2c75d342);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            iVar13 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
            if (iVar13 != 0) {
              iVar13 = 1;
            }
            *(char *)((int)puVar8 + 0x92) = (char)iVar13;
            iVar13 = func_0x0c083584(iVar12,0x2c6ee4df);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            iVar13 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
            if (iVar13 != 0) {
              iVar13 = 1;
            }
            *(char *)((int)puVar8 + 0x93) = (char)iVar13;
            iVar13 = func_0x0c083584(iVar12,0x2c6ee4ed);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            iVar13 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
            if (iVar13 != 0) {
              iVar13 = 1;
            }
            *(char *)(puVar8 + 0x25) = (char)iVar13;
            iVar13 = func_0x0c083584(iVar12,0x2c6ee4f9);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            iVar13 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
            if (iVar13 != 0) {
              iVar13 = 1;
            }
            *(char *)((int)puVar8 + 0x95) = (char)iVar13;
            iVar13 = func_0x0c083584(iVar12,0x2c639de7);
            if (iVar13 != 0) {
              iVar13 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
              if (iVar13 != 0) {
                iVar13 = 1;
              }
              *(char *)((int)puVar8 + 0x97) = (char)iVar13;
            }
            iVar13 = func_0x0c083584(iVar12,0x2c6ee50b);
            if (iVar13 != 0) {
              uVar3 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
              *(undefined2 *)(puVar8 + 0x2e) = uVar3;
            }
            iVar13 = func_0x0c083584(iVar12,0x2c6ee51d);
            if (iVar13 != 0) {
              iVar13 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
              if (iVar13 != 0) {
                iVar13 = 1;
              }
              *(char *)((int)puVar8 + 0x96) = (char)iVar13;
            }
            iVar13 = func_0x0c083584(iVar12,0x2c6ee52d);
            if (iVar13 != 0) {
              iVar13 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
            }
            puVar8[0x2f] = iVar13;
            iVar13 = func_0x0c083584(iVar12,0x2c6ee53a);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            uVar11 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
            puVar8[0x26] = uVar11;
            iVar13 = func_0x0c083584(iVar12,0x2c6ee551);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            iVar15 = func_0x0c0834f0();
            puVar8[0x28] = iVar15;
            if (iVar15 != 0) {
              iVar9 = func_0x0c07110c(iVar15,4);
              puVar8[0x29] = iVar9;
              if (iVar9 == 0) goto LAB_0c2f2ff4;
              iVar9 = 0;
              do {
                iVar10 = func_0x0c083504(iVar13,iVar9);
                if (iVar10 == 0) goto LAB_0c2f2ff4;
                uVar11 = func_0x0c065b16(*(undefined4 *)(iVar10 + 0x10));
                *(undefined4 *)(puVar8[0x29] + iVar9 * 4) = uVar11;
                iVar9 = iVar9 + 1;
              } while (iVar15 != iVar9);
            }
            iVar13 = func_0x0c083584(iVar12,0x2c6ee578);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            iVar15 = func_0x0c0834f0();
            puVar8[0x2a] = iVar15;
            if (iVar15 != 0) {
              iVar9 = func_0x0c07110c(iVar15,4);
              puVar8[0x2b] = iVar9;
              if (iVar9 == 0) goto LAB_0c2f2ff4;
              iVar9 = 0;
              do {
                iVar10 = func_0x0c083504(iVar13,iVar9);
                if (iVar10 == 0) goto LAB_0c2f2ff4;
                uVar11 = func_0x0c065b16(*(undefined4 *)(iVar10 + 0x10));
                *(undefined4 *)(puVar8[0x2b] + iVar9 * 4) = uVar11;
                iVar9 = iVar9 + 1;
              } while (iVar15 != iVar9);
            }
            iVar12 = func_0x0c083584(iVar12,0x2c6ee55d);
            if (iVar12 == 0) goto LAB_0c2f2ff4;
            iVar13 = func_0x0c0834f0();
            unaff_r7[3] = iVar13;
            if (0 < iVar13) {
              iVar13 = func_0x0c07110c(iVar13,0x41);
              puVar8[0x27] = iVar13;
              if (iVar13 == 0) {
                uVar11 = 0x2c6ee58a;
                goto LAB_0c2f2e28;
              }
              iVar13 = 0;
              do {
                iVar9 = puVar8[0x27] + iVar13 * 0x41;
                uVar11 = func_0x0c083504(iVar12,iVar13);
                iVar15 = func_0x0c083584(uVar11,0x2c661ff0);
                if (iVar15 == 0) goto LAB_0c2f2ff4;
                func_0x0c068350(iVar9,0x40,0x2c64bb12,*(undefined4 *)(iVar15 + 0x10));
                iVar15 = func_0x0c083584(uVar11,0x2c6240ea);
                if (iVar15 == 0) {
                  uVar11 = 0x2c6ee5c1;
                  goto LAB_0c2f2e28;
                }
                uVar2 = func_0x0c065b16(*(undefined4 *)(iVar15 + 0x10));
                iVar15 = unaff_r7[3];
                iVar13 = iVar13 + 1;
                *(undefined1 *)(iVar9 + 0x40) = uVar2;
              } while (iVar15 != iVar13);
            }
            unaff_r7[6] = unaff_r7[6] + 1;
          } while (unaff_r7[1] != unaff_r7[6]);
          func_0x0c0834a4(iVar5);
          iVar5 = 0;
        }
        func_0x0c070790(unaff_r7[5]);
        if (iVar5 != 0) goto LAB_0c2f2d9a;
      }
      iVar4 = iRam200cacd0;
      iVar5 = func_0x0c3b4f74(iRam200cacd0,0x200ca6d0);
      if ((iVar5 == 0) && (*(int *)(iVar4 + 0x40) == 1)) {
        uVar11 = 0x2c6ee5f3;
      }
      else {
        func_0x0c06b0e8(6,0x2c6ee632,0x2c69dc67,0x2c6efd65);
        *(undefined4 *)(iVar4 + 0x40) = 0;
        func_0x0c068350(iVar4,0x40,0x2c64bb12,0x200ca6d0);
        func_0x0c46dfc0(iRam200cea40,iVar4,iRam200cacd0 + 0x70);
        unaff_r7[8] = 0;
        func_0x0c4349c0(unaff_r7 + 9,0,0xfc);
        piVar7 = *(int **)(iRam200cacd0 + 0x74);
        piVar14 = (int *)(*(int **)(iRam200cacd0 + 0x74))[1];
        while (piVar7 != (int *)(iRam200cacd0 + 0x70)) {
          func_0x0c068350(unaff_r7 + 8,0x100,0x2c6c4c33,
                          *(undefined4 *)((uint)*(byte *)(piVar7 + 0x22) * 4 + 0x200cec9c));
          iVar5 = func_0x0c06e7a6(unaff_r7 + 8,0);
          if ((iVar5 != 0) && (*(byte *)(piVar7 + 0x22) < 3)) {
            func_0x0c4349c0(unaff_r7 + 8,0,0x100);
            func_0x0c068350(unaff_r7 + 8,0x100,0x2c77db45,
                            *(undefined4 *)((uint)*(byte *)(piVar7 + 0x22) * 4 + 0x200ce85c));
            iVar5 = func_0x0c434888(unaff_r7 + 8);
            if (iVar5 != 0) {
              func_0x0c3b4314(unaff_r7 + 8);
              func_0x0c06b0e8(6,0x2c6ee66f,0x2c69dc67,0x2c6efcc5);
            }
            iVar5 = *piVar7;
            *(int *)piVar7[1] = iVar5;
            *(int *)(iVar5 + 4) = piVar7[1];
            *piVar7 = 0;
            piVar7[1] = 0;
            func_0x0c3d2c8c(piVar7);
          }
          piVar7 = piVar14;
          piVar14 = (int *)piVar14[1];
        }
        func_0x0c4600fc(iRam200cec9c,0);
        func_0x0c4600fc(iRam200ceca0,1);
        func_0x0c4600fc(iRam200ceca4,2);
        func_0x0c3da4d8(0);
        func_0x0c3da4d8(1);
        iVar5 = iRam200cacd0;
        *(undefined4 *)(iVar4 + 0x40) = 1;
        func_0x0c46dfc0(iRam200cea40,iVar4,iVar5 + 0x70);
        uVar11 = 0x2c6ee6a4;
      }
      func_0x0c06b0e8(6,uVar11,0x2c69dc67,0x2c6efd65);
      iVar4 = iRam200cacd0;
      iVar5 = iRam200cacd0 + 0x70;
      unaff_r7[8] = 0;
      func_0x0c4349c0(unaff_r7 + 9,0,0x3c);
      for (iVar4 = *(int *)(iVar4 + 0x74); iVar5 != iVar4; iVar4 = *(int *)(iVar4 + 4)) {
        if (*(int *)(iVar4 + 0xbc) != 0) {
          func_0x0c4349f0(unaff_r7 + 8,iVar4 + 8,0x40);
        }
      }
      if ((char)unaff_r7[8] != '\0') {
        func_0x0c3d2c60(unaff_r7 + 8,1);
      }
      iVar5 = iRam200cacd0;
      iVar13 = iRam200cacd0 + 0x70;
      iVar12 = *(int *)(iRam200cacd0 + 0x74);
      for (iVar4 = iVar12; iVar13 != iVar4; iVar4 = *(int *)(iVar4 + 4)) {
        if ((*(char *)(iVar4 + 0x88) != '\x02') && (*(char *)(iVar4 + 0x90) != '\0'))
        goto LAB_0c2f33b4;
      }
      iVar4 = 0;
LAB_0c2f33b4:
      *(int *)(iRam200cacd0 + 0x44) = iVar4;
      for (iVar4 = iVar12; iVar13 != iVar4; iVar4 = *(int *)(iVar4 + 4)) {
        if ((*(char *)(iVar4 + 0x88) == '\x02') && (*(char *)(iVar4 + 0x90) != '\0'))
        goto LAB_0c2f33d2;
      }
      iVar4 = 0;
LAB_0c2f33d2:
      *(int *)(iVar5 + 0x48) = iVar4;
      for (; iVar12 != iVar13; iVar12 = *(int *)(iVar12 + 4)) {
        iVar4 = func_0x0c3d5d80(iVar12 + 8);
        if (iVar4 != 0) {
          *(int *)(iVar12 + 0xc0) = iVar4;
        }
      }
      func_0x0c3de0b4(&UNK_0c453079);
    }
  }
  func_0x0c1f2ae0(uRam200c8d8c);
  iVar4 = func_0x0c06e7a6(0x2c6ee6cd,0);
  if (iVar4 < 0) {
    func_0x0c06b0e8(3,0x2c68ad5d,0x2c6e919f,0x2c6efadf);
    func_0x0c3b6c90(0x2c6ee6cd);
    iVar4 = func_0x0c41d874(0x2c6a1f78,0);
    if (iVar4 == 0) {
      uRam200d124c = 1;
    }
    if (cRam200bd30c != '\0') {
      uRam200d124c = 2;
      uRam200d1250 = func_0x0c06b470(0);
    }
    func_0x0c06b0e8(6,0x2c6ee6e4,0x2c6e919f,0x2c6efb29);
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
  func_0x0c09993c(uRam200c8d8c,0x200c8ad8);
  func_0x0c099a74(0x200c8ad8,&UNK_0c2693f5);
  if (iRam200d2808 == 0) {
    iRam200d2808 = 1;
    iVar4 = func_0x0c3e9fd8(8,0,&UNK_0c26b015);
    if (iVar4 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c685446,0x2c6efb61);
    }
  }
  func_0x0c1f1f64();
  func_0x0c1f1f64();
  func_0x0c06b0e8(6,0x2c6859a0,0x2c6ee6fe,0x2c6efdcc);
  func_0x0c486028(uRam200ba44e);
  func_0x0c486028(uRam200ba45e);
  func_0x0c06b0e8(6,0x2c685a1a,0x2c6ee6fe,0x2c6efdcc);
  func_0x0c06b0e8(6,0x2c6ee70c,0x2c6ee6fe,0x2c6efdcc);
  func_0x0c06b0e8(6,0x2c6ee768,0x2c6ee6fe,0x2c6efdcc);
  func_0x0c3b4534(0x2e,&UNK_0c272235,0);
  func_0x0c3e9fd8(0x11,6,&UNK_0c439ef5,0);
  func_0x0c3e9fd8(0x11,7,&UNK_0c439ef5,0);
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c43a579,0);
  uVar11 = uRam200c8d8c;
  func_0x0c06b0e8(6,0x2c6ee7dd,0x2c69f2e0,0x2c6efc15);
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  unaff_r7[8] = 5;
  unaff_r7[9] = 4;
  iVar4 = func_0x0c3002bc(0x2c6ee802,0x407,0x1b6,unaff_r7 + 8);
  if (iVar4 < 0) {
    uVar11 = 0x2c6ee81a;
  }
  else {
    iVar5 = func_0x0c092900(uVar11,0x200d2e8c,iVar4);
    if (iVar5 == 0) {
      iVar5 = func_0x0c0930c0(0x200d2e8c,1,&UNK_0c4641a9);
      if (iVar5 != 0) {
        func_0x0c083370(iVar4);
        func_0x0c06b0e8(3,0x2c6ee84e,0x2c69f2e0,0x2c6efc15);
      }
      func_0x0c09993c(uRam200c8d8c,0x200cb6d0);
      func_0x0c09993c(uRam200c8d8c,0x200d2798);
      goto LAB_0c2f37c8;
    }
    func_0x0c083370(iVar4);
    uVar11 = 0x2c6ee831;
  }
  func_0x0c06b0e8(3,uVar11,0x2c69f2e0,0x2c6efc15);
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
      unaff_r7[0xc] = 0;
      unaff_r7[0xd] = 0;
      unaff_r7[8] = 0x5460;
      unaff_r7[9] = 0;
      unaff_r7[0xb] = (int)&UNK_0c462499;
      unaff_r7[10] = (int)puVar1;
      *(undefined1 *)(unaff_r7 + 0xc) = 1;
      uVar16 = func_0x0c3b59ec(unaff_r7 + 8);
      uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
      if (uVar6 == 0 && (5 < (uint)uVar16) <= uVar6) {
        func_0x0c06b0e8(3,0x2c6ee89b,0x2c6ee86c,0x2c6efc8d);
      }
      *(undefined8 *)puVar1 = uVar16;
    }
  }
  func_0x0c09993c(uRam200c8d8c,0x200d11b0);
  iVar4 = func_0x0c2e6c48();
  if (iVar4 != 0) {
    uRam200d1638 = func_0x0c3b4534(0x2201,&UNK_0c3681e5,0);
    uRam200d1778 = func_0x0c3b4534(0x11,&UNK_0c36856d,0);
  }
  return;
}



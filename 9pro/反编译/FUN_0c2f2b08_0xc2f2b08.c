//  @ 0xc2f2b08  (thumb)

void FUN_0c2f2b08(undefined4 *param_1)

{
  uint *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int *unaff_r4;
  int iVar12;
  int iVar13;
  undefined4 *unaff_r6;
  int *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  int *piVar14;
  undefined4 unaff_r10;
  int iVar15;
  undefined8 uVar16;
  
  if (param_1 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c6ee248,0x2c6e9928,0x2c6efb74);
LAB_0c2f2ad0:
    *unaff_r9 = 0;
    func_0x0c2e89b0(*unaff_r6);
    *unaff_r6 = 0xffffffff;
  }
  else {
    param_1[1] = unaff_r10;
    piVar5 = (int *)func_0x0c071170(0x5c);
    *param_1 = piVar5;
    if (piVar5 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c6ee248,0x2c6e9928,0x2c6efb74);
LAB_0c2f2b3a:
      func_0x0c070790(param_1);
      goto LAB_0c2f2ad0;
    }
    *piVar5 = (int)param_1;
    iVar12 = func_0x0c092900(*unaff_r8,*param_1);
    if (iVar12 != 0) {
      func_0x0c06b0e8(3,0x2c6ee267,0x2c6e9928,0x2c6efb74);
      func_0x0c070790(*param_1);
      goto LAB_0c2f2b3a;
    }
    uVar9 = *param_1;
    *unaff_r9 = param_1;
    iVar12 = func_0x0c0930c0(uVar9,1,&UNK_0c36b4c5);
    if (iVar12 != 0) {
      func_0x0c06b0e8(3,0x2c6ee293,0x2c6e9928,0x2c6efdb8);
      param_1 = (undefined4 *)*unaff_r9;
      if (param_1 == (undefined4 *)0x0) goto LAB_0c2f2ad0;
      func_0x0c0961e8(*param_1,&UNK_0c36680b);
      goto LAB_0c2f2b3a;
    }
    func_0x0c06b0e8(6,0x2c6ee2bd,0x2c6e9928,0x2c6efdb8);
  }
  uRam200ca9e0 = func_0x0c41d95c(0x2c648cbf,0);
  iVar12 = *unaff_r4;
  if (iVar12 != 0) {
    iVar4 = func_0x0c41d874(0x2c648662,0);
    if (iVar4 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    *(undefined1 *)(iVar12 + 1) = uVar2;
    iVar4 = func_0x0c41d874(0x2c64853b,0);
    if (iVar4 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    *(undefined1 *)(iVar12 + 2) = uVar2;
  }
  iVar12 = *unaff_r4;
  if ((iVar12 != 0) && (iVar4 = func_0x0c41d7c0(0x2c648d75,unaff_r7 + 8,0x2c6af372), -1 < iVar4)) {
    iVar4 = func_0x0c434c78(unaff_r7 + 8,0x2c68ec59);
    uRam200d19d1 = iVar4 == 0;
    *(undefined1 *)(iVar12 + 9) = uRam200d19d1;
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
  iVar12 = func_0x0c41d95c(0x2c63f2a0,0xffffffff);
  if (iVar12 == 0) {
    uRam200d16f4 = 1;
  }
  else if (iVar12 == 1) {
    uRam200d16f4 = 2;
  }
  else {
    uRam200d16f4 = 0;
  }
  iVar12 = func_0x0c41d95c(0x2c643b43,0xffffffff);
  if (iVar12 == -1) {
    func_0x0c06b0e8(3,0x2c6ee2e4,0x2c6e92a0,0x2c6efaec);
    iVar12 = 0;
  }
  *(int *)(*unaff_r4 + 0xc) = iVar12;
  iVar12 = func_0x0c41d7c0(0x2c643b5a,0x200d10f4,0x2c62996e);
  if (iVar12 < 0) {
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
  iVar12 = *unaff_r4;
  if (iVar12 != 0) {
    iVar4 = func_0x0c41d874(0x2c6ee305,1);
    if (iVar4 == 0) {
      *(undefined1 *)(iVar12 + 0x14) = 0;
    }
    else {
      *(undefined1 *)(iVar12 + 0x14) = 1;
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
      iVar12 = func_0x0c3b6c90(0x2c6ee34f);
      if (iVar12 == 0) {
        func_0x0c06b0e8(3,0x2c6c81bd,0x2c69dc67,0x2c6efd78);
      }
      iVar12 = func_0x0c3b6c90(iRam200ce85c);
      if (iVar12 == 0) {
        func_0x0c06b0e8(3,0x2c6c81bd,0x2c69dc67,0x2c6efd78);
      }
      iVar12 = func_0x0c3b6c90(iRam200ce860);
      if (iVar12 == 0) {
        func_0x0c06b0e8(3,0x2c6c81bd,0x2c69dc67,0x2c6efd78);
      }
      iVar4 = iRam200cea40;
      iVar12 = iRam200cacd0;
      iVar11 = iRam200cacd0 + 0x70;
      *(int *)(iRam200cacd0 + 0x70) = iVar11;
      *(int *)(iVar12 + 0x74) = iVar11;
      unaff_r7[7] = iVar11;
      if ((iVar4 == 0) || (iVar12 == 0)) {
        func_0x0c06b0e8(3,0x2c6ee3a1,0x2c69dc67,0x2c6efa92);
LAB_0c2f2d9a:
        *(undefined4 *)(iVar12 + 0x40) = 0;
      }
      else {
        iVar4 = func_0x0c2e94d4();
        unaff_r7[5] = iVar4;
        if (iVar4 == 0) goto LAB_0c2f2d9a;
        iVar4 = func_0x0c088ad8();
        if (iVar4 == 0) {
          func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c6efe5a);
LAB_0c2f3400:
          while (unaff_r7[7] != *(int *)(iVar12 + 0x74)) {
            iVar4 = func_0x0c28b4ce(unaff_r7[7]);
            if (*(int *)(iVar4 + 0xa4) != 0) {
              func_0x0c070790();
              *(undefined4 *)(iVar4 + 0xa4) = 0;
            }
            func_0x0c070790(iVar4);
          }
          iVar4 = -1;
        }
        else {
          iVar11 = func_0x0c083584(iVar4,0x2c6ee3ca);
          if ((iVar11 == 0) || (iVar13 = func_0x0c083584(iVar11,0x2c6ee3d6), iVar13 == 0)) {
LAB_0c2f2ff4:
            func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c6efe5a);
LAB_0c2f3000:
            func_0x0c0834a4(iVar4);
            goto LAB_0c2f3400;
          }
          func_0x0c068350(iVar12,0x40,0x2c64bb12,*(undefined4 *)(iVar13 + 0x10));
          iVar11 = func_0x0c083584(iVar11,0x2c6ee3f0);
          if (iVar11 == 0) goto LAB_0c2f2ff4;
          uVar9 = func_0x0c065b16(*(undefined4 *)(iVar11 + 0x10));
          *(undefined4 *)(iVar12 + 0x40) = uVar9;
          iVar11 = func_0x0c083584(iVar4,0x2c6ee400);
          unaff_r7[4] = iVar11;
          if (iVar11 == 0) goto LAB_0c2f2ff4;
          iVar11 = func_0x0c0834f0();
          unaff_r7[1] = iVar11;
          if (iVar11 < 1) {
            uVar9 = 0x2c6ee40f;
LAB_0c2f2e28:
            func_0x0c06b0e8(3,uVar9,0x2c69dc67,0x2c6efe5a);
            goto LAB_0c2f3000;
          }
          unaff_r7[6] = 0;
          do {
            puVar6 = (undefined4 *)func_0x0c07110c(1,0xc4);
            if (puVar6 == (undefined4 *)0x0) goto LAB_0c2f2ff4;
            iVar11 = unaff_r7[6];
            *puVar6 = *(undefined4 *)(iVar12 + 0x70);
            puVar6[1] = unaff_r7[7];
            *(undefined4 **)(*(int *)(iVar12 + 0x70) + 4) = puVar6;
            *(undefined4 **)(iVar12 + 0x70) = puVar6;
            iVar11 = func_0x0c083504(unaff_r7[4],iVar11);
            if ((iVar11 == 0) || (iVar13 = func_0x0c083584(iVar11,0x2c6b2cb2), iVar13 == 0))
            goto LAB_0c2f2ff4;
            func_0x0c068350(puVar6 + 2,0x40,0x2c64bb12,*(undefined4 *)(iVar13 + 0x10));
            iVar13 = func_0x0c083584(iVar11,0x2c661ff0);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            func_0x0c068350(puVar6 + 0x12,0x40,0x2c64bb12,*(undefined4 *)(iVar13 + 0x10));
            iVar13 = func_0x0c083584(iVar11,0x2c6ee442);
            unaff_r7[3] = iVar13;
            if (iVar13 != 0) {
              iVar13 = func_0x0c0834f0();
              unaff_r7[2] = iVar13;
              if (0 < iVar13) {
                iVar13 = func_0x0c07110c(iVar13,8);
                if (iVar13 == 0) {
                  uVar9 = 0x2c6ee453;
                  goto LAB_0c2f2e28;
                }
                iVar15 = 0;
                piVar5 = (int *)(iVar13 + 4);
                do {
                  iVar7 = func_0x0c083504(unaff_r7[3],iVar15);
                  if (iVar7 == 0) {
                    uVar9 = 0x2c6ee480;
                    goto LAB_0c2f2e28;
                  }
                  *unaff_r7 = iVar7;
                  iVar7 = func_0x0c083584(iVar7,0x2c79d653);
                  uVar2 = func_0x0c065b16(*(undefined4 *)(iVar7 + 0x10));
                  iVar7 = *unaff_r7;
                  *(undefined1 *)(piVar5 + -1) = uVar2;
                  iVar7 = func_0x0c083584(iVar7,0x2c6ee447);
                  uVar9 = *(undefined4 *)(iVar7 + 0x10);
                  *unaff_r7 = iVar7;
                  iVar7 = func_0x0c434888(uVar9);
                  iVar7 = func_0x0c07110c(1,iVar7 + 1);
                  if (iVar7 == 0) {
                    uVar9 = 0x2c6ee4b2;
                    goto LAB_0c2f2e28;
                  }
                  uVar9 = *(undefined4 *)(*unaff_r7 + 0x10);
                  *unaff_r7 = iVar7;
                  func_0x0c068300(iVar7,0x2c64bb12,uVar9);
                  iVar15 = iVar15 + 1;
                  *piVar5 = *unaff_r7;
                  piVar5 = piVar5 + 2;
                } while (unaff_r7[2] != iVar15);
                puVar6[0x2c] = unaff_r7[2];
                puVar6[0x2d] = iVar13;
              }
            }
            iVar13 = func_0x0c083584(iVar11,0x2c6584c1);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            uVar9 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
            puVar6[0x23] = uVar9;
            iVar13 = func_0x0c083584(iVar11,0x2c6240ea);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            uVar2 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
            *(undefined1 *)(puVar6 + 0x22) = uVar2;
            iVar13 = func_0x0c083584(iVar11,0x2c69dccd);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            iVar13 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
            if (iVar13 != 0) {
              iVar13 = 1;
            }
            *(char *)(puVar6 + 0x24) = (char)iVar13;
            iVar13 = func_0x0c083584(iVar11,0x2c6ee4d5);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            iVar13 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
            if (iVar13 != 0) {
              iVar13 = 1;
            }
            *(char *)((int)puVar6 + 0x91) = (char)iVar13;
            iVar13 = func_0x0c083584(iVar11,0x2c75d342);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            iVar13 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
            if (iVar13 != 0) {
              iVar13 = 1;
            }
            *(char *)((int)puVar6 + 0x92) = (char)iVar13;
            iVar13 = func_0x0c083584(iVar11,0x2c6ee4df);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            iVar13 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
            if (iVar13 != 0) {
              iVar13 = 1;
            }
            *(char *)((int)puVar6 + 0x93) = (char)iVar13;
            iVar13 = func_0x0c083584(iVar11,0x2c6ee4ed);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            iVar13 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
            if (iVar13 != 0) {
              iVar13 = 1;
            }
            *(char *)(puVar6 + 0x25) = (char)iVar13;
            iVar13 = func_0x0c083584(iVar11,0x2c6ee4f9);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            iVar13 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
            if (iVar13 != 0) {
              iVar13 = 1;
            }
            *(char *)((int)puVar6 + 0x95) = (char)iVar13;
            iVar13 = func_0x0c083584(iVar11,0x2c639de7);
            if (iVar13 != 0) {
              iVar13 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
              if (iVar13 != 0) {
                iVar13 = 1;
              }
              *(char *)((int)puVar6 + 0x97) = (char)iVar13;
            }
            iVar13 = func_0x0c083584(iVar11,0x2c6ee50b);
            if (iVar13 != 0) {
              uVar3 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
              *(undefined2 *)(puVar6 + 0x2e) = uVar3;
            }
            iVar13 = func_0x0c083584(iVar11,0x2c6ee51d);
            if (iVar13 != 0) {
              iVar13 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
              if (iVar13 != 0) {
                iVar13 = 1;
              }
              *(char *)((int)puVar6 + 0x96) = (char)iVar13;
            }
            iVar13 = func_0x0c083584(iVar11,0x2c6ee52d);
            if (iVar13 != 0) {
              iVar13 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
            }
            puVar6[0x2f] = iVar13;
            iVar13 = func_0x0c083584(iVar11,0x2c6ee53a);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            uVar9 = func_0x0c065b16(*(undefined4 *)(iVar13 + 0x10));
            puVar6[0x26] = uVar9;
            iVar13 = func_0x0c083584(iVar11,0x2c6ee551);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            iVar15 = func_0x0c0834f0();
            puVar6[0x28] = iVar15;
            if (iVar15 != 0) {
              iVar7 = func_0x0c07110c(iVar15,4);
              puVar6[0x29] = iVar7;
              if (iVar7 == 0) goto LAB_0c2f2ff4;
              iVar7 = 0;
              do {
                iVar8 = func_0x0c083504(iVar13,iVar7);
                if (iVar8 == 0) goto LAB_0c2f2ff4;
                uVar9 = func_0x0c065b16(*(undefined4 *)(iVar8 + 0x10));
                *(undefined4 *)(puVar6[0x29] + iVar7 * 4) = uVar9;
                iVar7 = iVar7 + 1;
              } while (iVar15 != iVar7);
            }
            iVar13 = func_0x0c083584(iVar11,0x2c6ee578);
            if (iVar13 == 0) goto LAB_0c2f2ff4;
            iVar15 = func_0x0c0834f0();
            puVar6[0x2a] = iVar15;
            if (iVar15 != 0) {
              iVar7 = func_0x0c07110c(iVar15,4);
              puVar6[0x2b] = iVar7;
              if (iVar7 == 0) goto LAB_0c2f2ff4;
              iVar7 = 0;
              do {
                iVar8 = func_0x0c083504(iVar13,iVar7);
                if (iVar8 == 0) goto LAB_0c2f2ff4;
                uVar9 = func_0x0c065b16(*(undefined4 *)(iVar8 + 0x10));
                *(undefined4 *)(puVar6[0x2b] + iVar7 * 4) = uVar9;
                iVar7 = iVar7 + 1;
              } while (iVar15 != iVar7);
            }
            iVar11 = func_0x0c083584(iVar11,0x2c6ee55d);
            if (iVar11 == 0) goto LAB_0c2f2ff4;
            iVar13 = func_0x0c0834f0();
            unaff_r7[3] = iVar13;
            if (0 < iVar13) {
              iVar13 = func_0x0c07110c(iVar13,0x41);
              puVar6[0x27] = iVar13;
              if (iVar13 == 0) {
                uVar9 = 0x2c6ee58a;
                goto LAB_0c2f2e28;
              }
              iVar13 = 0;
              do {
                iVar7 = puVar6[0x27] + iVar13 * 0x41;
                uVar9 = func_0x0c083504(iVar11,iVar13);
                iVar15 = func_0x0c083584(uVar9,0x2c661ff0);
                if (iVar15 == 0) goto LAB_0c2f2ff4;
                func_0x0c068350(iVar7,0x40,0x2c64bb12,*(undefined4 *)(iVar15 + 0x10));
                iVar15 = func_0x0c083584(uVar9,0x2c6240ea);
                if (iVar15 == 0) {
                  uVar9 = 0x2c6ee5c1;
                  goto LAB_0c2f2e28;
                }
                uVar2 = func_0x0c065b16(*(undefined4 *)(iVar15 + 0x10));
                iVar15 = unaff_r7[3];
                iVar13 = iVar13 + 1;
                *(undefined1 *)(iVar7 + 0x40) = uVar2;
              } while (iVar15 != iVar13);
            }
            unaff_r7[6] = unaff_r7[6] + 1;
          } while (unaff_r7[1] != unaff_r7[6]);
          func_0x0c0834a4(iVar4);
          iVar4 = 0;
        }
        func_0x0c070790(unaff_r7[5]);
        if (iVar4 != 0) goto LAB_0c2f2d9a;
      }
      iVar12 = iRam200cacd0;
      iVar4 = func_0x0c3b4f74(iRam200cacd0,0x200ca6d0);
      if ((iVar4 == 0) && (*(int *)(iVar12 + 0x40) == 1)) {
        uVar9 = 0x2c6ee5f3;
      }
      else {
        func_0x0c06b0e8(6,0x2c6ee632,0x2c69dc67,0x2c6efd65);
        *(undefined4 *)(iVar12 + 0x40) = 0;
        func_0x0c068350(iVar12,0x40,0x2c64bb12,0x200ca6d0);
        func_0x0c46dfc0(iRam200cea40,iVar12,iRam200cacd0 + 0x70);
        unaff_r7[8] = 0;
        func_0x0c4349c0(unaff_r7 + 9,0,0xfc);
        piVar5 = *(int **)(iRam200cacd0 + 0x74);
        piVar14 = (int *)(*(int **)(iRam200cacd0 + 0x74))[1];
        while (piVar5 != (int *)(iRam200cacd0 + 0x70)) {
          func_0x0c068350(unaff_r7 + 8,0x100,0x2c6c4c33,
                          *(undefined4 *)((uint)*(byte *)(piVar5 + 0x22) * 4 + 0x200cec9c));
          iVar4 = func_0x0c06e7a6(unaff_r7 + 8,0);
          if ((iVar4 != 0) && (*(byte *)(piVar5 + 0x22) < 3)) {
            func_0x0c4349c0(unaff_r7 + 8,0,0x100);
            func_0x0c068350(unaff_r7 + 8,0x100,0x2c77db45,
                            *(undefined4 *)((uint)*(byte *)(piVar5 + 0x22) * 4 + 0x200ce85c));
            iVar4 = func_0x0c434888(unaff_r7 + 8);
            if (iVar4 != 0) {
              func_0x0c3b4314(unaff_r7 + 8);
              func_0x0c06b0e8(6,0x2c6ee66f,0x2c69dc67,0x2c6efcc5);
            }
            iVar4 = *piVar5;
            *(int *)piVar5[1] = iVar4;
            *(int *)(iVar4 + 4) = piVar5[1];
            *piVar5 = 0;
            piVar5[1] = 0;
            func_0x0c3d2c8c(piVar5);
          }
          piVar5 = piVar14;
          piVar14 = (int *)piVar14[1];
        }
        func_0x0c4600fc(iRam200cec9c,0);
        func_0x0c4600fc(iRam200ceca0,1);
        func_0x0c4600fc(iRam200ceca4,2);
        func_0x0c3da4d8(0);
        func_0x0c3da4d8(1);
        iVar4 = iRam200cacd0;
        *(undefined4 *)(iVar12 + 0x40) = 1;
        func_0x0c46dfc0(iRam200cea40,iVar12,iVar4 + 0x70);
        uVar9 = 0x2c6ee6a4;
      }
      func_0x0c06b0e8(6,uVar9,0x2c69dc67,0x2c6efd65);
      iVar12 = iRam200cacd0;
      iVar4 = iRam200cacd0 + 0x70;
      unaff_r7[8] = 0;
      func_0x0c4349c0(unaff_r7 + 9,0,0x3c);
      for (iVar12 = *(int *)(iVar12 + 0x74); iVar4 != iVar12; iVar12 = *(int *)(iVar12 + 4)) {
        if (*(int *)(iVar12 + 0xbc) != 0) {
          func_0x0c4349f0(unaff_r7 + 8,iVar12 + 8,0x40);
        }
      }
      if ((char)unaff_r7[8] != '\0') {
        func_0x0c3d2c60(unaff_r7 + 8,1);
      }
      iVar4 = iRam200cacd0;
      iVar13 = iRam200cacd0 + 0x70;
      iVar11 = *(int *)(iRam200cacd0 + 0x74);
      for (iVar12 = iVar11; iVar13 != iVar12; iVar12 = *(int *)(iVar12 + 4)) {
        if ((*(char *)(iVar12 + 0x88) != '\x02') && (*(char *)(iVar12 + 0x90) != '\0'))
        goto LAB_0c2f33b4;
      }
      iVar12 = 0;
LAB_0c2f33b4:
      *(int *)(iRam200cacd0 + 0x44) = iVar12;
      for (iVar12 = iVar11; iVar13 != iVar12; iVar12 = *(int *)(iVar12 + 4)) {
        if ((*(char *)(iVar12 + 0x88) == '\x02') && (*(char *)(iVar12 + 0x90) != '\0'))
        goto LAB_0c2f33d2;
      }
      iVar12 = 0;
LAB_0c2f33d2:
      *(int *)(iVar4 + 0x48) = iVar12;
      for (; iVar11 != iVar13; iVar11 = *(int *)(iVar11 + 4)) {
        iVar12 = func_0x0c3d5d80(iVar11 + 8);
        if (iVar12 != 0) {
          *(int *)(iVar11 + 0xc0) = iVar12;
        }
      }
      func_0x0c3de0b4(&UNK_0c453079);
    }
  }
  func_0x0c1f2ae0(uRam200c8d8c);
  iVar12 = func_0x0c06e7a6(0x2c6ee6cd,0);
  if (iVar12 < 0) {
    func_0x0c06b0e8(3,0x2c68ad5d,0x2c6e919f,0x2c6efadf);
    func_0x0c3b6c90(0x2c6ee6cd);
    iVar12 = func_0x0c41d874(0x2c6a1f78,0);
    if (iVar12 == 0) {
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
    iVar12 = func_0x0c3e9fd8(8,0,&UNK_0c26b015);
    if (iVar12 == 0) {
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
  uVar9 = uRam200c8d8c;
  func_0x0c06b0e8(6,0x2c6ee7dd,0x2c69f2e0,0x2c6efc15);
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  unaff_r7[8] = 5;
  unaff_r7[9] = 4;
  iVar12 = func_0x0c3002bc(0x2c6ee802,0x407,0x1b6,unaff_r7 + 8);
  if (iVar12 < 0) {
    uVar9 = 0x2c6ee81a;
  }
  else {
    iVar4 = func_0x0c092900(uVar9,0x200d2e8c,iVar12);
    if (iVar4 == 0) {
      iVar4 = func_0x0c0930c0(0x200d2e8c,1,&UNK_0c4641a9);
      if (iVar4 != 0) {
        func_0x0c083370(iVar12);
        func_0x0c06b0e8(3,0x2c6ee84e,0x2c69f2e0,0x2c6efc15);
      }
      func_0x0c09993c(uRam200c8d8c,0x200cb6d0);
      func_0x0c09993c(uRam200c8d8c,0x200d2798);
      goto LAB_0c2f37c8;
    }
    func_0x0c083370(iVar12);
    uVar9 = 0x2c6ee831;
  }
  func_0x0c06b0e8(3,uVar9,0x2c69f2e0,0x2c6efc15);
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
      uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
      if (uVar10 == 0 && (5 < (uint)uVar16) <= uVar10) {
        func_0x0c06b0e8(3,0x2c6ee89b,0x2c6ee86c,0x2c6efc8d);
      }
      *(undefined8 *)puVar1 = uVar16;
    }
  }
  func_0x0c09993c(uRam200c8d8c,0x200d11b0);
  iVar12 = func_0x0c2e6c48();
  if (iVar12 != 0) {
    uRam200d1638 = func_0x0c3b4534(0x2201,&UNK_0c3681e5,0);
    uRam200d1778 = func_0x0c3b4534(0x11,&UNK_0c36856d,0);
  }
  return;
}



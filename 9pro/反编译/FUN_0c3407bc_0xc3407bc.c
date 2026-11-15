//  @ 0xc3407bc  (thumb)

undefined4 FUN_0c3407bc(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  ushort *puVar10;
  int *piVar11;
  undefined4 uVar12;
  int *unaff_r4;
  undefined4 *puVar13;
  ushort *puVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puVar17;
  uint uVar18;
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  
  piVar15 = piRam200d5598;
  if (piRam200d5598 != (int *)0x0) goto LAB_0c34105c;
  unaff_r4 = (int *)func_0x0c071170(0x10);
  piRam200d5598 = unaff_r4;
  if (unaff_r4 != (int *)0x0) goto LAB_0c3407f2;
  uVar12 = 0x52;
  do {
    while( true ) {
      func_0x0c064b8a(0x2c6fc23b,uVar12,0);
LAB_0c3407f2:
      iVar7 = func_0x0c084b84(0x2c6fd5ec,piVar15,piVar15,1);
      piVar11 = piRam200d5598;
      unaff_r4[3] = iVar7;
      if (piVar11[3] < 0) {
        iVar7 = func_0x0c3413d0(3);
        if (iVar7 != 0) {
          func_0x0c06b0e8(3,0x2c6fc267);
        }
        return 0xffffffff;
      }
      *piVar11 = (int)piVar11;
      piVar11[1] = (int)piVar11;
      uRam200d547c = 0x200ad430;
      func_0x0c33a0c4();
      unaff_r4 = (int *)func_0x0c094e58(0x200d54f0);
      if (unaff_r4 == (int *)0x0) break;
      iVar7 = func_0x0c3413d0(3);
      if (iVar7 != 0) {
        uVar12 = 0x2c6fc2a9;
LAB_0c340846:
        func_0x0c06b0e8(3,uVar12,unaff_r4);
      }
LAB_0c34084c:
      uVar12 = 0x60;
    }
    iVar7 = func_0x0c454ce8(0x200d55bc);
    if (((iVar7 < 0) || (iVar7 = func_0x0c454ce8(0x200d55b0), iVar7 < 0)) ||
       (unaff_r4 = (int *)(uint)bRam200d559c, unaff_r4 != (int *)0x0)) goto LAB_0c34084c;
    uRam200d54ec = func_0x0c41d95c(0x2c6fc2d9,0);
    uRam200d54ec = uRam200d54ec | 0x2000001;
    iVar7 = func_0x0c41d874(0x2c6fc2f5,0);
    uRam200ad3ac = func_0x0c41d95c(0x2c6fc311,7);
    uVar18 = 1;
    if (iVar7 != 0) {
      iVar7 = 1;
    }
    uRam200d54e8 = 1;
    func_0x0c06b0e8(7,0x2c6fc32d,iVar7,1,1);
    uVar5 = uRam200d54ec;
    piStack_b0 = unaff_r4;
    func_0x0c4349c0(&uStack_ac,0,0x7c);
    puVar13 = (undefined4 *)0x2c6fc5a4;
    bVar3 = false;
    do {
      if (((1 << (uVar18 & 0xff) & uVar5) != 0) &&
         (iVar7 = func_0x0c3413b4(uVar18 & 0xff), iVar7 != 0)) {
        uVar12 = *puVar13;
        if (bVar3) {
          func_0x0c0665b6(&piStack_b0,0x2c6fc35b);
          func_0x0c0665b6(&piStack_b0,uVar12);
        }
        else {
          func_0x0c0665b6(&piStack_b0,uVar12);
          bVar3 = true;
        }
      }
      uVar18 = uVar18 + 1;
      puVar13 = puVar13 + 1;
    } while (uVar18 != 0x1e);
    if (bVar3) {
      func_0x0c06b0e8(7,0x2c6fc37a,&piStack_b0);
    }
    else {
      func_0x0c06b0e8(7,0x2c6fc35f);
    }
    iVar7 = func_0x0c2fe30c(0x2c6fc393,0x403);
    if (iVar7 < 0) {
      if (0 < iRam200ad0d0) {
        func_0x0c2fdba4();
      }
    }
    else {
      uRam200d541c = 0x200ad284;
      uRam200d5420 = uRam200ad284;
      iRam200ad0d0 = iVar7;
    }
    iVar7 = iRam200d5494;
    if (iRam200d5494 == 0) {
      iRam200d5494 = func_0x0c071170(0xc);
      func_0x0c33a0c4();
      iVar7 = iRam200d5138;
      uRam200d5490 = 0x200ad150;
      if (iRam200d5138 == 0) {
        iRam200d4eb0 = iRam200d5138;
        iRam200d4eb4 = iRam200d5138;
        uRam200d4eb8 = func_0x0c42b4c8(1);
        func_0x0c4349c0(0x200d4e98,0,8);
        iRam200d4e7c = iVar7;
        func_0x0c4349c0(0x200d4e70,0,8);
        uRam200d4e78 = func_0x0c071170(0x198);
        func_0x0c4349c0(uRam200d4e78,0,0x198);
        uRam200d4e8c = func_0x0c42b4c8(0);
        uRam200d4e90 = func_0x0c42b4c8(1);
        uRam200d4ea0 = func_0x0c42b4c8(1);
        uRam200d4e94 = 3;
        uVar6 = func_0x0c0e10b8();
        func_0x0c30eb30(uVar6);
        iVar7 = func_0x0c071170(0x38);
        func_0x0c4349c0(iVar7,0,0x38);
        puVar13 = (undefined4 *)func_0x0c071170(4);
        *(undefined4 **)(iVar7 + 0x28) = puVar13;
        *puVar13 = &UNK_0c397a1d;
        piRam200d4e84 = (int *)func_0x0c30ed14(iVar7);
        iVar7 = *piRam200d4e84;
        puVar13 = (undefined4 *)func_0x0c30e73e(8);
        func_0x0c30e788(iVar7 + 0x18,puVar13);
        *puVar13 = 0x2c6fd6bc;
        puVar13[1] = 0x4f;
        func_0x0c4349c0(*piRam200d4e84 + 0x2d,0xff,0xb);
        uVar12 = func_0x0c071170(0x1c);
        func_0x0c4349c0(uVar12,0,0x1c);
        uRam200d4e88 = func_0x0c30ed14(uVar12);
        func_0x0c310340(0x2c6fd958,4);
        if (iRam200d4edc == 0) {
          uVar12 = func_0x0c071170(0x10);
          func_0x0c4349c0(uVar12,0,0x10);
          iRam200d4edc = func_0x0c30ed14(uVar12);
          func_0x0c31a07c(1,&UNK_0c397f29,0);
          piVar15 = (int *)0x0;
          for (puVar14 = (ushort *)0x2c6fd97c; puVar14 + 2 < (ushort *)0x2c6fd9b4;
              puVar14 = (ushort *)((int)puVar14 + uVar18 + 4)) {
            uVar2 = (ushort)((puVar14[1] & 0xff) << 8) | puVar14[1] >> 8;
            uVar18 = (uint)uVar2;
            if (0x2c6fd9b3 - (int)puVar14 <= (int)(uVar18 + 3)) break;
            uVar1 = *puVar14;
            if (uVar1 == 0) {
              if (piVar15 != (int *)0x0) {
                func_0x0c31a4c0(piVar15);
              }
LAB_0c340f40:
              piVar15 = (int *)func_0x0c30e954(8);
            }
            else if (piVar15 == (int *)0x0) goto LAB_0c340f40;
            puVar10 = (ushort *)func_0x0c30e954(uVar18 + 4);
            func_0x0c30e976(piVar15,puVar10);
            *puVar10 = (ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8;
            puVar10[1] = uVar2;
            func_0x0c4349f0(puVar10 + 2,puVar14 + 2,uVar18);
          }
          if (piVar15 != (int *)0x0) {
            if (*piVar15 == 0) {
              func_0x0c070790(piVar15 + -1);
            }
            else {
              func_0x0c31a4c0(piVar15);
            }
          }
        }
        uVar12 = func_0x0c071170(0x78);
        func_0x0c4349c0(uVar12,0,0x78);
        piRam200d5350 = (int *)func_0x0c30ed14(uVar12);
        func_0x0c31a07c(6,&UNK_0c3b27dd,4);
        iVar7 = *piRam200d5350;
        func_0x0c33448c();
        puVar13 = puRam200d5360;
        func_0x0c32af0c(puRam200d5360,0);
        for (puVar17 = puVar13 + 3; puVar17 != puVar13 + -1; puVar17 = puVar17 + -1) {
          func_0x0c30eb8c(puVar17,4);
        }
        iVar8 = func_0x0c32af8a(puVar13,0);
        if (iVar8 == 0) {
          *puVar13 = 1;
        }
        func_0x0c4349f0(iVar7 + 0x28,puRam200d5360,0x10);
        iVar8 = iRam200d5364;
        *(undefined4 *)(iRam200d5364 + 0xc0) = 0xd898c296;
        *(undefined4 *)(iVar8 + 0xc4) = 0xf4a13945;
        *(undefined4 *)(iVar8 + 200) = 0x2deb33a0;
        *(undefined4 *)(iVar8 + 0xcc) = 0x77037d81;
        *(undefined4 *)(iVar8 + 0xd0) = 0x63a440f2;
        *(undefined4 *)(iVar8 + 0xd4) = 0xf8bce6e5;
        *(undefined4 *)(iVar8 + 0xd8) = 0xe12c4247;
        *(undefined4 *)(iVar8 + 0xdc) = 0x6b17d1f2;
        *(undefined4 *)(iVar8 + 0x100) = 0x37bf51f5;
        *(undefined4 *)(iVar8 + 0x104) = 0xcbb64068;
        *(undefined4 *)(iVar8 + 0x108) = 0x6b315ece;
        *(undefined4 *)(iVar8 + 0x10c) = 0x2bce3357;
        *(undefined4 *)(iVar8 + 0x110) = 0x7c0f9e16;
        *(undefined4 *)(iVar8 + 0x114) = 0x8ee7eb4a;
        *(undefined4 *)(iVar8 + 0xe0) = 0;
        *(undefined4 *)(iVar8 + 0x120) = 0;
        *(undefined4 *)(iVar8 + 0x118) = 0xfe1a7f9b;
        *(undefined4 *)(iVar8 + 0x11c) = 0x4fe342e2;
        puVar13 = puRam200d5360;
        func_0x0c32af0c(iVar8 + 0x140,1);
        func_0x0c32c7e8(iRam200d5364,puVar13,iRam200d5364 + 0xc0);
        iVar4 = iRam200d5428;
        iVar8 = iRam200d5364;
        func_0x0c32c6a0(puRam200d5360 + 0x30,iRam200d5364 + 0x80);
        iVar16 = iVar4 + 0x40;
        func_0x0c32bafc(iVar4,puRam200d5360 + 0x30);
        func_0x0c4349f0(iVar16,iVar4,0x40);
        func_0x0c32b3b8(iVar4,iVar4,iVar8);
        func_0x0c32b3b8(iVar16,iVar16,puRam200d5360 + 0x30);
        func_0x0c32b3b8(iVar16,iVar16,iVar8 + 0x40);
        func_0x0c4349f0(puVar13 + 0x10,iRam200d5428,0x20);
        func_0x0c4349f0(puVar13 + 0x18,iRam200d5428 + 0x40,0x20);
        func_0x0c4349f0(iVar7 + 0x38,puRam200d5360 + 0x10);
        func_0x0c3344bc();
        func_0x0c310340(0x2c6f8538,7);
        if (piRam200d513c == (int *)0x0) {
          uVar12 = func_0x0c071170(0x4c);
          func_0x0c4349c0(uVar12,0,0x4c);
          piRam200d513c = (int *)func_0x0c30ed14(uVar12);
          func_0x0c31a07c(0x1f,&UNK_0c3a84b9,0);
          func_0x0c31a07c(4,&UNK_0c3a84b9);
          func_0x0c310340(0x2c6f8104,3);
          *(undefined2 *)(*piRam200d513c + 0x48) = 0x7f;
        }
        if (iRam200d5144 == 0) {
          uVar12 = func_0x0c071170(0x10);
          func_0x0c4349c0(uVar12,0,0x10);
          iRam200d5144 = func_0x0c30ed14(uVar12);
          func_0x0c31a07c(3,&UNK_0c3b28c5,0);
        }
        uVar12 = func_0x0c071170(0x90);
        func_0x0c4349c0(uVar12,0,0x90);
        uRam200d4eac = func_0x0c30ed14(uVar12);
        func_0x0c310340(0x200aceb8,0x2e);
        puVar9 = (undefined2 *)func_0x0c071170(8);
        *puVar9 = 0x710;
        *(undefined **)(puVar9 + 2) = &UNK_0c3a3249;
        func_0x0c30ef08(piRam200d5350,&UNK_0c3b153d,&UNK_0c3b153d,puVar9,1);
        func_0x0c32a7e0(&UNK_0c3b0a99);
        func_0x0c428898(0x2c6fd5f4,0x5d,&UNK_0c3a6f45,2);
        func_0x0c428898(0x2c6fc618,0x4a,&UNK_0c3aa72b,1);
        if (iRam200d4ea4 == 0) {
          uRam200d4ea8 = func_0x0c071170(0x14);
          func_0x0c4349c0(uRam200d4ea8,0,0x14);
          iRam200d4ea4 = func_0x0c30ed14(uRam200d4ea8);
        }
        uRam200d4ec0 = 0xffff;
        uVar12 = func_0x0c071170(0x50);
        func_0x0c4349c0(uVar12,0,0x50);
        uRam200d5140 = func_0x0c30ed14(uVar12);
        func_0x0c4349c0(0x200d5148,0,0x1ec);
        iRam200d5138 = func_0x0c30ed14(0x200d5148);
        uRam200d52d8 = 0x2d00a00;
        uRam200d52dc = 0x40280;
        uRam200d52e0 = 1;
        func_0x0c310340(0x200ad3b0,0xe);
      }
      func_0x0c4349f0(0x200d5174,0x200ad1d0,0xb4);
      if (iRam200d54a0 == 0) {
        iRam200d54a0 = func_0x0c071170(8);
        if (iRam200d54a0 != 0) {
          func_0x0c4349c0(iRam200d54a0,0,8);
          goto LAB_0c340f9a;
        }
        iVar7 = func_0x0c3413d0(3);
        if (iVar7 != 0) {
          func_0x0c06b0e8(3,0x2c6fc39f);
        }
      }
      else {
LAB_0c340f9a:
        iVar7 = iRam200d54a0;
        *(int *)iRam200d54a0 = iRam200d54a0;
        *(int *)(iVar7 + 4) = iVar7;
        puRam200d5550 = &UNK_0c3b941d;
      }
      iVar7 = iRam200d5494;
      *(int *)iRam200d5494 = iRam200d5494;
      *(int *)(iVar7 + 4) = iVar7;
    }
    else {
      iVar8 = func_0x0c3413d0(7);
      if (iVar8 != 0) {
        func_0x0c06b0e8(7,0x2c6fc3d0,0x2c6fc751,iVar7);
      }
    }
    iVar7 = func_0x0c090b44(0x1e0);
    if ((iVar7 != 0) && (iVar8 = func_0x0c0966e8(), iVar8 != 0)) {
      func_0x0c091e2c(iVar7);
      iVar7 = 0;
    }
    piVar15 = (int *)0x3;
    piStack_b0 = (int *)0x3;
    uStack_ac = 0x1000;
    uStack_a8 = 0xf6;
    iRam200d548c = iVar7;
    unaff_r4 = (int *)func_0x0c094e78(0x200d55ac,&piStack_b0,&UNK_0c3b9409,0);
    if (unaff_r4 != (int *)0x0) {
      iVar7 = func_0x0c3413d0(3);
      if (iVar7 != 0) {
        uVar12 = 0x2c6fc415;
        goto LAB_0c340846;
      }
      goto LAB_0c34084c;
    }
    func_0x0c064814(uRam200d55ac,0x2c6fc448);
    uStack_ac = 0x2000;
    uStack_a8 = 0xf6;
    unaff_r4 = (int *)func_0x0c094e78(0x200d55a8,&piStack_b0,&UNK_0c3b9fbd,0);
    if (unaff_r4 != (int *)0x0) {
      iVar7 = func_0x0c3413d0(3);
      if (iVar7 != 0) {
        uVar12 = 0x2c6fc457;
        goto LAB_0c340846;
      }
      goto LAB_0c34084c;
    }
    func_0x0c064814(uRam200d55a8,0x2c6fc48a);
    bRam200d559c = 2;
    func_0x0c0958d4(0x200d55b0);
    func_0x0c0958d4(0x200d55bc);
    func_0x0c092e64(0x200d55b0);
    func_0x0c092e64(0x200d55bc);
    *(undefined2 *)(piRam200d5598 + 2) = 0;
    uRam200ad388 = 0x2c6fd654;
    uRam200ad38c = 0x2c6fd684;
    uRam200ad380 = 0x2c6fd5d4;
    iVar7 = func_0x0c3413d0(7);
    if (iVar7 != 0) {
      func_0x0c06b0e8(7,0x2c6fc49b);
    }
    (*pcRam200ad378)();
    unaff_r4 = (int *)0x200ad390;
    uRam200ad39c = 0x2c6fd934;
    iVar7 = func_0x0c3413d0(7);
    if (iVar7 != 0) {
      func_0x0c06b0e8(7,0x2c6fc4c4);
    }
    (*pcRam200ad394)();
LAB_0c34105c:
    piVar11 = (int *)func_0x0c071170(0x10);
    if (piVar11 != (int *)0x0) {
      piVar11[2] = param_1;
      piVar11[3] = param_2;
      piVar15 = piRam200d5598;
      *piVar11 = *piRam200d5598;
      piVar11[1] = (int)piVar15;
      *(int **)(*piVar15 + 4) = piVar11;
      *piVar15 = (int)piVar11;
      return 0;
    }
    uVar12 = 0x75;
  } while( true );
}



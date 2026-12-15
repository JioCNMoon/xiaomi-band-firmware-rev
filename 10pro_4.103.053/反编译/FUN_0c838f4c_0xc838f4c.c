// FUN_0c838f4c @ 0xc838f4c  (thumb)

void FUN_0c838f4c(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  int *piVar6;
  ushort *puVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined2 uVar13;
  short *psVar14;
  undefined4 *puVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  ushort *puVar20;
  int iVar21;
  undefined4 *puVar22;
  undefined4 uVar23;
  bool bVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  uint uStack_40;
  int iStack_3c;
  undefined1 uStack_31;
  undefined8 uStack_30;
  
  FUN_0ca4ef40(6,0,0x2ccb36f4,0x2ccbb310,0x2cdedcc8);
  if ((piRam20115d48 == (int *)0x0) &&
     (piRam20115d48 = (int *)func_0x0c596910(0x15964), piRam20115d48 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc46fa4,0x2ccbb310,0x2cdedcc8);
    return;
  }
  iVar1 = FUN_0c901054();
  piVar6 = piRam20115d48;
  if (*(char *)(iVar1 + 0x120) != '\0') {
    iVar1 = FUN_0c83ac0c();
    piVar6[0x5658] = iVar1;
  }
  piVar6 = piRam20115d48;
  piRam20115d48[0x23] = 0xc836efd;
  piVar6[0x24] = 0xc838aa1;
  piVar6[0x35] = 0xc837dd1;
  piVar6[0x26] = 0xc83838d;
  piVar6[0x25] = 0xc838455;
  piVar6[0x27] = 0xc8383f1;
  piVar6[0x28] = 0xc837841;
  piVar6[0x29] = 0xc837211;
  piVar6[0x2a] = 0xc836a79;
  piVar6[0x2b] = 0xc837891;
  piVar6[0x2c] = 0xc837ee9;
  piVar6[0x2d] = 0xc836dbd;
  piVar6[0x2e] = 0xc836d59;
  piVar6[0x2f] = 0xc83689d;
  piVar6[0x30] = 0xc8371a9;
  piVar6[0x31] = 0xc838e05;
  piVar6[0x32] = 0xc838d55;
  piVar6[0x33] = 0xc8377c9;
  piVar6[0x34] = 0xc837279;
  piVar6[0x36] = 0xc836c91;
  FUN_0ca4ef40(6,0,0x2ccb371c,0x2ccbb310,0x2cdedac0);
  iVar1 = FUN_0ca53f70(0x2ccb373c,0);
  piVar6 = piRam20115d48;
  if (iVar1 == 0) {
    iVar1 = FUN_0ca57fd4(0x2c);
    *piVar6 = iVar1;
    if (iVar1 != 0) {
      func_0x0c596e18(iVar1,0,0x2c);
    }
    FUN_0c5f35c0(0x2ccb33b8,0x2ccb377c);
    FUN_0c8385d0();
    if (piRam20115d48 == (int *)0x0) {
      uVar25 = 0x2cdeda74;
LAB_0c839d5a:
      FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,uVar25);
    }
    else {
      uVar2 = FUN_0c837114(0x2ccb33ac,piRam20115d48 + 0x39,1);
      uStack_40 = FUN_0c837114(0x2ccb33d8,(int)piRam20115d48 + 0xe5,1);
      uStack_40 = uStack_40 | uVar2;
      iVar1 = FUN_0c9141f0(0x2ccb33b8,0x2ccb33f8);
      if (iVar1 == 0x154a0) {
        FUN_0ca4ef40(6,0,0x2ccb379c,0x2ccbb310,0x2cdeda58);
        uVar25 = 0x2ccb33f8;
LAB_0c839bfa:
        uVar2 = FUN_0c837114(uVar25,piRam20115d48 + 0x12f,0x154a0);
        uStack_40 = uStack_40 | uVar2;
      }
      else if (iVar1 == 0x5578) {
        FUN_0ca4ef40(6,0,0x2ccb37d4,0x2ccbb310,0x2cdeda58);
        iVar1 = FUN_0ca58054(0x5578);
        if (iVar1 == 0) {
          FUN_0ca4ef40(3,0,0x2ccb3818,0x2ccbb310,0x2cdeda38);
LAB_0c83a8a2:
          uStack_40 = 0xffffffff;
        }
        else {
          uVar2 = FUN_0c837114(0x2ccb33f8,iVar1,0x5578);
          if (uVar2 == 0) {
            FUN_0ca4ef40(6,0,0x2ccb387c,0x2ccbb310,0x2cdeda38);
            iVar18 = 0x4bc;
            func_0x0c596e18(piRam20115d48 + 0x12f,0,0x154a0);
            iVar19 = iVar1 + 1;
            iVar3 = 0;
            do {
              if (*(char *)(iVar19 + 0xa3) != '\0') {
                iVar8 = iVar18 + 1 + (int)piRam20115d48;
                *(undefined1 *)(piRam20115d48 + iVar3 * 0x884 + 0x12f) = 0;
                FUN_0c83d578(iVar8,iVar19,0x20);
                FUN_0c83d578((int)piRam20115d48 + iVar18 + 0x22,iVar19 + 0x21,0x40);
                FUN_0c83d578((int)piRam20115d48 + iVar18 + 99,iVar19 + 0x62,0x40);
                FUN_0c83d578((int)piRam20115d48 + iVar18 + 0xa4,iVar19 + 0xa3,0x20);
                piVar6 = piRam20115d48;
                func_0x0c595e30(iVar18 + 200 + (int)piRam20115d48,iVar19 + 199,0xb8);
                func_0x0c595e30(iVar18 + 0x180 + (int)piVar6,iVar19 + 0x17f,0x25a);
                func_0x0c595e30(iVar18 + 0x3da + (int)piVar6,iVar19 + 0x3d9,0x4b2);
                if ((iVar3 == 0) ||
                   (iVar8 = FUN_0c83d544(iVar19 + 0xa3,piVar6 + 0x3a), piVar6 = piRam20115d48,
                   iVar8 == 0)) {
                  *(undefined1 *)(piVar6 + iVar3 * 0x884 + 0x12f) = 1;
                  piVar16 = (int *)((int)piVar6 + iVar18);
                  piVar12 = piVar6 + 0x9b3;
                  if (piVar16 != piVar6 + 0x12f) {
                    *(undefined1 *)(piVar6 + 0x12f) = 0;
                  }
                  bVar24 = piVar16 != piVar12;
                  if (bVar24) {
                    piVar12 = piVar6 + 0x800;
                  }
                  piVar6[0x38] = (int)piVar16;
                  if (bVar24) {
                    *(undefined1 *)(piVar12 + 0x1b3) = 0;
                  }
                  if (piVar16 != piVar6 + 0x1237) {
                    *(undefined1 *)(piVar6 + 0x1237) = 0;
                  }
                  if (piVar16 != piVar6 + 0x1abb) {
                    *(undefined1 *)(piVar6 + 0x1abb) = 0;
                  }
                  if (piVar16 != piVar6 + 0x233f) {
                    *(undefined1 *)(piVar6 + 0x233f) = 0;
                  }
                  if (piVar16 != piVar6 + 0x2bc3) {
                    *(undefined1 *)(piVar6 + 0x2bc3) = 0;
                  }
                  if (piVar16 != piVar6 + 0x3447) {
                    *(undefined1 *)(piVar6 + 0x3447) = 0;
                  }
                  if (piVar16 != piVar6 + 0x3ccb) {
                    *(undefined1 *)(piVar6 + 0x3ccb) = 0;
                  }
                  piVar12 = piVar6 + 0x454f;
                  bVar24 = piVar16 != piVar12;
                  if (bVar24) {
                    piVar12 = piVar6 + 0x4400;
                  }
                  if (bVar24) {
                    *(undefined1 *)(piVar12 + 0x14f) = 0;
                  }
                  if (piVar16 != piVar6 + 0x4dd3) {
                    *(undefined1 *)(piVar6 + 0x4dd3) = 0;
                  }
                }
              }
              iVar3 = iVar3 + 1;
              iVar18 = iVar18 + 0x2210;
              iVar19 = iVar19 + 0x88c;
            } while (iVar3 != 10);
            FUN_0ca57f88(iVar1);
            FUN_0ca4ef40(6,0,0x2ccb38b8,0x2ccbb310,0x2cdeda38);
            if (piRam20115d48 == (int *)0x0) {
              FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cdedb18);
              uVar25 = 0xffffffff;
            }
            else {
              uVar25 = FUN_0c8380f8(0x2ccb33f8,piRam20115d48 + 0x12f,0x154a0);
            }
            FUN_0ca4ef40(6,0,0x2ccb38f4,0x2ccbb310,0x2cdeda38,uVar25);
          }
          else {
            FUN_0ca4ef40(3,0,0x2ccb3844,0x2ccbb310,0x2cdeda38,uVar2);
            FUN_0ca57f88(iVar1);
            uStack_40 = uStack_40 | uVar2;
          }
        }
      }
      else {
        iVar3 = FUN_0c9141f0(0x2ccb33b8,0x2ccb340c);
        uVar25 = 0x5550;
        uVar26 = 0x2940;
        uVar27 = 0x5cd0;
        iVar1 = iVar3;
        FUN_0ca4ef40(6,0,0x2ccb3940,0x2ccbb310,0x2cdeda58,iVar3,0x5550,0x2940,0x5cd0);
        if (iVar3 == 0x5550) {
          FUN_0ca4ef40(6,0,0x2ccb39a8,0x2ccbb310,0x2cdeda58,iVar1,uVar25,uVar26,uVar27);
          iVar3 = FUN_0ca58054(0x5550);
          if (iVar3 == 0) {
            FUN_0ca4ef40(3,0,0x2ccb39e0,0x2ccbb310,0x2cdeda58,iVar1,uVar25,uVar26,uVar27);
            goto LAB_0c83a8a2;
          }
          uVar2 = FUN_0c837114(0x2ccb340c,iVar3,0x5550);
          piVar6 = piRam20115d48;
          if (uVar2 == 0) {
            iVar18 = 0x4bc;
            func_0x0c596e18(piRam20115d48 + 0x12f,0,0x154a0);
            iVar1 = 0;
            iVar19 = iVar3;
            do {
              if (*(char *)(iVar19 + 0xa3) != '\0') {
                *(undefined1 *)(piVar6 + iVar1 * 0x884 + 0x12f) = 0;
                FUN_0c83d578(iVar18 + 1 + (int)piVar6,iVar19,0x20);
                FUN_0c83d578((int)piRam20115d48 + iVar18 + 0x22,iVar19 + 0x21,0x40);
                FUN_0c83d578((int)piRam20115d48 + iVar18 + 99,iVar19 + 0x62,0x40);
                FUN_0c83d578((int)piRam20115d48 + iVar18 + 0xa4,iVar19 + 0xa3,0x20);
                piVar6 = piRam20115d48;
                func_0x0c595e30(iVar18 + 200 + (int)piRam20115d48,iVar19 + 0xc4,0xb8);
                func_0x0c595e30(iVar18 + 0x180 + (int)piVar6,iVar19 + 0x17c,0x25a);
                func_0x0c595e30(iVar18 + 0x3da + (int)piVar6,iVar19 + 0x3d6,0x4b2);
                if ((iVar1 == 0) ||
                   (iVar8 = FUN_0c83d544(iVar19 + 0xa3,piVar6 + 0x3a), piVar6 = piRam20115d48,
                   iVar8 == 0)) {
                  *(undefined1 *)(piVar6 + iVar1 * 0x884 + 0x12f) = 1;
                  piVar16 = (int *)((int)piVar6 + iVar18);
                  piVar12 = piVar6 + 0x9b3;
                  if (piVar16 != piVar6 + 0x12f) {
                    *(undefined1 *)(piVar6 + 0x12f) = 0;
                  }
                  bVar24 = piVar16 != piVar12;
                  if (bVar24) {
                    piVar12 = piVar6 + 0x800;
                  }
                  piVar6[0x38] = (int)piVar16;
                  if (bVar24) {
                    *(undefined1 *)(piVar12 + 0x1b3) = 0;
                  }
                  if (piVar16 != piVar6 + 0x1237) {
                    *(undefined1 *)(piVar6 + 0x1237) = 0;
                  }
                  if (piVar16 != piVar6 + 0x1abb) {
                    *(undefined1 *)(piVar6 + 0x1abb) = 0;
                  }
                  if (piVar16 != piVar6 + 0x233f) {
                    *(undefined1 *)(piVar6 + 0x233f) = 0;
                  }
                  if (piVar16 != piVar6 + 0x2bc3) {
                    *(undefined1 *)(piVar6 + 0x2bc3) = 0;
                  }
                  if (piVar16 != piVar6 + 0x3447) {
                    *(undefined1 *)(piVar6 + 0x3447) = 0;
                  }
                  if (piVar16 != piVar6 + 0x3ccb) {
                    *(undefined1 *)(piVar6 + 0x3ccb) = 0;
                  }
                  piVar12 = piVar6 + 0x454f;
                  bVar24 = piVar16 != piVar12;
                  if (bVar24) {
                    piVar12 = piVar6 + 0x4400;
                  }
                  if (bVar24) {
                    *(undefined1 *)(piVar12 + 0x14f) = 0;
                  }
                  if (piVar16 != piVar6 + 0x4dd3) {
                    *(undefined1 *)(piVar6 + 0x4dd3) = 0;
                  }
                }
              }
              iVar1 = iVar1 + 1;
              iVar19 = iVar19 + 0x888;
              iVar18 = iVar18 + 0x2210;
            } while (iVar1 != 10);
            if (piVar6 == (int *)0x0) {
              FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cdedb18);
            }
            else {
              FUN_0c8380f8(0x2ccb33f8,piVar6 + 0x12f,0x154a0);
            }
            FUN_0c9147ec(0x2ccb33b8,0x2ccb340c);
          }
          FUN_0ca57f88(iVar3);
          uStack_40 = uStack_40 | uVar2;
        }
        else if (iVar3 == 0x5cd0) {
          iVar3 = FUN_0ca58054(0x5cd0);
          if (iVar3 == 0) {
            FUN_0ca4ef40(3,0,0x2ccb3a08,0x2ccbb310,0x2cdeda18,iVar1,uVar25,uVar26,uVar27);
            goto LAB_0c83a8a2;
          }
          uVar2 = FUN_0c837114(0x2ccb340c,iVar3,0x5cd0);
          if (uVar2 == 0) {
            FUN_0ca4ef40(6,0,0x2ccb3a68,0x2ccbb310,0x2cdeda18,iVar1,uVar25,uVar26,uVar27);
            iVar18 = 0x4bc;
            func_0x0c596e18(piRam20115d48 + 0x12f,0,0x154a0);
            iVar1 = 0;
            iVar19 = iVar3;
            do {
              if (*(char *)(iVar19 + 0xa3) != '\0') {
                iVar8 = iVar18 + 1 + (int)piRam20115d48;
                *(undefined1 *)(piRam20115d48 + iVar1 * 0x884 + 0x12f) = 0;
                FUN_0c83d578(iVar8,iVar19,0x20);
                FUN_0c83d578((int)piRam20115d48 + iVar18 + 0x22,iVar19 + 0x21,0x40);
                FUN_0c83d578((int)piRam20115d48 + iVar18 + 99,iVar19 + 0x62,0x40);
                FUN_0c83d578((int)piRam20115d48 + iVar18 + 0xa4,iVar19 + 0xa3,0x20);
                piVar6 = piRam20115d48;
                func_0x0c595e30(iVar18 + 200 + (int)piRam20115d48,iVar19 + 0xc4,0xb8);
                func_0x0c595e30(iVar18 + 0x180 + (int)piVar6,iVar19 + 0x17c,0x25a);
                func_0x0c595e30(iVar18 + 0x3da + (int)piVar6,iVar19 + 0x3d6,0x4b2);
                if ((iVar1 == 0) ||
                   (iVar8 = FUN_0c83d544(iVar19 + 0xa3,piVar6 + 0x3a), piVar6 = piRam20115d48,
                   iVar8 == 0)) {
                  *(undefined1 *)(piVar6 + iVar1 * 0x884 + 0x12f) = 1;
                  piVar12 = piVar6 + 0x12f;
                  piVar16 = (int *)((int)piVar6 + iVar18);
                  bVar24 = piVar16 != piVar12;
                  if (bVar24) {
                    piVar12 = (int *)0x0;
                  }
                  if (bVar24) {
                    *(char *)(piVar6 + 0x12f) = (char)piVar12;
                  }
                  piVar6[0x38] = (int)piVar16;
                  if (piVar16 != piVar6 + 0x9b3) {
                    *(undefined1 *)(piVar6 + 0x9b3) = 0;
                  }
                  if (piVar16 != piVar6 + 0x1237) {
                    *(undefined1 *)(piVar6 + 0x1237) = 0;
                  }
                  if (piVar16 != piVar6 + 0x1abb) {
                    *(undefined1 *)(piVar6 + 0x1abb) = 0;
                  }
                  if (piVar16 != piVar6 + 0x233f) {
                    *(undefined1 *)(piVar6 + 0x233f) = 0;
                  }
                  if (piVar16 != piVar6 + 0x2bc3) {
                    *(undefined1 *)(piVar6 + 0x2bc3) = 0;
                  }
                  if (piVar16 != piVar6 + 0x3447) {
                    *(undefined1 *)(piVar6 + 0x3447) = 0;
                  }
                  if (piVar16 != piVar6 + 0x3ccb) {
                    *(undefined1 *)(piVar6 + 0x3ccb) = 0;
                  }
                  if (piVar16 != piVar6 + 0x454f) {
                    *(undefined1 *)(piVar6 + 0x454f) = 0;
                  }
                  if (piVar16 != piVar6 + 0x4dd3) {
                    *(undefined1 *)(piVar6 + 0x4dd3) = 0;
                  }
                }
              }
              iVar1 = iVar1 + 1;
              iVar19 = iVar19 + 0x1290;
              iVar18 = iVar18 + 0x2210;
            } while (iVar1 != 5);
            iVar18 = 0;
            iVar19 = 0;
            iVar1 = iVar3;
            do {
              if ((*(char *)(iVar1 + 0xa3) != '\0') &&
                 (uVar2 = (uint)*(ushort *)(iVar1 + 0x88e), uVar2 != 0)) {
                if (3 < uVar2) {
                  uVar2 = 4;
                }
                FUN_0ca4ef40(6,0,0x2ccb3aa4,0x2ccbb310,0x2cdeda18,iVar19,uVar2);
                piVar6 = piRam20115d48;
                func_0x0c596e18(iVar18 + 0xd48 + (int)piRam20115d48,0,0x1982);
                *(short *)(piVar6 + iVar19 * 0x884 + 0x352) = (short)uVar2;
                iVar17 = iVar1 + 0x890;
                iVar8 = (int)piVar6 + iVar18 + 0xd4a;
                iVar21 = iVar17 + uVar2 * 0x280;
                do {
                  iVar8 = func_0x0c595e30(iVar8,iVar17,0x200);
                  uVar25 = *(undefined4 *)(iVar17 + 0x204);
                  uVar26 = *(undefined4 *)(iVar17 + 0x208);
                  uVar27 = *(undefined4 *)(iVar17 + 0x20c);
                  *(undefined4 *)(iVar8 + 0x200) = *(undefined4 *)(iVar17 + 0x200);
                  *(undefined4 *)(iVar8 + 0x204) = uVar25;
                  *(undefined4 *)(iVar8 + 0x208) = uVar26;
                  *(undefined4 *)(iVar8 + 0x20c) = uVar27;
                  uVar25 = *(undefined4 *)(iVar17 + 0x214);
                  uVar26 = *(undefined4 *)(iVar17 + 0x218);
                  uVar27 = *(undefined4 *)(iVar17 + 0x21c);
                  *(undefined4 *)(iVar8 + 0x210) = *(undefined4 *)(iVar17 + 0x210);
                  *(undefined4 *)(iVar8 + 0x214) = uVar25;
                  *(undefined4 *)(iVar8 + 0x218) = uVar26;
                  *(undefined4 *)(iVar8 + 0x21c) = uVar27;
                  uVar25 = *(undefined4 *)(iVar17 + 0x224);
                  uVar26 = *(undefined4 *)(iVar17 + 0x228);
                  uVar27 = *(undefined4 *)(iVar17 + 0x22c);
                  *(undefined4 *)(iVar8 + 0x220) = *(undefined4 *)(iVar17 + 0x220);
                  *(undefined4 *)(iVar8 + 0x224) = uVar25;
                  *(undefined4 *)(iVar8 + 0x228) = uVar26;
                  *(undefined4 *)(iVar8 + 0x22c) = uVar27;
                  uVar25 = *(undefined4 *)(iVar17 + 0x238);
                  uVar26 = *(undefined4 *)(iVar17 + 0x23c);
                  uVar27 = *(undefined4 *)(iVar17 + 0x230);
                  *(undefined4 *)(iVar8 + 0x234) = *(undefined4 *)(iVar17 + 0x234);
                  *(undefined4 *)(iVar8 + 0x238) = uVar25;
                  *(undefined4 *)(iVar8 + 0x23c) = uVar26;
                  *(undefined4 *)(iVar8 + 0x230) = uVar27;
                  uVar25 = *(undefined4 *)(iVar17 + 0x244);
                  uVar26 = *(undefined4 *)(iVar17 + 0x248);
                  uVar27 = *(undefined4 *)(iVar17 + 0x24c);
                  *(undefined4 *)(iVar8 + 0x240) = *(undefined4 *)(iVar17 + 0x240);
                  *(undefined4 *)(iVar8 + 0x244) = uVar25;
                  *(undefined4 *)(iVar8 + 0x248) = uVar26;
                  *(undefined4 *)(iVar8 + 0x24c) = uVar27;
                  uVar25 = *(undefined4 *)(iVar17 + 0x254);
                  uVar26 = *(undefined4 *)(iVar17 + 600);
                  uVar27 = *(undefined4 *)(iVar17 + 0x25c);
                  *(undefined4 *)(iVar8 + 0x250) = *(undefined4 *)(iVar17 + 0x250);
                  *(undefined4 *)(iVar8 + 0x254) = uVar25;
                  *(undefined4 *)(iVar8 + 600) = uVar26;
                  *(undefined4 *)(iVar8 + 0x25c) = uVar27;
                  uVar25 = *(undefined4 *)(iVar17 + 0x264);
                  uVar26 = *(undefined4 *)(iVar17 + 0x268);
                  uVar27 = *(undefined4 *)(iVar17 + 0x26c);
                  *(undefined4 *)(iVar8 + 0x260) = *(undefined4 *)(iVar17 + 0x260);
                  *(undefined4 *)(iVar8 + 0x264) = uVar25;
                  *(undefined4 *)(iVar8 + 0x268) = uVar26;
                  *(undefined4 *)(iVar8 + 0x26c) = uVar27;
                  puVar10 = (undefined4 *)(iVar17 + 0x270);
                  uVar25 = *(undefined4 *)(iVar17 + 0x274);
                  uVar26 = *(undefined4 *)(iVar17 + 0x278);
                  uVar27 = *(undefined4 *)(iVar17 + 0x27c);
                  iVar17 = iVar17 + 0x280;
                  *(undefined4 *)(iVar8 + 0x270) = *puVar10;
                  *(undefined4 *)(iVar8 + 0x274) = uVar25;
                  *(undefined4 *)(iVar8 + 0x278) = uVar26;
                  *(undefined4 *)(iVar8 + 0x27c) = uVar27;
                  iVar8 = iVar8 + 0x660;
                } while (iVar17 != iVar21);
              }
              iVar19 = iVar19 + 1;
              iVar1 = iVar1 + 0x1290;
              iVar18 = iVar18 + 0x2210;
            } while (iVar19 != 5);
            FUN_0ca57f88(iVar3);
            FUN_0ca4ef40(6,0,0x2ccb38b8,0x2ccbb310,0x2cdeda18);
            if (piRam20115d48 == (int *)0x0) {
              FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cdedb18);
              uVar25 = 0xffffffff;
            }
            else {
              uVar25 = FUN_0c8380f8(0x2ccb33f8,piRam20115d48 + 0x12f,0x154a0);
            }
            FUN_0c9147ec(0x2ccb33b8,0x2ccb340c);
            FUN_0ca4ef40(6,0,0x2ccb3ae8,0x2ccbb310,0x2cdeda18,uVar25);
          }
          else {
            FUN_0ca4ef40(3,0,0x2ccb3a30,0x2ccbb310,0x2cdeda18,uVar2,uVar25,uVar26,uVar27);
            FUN_0ca57f88(iVar3);
            uStack_40 = uStack_40 | uVar2;
          }
        }
        else if (iVar3 == 0x2940) {
          iVar3 = FUN_0ca58054(0x2940);
          if (iVar3 == 0) {
            FUN_0ca4ef40(3,0,0x2ccb3b24,0x2ccbb310,0x2cded9f4,iVar1,uVar25,uVar26,uVar27);
            goto LAB_0c83a8a2;
          }
          uVar2 = FUN_0c837114(0x2ccb340c,iVar3,0x2940);
          if (uVar2 == 0) {
            FUN_0ca4ef40(6,0,0x2ccb3b8c,0x2ccbb310,0x2cded9f4,iVar1,uVar25,uVar26,uVar27);
            func_0x0c596e18(piRam20115d48 + 0x12f,0,0x154a0);
            iVar18 = 0x4bc;
            iVar1 = 0;
            iVar19 = iVar3;
            do {
              if (*(char *)(iVar19 + 0xa3) != '\0') {
                iVar8 = iVar18 + 1 + (int)piRam20115d48;
                *(undefined1 *)(piRam20115d48 + iVar1 * 0x884 + 0x12f) = 0;
                FUN_0c83d578(iVar8,iVar19,0x20);
                FUN_0c83d578((int)piRam20115d48 + iVar18 + 0x22,iVar19 + 0x21,0x40);
                FUN_0c83d578((int)piRam20115d48 + iVar18 + 99,iVar19 + 0x62,0x40);
                FUN_0c83d578((int)piRam20115d48 + iVar18 + 0xa4,iVar19 + 0xa3,0x20);
                piVar6 = piRam20115d48;
                func_0x0c595e30(iVar18 + 200 + (int)piRam20115d48,iVar19 + 0xc4,0xb8);
                uVar4 = (uint)*(ushort *)(iVar19 + 0x17c);
                *(ushort *)(piVar6 + iVar1 * 0x884 + 399) = *(ushort *)(iVar19 + 0x17c);
                uVar2 = uVar4;
                if (0x17 < uVar4) {
                  uVar2 = 0x18;
                }
                if (uVar4 != 0) {
                  iVar8 = 0;
                  puVar15 = (undefined4 *)(iVar18 + 0x182 + (int)piVar6);
                  puVar10 = (undefined4 *)(iVar19 + 0x17e);
                  do {
                    uVar25 = puVar10[1];
                    uVar27 = puVar10[2];
                    uVar26 = puVar10[3];
                    *puVar15 = *puVar10;
                    puVar15[1] = uVar25;
                    puVar15[2] = uVar27;
                    puVar15[3] = uVar26;
                    uVar25 = puVar10[5];
                    iVar8 = iVar8 + 1;
                    puVar15[4] = puVar10[4];
                    puVar15[5] = uVar25;
                    puVar10 = puVar10 + 6;
                    puVar15 = puVar15 + 6;
                  } while (iVar8 < (int)uVar2);
                }
                uVar4 = (uint)*(ushort *)(iVar19 + 0x3be);
                *(ushort *)((int)piVar6 + iVar1 * 0x2210 + 0x896) = *(ushort *)(iVar19 + 0x3be);
                uVar2 = uVar4;
                if (0x17 < uVar4) {
                  uVar2 = 0x18;
                }
                if (uVar4 != 0) {
                  iVar8 = 0;
                  puVar10 = (undefined4 *)(iVar18 + 0x3dc + (int)piVar6);
                  puVar15 = (undefined4 *)(iVar19 + 0x3c0);
                  do {
                    puVar22 = puVar15 + 0xc;
                    puVar11 = puVar10;
                    do {
                      uVar26 = *puVar15;
                      uVar23 = puVar15[1];
                      uVar27 = puVar15[2];
                      uVar25 = puVar15[3];
                      puVar15 = puVar15 + 4;
                      *puVar11 = uVar26;
                      puVar11[1] = uVar23;
                      puVar11[2] = uVar27;
                      puVar11[3] = uVar25;
                      puVar11 = puVar11 + 4;
                    } while (puVar15 != puVar22);
                    iVar8 = iVar8 + 1;
                    puVar10 = puVar10 + 0xc;
                  } while (iVar8 < (int)uVar2);
                }
                if ((iVar1 == 0) ||
                   (iVar8 = FUN_0c83d544(iVar19 + 0xa3,piVar6 + 0x3a), piVar6 = piRam20115d48,
                   iVar8 == 0)) {
                  piVar12 = piVar6 + 0x12f;
                  piVar16 = (int *)((int)piVar6 + iVar18);
                  bVar24 = piVar16 != piVar12;
                  if (bVar24) {
                    piVar12 = (int *)0x0;
                  }
                  *(undefined1 *)(piVar6 + iVar1 * 0x884 + 0x12f) = 1;
                  if (bVar24) {
                    *(char *)(piVar6 + 0x12f) = (char)piVar12;
                  }
                  piVar6[0x38] = (int)piVar16;
                  if (piVar16 != piVar6 + 0x9b3) {
                    *(undefined1 *)(piVar6 + 0x9b3) = 0;
                  }
                  if (piVar16 != piVar6 + 0x1237) {
                    *(undefined1 *)(piVar6 + 0x1237) = 0;
                  }
                  if (piVar16 != piVar6 + 0x1abb) {
                    *(undefined1 *)(piVar6 + 0x1abb) = 0;
                  }
                  if (piVar16 != piVar6 + 0x233f) {
                    *(undefined1 *)(piVar6 + 0x233f) = 0;
                  }
                  if (piVar16 != piVar6 + 0x2bc3) {
                    *(undefined1 *)(piVar6 + 0x2bc3) = 0;
                  }
                  if (piVar16 != piVar6 + 0x3447) {
                    *(undefined1 *)(piVar6 + 0x3447) = 0;
                  }
                  if (piVar16 != piVar6 + 0x3ccb) {
                    *(undefined1 *)(piVar6 + 0x3ccb) = 0;
                  }
                  if (piVar16 != piVar6 + 0x454f) {
                    *(undefined1 *)(piVar6 + 0x454f) = 0;
                  }
                  if (piVar16 != piVar6 + 0x4dd3) {
                    *(undefined1 *)(piVar6 + 0x4dd3) = 0;
                  }
                }
              }
              iVar1 = iVar1 + 1;
              iVar19 = iVar19 + 0x840;
              iVar18 = iVar18 + 0x2210;
            } while (iVar1 != 5);
            FUN_0ca57f88(iVar3);
            FUN_0ca4ef40(6,0,0x2ccb38b8,0x2ccbb310,0x2cded9f4);
            if (piRam20115d48 == (int *)0x0) {
              FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cdedb18);
              uVar25 = 0xffffffff;
            }
            else {
              uVar25 = FUN_0c8380f8(0x2ccb33f8,piRam20115d48 + 0x12f,0x154a0);
            }
            FUN_0c9147ec(0x2ccb33b8,0x2ccb340c);
            FUN_0ca4ef40(6,0,0x2ccb3bcc,0x2ccbb310,0x2cded9f4,uVar25);
          }
          else {
            FUN_0ca4ef40(3,0,0x2ccb3b50,0x2ccbb310,0x2cded9f4,uVar2,uVar25,uVar26,uVar27);
            FUN_0ca57f88(iVar3);
            uStack_40 = uStack_40 | uVar2;
          }
        }
        else {
          if (iVar3 != 0) {
            FUN_0ca4ef40(4,0,0x2ccb3c48,0x2ccbb310,0x2cdeda58,iVar3,uVar25,uVar26,uVar27);
            uVar25 = 0x2ccb340c;
            goto LAB_0c839bfa;
          }
          FUN_0ca4ef40(6,0,0x2ccb3c1c,0x2ccbb310,0x2cdeda58,iVar1,uVar25,uVar26,uVar27);
        }
      }
      uVar4 = FUN_0c9141f0(0x2ccb33b8,0x2ccb3414);
      uVar2 = uVar4;
      FUN_0ca4ef40(6,0,0x2ccb3c70,0x2ccbb310,0x2cded9d8,uVar4);
      if (uVar4 == 0) {
        FUN_0ca4ef40(6,0,0x2ccb3cac,0x2ccbb310,0x2cded9d8,uVar2);
      }
      else {
        iStack_3c = 0;
        if ((char)piRam20115d48[0x12f] == '\0') {
          if ((char)piRam20115d48[0x9b3] != '\0') {
            iStack_3c = 1;
            goto LAB_0c839758;
          }
          if ((char)piRam20115d48[0x1237] != '\0') {
            iStack_3c = 2;
            goto LAB_0c839758;
          }
          if ((char)piRam20115d48[0x1abb] != '\0') {
            iStack_3c = 3;
            goto LAB_0c839758;
          }
          if ((char)piRam20115d48[0x233f] != '\0') {
            iStack_3c = 4;
            goto LAB_0c839758;
          }
          if ((char)piRam20115d48[0x2bc3] != '\0') {
            iStack_3c = 5;
            goto LAB_0c839758;
          }
          if ((char)piRam20115d48[0x3447] != '\0') {
            iStack_3c = 6;
            goto LAB_0c839758;
          }
          if ((char)piRam20115d48[0x3ccb] != '\0') {
            iStack_3c = 7;
            goto LAB_0c839758;
          }
          if ((char)piRam20115d48[0x454f] != '\0') {
            iStack_3c = 8;
            goto LAB_0c839758;
          }
          piVar6 = piRam20115d48;
          if ((char)piRam20115d48[0x4dd3] != '\0') {
            iStack_3c = 9;
            goto LAB_0c839758;
          }
        }
        else {
LAB_0c839758:
          piVar6 = piRam20115d48 + iStack_3c * 0x884;
        }
        psVar5 = (short *)FUN_0ca58054(0x1982);
        if (psVar5 == (short *)0x0) {
          FUN_0ca4ef40(3,0,0x2ccb3cdc,0x2ccbb310,0x2cded9d8,uVar2);
LAB_0c83a828:
          uStack_40 = 0xffffffff;
        }
        else {
          if (uVar4 == 0x1982) {
            FUN_0ca4ef40(6,0,0x2ccb3d08,0x2ccbb310,0x2cded9d8,uVar2);
            uVar4 = FUN_0c837114(0x2ccb3414,psVar5,0x1982);
            if (uVar4 != 0) {
LAB_0c839c30:
              FUN_0ca57f88(psVar5);
              FUN_0c9147ec(0x2ccb33b8,0x2ccb3414);
              FUN_0c9147ec(0x2ccb33b8,0x2ccb3e18);
              uStack_40 = uStack_40 | uVar4;
              goto LAB_0c8391ec;
            }
          }
          else if (uVar4 == 0xa02) {
            FUN_0ca4ef40(6,0,0x2ccb3d4c,0x2ccbb310,0x2cded9d8,uVar2);
            puVar7 = (ushort *)FUN_0ca58054(0xa02);
            if (puVar7 == (ushort *)0x0) {
              FUN_0ca4ef40(3,0,0x2ccb3d98,0x2ccbb310,0x2cded9d8,uVar2);
              FUN_0ca57f88(psVar5);
              goto LAB_0c83a828;
            }
            uVar4 = FUN_0c837114(0x2ccb3414,puVar7,0xa02);
            if (uVar4 != 0) {
              uVar2 = uVar4;
              FUN_0ca4ef40(3,0,0x2ccb3ec0,0x2ccbb310,0x2cded9d8,uVar4);
              FUN_0ca57f88(puVar7);
              goto LAB_0c839c30;
            }
            FUN_0ca4ef40(6,0,0x2ccb3dc4,0x2ccbb310,0x2cded9d8);
            uVar4 = (uint)*puVar7;
            uVar2 = uVar4;
            if (3 < uVar4) {
              uVar2 = 4;
            }
            *psVar5 = (short)uVar2;
            FUN_0ca4ef40(6,0,0x2ccb3df4,0x2ccbb310,0x2cded9d8,uVar2);
            if (uVar4 != 0) {
              psVar14 = psVar5 + 1;
              puVar20 = puVar7 + 1;
              iVar1 = 0;
              do {
                iVar3 = func_0x0c595e30(psVar14,puVar20,0x200);
                uVar25 = *(undefined4 *)(puVar20 + 0x102);
                uVar26 = *(undefined4 *)(puVar20 + 0x104);
                uVar27 = *(undefined4 *)(puVar20 + 0x106);
                *(undefined4 *)(iVar3 + 0x200) = *(undefined4 *)(puVar20 + 0x100);
                *(undefined4 *)(iVar3 + 0x204) = uVar25;
                *(undefined4 *)(iVar3 + 0x208) = uVar26;
                *(undefined4 *)(iVar3 + 0x20c) = uVar27;
                uVar25 = *(undefined4 *)(puVar20 + 0x10a);
                uVar26 = *(undefined4 *)(puVar20 + 0x10c);
                uVar27 = *(undefined4 *)(puVar20 + 0x10e);
                *(undefined4 *)(iVar3 + 0x210) = *(undefined4 *)(puVar20 + 0x108);
                *(undefined4 *)(iVar3 + 0x214) = uVar25;
                *(undefined4 *)(iVar3 + 0x218) = uVar26;
                *(undefined4 *)(iVar3 + 0x21c) = uVar27;
                uVar25 = *(undefined4 *)(puVar20 + 0x112);
                uVar26 = *(undefined4 *)(puVar20 + 0x114);
                uVar27 = *(undefined4 *)(puVar20 + 0x116);
                *(undefined4 *)(iVar3 + 0x220) = *(undefined4 *)(puVar20 + 0x110);
                *(undefined4 *)(iVar3 + 0x224) = uVar25;
                *(undefined4 *)(iVar3 + 0x228) = uVar26;
                *(undefined4 *)(iVar3 + 0x22c) = uVar27;
                uVar25 = *(undefined4 *)(puVar20 + 0x11c);
                uVar26 = *(undefined4 *)(puVar20 + 0x11e);
                uVar27 = *(undefined4 *)(puVar20 + 0x118);
                *(undefined4 *)(iVar3 + 0x234) = *(undefined4 *)(puVar20 + 0x11a);
                *(undefined4 *)(iVar3 + 0x238) = uVar25;
                *(undefined4 *)(iVar3 + 0x23c) = uVar26;
                *(undefined4 *)(iVar3 + 0x230) = uVar27;
                uVar25 = *(undefined4 *)(puVar20 + 0x122);
                uVar26 = *(undefined4 *)(puVar20 + 0x124);
                uVar27 = *(undefined4 *)(puVar20 + 0x126);
                *(undefined4 *)(iVar3 + 0x240) = *(undefined4 *)(puVar20 + 0x120);
                *(undefined4 *)(iVar3 + 0x244) = uVar25;
                *(undefined4 *)(iVar3 + 0x248) = uVar26;
                *(undefined4 *)(iVar3 + 0x24c) = uVar27;
                uVar25 = *(undefined4 *)(puVar20 + 0x12a);
                uVar26 = *(undefined4 *)(puVar20 + 300);
                uVar27 = *(undefined4 *)(puVar20 + 0x12e);
                *(undefined4 *)(iVar3 + 0x250) = *(undefined4 *)(puVar20 + 0x128);
                *(undefined4 *)(iVar3 + 0x254) = uVar25;
                *(undefined4 *)(iVar3 + 600) = uVar26;
                *(undefined4 *)(iVar3 + 0x25c) = uVar27;
                uVar25 = *(undefined4 *)(puVar20 + 0x132);
                uVar26 = *(undefined4 *)(puVar20 + 0x134);
                uVar27 = *(undefined4 *)(puVar20 + 0x136);
                *(undefined4 *)(iVar3 + 0x260) = *(undefined4 *)(puVar20 + 0x130);
                *(undefined4 *)(iVar3 + 0x264) = uVar25;
                *(undefined4 *)(iVar3 + 0x268) = uVar26;
                *(undefined4 *)(iVar3 + 0x26c) = uVar27;
                uVar25 = *(undefined4 *)(puVar20 + 0x13a);
                uVar26 = *(undefined4 *)(puVar20 + 0x13c);
                uVar27 = *(undefined4 *)(puVar20 + 0x13e);
                iVar1 = iVar1 + 1;
                *(undefined4 *)(iVar3 + 0x270) = *(undefined4 *)(puVar20 + 0x138);
                *(undefined4 *)(iVar3 + 0x274) = uVar25;
                *(undefined4 *)(iVar3 + 0x278) = uVar26;
                *(undefined4 *)(iVar3 + 0x27c) = uVar27;
                puVar20 = puVar20 + 0x140;
                psVar14 = (short *)(iVar3 + 0x660);
              } while (iVar1 < (int)uVar2);
            }
            uVar2 = FUN_0c9141f0(0x2ccb33b8,0x2ccb3e18);
            if ((uVar2 == 0) ||
               (uVar4 = uVar2, FUN_0ca4ef40(6,0,0x2ccb3e28,0x2ccbb310,0x2cded9d8,uVar2),
               uVar2 < 0x1000)) {
              FUN_0ca57f88(puVar7);
            }
            else {
              pcVar9 = (char *)FUN_0ca58054(0x1000);
              if (pcVar9 == (char *)0x0) {
                FUN_0ca4ef40(3,0,0x2ccb3e94,0x2ccbb310,0x2cded9d8,uVar4);
                FUN_0ca57f88(puVar7);
              }
              else {
                iVar1 = FUN_0c914678(0x2ccb33b8,0x2ccb3e18,pcVar9,0x1000);
                if (0 < iVar1) {
                  FUN_0ca4ef40(6,0,0x2ccb3e60,0x2ccbb310,0x2cded9d8,uVar4);
                  if (*pcVar9 != '\0') {
                    func_0x0c595e30(psVar5 + 0x131,pcVar9,0x400);
                  }
                  if (pcVar9[0x400] != '\0') {
                    func_0x0c595e30(psVar5 + 0x461,pcVar9 + 0x400);
                  }
                  if (pcVar9[0x800] != '\0') {
                    func_0x0c595e30(psVar5 + 0x791,pcVar9 + 0x800,0x400);
                  }
                  if (pcVar9[0xc00] != '\0') {
                    func_0x0c595e30(psVar5 + 0xac1,pcVar9 + 0xc00,0x400);
                  }
                }
                FUN_0ca57f88(pcVar9);
                FUN_0ca57f88(puVar7);
              }
            }
          }
          else {
            FUN_0ca4ef40(4,0,0x2ccb3ef0,0x2ccbb310,0x2cded9d8,uVar4,0xa02,0x1982);
          }
          if (*psVar5 != 0) {
            FUN_0ca4ef40(6,0,0x2ccb3f38,0x2ccbb310,0x2cded9d8,*psVar5);
            func_0x0c595e30(piVar6 + 0x352,psVar5,0x1982);
          }
          FUN_0ca57f88(psVar5);
          FUN_0c9147ec(0x2ccb33b8,0x2ccb3414);
          FUN_0c9147ec(0x2ccb33b8,0x2ccb3e18);
          if (piRam20115d48 == (int *)0x0) {
            FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cdedb18);
            uVar2 = 0xffffffff;
          }
          else {
            uVar2 = FUN_0c8380f8(0x2ccb33f8,piRam20115d48 + 0x12f,0x154a0);
          }
          FUN_0ca4ef40(6,0,0x2ccb3f7c,0x2ccbb310,0x2cded9d8,uVar2);
        }
      }
LAB_0c8391ec:
      if (*piRam20115d48 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9df74,0x2ccbb310,0x2cdeda74,uVar2);
      }
      else {
        uVar2 = FUN_0c837114(0x2ccb3420,*piRam20115d48,0x2c);
        FUN_0ca4ef40(6,0,0x2ccb3fbc,0x2ccbb310,0x2cdeda74,uVar2 | uStack_40);
      }
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccb3750,0x2ccbb310,0x2cdedab0);
    FUN_0c9136f0(0x2ccb373c);
    piVar6 = piRam20115d48;
    iVar1 = FUN_0ca57fd4(0x2c);
    *piVar6 = iVar1;
    if (iVar1 != 0) {
      func_0x0c596e18(iVar1,0,0x2c);
    }
    uStack_31 = (undefined1)piVar6[0x39];
    uStack_30._0_4_ = CONCAT31(uStack_30._1_3_,*(undefined1 *)((int)piVar6 + 0xe5));
    FUN_0c8380f8(0x2ccb33ac,&uStack_31,1);
    FUN_0c8380f8(0x2ccb33d8,&uStack_30,1);
    if (piRam20115d48 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cdedae8);
    }
    else {
      uStack_30._0_4_ = CONCAT31(uStack_30._1_3_,(char)*(undefined2 *)((int)piRam20115d48 + 0xe6));
      FUN_0c8380f8(0x2ccb33e4,&uStack_30,1);
      FUN_0c8380f8(0x2ccb33f0,piRam20115d48 + 0x3a,0x3d4);
    }
    if (piRam20115d48 == (int *)0x0) {
      uVar25 = 0x2cdedb18;
      goto LAB_0c839d5a;
    }
    FUN_0c8380f8(0x2ccb33f8,piRam20115d48 + 0x12f,0x154a0);
  }
  FUN_0ca4ef40(6,0,0x2ccb3fe0,0x2ccbb310,0x2cdedac0);
  piVar6 = piRam20115d48;
  if (piRam20115d48 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cded9c4);
LAB_0c839342:
    piVar6 = piRam20115d48;
    if (piRam20115d48 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cded9ac);
      goto LAB_0c839522;
    }
LAB_0c839348:
    iVar1 = piVar6[0x38];
    if (iVar1 == 0) goto LAB_0c839512;
    uVar13 = *(undefined2 *)(iVar1 + 0xcc);
    *(undefined2 *)(piVar6 + 2) = uVar13;
    FUN_0ca4ef40(6,0,0x2ccb4088,0x2ccbb310,0x2cded9ac,uVar13);
    piVar6 = piRam20115d48;
    *(undefined2 *)(piRam20115d48 + 3) = *(undefined2 *)(iVar1 + 0xce);
    *(undefined2 *)((int)piVar6 + 0xe) = *(undefined2 *)(iVar1 + 0xd0);
    *(undefined2 *)(piVar6 + 4) = *(undefined2 *)(iVar1 + 0xd2);
    *(undefined2 *)((int)piVar6 + 0x12) = *(undefined2 *)(iVar1 + 0xd4);
    *(undefined2 *)(piVar6 + 5) = *(undefined2 *)(iVar1 + 0xd6);
    uVar2 = (uint)*(short *)(iVar1 + 0xd8);
    *(short *)((int)piVar6 + 0x16) = *(short *)(iVar1 + 0xd8);
    if (uVar2 < 0x33) {
      uVar13 = 0;
    }
    else if (uVar2 - 0x33 < 0x32) {
      uVar13 = 1;
    }
    else if (uVar2 - 0x65 < 100) {
      uVar13 = 2;
    }
    else if (uVar2 - 0xc9 < 100) {
      uVar13 = 3;
    }
    else {
      uVar2 = uVar2 - 0x12d;
      uVar4 = uVar2;
      if (99 < uVar2) {
        uVar4 = 5;
      }
      uVar13 = (undefined2)uVar4;
      if (uVar2 < 100) {
        uVar13 = 4;
      }
    }
    *(undefined2 *)(piVar6 + 6) = uVar13;
    piVar6[7] = *(int *)(iVar1 + 200);
    if (*(short *)(iVar1 + 0x180) != 0) {
      *(undefined2 *)(piVar6 + 0x18) = *(undefined2 *)(iVar1 + 0x182);
      *(undefined2 *)((int)piVar6 + 0x62) = *(undefined2 *)(iVar1 + 0x184);
      *(undefined2 *)(piVar6 + 0x19) = *(undefined2 *)(iVar1 + 0x186);
      *(undefined2 *)((int)piVar6 + 0x66) = *(undefined2 *)(iVar1 + 0x188);
      *(undefined2 *)(piVar6 + 0x1a) = *(undefined2 *)(iVar1 + 0xd8);
      *(undefined1 *)((int)piVar6 + 0x6a) = *(undefined1 *)(iVar1 + 0xda);
      *(undefined1 *)((int)piVar6 + 0x6b) = *(undefined1 *)(iVar1 + 0xdb);
      *(undefined1 *)(piVar6 + 0x1b) = *(undefined1 *)(iVar1 + 0xdc);
      *(undefined1 *)((int)piVar6 + 0x6d) = *(undefined1 *)(iVar1 + 0xdd);
    }
  }
  else {
    iVar1 = 0;
    piVar12 = piRam20115d48 + 0x12f;
    piRam20115d48[0x38] = 0;
    if ((((char)*piVar12 != '\0') && ((char)piVar6[0x158] != '\0')) &&
       (*(char *)((int)piVar6 + 0x4bd) != '\0')) {
LAB_0c83930c:
      piVar6[0x38] = (int)(piVar6 + iVar1 * 0x884 + 0x12f);
      FUN_0ca4ef40(6,0,0x2ccb4000,0x2ccbb310,0x2cded9c4,iVar1,(int)piVar6 + iVar1 * 0x2210 + 0x51f);
      goto LAB_0c839342;
    }
    if ((((char)piVar6[0x9b3] != '\0') && ((char)piVar6[0x9dc] != '\0')) &&
       (*(char *)((int)piVar6 + 0x26cd) != '\0')) {
      iVar1 = 1;
      goto LAB_0c83930c;
    }
    if ((((char)piVar6[0x1237] != '\0') && ((char)piVar6[0x1260] != '\0')) &&
       (*(char *)((int)piVar6 + 0x48dd) != '\0')) {
      iVar1 = 2;
      goto LAB_0c83930c;
    }
    if ((((char)piVar6[0x1abb] != '\0') && ((char)piVar6[0x1ae4] != '\0')) &&
       (*(char *)((int)piVar6 + 0x6aed) != '\0')) {
      iVar1 = 3;
      goto LAB_0c83930c;
    }
    if ((((char)piVar6[0x233f] != '\0') && ((char)piVar6[0x2368] != '\0')) &&
       (*(char *)((int)piVar6 + 0x8cfd) != '\0')) {
      iVar1 = 4;
      goto LAB_0c83930c;
    }
    if ((((char)piVar6[0x2bc3] != '\0') && ((char)piVar6[0x2bec] != '\0')) &&
       (*(char *)((int)piVar6 + 0xaf0d) != '\0')) {
      iVar1 = 5;
      goto LAB_0c83930c;
    }
    if ((((char)piVar6[0x3447] != '\0') && ((char)piVar6[0x3470] != '\0')) &&
       (*(char *)((int)piVar6 + 0xd11d) != '\0')) {
      iVar1 = 6;
      goto LAB_0c83930c;
    }
    if ((((char)piVar6[0x3ccb] != '\0') && ((char)piVar6[0x3cf4] != '\0')) &&
       (*(char *)((int)piVar6 + 0xf32d) != '\0')) {
      iVar1 = 7;
      goto LAB_0c83930c;
    }
    if ((((char)piVar6[0x454f] != '\0') && ((char)piVar6[0x4578] != '\0')) &&
       (*(char *)((int)piVar6 + 0x1153d) != '\0')) {
      iVar1 = 8;
      goto LAB_0c83930c;
    }
    if ((((char)piVar6[0x4dd3] != '\0') && ((char)piVar6[0x4dfc] != '\0')) &&
       (*(char *)((int)piVar6 + 0x1374d) != '\0')) {
      iVar1 = 9;
      goto LAB_0c83930c;
    }
    if (*(short *)((int)piVar6 + 0xe6) != 0) {
      if (((char)piVar6[0x158] != '\0') && (*(char *)((int)piVar6 + 0x4bd) != '\0')) {
        iVar1 = 0;
LAB_0c8396aa:
        piVar6[0x38] = (int)(piVar6 + iVar1 * 0x884 + 0x12f);
        FUN_0ca4ef40(6,0,0x2ccb403c,0x2ccbb310,0x2cded9c4,iVar1);
        goto LAB_0c839342;
      }
      if (((char)piVar6[0x9dc] != '\0') && (*(char *)((int)piVar6 + 0x26cd) != '\0')) {
        iVar1 = 1;
        goto LAB_0c8396aa;
      }
      if (((char)piVar6[0x1260] != '\0') && (*(char *)((int)piVar6 + 0x48dd) != '\0')) {
        iVar1 = 2;
        goto LAB_0c8396aa;
      }
      if (((char)piVar6[0x1ae4] != '\0') && (*(char *)((int)piVar6 + 0x6aed) != '\0')) {
        iVar1 = 3;
        goto LAB_0c8396aa;
      }
      if (((char)piVar6[0x2368] != '\0') && (*(char *)((int)piVar6 + 0x8cfd) != '\0')) {
        iVar1 = 4;
        goto LAB_0c8396aa;
      }
      if (((char)piVar6[0x2bec] != '\0') && (*(char *)((int)piVar6 + 0xaf0d) != '\0')) {
        iVar1 = 5;
        goto LAB_0c8396aa;
      }
      if (((char)piVar6[0x3470] != '\0') && (*(char *)((int)piVar6 + 0xd11d) != '\0')) {
        iVar1 = 6;
        goto LAB_0c8396aa;
      }
      if (((char)piVar6[0x3cf4] != '\0') && (*(char *)((int)piVar6 + 0xf32d) != '\0')) {
        iVar1 = 7;
        goto LAB_0c8396aa;
      }
      if (((char)piVar6[0x4578] != '\0') && (*(char *)((int)piVar6 + 0x1153d) != '\0')) {
        iVar1 = 8;
        goto LAB_0c8396aa;
      }
      if (((char)piVar6[0x4dfc] != '\0') && (*(char *)((int)piVar6 + 0x1374d) != '\0')) {
        iVar1 = 9;
        goto LAB_0c8396aa;
      }
      goto LAB_0c839348;
    }
LAB_0c839512:
    FUN_0ca4ef40(4,0,0x2ccb4070,0x2ccbb310,0x2cded9ac);
LAB_0c839522:
    piVar6 = piRam20115d48;
    if (piRam20115d48 == (int *)0x0) goto LAB_0c839528;
  }
  if ((undefined4 *)piVar6[0x5658] != (undefined4 *)0x0) {
    (**(code **)piVar6[0x5658])(piVar6 + 0x37);
    if (*piRam20115d48 != 0) {
      uStack_30 = FUN_0ca4fa14(0);
      FUN_0ca52f8c(&uStack_30,*piRam20115d48);
    }
  }
LAB_0c839528:
  FUN_0c8f7330(0x34,0xc838d45,0);
  FUN_0ca4ef40(6,0,0x2ccb40a0,0x2ccbb310,0x2cdedcc8);
  return;
}



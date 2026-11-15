//  @ 0xc371d14  (thumb)

void FUN_0c371d14(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  uint unaff_r8;
  uint uVar22;
  uint uVar23;
  int *piVar24;
  byte *pbVar25;
  float fVar26;
  float fVar27;
  undefined4 uStack_ec;
  byte *pbStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined1 auStack_d8 [12];
  undefined4 uStack_cc;
  byte *pbStack_c8;
  byte *pbStack_c4;
  byte *pbStack_c0;
  int *piStack_bc;
  undefined1 auStack_b8 [60];
  uint uStack_7c;
  int iStack_78;
  undefined1 uStack_74;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar14 = *(int *)(param_1 + 0x70);
  iVar3 = (**(code **)(**(int **)(param_1 + 0x9c) + 0x48))();
  iVar15 = *(int *)(iVar14 + 0x38);
  iVar4 = *(int *)(iVar15 + 4);
  do {
    iVar10 = iVar4;
    if (iVar15 == iVar14 + 0x34) {
      return;
    }
    piVar20 = *(int **)(iVar15 + 8);
    uVar22 = *(uint *)(iVar15 + 0xc);
    iStack_e4 = 0;
    iStack_e0 = 0;
    iStack_dc = 0;
    func_0x0c45d574(auStack_b8);
    func_0x0c34f61c(auStack_b8,uVar22);
    func_0x0c34f460(&uStack_ec,auStack_b8);
    for (iVar4 = func_0x0c34f514(uStack_ec); iVar15 = func_0x0c34f534(uStack_ec), iVar4 != iVar15;
        iVar4 = iVar4 + 0x10) {
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_7c = 0;
      iStack_78 = 0;
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0x3f800000;
      uStack_60 = 0x3f800000;
      uStack_5c = 0x3f800000;
      uStack_4c = func_0x0c37e78a();
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_48 = 0x3f800000;
      uStack_34 = 0;
      func_0x0c34f82c(&pbStack_e8,iVar4,0x2c73feac);
      func_0x0c34f414(&uStack_cc,iVar4);
      if ((uStack_cc != pbStack_e8) &&
         (func_0x0c3a01e0(iVar3,pbStack_e8 + 0x10,&iStack_78), iStack_78 == 0)) goto LAB_0c37200e;
      func_0x0c34f82c(&uStack_cc,iVar4,0x2c687b62);
      pbStack_e8 = uStack_cc;
      func_0x0c34f414(&uStack_cc,iVar4);
      uVar21 = uStack_7c;
      if (uStack_cc == pbStack_e8) goto LAB_0c37200e;
      uStack_7c = uStack_7c | 0x20;
      uStack_34 = func_0x0c34f4d0(pbStack_e8 + 0x10);
      func_0x0c34f82c(&uStack_cc,iVar4,0x2c6d368b);
      pbStack_e8 = uStack_cc;
      func_0x0c34f414(&uStack_cc,iVar4);
      if (uStack_cc != pbStack_e8) {
        uStack_7c = uVar21 | 0x24;
        uVar6 = func_0x0c34f43c(pbStack_e8 + 0x10);
        uStack_44 = func_0x0c3a1244(iVar3,uVar6);
      }
      func_0x0c34f82c(&uStack_cc,iVar4,0x2c683bdd);
      pbStack_e8 = uStack_cc;
      func_0x0c34f414(&uStack_cc,iVar4);
      if (uStack_cc != pbStack_e8) {
        uStack_7c = uStack_7c | 8;
        uVar6 = func_0x0c34f43c(pbStack_e8 + 0x10);
        uStack_40 = func_0x0c3a1244(iVar3,uVar6);
      }
      func_0x0c34f82c(&uStack_cc,iVar4,0x2c70aee0);
      pbStack_e8 = uStack_cc;
      func_0x0c34f414(&uStack_cc,iVar4);
      if (uStack_cc != pbStack_e8) {
        uStack_7c = uStack_7c | 1;
        func_0x0c34f43c(pbStack_e8 + 0x10);
        uStack_4c = func_0x0c3b4d30();
      }
      func_0x0c34f82c(&uStack_cc,iVar4,0x2c707828);
      pbStack_e8 = uStack_cc;
      func_0x0c34f414(&uStack_cc,iVar4);
      if (uStack_cc != pbStack_e8) {
        uStack_7c = uStack_7c | 2;
        uStack_48 = func_0x0c34f608(pbStack_e8 + 0x10);
      }
      func_0x0c34f82c(&uStack_cc,iVar4,0x2c73feb6);
      pbStack_e8 = uStack_cc;
      func_0x0c34f414(&uStack_cc,iVar4);
      if (uStack_cc == pbStack_e8) {
        if (uStack_7c == 0 && iStack_78 == 0) goto LAB_0c37200e;
      }
      else {
        uVar6 = func_0x0c34f43c(pbStack_e8 + 0x10);
        uVar5 = func_0x0c434888();
        func_0x0c0781a8(auStack_d8,uVar6,uVar5);
        uStack_cc = (byte *)0x0;
        pbStack_c8 = (byte *)0x0;
        pbStack_c4 = (byte *)0x0;
        func_0x0c394774(auStack_d8,&uStack_cc);
        if ((int)pbStack_c8 - (int)uStack_cc != 0x18) goto LAB_0c371ffe;
        uStack_7c = uStack_7c | 0x10;
        if ((int)((uint)*uStack_cc << 0x1f) < 0) {
          pbVar8 = *(byte **)(uStack_cc + 8);
        }
        else {
          pbVar8 = uStack_cc + 1;
        }
        uStack_3c = func_0x0c3a1244(iVar3,pbVar8);
        if ((int)((uint)uStack_cc[0xc] << 0x1f) < 0) {
          pbVar8 = *(byte **)(uStack_cc + 0x14);
        }
        else {
          pbVar8 = uStack_cc + 0xd;
        }
        uStack_38 = func_0x0c3a1244(iVar3,pbVar8);
        func_0x0c1812d2(&uStack_cc);
        func_0x0c0761d8(auStack_d8);
      }
      if (iStack_e0 == iStack_dc) {
        uVar23 = iStack_e0 - iStack_e4;
        uVar21 = ((int)uVar23 >> 2) * 0x286bca1b + 1;
        if (0x35e50d7 < uVar21) goto LAB_0c371ffa;
        if (uVar23 < 0x7fffff79) {
          uVar17 = ((int)uVar23 >> 2) * 0x50d79436;
          if (uVar17 < uVar21) {
            uVar17 = uVar21;
          }
        }
        else {
          uVar17 = 0x35e50d7;
        }
        pbStack_c0 = (byte *)0x0;
        piStack_bc = &iStack_dc;
        if (uVar17 == 0) {
          uStack_cc = (byte *)0x0;
        }
        else {
          uStack_cc = (byte *)func_0x0c4916d8(uVar17 * 0x4c);
        }
        pbVar8 = uStack_cc + uVar23;
        pbStack_c0 = uStack_cc + uVar17 * 0x4c;
        pbStack_c8 = pbVar8;
        if (pbVar8 != (byte *)0x0) {
          pbVar8 = (byte *)func_0x0c4349f0(pbVar8,&uStack_7c);
        }
        pbStack_c4 = pbVar8 + 0x4c;
        func_0x0c187582(&iStack_e4,&uStack_cc);
        for (; pbStack_c8 != pbStack_c4; pbStack_c4 = pbStack_c4 + -0x4c) {
        }
        iVar15 = iStack_e0;
        if (uStack_cc != (byte *)0x0) {
          func_0x0c4908d4(uStack_cc,(int)pbStack_c0 - (int)uStack_cc);
          iVar15 = iStack_e0;
        }
      }
      else {
        iVar15 = iStack_e0 + 0x4c;
        if (iStack_e0 != 0) {
          func_0x0c4349f0(iStack_e0,&uStack_7c,0x4c);
        }
      }
      iStack_e0 = iVar15;
    }
    bVar2 = false;
    while (func_0x0c469c70(auStack_b8), !bVar2) {
      uVar6 = func_0x0c434888(piVar20);
      func_0x0c0781a8(&uStack_cc,piVar20,uVar6);
      uVar22 = func_0x0c434d3e(&uStack_cc);
      pbVar8 = pbStack_c4;
      uVar21 = *(uint *)(iVar3 + 0x16c);
      if (uVar21 != 0) {
        uVar23 = uVar21 - 1;
        if ((uVar21 & uVar23) == 0) {
          unaff_r8 = uVar22 & uVar23;
        }
        else {
          unaff_r8 = uVar22;
          if (uVar21 <= uVar22) {
            unaff_r8 = uVar22 - uVar21 * (uVar22 / uVar21);
          }
        }
        puVar16 = *(undefined4 **)(*(int *)(iVar3 + 0x168) + unaff_r8 * 4);
        if (puVar16 != (undefined4 *)0x0) {
          piVar18 = (int *)*puVar16;
          uVar17 = (uint)uStack_cc & 1;
          pbVar25 = pbStack_c8;
          if (((uint)uStack_cc & 1) == 0) {
            pbVar25 = (byte *)((uint)uStack_cc >> 1 & 0x7f);
          }
          for (; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            uVar11 = piVar18[1];
            if (uVar22 != uVar11) {
              if ((uVar21 & uVar23) == 0) {
                uVar11 = uVar11 & uVar23;
              }
              else if (uVar21 <= uVar11) {
                uVar11 = uVar11 - uVar21 * (uVar11 / uVar21);
              }
              if (unaff_r8 != uVar11) break;
            }
            bVar1 = *(byte *)(piVar18 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((byte *)piVar18[3] == pbVar25) {
                pbVar9 = (byte *)((int)&uStack_cc + 1);
                if (uVar17 != 0) {
                  pbVar9 = pbVar8;
                }
                iVar4 = func_0x0c06ee02(piVar18[4],pbVar9);
                if (iVar4 == 0) goto LAB_0c3721ea;
              }
            }
            else if (pbVar25 == (byte *)(uint)(bVar1 >> 1)) {
              pbVar9 = pbVar8;
              if (uVar17 == 0) {
                pbVar9 = (byte *)((int)&uStack_cc + 1);
              }
              pbVar12 = (byte *)((int)piVar18 + 9);
              pbVar9 = pbVar9 + -1;
              pbVar7 = pbVar12 + (bVar1 >> 1);
              while( true ) {
                if (pbVar12 == pbVar7) goto LAB_0c3721ea;
                pbVar9 = pbVar9 + 1;
                if (*pbVar12 != *pbVar9) break;
                pbVar12 = pbVar12 + 1;
              }
            }
          }
        }
      }
      piVar18 = (int *)func_0x0c4916d8(0x20);
      if (piVar18 + 2 != (int *)0x0) {
        piVar18[2] = (int)uStack_cc;
        piVar18[3] = (int)pbStack_c8;
        piVar18[4] = (int)pbStack_c4;
        uStack_cc = (byte *)0x0;
        pbStack_c8 = (byte *)0x0;
        piVar18[5] = 0;
        piVar18[6] = 0;
        pbStack_c4 = (byte *)0x0;
        piVar18[7] = 0;
      }
      piVar18[1] = uVar22;
      *piVar18 = 0;
      fVar26 = (float)(*(int *)(iVar3 + 0x174) + 1);
      fVar27 = (float)uVar21 * *(float *)(iVar3 + 0x178);
      if ((fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27))) || (uVar21 == 0)) {
        if (uVar21 < 3) {
          uVar23 = 0;
        }
        else if ((uVar21 - 1 & uVar21) == 0) {
          uVar23 = 1;
        }
        else {
          uVar23 = 0;
        }
        uVar23 = (uVar23 ^ 1) + uVar21 * 2;
        fVar26 = (float)func_0x0c488238(fVar26 / *(float *)(iVar3 + 0x178));
        uVar21 = (uint)(0.0 < fVar26) * (int)fVar26;
        if (uVar21 < uVar23) {
          uVar21 = uVar23;
        }
        func_0x0c34ff16(iVar3 + 0x168,uVar21);
        uVar21 = *(uint *)(iVar3 + 0x16c);
        if ((uVar21 & uVar21 - 1) == 0) {
          unaff_r8 = uVar22 & uVar21 - 1;
        }
        else {
          unaff_r8 = uVar22;
          if (uVar21 <= uVar22) {
            unaff_r8 = uVar22 - uVar21 * (uVar22 / uVar21);
          }
        }
      }
      piVar20 = *(int **)(*(int *)(iVar3 + 0x168) + unaff_r8 * 4);
      if (piVar20 == (int *)0x0) {
        *piVar18 = *(int *)(iVar3 + 0x170);
        *(int **)(iVar3 + 0x170) = piVar18;
        *(int *)(*(int *)(iVar3 + 0x168) + unaff_r8 * 4) = iVar3 + 0x170;
        if (*piVar18 != 0) {
          uVar22 = *(uint *)(*piVar18 + 4);
          if ((uVar21 & uVar21 - 1) == 0) {
            uVar22 = uVar22 & uVar21 - 1;
          }
          else if (uVar21 <= uVar22) {
            uVar22 = uVar22 - uVar21 * (uVar22 / uVar21);
          }
          *(int **)(*(int *)(iVar3 + 0x168) + uVar22 * 4) = piVar18;
        }
      }
      else {
        *piVar18 = *piVar20;
        *piVar20 = (int)piVar18;
      }
      *(int *)(iVar3 + 0x174) = *(int *)(iVar3 + 0x174) + 1;
LAB_0c3721ea:
      iVar15 = iStack_e0;
      iVar4 = iStack_e4;
      piVar24 = piVar18 + 5;
      piVar20 = piVar18 + 2;
      if (piVar24 == &iStack_e4) {
LAB_0c37236a:
        func_0x0c0761d8(&uStack_cc);
        goto LAB_0c37202c;
      }
      iVar19 = piVar18[5];
      uVar22 = iStack_e0 - iStack_e4;
      if (uVar22 <= (uint)(piVar18[7] - iVar19)) {
        uVar21 = piVar18[6] - iVar19;
        iVar4 = iStack_e0;
        if (uVar21 < uVar22) {
          iVar4 = iStack_e4 + uVar21;
        }
        iVar13 = iVar4 - iStack_e4;
        if (iVar13 != 0) {
          func_0x0c434b28(iVar19);
        }
        if (uVar21 < uVar22) goto LAB_0c372240;
        piVar18[6] = iVar19 + iVar13;
        goto LAB_0c37236a;
      }
      func_0x0c375498(piVar24);
      if (-1 < (int)uVar22) {
        if ((uint)(piVar18[7] - piVar18[5]) < 0x7fffff79) {
          uVar21 = ((int)uVar22 >> 2) * 0x286bca1b;
          uVar22 = (piVar18[7] - piVar18[5] >> 2) * 0x50d79436;
          if (uVar22 < uVar21) {
            uVar22 = uVar21;
          }
        }
        else {
          uVar22 = 0x35e50d7;
        }
        iVar19 = func_0x0c4916d8(uVar22 * 0x4c);
        piVar18[5] = iVar19;
        piVar18[6] = iVar19;
        piVar18[7] = iVar19 + uVar22 * 0x4c;
LAB_0c372240:
        func_0x0c425d92(piVar24,iVar4,iVar15);
        goto LAB_0c37236a;
      }
LAB_0c371ffa:
      func_0x0c064b80();
LAB_0c371ffe:
      func_0x0c1812d2(&uStack_cc);
      func_0x0c0761d8(auStack_d8);
LAB_0c37200e:
      bVar2 = true;
    }
    func_0x0c398e48(1,0x2c73fee5,0x2c73fec6,piVar20,uVar22);
LAB_0c37202c:
    func_0x0c187518(&iStack_e4);
    iVar4 = *(int *)(iVar10 + 4);
    iVar15 = iVar10;
  } while( true );
}



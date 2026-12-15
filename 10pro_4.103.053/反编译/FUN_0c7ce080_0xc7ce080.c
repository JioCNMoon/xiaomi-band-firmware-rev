// FUN_0c7ce080 @ 0xc7ce080  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c7ce508 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c7ce080(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float *pfVar10;
  int *piVar11;
  float *pfVar12;
  undefined4 uVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint in_fpscr;
  undefined8 in_d0;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  if ((((param_2 != 0) && (param_3 != 0)) && (*(int *)(param_1 + 0x10) != 0)) &&
     (*(int *)(param_1 + 0x14) != 0)) {
    func_0x0c5974f0(param_3);
    piVar2 = (int *)func_0x0c596910(0x38);
    iVar3 = func_0x0c596910(0x38);
    pfVar4 = (float *)func_0x0c596910(0x38);
    if (((piVar2 != (int *)0x0) && (iVar3 != 0)) && (pfVar4 != (float *)0x0)) {
      iVar17 = 0;
      piVar11 = piVar2;
      pfVar14 = pfVar4;
      iVar16 = iVar3;
      do {
        func_0x0c597540(param_3,*(undefined4 *)(param_1 + 0x10),iVar17,piVar11);
        func_0x0c597540(param_3,*(undefined4 *)(param_1 + 0x14),iVar17,iVar16);
        *pfVar14 = (float)(longlong)*piVar11;
        piVar1 = piVar11 + 1;
        iVar17 = iVar17 + 1;
        piVar11 = piVar11 + 2;
        iVar16 = iVar16 + 8;
        pfVar14[1] = (float)(longlong)*piVar1;
        pfVar14 = pfVar14 + 2;
      } while (iVar17 != 7);
      uVar5 = FUN_0c875b2c(param_2);
      iVar16 = FUN_0c875b50(uVar5,0x110,0xa0,0x10);
      if (iVar16 == 1) {
        puVar6 = (undefined4 *)func_0x0c595f38(uVar5);
        if (puVar6 != (undefined4 *)0x0) {
          func_0x0c597520(puVar6,0);
        }
        iVar16 = FUN_0c875dec(uVar5);
        if (iVar16 != 0) {
          func_0x0c597388();
          func_0x0c596f60(iVar16,0);
          func_0x0c597288(iVar16,0);
          func_0x0c596248(iVar16,0x110,0xa0);
          func_0x0c5964b8(iVar16,0x10);
          uVar18 = (uint)*(byte *)(param_1 + 0x55);
          if (4 < uVar18) {
            uVar18 = 0;
          }
          FUN_0ca4ef40(6,0,0x2cca0198,0x2cc91f4c,0x2cde66fc,uVar18);
          uVar7 = func_0x0c5965a8(iVar16);
          func_0x0c5963e8(uVar7,*(undefined4 *)(uVar18 * 0x14 + 0x200e6a88));
          func_0x0c595e38(uVar7,0);
          FUN_0c875da8(uVar5);
          puVar8 = (undefined4 *)func_0x0c596fd0(0x110,0xa0,0x10,0);
          if (puVar8 != (undefined4 *)0x0) {
            func_0x0c596958(puVar8[4],puVar6[4],
                            (uint)*(ushort *)(puVar6 + 2) * (uint)*(ushort *)((int)puVar6 + 6));
            uVar7 = puVar6[1];
            uVar13 = puVar6[2];
            *puVar8 = *puVar6;
            puVar8[1] = uVar7;
            puVar8[2] = uVar13;
            func_0x0c597748(uVar5);
            pfVar9 = (float *)func_0x0c596660(0xe0);
            pfVar14 = pfVar9;
            pfVar12 = pfVar4;
            do {
              if (pfVar14 != (float *)0x0) {
                fVar19 = *pfVar12;
                uVar18 = in_fpscr & 0xfffffff;
                in_fpscr = uVar18 | (uint)(fVar19 == pfVar12[2]) << 0x1e;
                fVar21 = pfVar12[3];
                fVar20 = pfVar12[1];
                if ((byte)(in_fpscr >> 0x1e) == 0) {
                  uVar22 = FUN_0ca9d35c(pfVar12[2] - fVar19);
                  uVar5 = FUN_0ca9d35c(fVar21 - fVar20);
                  uVar22 = FUN_0caa0748(uVar5,(int)((ulonglong)in_d0 >> 0x20),(int)uVar22,
                                        (int)((ulonglong)uVar22 >> 0x20));
                  uVar22 = FUN_0ca9d09c(0x54442d18,0x3ff921fb,(int)uVar22,
                                        (int)((ulonglong)uVar22 >> 0x20));
                  uVar7 = (undefined4)((ulonglong)uVar22 >> 0x20);
                  uVar5 = (undefined4)uVar22;
                  iVar16 = FUN_0ca9d92c(uVar5,uVar7,0,0);
                  if (iVar16 == 0) {
                    uVar22 = FUN_0caa1728(uVar5);
                    uVar22 = FUN_0ca9d40c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40100000)
                    ;
                    in_d0 = FUN_0caa69c0(uVar5);
                    uVar23 = FUN_0ca9d40c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0,0x40100000);
                    fVar20 = (float)FUN_0ca9d9fc((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
                    fVar21 = (float)FUN_0ca9d9fc((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
                    fVar20 = fVar20 * 0.5;
                    fVar21 = fVar21 * 0.5;
                    iVar16 = FUN_0ca9d8f0(uVar5,uVar7,0,0);
                    if (iVar16 == 0) {
                      *pfVar14 = fVar19 - fVar20;
                      pfVar14[1] = pfVar12[1] - fVar21;
                      pfVar14[2] = pfVar12[2] - fVar20;
                      pfVar14[3] = pfVar12[3] - fVar21;
                      pfVar14[4] = pfVar12[2] + fVar20;
                      pfVar14[5] = pfVar12[3] + fVar21;
                      pfVar14[6] = *pfVar12 + fVar20;
                      pfVar14[7] = pfVar12[1] + fVar21;
                      goto LAB_0c7ce29e;
                    }
                  }
                  else {
                    uVar22 = FUN_0caa1728(uVar5);
                    uVar22 = FUN_0ca9d40c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40100000)
                    ;
                    in_d0 = FUN_0caa69c0(uVar5);
                    uVar23 = FUN_0ca9d40c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0,0x40100000);
                  }
                  fVar20 = (float)FUN_0ca9d9fc((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
                  *pfVar14 = fVar19 + -fVar20 * 0.5;
                  fVar19 = (float)FUN_0ca9d9fc((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
                  pfVar14[1] = pfVar12[1] + fVar19 * 0.5;
                  pfVar14[2] = pfVar12[2] + -fVar20 * 0.5;
                  pfVar14[3] = pfVar12[3] + fVar19 * 0.5;
                  pfVar14[4] = pfVar12[2] + fVar20 * 0.5;
                  pfVar14[5] = pfVar12[3] + -fVar19 * 0.5;
                  pfVar14[6] = *pfVar12 + fVar20 * 0.5;
                  pfVar14[7] = pfVar12[1] + -fVar19 * 0.5;
                }
                else {
                  in_fpscr = uVar18 | (uint)(fVar21 < fVar20) << 0x1f |
                             (uint)(fVar21 == fVar20) << 0x1e | (uint)(fVar20 <= fVar21) << 0x1d;
                  if ((int)in_fpscr < 0) {
                    *pfVar14 = fVar19 + 2.0;
                    pfVar14[1] = pfVar12[1];
                    pfVar14[2] = pfVar12[2] + 2.0;
                    pfVar14[3] = pfVar12[3];
                    pfVar14[4] = pfVar12[2] - 2.0;
                    pfVar14[5] = pfVar12[3];
                    pfVar14[6] = *pfVar12 - 2.0;
                    pfVar14[7] = pfVar12[1];
                  }
                  else {
                    *pfVar14 = fVar19 - 2.0;
                    pfVar14[1] = pfVar12[1];
                    pfVar14[2] = pfVar12[2] - 2.0;
                    pfVar14[3] = pfVar12[3];
                    pfVar14[4] = pfVar12[2] + 2.0;
                    pfVar14[5] = pfVar12[3];
                    pfVar14[6] = *pfVar12 + 2.0;
                    pfVar14[7] = pfVar12[1];
                  }
                }
              }
LAB_0c7ce29e:
              pfVar14 = pfVar14 + 8;
              pfVar12 = pfVar12 + 2;
              if (pfVar14 == pfVar9 + 0x30) {
                pfVar10 = (float *)func_0x0c596660(0x70);
                fVar19 = pfVar9[1];
                *pfVar10 = *pfVar9;
                pfVar10[1] = fVar19;
                iVar16 = 1;
                fVar19 = pfVar9[0x2d];
                pfVar10[0xe] = pfVar9[0x2c];
                pfVar10[0xf] = fVar19;
                pfVar12 = pfVar9;
                pfVar15 = pfVar9 + 0x2c;
                pfVar14 = pfVar10;
                do {
                  FUN_0c7cded8(pfVar14 + 2,pfVar12,pfVar12 + 2,pfVar12 + 8,pfVar12 + 10);
                  FUN_0c7cded8(pfVar14 + 0x10,pfVar15,pfVar15 + 2,pfVar15 + -8,pfVar15 + -6);
                  iVar16 = iVar16 + 1;
                  pfVar12 = pfVar12 + 8;
                  pfVar15 = pfVar15 + -8;
                  pfVar14 = pfVar14 + 2;
                } while (iVar16 != 6);
                fVar19 = pfVar9[0x2b];
                pfVar10[0xc] = pfVar9[0x2a];
                pfVar10[0xd] = fVar19;
                fVar19 = pfVar9[7];
                pfVar10[0x1a] = pfVar9[6];
                pfVar10[0x1b] = fVar19;
                uVar5 = FUN_0c875b2c(param_2);
                iVar16 = FUN_0c875b50(uVar5,0x110,0xa0,0x10);
                if (iVar16 == 1) {
                  func_0x0c596248(uVar5,0x110,0xa0);
                  func_0x0c596f60(uVar5,0);
                  func_0x0c597288(uVar5,0);
                  func_0x0c5964b8(uVar5,0x12);
                  iVar16 = func_0x0c595f38(uVar5);
                  if (iVar16 != 0) {
                    func_0x0c597520(iVar16,0);
                  }
                  uVar7 = FUN_0c875dec(uVar5);
                  func_0x0c597388();
                  func_0x0c596f60(uVar7,0);
                  func_0x0c597288(uVar7,0);
                  func_0x0c596248(uVar7,0x110,0xa0);
                  func_0x0c5964b8(uVar7,0x10);
                  uVar7 = func_0x0c595bb0(uVar7);
                  func_0x0c597388();
                  func_0x0c596248(uVar7,0x110,0xa0);
                  func_0x0c595e38(uVar7,0);
                  piVar11 = (int *)func_0x0c596660(0x1c);
                  if (piVar11 == (int *)0x0) {
                    func_0x0c597748(uVar5);
                    func_0x0c595dd0(puVar8);
                    func_0x0c596b38(pfVar10);
                    func_0x0c596b38(pfVar4);
                    func_0x0c596b38(piVar2);
                    func_0x0c596b38(iVar3);
                    func_0x0c596b38(pfVar9);
                    return 0;
                  }
                  *piVar11 = (int)pfVar10;
                  piVar11[1] = (int)pfVar4;
                  piVar11[2] = (int)piVar2;
                  piVar11[3] = iVar3;
                  piVar11[4] = (int)puVar8;
                  piVar11[5] = 7;
                  uVar13 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 8);
                  *(short *)(piVar11 + 6) = (short)uVar13;
                  *(char *)((int)piVar11 + 0x1a) = (char)((uint)uVar13 >> 0x10);
                  func_0x0c595e50(uVar7,&UNK_0c7cf189,0x1b,piVar11);
                  func_0x0c595e50(uVar7,0xc7cd77d,0x27,piVar11);
                  FUN_0c875da8(uVar5);
                  func_0x0c596b38(pfVar9);
                  return uVar5;
                }
                func_0x0c597748(uVar5);
                func_0x0c595dd0(puVar8);
                func_0x0c596b38(pfVar9);
                func_0x0c596b38(pfVar10);
                func_0x0c596b38(pfVar4);
                func_0x0c596b38(piVar2);
                func_0x0c596b38(iVar3);
                return 0;
              }
            } while( true );
          }
        }
      }
      func_0x0c597748(uVar5);
    }
    func_0x0c596b38(piVar2);
    func_0x0c596b38(iVar3);
    func_0x0c596b38(pfVar4);
  }
  return 0;
}



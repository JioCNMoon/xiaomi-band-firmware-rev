// db_todolist_read @ 0xc1b5a10  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1b6060 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void db_todolist_read(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  longlong lVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  char cVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint extraout_r1;
  uint extraout_r1_00;
  int *piVar19;
  uint uVar20;
  undefined1 uVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  short *psVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  bool bVar38;
  undefined8 in_d0;
  float fVar39;
  float fVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  longlong lVar43;
  char acStack_70 [4];
  uint *puStack_6c;
  char acStack_68 [4];
  uint *puStack_64;
  char acStack_60 [4];
  uint *puStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (param_2 == 0x2c5eba9c) {
    fVar39 = ABS((float)param_4[2]);
    uVar41 = *(undefined8 *)(param_4 + 2);
    iRam200bedb4 = iRam200bedb4 + 1;
    fVar40 = (float)((ulonglong)uVar41 >> 0x20);
    if (((fVar39 != 200.0 && fVar39 < 200.0 == NAN(fVar39)) ||
        (fVar39 = ABS(fVar40), fVar39 != 200.0 && fVar39 < 200.0 == NAN(fVar39))) ||
       (fVar39 = ABS((float)param_4[4]), fVar39 != 200.0 && fVar39 < 200.0 == NAN(fVar39))) {
      func_0x0c486028(param_4[4]);
      func_0x0c486028(fVar40);
      func_0x0c486028((int)uVar41);
      func_0x0c486a24(*param_4,param_4[1],1000,0);
      func_0x0c06b0e8(3,0x2c677dd6,0x2c67af66);
      return;
    }
    func_0x0c19034c(param_1 + 0x94,param_4);
    uStack_58 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
  }
  else if (param_2 == 0x2c5ebb84) {
    if (param_3 == 1) {
      func_0x0c19034c(param_1 + 0xa4,param_4);
      piVar19 = (int *)0x200bee04;
    }
    else {
      uStack_58 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
      if (param_3 != 2) goto LAB_0c1b5ac4;
      func_0x0c19034c(param_1 + 0xb4,param_4);
      piVar19 = (int *)0x200bedf8;
    }
    *piVar19 = *piVar19 + 1;
    uStack_58 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
  }
  else {
    if (param_2 == 0x2c6418a8) {
      func_0x0c06b0e8(6,0x2c67bb18,0x2c67af66,*(undefined1 *)(param_1 + 0x90),
                      *(undefined1 *)(param_4 + 2));
      uVar20 = uRam200bee20;
      cVar8 = *(char *)(param_4 + 2);
      *(char *)(param_1 + 0x90) = cVar8;
      uStack_58 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
      if (((uVar20 & 3) == 0) ||
         (uStack_58 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58), cVar8 != '\0'))
      goto LAB_0c1b5ac4;
      uStack_50._0_3_ = CONCAT12(2,(ushort)uStack_50);
      uStack_58 = func_0x0c18c804();
      uStack_50 = uStack_50 & 0xffff0000;
      func_0x0c44cf00(&uStack_58);
      uVar12 = 0x2c67bb2b;
    }
    else {
      uStack_58 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
      if (param_2 != 0x2c67c6e8) goto LAB_0c1b5ac4;
      func_0x0c06b0e8(6,0x2c67bb37,0x2c67af66,*(undefined1 *)(param_4 + 2));
      if (*(char *)(param_4 + 2) == '\x02') {
        uStack_58 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
        if ((uRam200bee20 & 3) != 0) {
          uStack_50._0_3_ = CONCAT12(4,(ushort)uStack_50);
          uStack_58 = func_0x0c18c804();
          uStack_50 = uStack_50 & 0xffff0000;
          func_0x0c44cf00(&uStack_58);
        }
        goto LAB_0c1b5ac4;
      }
      uStack_58 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
      if ((*(char *)(param_4 + 2) != '\x03') ||
         (uStack_58 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58), (uRam200bee20 & 3) == 0))
      goto LAB_0c1b5ac4;
      uStack_50._0_3_ = CONCAT12(0x1c,(ushort)uStack_50);
      uStack_58 = func_0x0c18c804();
      uStack_50 = uStack_50 & 0xffff0000;
      func_0x0c44cf00(&uStack_58);
      uVar12 = 0x2c67bb4b;
    }
    func_0x0c06b0e8(6,uVar12,0x2c67af66);
  }
LAB_0c1b5ac4:
  do {
    while( true ) {
      iVar22 = param_1 + 0x94;
      iVar10 = func_0x0c1903a4(iVar22);
      if (iVar10 != 0) {
        return;
      }
      iVar23 = param_1 + 0xa4;
      iVar10 = func_0x0c1903a4(iVar23);
      if (iVar10 != 0) {
        return;
      }
      iVar10 = param_1 + 0xb4;
      iVar11 = func_0x0c1903a4(iVar10);
      if (iVar11 != 0) {
        return;
      }
      func_0x0c1903b4(acStack_70,iVar22);
      puVar5 = puStack_6c;
      func_0x0c1903b4(acStack_68,iVar23);
      puVar6 = puStack_64;
      func_0x0c1903b4(acStack_60,iVar10);
      puVar7 = puStack_5c;
      if (((acStack_70[0] != '\0') && (acStack_68[0] != '\0')) && (acStack_60[0] != '\0')) break;
      uVar12 = func_0x0c190382(iVar22);
      uVar13 = func_0x0c190382(iVar10);
      uVar14 = func_0x0c190382(iVar23);
      func_0x0c06b0e8(7,0x2c67bc8c,0x2c67af66,uVar12,uVar13,uVar14);
    }
    uVar24 = *puVar5;
    uVar20 = puVar5[1];
    uVar36 = *puVar6;
    uVar37 = puVar6[1];
    if (uVar20 < uVar37 || uVar37 - uVar20 < (uint)(uVar24 <= uVar36)) {
      if (uVar20 <= uVar37 && (uint)(uVar36 <= uVar24) <= uVar20 - uVar37) {
        uVar15 = uVar36 - uVar24;
        uVar18 = (uVar37 - uVar20) - (uint)(uVar36 < uVar24);
        goto LAB_0c1b5c6e;
      }
LAB_0c1b5c7a:
      uVar18 = *puStack_5c;
      uVar15 = puStack_5c[1];
      if (uVar20 < uVar15 || uVar15 - uVar20 < (uint)(uVar24 <= uVar18)) {
        if (uVar20 <= uVar15 && (uint)(uVar18 <= uVar24) <= uVar20 - uVar15) {
          uVar26 = (uVar15 - uVar20) - (uint)(uVar18 < uVar24);
          bVar38 = 20000 < uVar18 - uVar24;
          uVar15 = uVar26 - !bVar38;
          if (uVar26 != 0 || uVar26 < bVar38) goto LAB_0c1b5cce;
        }
      }
      else {
        uVar20 = (uVar20 - uVar15) - (uint)(uVar24 < uVar18);
        bVar38 = 20000 < uVar24 - uVar18;
        uVar15 = uVar20 - !bVar38;
        if (uVar20 != 0 || uVar20 < bVar38) goto LAB_0c1b5c9c;
      }
      if (*(char *)(param_1 + 0x90) != '\0') {
        uVar20 = puVar6[4];
        uVar24 = puStack_5c[4];
        iVar16 = func_0x0c43eb78((short)puStack_5c[5],uVar15);
        iVar17 = func_0x0c43eb78((short)puVar6[5]);
        iVar11 = iRam200bf280;
        **(int **)(iRam200bf280 + 0x38) = **(int **)(iRam200bf280 + 0x38) + 1;
        **(uint **)(iVar11 + 0x14) = puVar6[2];
        uVar21 = uRam200a1af8;
        *(uint *)(*(int *)(iVar11 + 0x14) + 4) = puVar7[2];
        uVar9 = func_0x0c181268(puVar5[2],uVar21);
        **(undefined2 **)(iVar11 + 0x18) = uVar9;
        uVar21 = uRam200a1af8;
        uVar9 = func_0x0c181268(puVar5[3],uRam200a1af8);
        *(undefined2 *)(*(int *)(iVar11 + 0x18) + 2) = uVar9;
        uVar9 = func_0x0c181268(puVar5[4],uVar21);
        *(undefined2 *)(*(int *)(iVar11 + 0x18) + 4) = uVar9;
        **(int **)(iVar11 + 0x24) = iVar17 + (int)((float)uVar20 * 0.0006375) * 0x10100;
        *(int *)(*(int *)(iVar11 + 0x24) + 4) = iVar16 + (int)((float)uVar24 * 0.0006375) * 0x10100;
        **(undefined4 **)(iVar11 + 0x28) = 0;
        if (iRam200bdcbc == 0) {
          iVar11 = 0;
        }
        else {
          uVar20 = 0;
          cVar8 = -1;
          iVar11 = 0x2c66bf48;
          do {
            if ((1 << (uVar20 & 0xff) & 0xffffffbfU) == 0) {
              if (((iRam200bdcbc << 0x19 < 0) && (*(char *)(uVar20 + 0x200bdca7) != '\0')) &&
                 (*(code **)(iVar11 + 4) != (code *)0x0)) {
                cVar8 = (**(code **)(iVar11 + 4))(*(undefined4 *)(iRam200bdc80 + uVar20 * 4));
              }
            }
            else {
              cVar8 = '\0';
            }
            uVar20 = uVar20 + 1;
            iVar11 = iVar11 + 0xc;
          } while (uVar20 != 0x14);
          iVar11 = (int)cVar8;
        }
        psVar25 = *(short **)(iRam200bf280 + 0x18);
        iVar16 = *(int *)(iRam200bf280 + 0x3c);
        sVar1 = *psVar25;
        uVar35 = *(uint *)(iVar16 + 4);
        sVar2 = psVar25[1];
        sVar3 = psVar25[2];
        uVar12 = *(undefined4 *)(iVar16 + 0xc);
        uVar20 = *(uint *)(iVar16 + 0x18);
        uVar41 = func_0x0c18c7c4();
        psVar25 = *(short **)(iRam200bf280 + 0x18);
        uVar37 = (uint)*(ushort *)((int)puVar6 + 0x16);
        uVar15 = (uint)(ushort)puVar6[5];
        uVar18 = puVar6[4];
        uVar26 = puVar6[3];
        uVar27 = puVar6[2];
        uVar28 = (uint)*(ushort *)((int)puVar7 + 0x16);
        uVar29 = (uint)(ushort)puVar7[5];
        uVar30 = puVar7[4];
        uVar31 = puVar7[3];
        uVar32 = puVar7[2];
        iVar17 = (int)psVar25[2];
        iVar33 = (int)psVar25[1];
        iVar34 = (int)*psVar25;
        uVar24 = uVar35;
        iVar16 = iVar11;
        uVar36 = uVar20;
        uVar42 = func_0x0c486a24(*puVar6,puVar6[1],1000,0);
        func_0x0c19a874(param_1,0,0x2c67bb5b);
        if (iVar11 != 0) {
          func_0x0c06b0e8(7,0x2c67bba2,0x2c67af66,iVar11,uVar41,uVar42,iVar34,iVar33,iVar17,uVar32,
                          uVar31,uVar30,uVar29,uVar28,uVar27,uVar26,uVar18,uVar15,uVar37,uVar24,
                          iVar16,uVar36,uVar12);
        }
        iVar34 = iRam200bf280;
        if (**(char **)(iRam200bf280 + 0x3c) != '\0') {
          **(char **)(iRam200bf280 + 0x3c) = '\0';
          iVar34 = *(int *)(iVar34 + 0x3c);
          uVar13 = *(undefined4 *)(iVar34 + 0x18);
          func_0x0c06b0e8(7,0x2c67bbaf,0x2c67af66,*(undefined4 *)(iVar34 + 4),
                          *(undefined4 *)(iVar34 + 8),*(undefined4 *)(iVar34 + 0xc),
                          *(undefined4 *)(iVar34 + 0x10),*(undefined4 *)(iVar34 + 0x14),uVar13,
                          iVar33,iVar17,uVar32,uVar31,uVar30,uVar29,uVar28,uVar27,uVar26,uVar18,
                          uVar15,uVar37,uVar24,iVar16,uVar36,uVar12);
          if (iVar11 == 0) {
            lVar43 = func_0x0c18c804();
            if ((uVar35 != *(uint *)(param_1 + 0x10)) ||
               (lVar4 = lVar43 - *(longlong *)(param_1 + 0x18),
               (uint)((uint)lVar4 < 1000000) <= (uint)-(int)((ulonglong)lVar4 >> 0x20))) {
              uVar36 = 0;
              uVar24 = uVar35 & 0xff;
              uStack_4c = 0;
              *(longlong *)(param_1 + 0x18) = lVar43;
              uStack_50 = uVar35 & 0xff;
              *(uint *)(param_1 + 0x10) = uVar24;
              uStack_58 = lVar43;
              if (uVar24 != 0) {
                if ((int)(uRam200bee20 << 0x1e) < 0) {
                  uVar37 = 0;
                  iVar11 = 0;
                  iVar16 = param_1 + 200;
                  do {
                    iVar17 = func_0x0c44d548(iVar16);
                    if (iVar17 == 0) break;
                    iVar11 = iVar11 + 1;
                    uVar36 = uVar36 + iVar17;
                    uVar37 = uVar37 + (int)(short)(ushort)*(byte *)(iVar16 + 8) * (int)(short)iVar17
                    ;
                    iVar16 = iVar16 + 0x10;
                  } while (iVar11 != 10);
                  uVar15 = uStack_50 & 0xff;
                  uVar12 = 0;
                  func_0x0c06b0e8(7,0x2c67bc36,0x2c67af66,uVar37,uVar36,0,uVar15,iVar11,uVar13);
                  uVar24 = uStack_50 & 0xff;
                  if (uVar36 != 0) {
                    uVar18 = uVar37 / uVar36 & 0xff;
                    if (uVar24 + 5 < uVar18) {
                      func_0x0c06b0e8(4,0x2c67bc52,0x2c67af66,uVar18,uVar24,uVar12,uVar15,iVar11);
                      uVar24 = uVar37 / uVar36 - 5 & 0xff;
                    }
                  }
                }
                else if (uVar24 < 0x5a) {
                  uVar24 = (uVar35 & 3) + 0x5b;
                }
                uStack_50 = CONCAT31(uStack_50._1_3_,(char)uVar24);
                func_0x0c4349f0(param_1 + 0x168,&uStack_58,0x10);
              }
              uVar24 = uStack_50;
              uStack_50._0_2_ =
                   CONCAT11((char)*(undefined4 *)(*(int *)(iRam200bf280 + 0x3c) + 0xc),
                            (undefined1)uStack_50);
              if (uVar20 == 0) {
                uVar21 = 0;
LAB_0c1b6048:
                uStack_50._3_1_ = SUB41(uVar24,3);
                uStack_50._0_3_ = CONCAT12(uVar21,(ushort)uStack_50);
              }
              else {
                if ((int)(uVar20 << 0x1f) < 0) {
                  uVar21 = 1;
                  goto LAB_0c1b6048;
                }
                if ((int)(uVar20 << 0x1e) < 0) {
                  uVar21 = 4;
                  goto LAB_0c1b6048;
                }
                if ((uVar20 & 0xc) != 0) {
                  uVar21 = 3;
                  goto LAB_0c1b6048;
                }
              }
              uVar12 = func_0x0c486004((int)sVar1);
              uVar41 = func_0x0c48f2f8(uVar12,(int)((ulonglong)in_d0 >> 0x20),0,0x40000000);
              uVar14 = (undefined4)((ulonglong)uVar41 >> 0x20);
              uVar12 = func_0x0c486004((int)sVar2);
              uVar42 = func_0x0c48f2f8(uVar12,uVar14,0,0x40000000);
              uVar13 = (undefined4)((ulonglong)uVar42 >> 0x20);
              uVar42 = func_0x0c485d6c((int)uVar41,uVar14,(int)uVar42,uVar13);
              uVar12 = func_0x0c486004((int)sVar3);
              uVar41 = func_0x0c48f2f8(uVar12,uVar13,0,0x40000000);
              uVar12 = func_0x0c485d6c((int)uVar42,(int)((ulonglong)uVar42 >> 0x20),(int)uVar41,
                                       (int)((ulonglong)uVar41 >> 0x20));
              in_d0 = func_0x0c489214(uVar12);
              sRam200bed90 = func_0x0c486638((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
              uVar24 = uStack_50;
              iVar11 = (int)sRam200bed90 - (int)sRam200bedec;
              if (iVar11 < 0) {
                iVar11 = -iVar11;
              }
              if ((100 < iVar11) && (sRam200bedec != 0)) {
                uStack_50._0_2_ = (ushort)uStack_50 & 0xff00;
                uStack_50._3_1_ = SUB41(uVar24,3);
                uStack_50._0_3_ = CONCAT12(0x1b,(ushort)uStack_50);
                func_0x0c44cf00(&uStack_58);
                func_0x0c06b0e8(7,0x2c67bc66,0x2c67af66,(int)sRam200bed90 - (int)sRam200bedec);
              }
              if (uVar20 == 0) {
LAB_0c1b61c6:
                iVar11 = 28000000;
                uVar36 = (int)((ulonglong)lVar43 >> 0x20) - uRam200bee14;
                uVar37 = (uint)((uint)lVar43 < uRam200bee10);
                uVar24 = uRam200bee14;
                if (uVar36 != uVar37 ||
                    uVar36 - uVar37 < (uint)(27999999 < (uint)lVar43 - uRam200bee10))
                goto LAB_0c1b612a;
              }
              else {
                uVar20 = 28000000;
                lVar4 = lVar43 - CONCAT44(uRam200bee14,uRam200bee10);
                uVar24 = (uint)lVar4;
                uVar36 = (uint)((ulonglong)lVar4 >> 0x20);
                iVar11 = uVar36 - (27999999 >= uVar24);
                if (uVar36 == 0 && (27999999 < uVar24) <= uVar36) {
                  uStack_50 = uStack_50 & 0xffffff00;
                  func_0x0c44cf00(&uStack_58);
                  uVar20 = extraout_r1_00;
                  goto LAB_0c1b61c6;
                }
LAB_0c1b612a:
                func_0x0c44cf00(&uStack_58,uVar20,uVar24,iVar11);
                func_0x0c06b0e8(6,0x2c67bc79,0x2c67af66,uStack_50 & 0xff);
              }
              sRam200bedec = sRam200bed90;
            }
          }
        }
      }
      func_0x0c1903e8(iVar22);
      func_0x0c1903e8(iVar10);
      iVar10 = iVar23;
      uVar15 = extraout_r1;
      goto LAB_0c1b5c9c;
    }
    uVar15 = uVar24 - uVar36;
    uVar18 = (uVar20 - uVar37) - (uint)(uVar24 < uVar36);
LAB_0c1b5c6e:
    if (uVar18 == 0 && (20000 < uVar15) <= uVar18) goto LAB_0c1b5c7a;
    uVar18 = puStack_5c[1];
    uVar15 = (uVar18 - uVar20) - (uint)(uVar24 > *puStack_5c);
    if (uVar18 <= uVar20 && (uint)(uVar24 <= *puStack_5c) <= uVar18 - uVar20) {
LAB_0c1b5c9c:
      func_0x0c1903e8(iVar10,uVar15);
      goto LAB_0c1b5ac4;
    }
LAB_0c1b5cce:
    iVar10 = iVar23;
    if (uVar37 <= uVar20 && (uint)(uVar24 <= uVar36) <= uVar37 - uVar20) goto LAB_0c1b5c9c;
    func_0x0c1903e8(iVar22,uVar15,(uVar37 - uVar20) - (uint)(uVar24 > uVar36));
  } while( true );
}



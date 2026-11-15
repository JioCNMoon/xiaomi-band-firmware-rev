// nfc_probe_response_resp_callback @ 0xc1b5ba6  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1b6060 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void nfc_probe_response_resp_callback(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  longlong lVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint extraout_r1;
  int extraout_r1_00;
  byte bVar15;
  uint uVar16;
  undefined1 uVar17;
  int iVar18;
  int iVar19;
  uint in_r3;
  uint uVar20;
  short *psVar21;
  undefined4 uVar22;
  int unaff_r4;
  uint *puVar23;
  int unaff_r5;
  uint *puVar24;
  undefined4 *unaff_r7;
  uint *puVar25;
  undefined4 uVar26;
  uint uVar27;
  uint uVar28;
  bool bVar29;
  undefined8 in_d0;
  undefined8 uVar30;
  undefined8 uVar31;
  longlong lVar32;
  
  *(char *)(unaff_r4 + 0x90) = (char)unaff_r5;
  if (((in_r3 & 3) != 0) && (unaff_r5 == 0)) {
    *(undefined1 *)((int)unaff_r7 + 0x2a) = 2;
    uVar31 = func_0x0c18c804();
    *(undefined8 *)(unaff_r7 + 8) = uVar31;
    *(undefined2 *)(unaff_r7 + 10) = 0;
    func_0x0c44cf00(unaff_r7 + 8);
    func_0x0c06b0e8(6,0x2c67bb2b,0x2c67af66);
  }
LAB_0c1b5ac4:
  do {
    while( true ) {
      iVar18 = unaff_r4 + 0x94;
      iVar7 = func_0x0c1903a4(iVar18);
      if (iVar7 != 0) {
        return;
      }
      iVar19 = unaff_r4 + 0xa4;
      iVar7 = func_0x0c1903a4(iVar19);
      if (iVar7 != 0) {
        return;
      }
      iVar7 = unaff_r4 + 0xb4;
      iVar8 = func_0x0c1903a4(iVar7);
      if (iVar8 != 0) {
        return;
      }
      func_0x0c1903b4(unaff_r7 + 2,iVar18);
      puVar25 = (uint *)unaff_r7[3];
      func_0x0c1903b4(unaff_r7 + 4,iVar19);
      puVar24 = (uint *)unaff_r7[5];
      func_0x0c1903b4(unaff_r7 + 6,iVar7);
      puVar23 = (uint *)unaff_r7[7];
      if (((*(char *)(unaff_r7 + 2) != '\0') && (*(char *)(unaff_r7 + 4) != '\0')) &&
         (*(char *)(unaff_r7 + 6) != '\0')) break;
      uVar9 = func_0x0c190382(iVar18);
      unaff_r7[1] = uVar9;
      func_0x0c190382(iVar7);
      func_0x0c190382(iVar19);
      func_0x0c06b0e8(7,0x2c67bc8c,0x2c67af66,unaff_r7[1]);
    }
    uVar20 = *puVar25;
    uVar16 = puVar25[1];
    uVar27 = *puVar24;
    uVar28 = puVar24[1];
    if (uVar16 < uVar28 || uVar28 - uVar16 < (uint)(uVar20 <= uVar27)) {
      if (uVar16 <= uVar28 && (uint)(uVar27 <= uVar20) <= uVar16 - uVar28) {
        uVar10 = uVar27 - uVar20;
        uVar13 = (uVar28 - uVar16) - (uint)(uVar27 < uVar20);
        goto LAB_0c1b5c6e;
      }
LAB_0c1b5c7a:
      uVar13 = *puVar23;
      uVar10 = puVar23[1];
      if (uVar16 < uVar10 || uVar10 - uVar16 < (uint)(uVar20 <= uVar13)) {
        if (uVar16 <= uVar10 && (uint)(uVar13 <= uVar20) <= uVar16 - uVar10) {
          uVar14 = (uVar10 - uVar16) - (uint)(uVar13 < uVar20);
          bVar29 = 20000 < uVar13 - uVar20;
          uVar10 = uVar14 - !bVar29;
          if (uVar14 != 0 || uVar14 < bVar29) goto LAB_0c1b5cce;
        }
      }
      else {
        uVar16 = (uVar16 - uVar10) - (uint)(uVar20 < uVar13);
        bVar29 = 20000 < uVar20 - uVar13;
        uVar10 = uVar16 - !bVar29;
        if (uVar16 != 0 || uVar16 < bVar29) goto LAB_0c1b5c9c;
      }
      if (*(char *)(unaff_r4 + 0x90) != '\0') {
        uVar16 = puVar24[4];
        uVar20 = puVar23[4];
        uVar9 = func_0x0c43eb78((short)puVar23[5],uVar10);
        unaff_r7[1] = uVar9;
        iVar11 = func_0x0c43eb78((short)puVar24[5]);
        iVar8 = iRam200bf280;
        **(int **)(iRam200bf280 + 0x38) = **(int **)(iRam200bf280 + 0x38) + 1;
        **(uint **)(iVar8 + 0x14) = puVar24[2];
        uVar17 = uRam200a1af8;
        *(uint *)(*(int *)(iVar8 + 0x14) + 4) = puVar23[2];
        uVar6 = func_0x0c181268(puVar25[2],uVar17);
        **(undefined2 **)(iVar8 + 0x18) = uVar6;
        uVar17 = uRam200a1af8;
        uVar6 = func_0x0c181268(puVar25[3],uRam200a1af8);
        *(undefined2 *)(*(int *)(iVar8 + 0x18) + 2) = uVar6;
        uVar6 = func_0x0c181268(puVar25[4],uVar17);
        *(undefined2 *)(*(int *)(iVar8 + 0x18) + 4) = uVar6;
        **(int **)(iVar8 + 0x24) = iVar11 + (int)((float)uVar16 * 0.0006375) * 0x10100;
        *(int *)(*(int *)(iVar8 + 0x24) + 4) =
             unaff_r7[1] + (int)((float)uVar20 * 0.0006375) * 0x10100;
        **(undefined4 **)(iVar8 + 0x28) = 0;
        if (iRam200bdcbc == 0) {
          iVar8 = 0;
        }
        else {
          uVar16 = 0;
          cVar5 = -1;
          iVar8 = 0x2c66bf48;
          do {
            if ((1 << (uVar16 & 0xff) & 0xffffffbfU) == 0) {
              if (((iRam200bdcbc << 0x19 < 0) && (*(char *)(uVar16 + 0x200bdca7) != '\0')) &&
                 (*(code **)(iVar8 + 4) != (code *)0x0)) {
                cVar5 = (**(code **)(iVar8 + 4))(*(undefined4 *)(iRam200bdc80 + uVar16 * 4));
              }
            }
            else {
              cVar5 = '\0';
            }
            uVar16 = uVar16 + 1;
            iVar8 = iVar8 + 0xc;
          } while (uVar16 != 0x14);
          iVar8 = (int)cVar5;
        }
        psVar21 = *(short **)(iRam200bf280 + 0x18);
        iVar11 = *(int *)(iRam200bf280 + 0x3c);
        sVar1 = *psVar21;
        uVar16 = *(uint *)(iVar11 + 4);
        sVar2 = psVar21[1];
        sVar3 = psVar21[2];
        uVar9 = *(undefined4 *)(iVar11 + 0x18);
        *unaff_r7 = *(undefined4 *)(iVar11 + 0xc);
        unaff_r7[1] = uVar9;
        func_0x0c18c7c4();
        func_0x0c486a24(*puVar24,puVar24[1],1000,0);
        func_0x0c19a874();
        if (iVar8 != 0) {
          func_0x0c06b0e8(7,0x2c67bba2,0x2c67af66,iVar8);
        }
        iVar11 = iRam200bf280;
        if (**(char **)(iRam200bf280 + 0x3c) != '\0') {
          **(char **)(iRam200bf280 + 0x3c) = '\0';
          func_0x0c06b0e8(7,0x2c67bbaf,0x2c67af66,*(undefined4 *)(*(int *)(iVar11 + 0x3c) + 4));
          if (iVar8 == 0) {
            lVar32 = func_0x0c18c804();
            if ((uVar16 != *(uint *)(unaff_r4 + 0x10)) ||
               (lVar4 = lVar32 - *(longlong *)(unaff_r4 + 0x18),
               (uint)((uint)lVar4 < 1000000) <= (uint)-(int)((ulonglong)lVar4 >> 0x20))) {
              uVar27 = 0;
              uVar20 = uVar16 & 0xff;
              unaff_r7[10] = 0;
              unaff_r7[0xb] = 0;
              *(longlong *)(unaff_r4 + 0x18) = lVar32;
              *(longlong *)(unaff_r7 + 8) = lVar32;
              *(char *)(unaff_r7 + 10) = (char)uVar16;
              *(uint *)(unaff_r4 + 0x10) = uVar20;
              if (uVar20 != 0) {
                if (iRam200bee20 << 0x1e < 0) {
                  uVar16 = 0;
                  iVar8 = 0;
                  iVar11 = unaff_r4 + 200;
                  do {
                    iVar12 = func_0x0c44d548(iVar11);
                    if (iVar12 == 0) break;
                    iVar8 = iVar8 + 1;
                    uVar27 = uVar27 + iVar12;
                    uVar16 = uVar16 + (int)(short)(ushort)*(byte *)(iVar11 + 8) * (int)(short)iVar12
                    ;
                    iVar11 = iVar11 + 0x10;
                  } while (iVar8 != 10);
                  func_0x0c06b0e8(7,0x2c67bc36,0x2c67af66,uVar16);
                  bVar15 = *(byte *)(unaff_r7 + 10);
                  if ((uVar27 != 0) && (bVar15 + 5 < (uVar16 / uVar27 & 0xff))) {
                    bVar15 = (char)(uVar16 / uVar27) - 5;
                    func_0x0c06b0e8(4,0x2c67bc52,0x2c67af66);
                  }
                }
                else {
                  if (uVar20 < 0x5a) {
                    uVar20 = (uVar16 & 3) + 0x5b;
                  }
                  bVar15 = (byte)uVar20;
                }
                *(byte *)(unaff_r7 + 10) = bVar15;
                func_0x0c4349f0(unaff_r4 + 0x168,unaff_r7 + 8,0x10);
              }
              *(char *)((int)unaff_r7 + 0x29) =
                   (char)*(undefined4 *)(*(int *)(iRam200bf280 + 0x3c) + 0xc);
              if (unaff_r7[1] == 0) {
                uVar17 = 0;
LAB_0c1b6048:
                *(undefined1 *)((int)unaff_r7 + 0x2a) = uVar17;
              }
              else {
                if ((int)(unaff_r7[1] << 0x1f) < 0) {
                  uVar17 = 1;
                  goto LAB_0c1b6048;
                }
                if ((int)(unaff_r7[1] << 0x1e) < 0) {
                  uVar17 = 4;
                  goto LAB_0c1b6048;
                }
                if ((unaff_r7[1] & 0xc) != 0) {
                  uVar17 = 3;
                  goto LAB_0c1b6048;
                }
              }
              uVar9 = func_0x0c486004((int)sVar1);
              uVar31 = func_0x0c48f2f8(uVar9,(int)((ulonglong)in_d0 >> 0x20),0,0x40000000);
              uVar26 = (undefined4)((ulonglong)uVar31 >> 0x20);
              uVar9 = func_0x0c486004((int)sVar2);
              uVar30 = func_0x0c48f2f8(uVar9,uVar26,0,0x40000000);
              uVar22 = (undefined4)((ulonglong)uVar30 >> 0x20);
              uVar30 = func_0x0c485d6c((int)uVar31,uVar26,(int)uVar30,uVar22);
              uVar9 = func_0x0c486004((int)sVar3);
              uVar31 = func_0x0c48f2f8(uVar9,uVar22,0,0x40000000);
              uVar9 = func_0x0c485d6c((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),(int)uVar31,
                                      (int)((ulonglong)uVar31 >> 0x20));
              in_d0 = func_0x0c489214(uVar9);
              sRam200bed90 = func_0x0c486638((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
              iVar8 = (int)sRam200bed90 - (int)sRam200bedec;
              if (iVar8 < 0) {
                iVar8 = -iVar8;
              }
              if ((100 < iVar8) && (sRam200bedec != 0)) {
                *(undefined1 *)(unaff_r7 + 10) = 0;
                *(undefined1 *)((int)unaff_r7 + 0x2a) = 0x1b;
                func_0x0c44cf00(unaff_r7 + 8);
                func_0x0c06b0e8(7,0x2c67bc66,0x2c67af66,(int)sRam200bed90 - (int)sRam200bedec);
              }
              iVar8 = unaff_r7[1];
              if (iVar8 == 0) {
LAB_0c1b61c6:
                iVar11 = 28000000;
                uVar20 = (int)((ulonglong)lVar32 >> 0x20) - uRam200bee14;
                uVar27 = (uint)((uint)lVar32 < uRam200bee10);
                uVar16 = uRam200bee14;
                if (uVar20 != uVar27 ||
                    uVar20 - uVar27 < (uint)(27999999 < (uint)lVar32 - uRam200bee10))
                goto LAB_0c1b612a;
              }
              else {
                iVar8 = 28000000;
                lVar4 = lVar32 - CONCAT44(uRam200bee14,uRam200bee10);
                uVar16 = (uint)lVar4;
                uVar20 = (uint)((ulonglong)lVar4 >> 0x20);
                iVar11 = uVar20 - (27999999 >= uVar16);
                if (uVar20 == 0 && (27999999 < uVar16) <= uVar20) {
                  *(undefined1 *)(unaff_r7 + 10) = 0;
                  func_0x0c44cf00(unaff_r7 + 8);
                  iVar8 = extraout_r1_00;
                  goto LAB_0c1b61c6;
                }
LAB_0c1b612a:
                func_0x0c44cf00(unaff_r7 + 8,iVar8,uVar16,iVar11);
                func_0x0c06b0e8(6,0x2c67bc79,0x2c67af66,*(undefined1 *)(unaff_r7 + 10));
              }
              sRam200bedec = sRam200bed90;
            }
          }
        }
      }
      func_0x0c1903e8(iVar18);
      func_0x0c1903e8(iVar7);
      iVar7 = iVar19;
      uVar10 = extraout_r1;
      goto LAB_0c1b5c9c;
    }
    uVar10 = uVar20 - uVar27;
    uVar13 = (uVar16 - uVar28) - (uint)(uVar20 < uVar27);
LAB_0c1b5c6e:
    if (uVar13 == 0 && (20000 < uVar10) <= uVar13) goto LAB_0c1b5c7a;
    uVar13 = puVar23[1];
    uVar10 = (uVar13 - uVar16) - (uint)(uVar20 > *puVar23);
    if (uVar13 <= uVar16 && (uint)(uVar20 <= *puVar23) <= uVar13 - uVar16) {
LAB_0c1b5c9c:
      func_0x0c1903e8(iVar7,uVar10);
      goto LAB_0c1b5ac4;
    }
LAB_0c1b5cce:
    iVar7 = iVar19;
    if (uVar28 <= uVar16 && (uint)(uVar20 <= uVar27) <= uVar28 - uVar16) goto LAB_0c1b5c9c;
    func_0x0c1903e8(iVar18,uVar10,(uVar28 - uVar16) - (uint)(uVar20 > uVar27));
  } while( true );
}



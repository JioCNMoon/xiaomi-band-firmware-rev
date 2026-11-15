// draw_detail_label @ 0xc1b5aee  (thumb)

void draw_detail_label(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  longlong lVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint extraout_r1;
  int extraout_r1_00;
  byte bVar15;
  uint uVar16;
  undefined1 uVar17;
  uint uVar18;
  short *psVar19;
  int unaff_r4;
  uint *puVar20;
  uint *puVar21;
  undefined4 *unaff_r7;
  uint *puVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  bool bVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 unaff_d10;
  longlong lVar29;
  
  do {
    iVar7 = func_0x0c1903a4(param_1);
    if (iVar7 != 0) {
      return;
    }
    uVar8 = (undefined4)unaff_d10;
    func_0x0c1903b4(unaff_r7 + 2,uVar8);
    iVar7 = (int)((ulonglong)unaff_d10 >> 0x20);
    puVar22 = (uint *)unaff_r7[3];
    func_0x0c1903b4(unaff_r7 + 4,iVar7);
    puVar21 = (uint *)unaff_r7[5];
    func_0x0c1903b4(unaff_r7 + 6,param_4);
    puVar20 = (uint *)unaff_r7[7];
    if (((*(char *)(unaff_r7 + 2) == '\0') || (*(char *)(unaff_r7 + 4) == '\0')) ||
       (*(char *)(unaff_r7 + 6) == '\0')) {
      uVar8 = func_0x0c190382(uVar8);
      unaff_r7[1] = uVar8;
      func_0x0c190382(param_4);
      func_0x0c190382(iVar7);
      func_0x0c06b0e8(7,0x2c67bc8c,0x2c67af66,unaff_r7[1]);
    }
    else {
      uVar18 = *puVar22;
      uVar16 = puVar22[1];
      uVar24 = *puVar21;
      uVar25 = puVar21[1];
      if (uVar16 < uVar25 || uVar25 - uVar16 < (uint)(uVar18 <= uVar24)) {
        if (uVar16 <= uVar25 && (uint)(uVar24 <= uVar18) <= uVar16 - uVar25) {
          uVar9 = uVar24 - uVar18;
          uVar13 = (uVar25 - uVar16) - (uint)(uVar24 < uVar18);
          goto LAB_0c1b5c6e;
        }
LAB_0c1b5c7a:
        uVar13 = *puVar20;
        uVar9 = puVar20[1];
        if (uVar16 < uVar9 || uVar9 - uVar16 < (uint)(uVar18 <= uVar13)) {
          if (uVar16 <= uVar9 && (uint)(uVar13 <= uVar18) <= uVar16 - uVar9) {
            uVar14 = (uVar9 - uVar16) - (uint)(uVar13 < uVar18);
            bVar26 = 20000 < uVar13 - uVar18;
            uVar9 = uVar14 - !bVar26;
            if (uVar14 != 0 || uVar14 < bVar26) goto LAB_0c1b5cce;
          }
        }
        else {
          uVar16 = (uVar16 - uVar9) - (uint)(uVar18 < uVar13);
          bVar26 = 20000 < uVar18 - uVar13;
          uVar9 = uVar16 - !bVar26;
          if (uVar16 != 0 || uVar16 < bVar26) goto LAB_0c1b5c9c;
        }
        if (*(char *)(unaff_r4 + 0x90) != '\0') {
          uVar16 = puVar21[4];
          uVar18 = puVar20[4];
          uVar10 = func_0x0c43eb78((short)puVar20[5],uVar9);
          unaff_r7[1] = uVar10;
          iVar11 = func_0x0c43eb78((short)puVar21[5]);
          iVar23 = iRam200bf280;
          **(int **)(iRam200bf280 + 0x38) = **(int **)(iRam200bf280 + 0x38) + 1;
          **(uint **)(iVar23 + 0x14) = puVar21[2];
          uVar17 = uRam200a1af8;
          *(uint *)(*(int *)(iVar23 + 0x14) + 4) = puVar20[2];
          uVar6 = func_0x0c181268(puVar22[2],uVar17);
          **(undefined2 **)(iVar23 + 0x18) = uVar6;
          uVar17 = uRam200a1af8;
          uVar6 = func_0x0c181268(puVar22[3],uRam200a1af8);
          *(undefined2 *)(*(int *)(iVar23 + 0x18) + 2) = uVar6;
          uVar6 = func_0x0c181268(puVar22[4],uVar17);
          *(undefined2 *)(*(int *)(iVar23 + 0x18) + 4) = uVar6;
          **(int **)(iVar23 + 0x24) = iVar11 + (int)((float)uVar16 * 0.0006375) * 0x10100;
          *(int *)(*(int *)(iVar23 + 0x24) + 4) =
               unaff_r7[1] + (int)((float)uVar18 * 0.0006375) * 0x10100;
          **(undefined4 **)(iVar23 + 0x28) = 0;
          if (iRam200bdcbc == 0) {
            iVar23 = 0;
          }
          else {
            uVar16 = 0;
            cVar5 = -1;
            iVar23 = 0x2c66bf48;
            do {
              if ((1 << (uVar16 & 0xff) & 0xffffffbfU) == 0) {
                if (((iRam200bdcbc << 0x19 < 0) && (*(char *)(uVar16 + 0x200bdca7) != '\0')) &&
                   (*(code **)(iVar23 + 4) != (code *)0x0)) {
                  cVar5 = (**(code **)(iVar23 + 4))(*(undefined4 *)(iRam200bdc80 + uVar16 * 4));
                }
              }
              else {
                cVar5 = '\0';
              }
              uVar16 = uVar16 + 1;
              iVar23 = iVar23 + 0xc;
            } while (uVar16 != 0x14);
            iVar23 = (int)cVar5;
          }
          psVar19 = *(short **)(iRam200bf280 + 0x18);
          iVar11 = *(int *)(iRam200bf280 + 0x3c);
          sVar1 = *psVar19;
          uVar16 = *(uint *)(iVar11 + 4);
          sVar2 = psVar19[1];
          sVar3 = psVar19[2];
          uVar10 = *(undefined4 *)(iVar11 + 0x18);
          *unaff_r7 = *(undefined4 *)(iVar11 + 0xc);
          unaff_r7[1] = uVar10;
          func_0x0c18c7c4();
          func_0x0c486a24(*puVar21,puVar21[1],1000,0);
          func_0x0c19a874();
          if (iVar23 != 0) {
            func_0x0c06b0e8(7,0x2c67bba2,0x2c67af66,iVar23);
          }
          iVar11 = iRam200bf280;
          if (**(char **)(iRam200bf280 + 0x3c) != '\0') {
            **(char **)(iRam200bf280 + 0x3c) = '\0';
            func_0x0c06b0e8(7,0x2c67bbaf,0x2c67af66,*(undefined4 *)(*(int *)(iVar11 + 0x3c) + 4));
            if (iVar23 == 0) {
              lVar29 = func_0x0c18c804();
              if ((uVar16 != *(uint *)(unaff_r4 + 0x10)) ||
                 (lVar4 = lVar29 - *(longlong *)(unaff_r4 + 0x18),
                 (uint)((uint)lVar4 < 1000000) <= (uint)-(int)((ulonglong)lVar4 >> 0x20))) {
                uVar24 = 0;
                uVar18 = uVar16 & 0xff;
                unaff_r7[10] = 0;
                unaff_r7[0xb] = 0;
                *(longlong *)(unaff_r4 + 0x18) = lVar29;
                *(longlong *)(unaff_r7 + 8) = lVar29;
                *(char *)(unaff_r7 + 10) = (char)uVar16;
                *(uint *)(unaff_r4 + 0x10) = uVar18;
                if (uVar18 != 0) {
                  if (iRam200bee20 << 0x1e < 0) {
                    uVar16 = 0;
                    iVar23 = 0;
                    iVar11 = unaff_r4 + 200;
                    do {
                      iVar12 = func_0x0c44d548(iVar11);
                      if (iVar12 == 0) break;
                      iVar23 = iVar23 + 1;
                      uVar24 = uVar24 + iVar12;
                      uVar16 = uVar16 + (int)(short)(ushort)*(byte *)(iVar11 + 8) *
                                        (int)(short)iVar12;
                      iVar11 = iVar11 + 0x10;
                    } while (iVar23 != 10);
                    func_0x0c06b0e8(7,0x2c67bc36,0x2c67af66,uVar16);
                    bVar15 = *(byte *)(unaff_r7 + 10);
                    if ((uVar24 != 0) && (bVar15 + 5 < (uVar16 / uVar24 & 0xff))) {
                      bVar15 = (char)(uVar16 / uVar24) - 5;
                      func_0x0c06b0e8(4,0x2c67bc52,0x2c67af66);
                    }
                  }
                  else {
                    if (uVar18 < 0x5a) {
                      uVar18 = (uVar16 & 3) + 0x5b;
                    }
                    bVar15 = (byte)uVar18;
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
                uVar10 = func_0x0c486004((int)sVar1);
                uVar27 = func_0x0c48f2f8(uVar10);
                uVar10 = func_0x0c486004((int)sVar2);
                uVar28 = func_0x0c48f2f8(uVar10);
                uVar28 = func_0x0c485d6c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,
                                         (int)((ulonglong)uVar28 >> 0x20));
                uVar10 = func_0x0c486004((int)sVar3);
                uVar27 = func_0x0c48f2f8(uVar10);
                uVar10 = func_0x0c485d6c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar27,
                                         (int)((ulonglong)uVar27 >> 0x20));
                uVar27 = func_0x0c489214(uVar10);
                sRam200bed90 = func_0x0c486638((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
                iVar23 = (int)sRam200bed90 - (int)sRam200bedec;
                if (iVar23 < 0) {
                  iVar23 = -iVar23;
                }
                if ((100 < iVar23) && (sRam200bedec != 0)) {
                  *(undefined1 *)(unaff_r7 + 10) = 0;
                  *(undefined1 *)((int)unaff_r7 + 0x2a) = 0x1b;
                  func_0x0c44cf00(unaff_r7 + 8);
                  func_0x0c06b0e8(7,0x2c67bc66,0x2c67af66,(int)sRam200bed90 - (int)sRam200bedec);
                }
                iVar23 = unaff_r7[1];
                if (iVar23 == 0) {
LAB_0c1b61c6:
                  iVar11 = 28000000;
                  uVar18 = (int)((ulonglong)lVar29 >> 0x20) - uRam200bee14;
                  uVar24 = (uint)((uint)lVar29 < uRam200bee10);
                  uVar16 = uRam200bee14;
                  if (uVar18 != uVar24 ||
                      uVar18 - uVar24 < (uint)(27999999 < (uint)lVar29 - uRam200bee10))
                  goto LAB_0c1b612a;
                }
                else {
                  iVar23 = 28000000;
                  lVar4 = lVar29 - CONCAT44(uRam200bee14,uRam200bee10);
                  uVar16 = (uint)lVar4;
                  uVar18 = (uint)((ulonglong)lVar4 >> 0x20);
                  iVar11 = uVar18 - (27999999 >= uVar16);
                  if (uVar18 == 0 && (27999999 < uVar16) <= uVar18) {
                    *(undefined1 *)(unaff_r7 + 10) = 0;
                    func_0x0c44cf00(unaff_r7 + 8);
                    iVar23 = extraout_r1_00;
                    goto LAB_0c1b61c6;
                  }
LAB_0c1b612a:
                  func_0x0c44cf00(unaff_r7 + 8,iVar23,uVar16,iVar11);
                  func_0x0c06b0e8(6,0x2c67bc79,0x2c67af66,*(undefined1 *)(unaff_r7 + 10));
                }
                sRam200bedec = sRam200bed90;
              }
            }
          }
        }
        func_0x0c1903e8(uVar8);
        func_0x0c1903e8(param_4);
        param_4 = iVar7;
        uVar9 = extraout_r1;
      }
      else {
        uVar9 = uVar18 - uVar24;
        uVar13 = (uVar16 - uVar25) - (uint)(uVar18 < uVar24);
LAB_0c1b5c6e:
        if (uVar13 == 0 && (20000 < uVar9) <= uVar13) goto LAB_0c1b5c7a;
        uVar13 = puVar20[1];
        uVar9 = (uVar13 - uVar16) - (uint)(uVar18 > *puVar20);
        if (uVar16 < uVar13 || uVar13 - uVar16 < (uint)(uVar18 <= *puVar20)) {
LAB_0c1b5cce:
          param_4 = iVar7;
          if (uVar16 < uVar25 || uVar25 - uVar16 < (uint)(uVar18 <= uVar24)) {
            func_0x0c1903e8(uVar8,uVar9,(uVar25 - uVar16) - (uint)(uVar18 > uVar24));
            goto LAB_0c1b5ac4;
          }
        }
      }
LAB_0c1b5c9c:
      func_0x0c1903e8(param_4,uVar9);
    }
LAB_0c1b5ac4:
    iVar7 = func_0x0c1903a4(unaff_r4 + 0x94);
    if (iVar7 != 0) {
      return;
    }
    unaff_d10 = CONCAT44(unaff_r4 + 0xa4,unaff_r4 + 0x94);
    iVar7 = func_0x0c1903a4(unaff_r4 + 0xa4);
    if (iVar7 != 0) {
      return;
    }
    param_1 = unaff_r4 + 0xb4;
    param_4 = param_1;
  } while( true );
}



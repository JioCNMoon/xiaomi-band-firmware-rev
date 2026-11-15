// nfc_nfcid_open_tai_callback @ 0xc1b6964  (thumb)

void nfc_nfcid_open_tai_callback(undefined4 param_1,uint param_2,uint param_3)

{
  longlong lVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int extraout_r1;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  int unaff_r4;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  int unaff_r7;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  int iVar18;
  undefined1 in_CY;
  bool bVar19;
  int unaff_s16;
  int unaff_s18;
  undefined8 uVar20;
  longlong lVar21;
  
code_r0x0c1b6964:
  iVar7 = (param_2 - param_3) - (uint)!(bool)in_CY;
  iVar3 = unaff_s18;
  if (param_2 <= param_3 && (uint)(byte)in_CY <= param_2 - param_3) goto LAB_0c1b65b8;
  func_0x0c1903e8(unaff_s16,iVar7);
LAB_0c1b6398:
  do {
    unaff_s16 = unaff_r4 + 0x28;
    iVar3 = func_0x0c1903a4(unaff_s16);
    lVar21 = lRam200bedc8;
    if (iVar3 != 0) {
LAB_0c1b6384:
      lRam200bedc8._4_4_ = (undefined4)((ulonglong)lVar21 >> 0x20);
      lRam200bedc8._0_4_ = (undefined4)lVar21;
      return;
    }
    iVar9 = unaff_r4 + 0x48;
    iVar3 = func_0x0c1903a4(iVar9);
    lVar21 = lRam200bedc8;
    if (iVar3 != 0) goto LAB_0c1b6384;
    iVar3 = unaff_r4 + 0x58;
    iVar7 = func_0x0c1903a4(iVar3);
    lVar21 = lRam200bedc8;
    if (iVar7 != 0) goto LAB_0c1b6384;
    unaff_s18 = unaff_r4 + 0x38;
    iVar7 = func_0x0c1903a4(unaff_s18);
    lVar21 = lRam200bedc8;
    if (iVar7 != 0) goto LAB_0c1b6384;
    func_0x0c1903b4(unaff_r7 + 0x28,unaff_s16);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x2c);
    func_0x0c1903b4(unaff_r7 + 0x30,iVar9);
    puVar17 = *(uint **)(unaff_r7 + 0x34);
    func_0x0c1903b4(unaff_r7 + 0x38,iVar3);
    puVar15 = *(uint **)(unaff_r7 + 0x3c);
    func_0x0c1903b4(unaff_r7 + 0x40,unaff_s18);
    puVar16 = *(uint **)(unaff_r7 + 0x44);
    if ((((*(char *)(unaff_r7 + 0x28) != '\0') && (*(char *)(unaff_r7 + 0x30) != '\0')) &&
        (*(char *)(unaff_r7 + 0x38) != '\0')) && (*(char *)(unaff_r7 + 0x40) != '\0')) {
      uVar5 = *puVar17;
      uVar11 = puVar17[1];
      uVar10 = **(uint **)(unaff_r7 + 0xc);
      param_3 = *(uint *)(*(int *)(unaff_r7 + 0xc) + 4);
      if (param_3 < uVar11 || uVar11 - param_3 < (uint)(uVar10 <= uVar5)) {
        if (param_3 <= uVar11 && (uint)(uVar5 <= uVar10) <= param_3 - uVar11) {
          uVar13 = uVar5 - uVar10;
          uVar6 = (uVar11 - param_3) - (uint)(uVar5 < uVar10);
          goto LAB_0c1b658c;
        }
LAB_0c1b6598:
        uVar13 = *puVar15;
        uVar6 = puVar15[1];
        if (param_3 < uVar6 || uVar6 - param_3 < (uint)(uVar10 <= uVar13)) {
          if (param_3 <= uVar6 && (uint)(uVar13 <= uVar10) <= param_3 - uVar6) {
            uVar6 = (uVar6 - param_3) - (uint)(uVar13 < uVar10);
            bVar19 = 20000 < uVar13 - uVar10;
            iVar7 = uVar6 - !bVar19;
            if (uVar6 == 0 && bVar19 <= uVar6) goto LAB_0c1b662e;
            goto LAB_0c1b6656;
          }
LAB_0c1b662e:
          uVar13 = *puVar16;
          uVar6 = puVar16[1];
          if (param_3 < uVar6 || uVar6 - param_3 < (uint)(uVar10 <= uVar13)) {
            if (param_3 <= uVar6 && (uint)(uVar13 <= uVar10) <= param_3 - uVar6) {
              uVar14 = uVar13 - uVar10;
              uVar13 = (uVar6 - param_3) - (uint)(uVar13 < uVar10);
              goto LAB_0c1b6640;
            }
          }
          else {
            uVar14 = uVar10 - uVar13;
            uVar13 = (param_3 - uVar6) - (uint)(uVar10 < uVar13);
LAB_0c1b6640:
            uVar6 = uVar13 - (20000 >= uVar14);
            if (uVar13 != 0 || uVar13 < (20000 < uVar14)) goto LAB_0c1b664c;
          }
          if (*(char *)(unaff_r4 + 0x24) != '\0') {
            *(uint *)(unaff_r7 + 0x1c) = puVar17[2];
            *(uint *)(unaff_r7 + 0x20) = puVar15[2];
            *(uint *)(unaff_r7 + 0x24) = puVar16[2];
            uVar20 = func_0x0c486028(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 8),uVar6);
            uVar20 = func_0x0c48632c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0x9999999a,
                                     0x40239999);
            func_0x0c4860d8((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x40aff400);
            uVar2 = func_0x0c486638();
            *(undefined2 *)(unaff_r7 + 0x16) = uVar2;
            uVar20 = func_0x0c486028(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0xc));
            uVar20 = func_0x0c48632c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0x9999999a,
                                     0x40239999);
            func_0x0c4860d8((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x40aff400);
            uVar2 = func_0x0c486638();
            *(undefined2 *)(unaff_r7 + 0x18) = uVar2;
            uVar20 = func_0x0c486028(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x10));
            uVar20 = func_0x0c48632c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0x9999999a,
                                     0x40239999);
            func_0x0c4860d8((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x40aff400);
            uVar2 = func_0x0c486638();
            uVar5 = puVar17[5];
            *(undefined2 *)(unaff_r7 + 0x1a) = uVar2;
            iVar7 = func_0x0c4bd964(unaff_r7 + 0x1c,unaff_r7 + 0x20,unaff_r7 + 0x24,(char)uVar5);
            *(int *)(unaff_r7 + 0xc) = iVar7;
            if (iVar7 != 1) {
              func_0x0c06b0e8(7,0x2c67bba2,0x2c67af66,iVar7);
            }
            func_0x0c4bda04(unaff_r7 + 0x68);
            uVar11 = (uint)*(byte *)(unaff_r7 + 0x6a);
            bVar12 = *(byte *)(unaff_r7 + 0x70);
            uVar6 = (uint)bVar12;
            func_0x0c4349c0(unaff_r7 + 0x48,0,0x10);
            lVar21 = func_0x0c18c7c4();
            uVar5 = (uint)(lVar21 - lRam200bedc8);
            uVar10 = (uint)((ulonglong)(lVar21 - lRam200bedc8) >> 0x20);
            if (uVar10 != 0 || uVar10 < (700 < uVar5)) {
              uVar20 = func_0x0c18c804(uVar5,uVar10 - (700 >= uVar5));
              *(undefined8 *)(unaff_r7 + 0x48) = uVar20;
              lVar21 = func_0x0c18c7c4();
              if (uVar11 - 1 < 2) {
                uVar8 = 0x1b;
              }
              else if (uVar11 - 4 < 2) {
                uVar8 = 0x1d;
              }
              else if (*(char *)(unaff_r7 + 0x77) == '\0') {
                if (*(byte *)(unaff_r7 + 0x78) < 0x10) {
                  uVar8 = 3;
                }
                else {
                  if (uVar11 != 0) {
                    uVar11 = 1;
                  }
                  uVar8 = (undefined1)(uVar11 << 2);
                }
              }
              else {
                uVar8 = 1;
              }
              lRam200bedc8 = lVar21;
              *(undefined1 *)(unaff_r7 + 0x52) = uVar8;
              func_0x0c44ce94(unaff_r7 + 0x48);
            }
            uVar20 = func_0x0c18c7c4();
            *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar20 >> 0x20);
            *(int *)(unaff_r7 + 8) = (int)uVar20;
            func_0x0c486a24(*puVar17,puVar17[1],1000,0);
            func_0x0c19a874();
            if ((*(int *)(unaff_r7 + 0xc) == 1) && (uVar6 != 0)) {
              lVar21 = func_0x0c18c804();
              if ((uVar6 != *(uint *)(unaff_r4 + 0x10)) ||
                 (lVar1 = lVar21 - *(longlong *)(unaff_r4 + 0x18),
                 (uint)((uint)lVar1 < 1000000) <= (uint)-(int)((ulonglong)lVar1 >> 0x20))) {
                uVar5 = 0;
                *(undefined4 *)(unaff_r7 + 0x60) = 0;
                *(undefined4 *)(unaff_r7 + 100) = 0;
                iVar7 = iRam200bee24;
                *(longlong *)(unaff_r7 + 0x58) = lVar21;
                *(byte *)(unaff_r7 + 0x60) = bVar12;
                *(uint *)(unaff_r4 + 0x10) = uVar6;
                if (iVar7 << 0x1e < 0) {
                  uVar10 = 0;
                  iVar18 = 0;
                  iVar7 = unaff_r4 + 0x68;
                  do {
                    *(int *)(unaff_r7 + 0xc) = iVar7;
                    iVar7 = func_0x0c44d548(iVar7);
                    if (iVar7 == 0) break;
                    iVar18 = iVar18 + 1;
                    uVar5 = uVar5 + iVar7;
                    uVar10 = uVar10 + (int)(short)(ushort)*(byte *)(*(int *)(unaff_r7 + 0xc) + 8) *
                                      (int)(short)iVar7;
                    iVar7 = *(int *)(unaff_r7 + 0xc) + 0x10;
                  } while (iVar18 != 10);
                  func_0x0c06b0e8(7,0x2c67bc36,0x2c67af66,uVar10);
                  bVar12 = *(byte *)(unaff_r7 + 0x60);
                  if ((uVar5 != 0) && (bVar12 + 5 < (uVar10 / uVar5 & 0xff))) {
                    bVar12 = (char)(uVar10 / uVar5) - 5;
                    func_0x0c06b0e8(4,0x2c67bc52,0x2c67af66);
                  }
                }
                *(byte *)(unaff_r7 + 0x60) = bVar12;
                func_0x0c4349f0(unaff_r4 + 0x108,unaff_r7 + 0x58,0x10);
                *(undefined1 *)(unaff_r7 + 0x62) = *(undefined1 *)(unaff_r7 + 0x52);
                lVar1 = lVar21 - CONCAT44(uRam200bee1c,uRam200bee18);
                uVar5 = (uint)lVar1;
                uVar10 = (uint)((ulonglong)lVar1 >> 0x20);
                if (uVar10 != 0 || uVar10 < (27999999 < uVar5)) {
                  func_0x0c44ce94(unaff_r7 + 0x58,28000000,uVar5,uVar10 - (27999999 >= uVar5));
                }
                *(longlong *)(unaff_r4 + 0x18) = lVar21;
              }
            }
          }
          func_0x0c1903e8(unaff_s16);
          func_0x0c1903e8(iVar3);
          func_0x0c1903e8(iVar9);
          iVar3 = unaff_s18;
          iVar7 = extraout_r1;
        }
        else {
          uVar6 = (param_3 - uVar6) - (uint)(uVar10 < uVar13);
          bVar19 = 20000 < uVar10 - uVar13;
          iVar7 = uVar6 - !bVar19;
          if (uVar6 == 0 && bVar19 <= uVar6) goto LAB_0c1b662e;
        }
      }
      else {
        uVar13 = uVar10 - uVar5;
        uVar6 = (param_3 - uVar11) - (uint)(uVar10 < uVar5);
LAB_0c1b658c:
        if (uVar6 == 0 && (20000 < uVar13) <= uVar6) goto LAB_0c1b6598;
LAB_0c1b664c:
        uVar6 = puVar15[1];
        iVar7 = (uVar6 - param_3) - (uint)(uVar10 > *puVar15);
        if (param_3 < uVar6 || uVar6 - param_3 < (uint)(uVar10 <= *puVar15)) {
LAB_0c1b6656:
          iVar3 = iVar9;
          if (param_3 < uVar11 || uVar11 - param_3 < (uint)(uVar10 <= uVar5)) break;
        }
      }
LAB_0c1b65b8:
      func_0x0c1903e8(iVar3,iVar7);
      goto LAB_0c1b6398;
    }
    uVar4 = func_0x0c190382(unaff_s16);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
    func_0x0c190382(iVar3);
    func_0x0c190382(iVar9);
    func_0x0c06b0e8(7,0x2c67bc8c,0x2c67af66,*(undefined4 *)(unaff_r7 + 0xc));
  } while( true );
  param_2 = puVar16[1];
  in_CY = uVar10 <= *puVar16;
  goto code_r0x0c1b6964;
}



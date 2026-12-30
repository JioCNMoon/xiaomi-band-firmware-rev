// on_destroy @ 0xc1b681a  (thumb)

void on_destroy(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint extraout_r1;
  uint uVar4;
  uint extraout_r1_00;
  int extraout_r1_01;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r4;
  uint uVar11;
  uint unaff_r5;
  uint uVar12;
  uint uVar13;
  uint unaff_r6;
  int unaff_r7;
  uint *puVar14;
  uint *puVar15;
  uint *unaff_r10;
  int iVar16;
  int unaff_r11;
  bool bVar17;
  undefined8 unaff_d8;
  int unaff_s18;
  undefined8 uVar18;
  longlong lVar19;
  int iStack00000010;
  
code_r0x0c1b681a:
  iStack00000010 = (int)*(short *)(unaff_r7 + 0x16);
  func_0x0c486a24(*unaff_r10,unaff_r10[1],param_3,0);
  func_0x0c19a874();
  uVar4 = extraout_r1;
  if ((*(int *)(unaff_r7 + 0xc) == 1) && (unaff_r6 != 0)) {
    lVar19 = func_0x0c18c804();
    if ((unaff_r6 != *(uint *)(unaff_r4 + 0x10)) ||
       (lVar1 = lVar19 - *(longlong *)(unaff_r4 + 0x18), uVar9 = (uint)((ulonglong)lVar1 >> 0x20),
       uVar4 = 999999, unaff_r5 <= uVar9 && (uint)((uint)lVar1 < 1000000) <= unaff_r5 - uVar9)) {
      uVar4 = 0;
      *(undefined4 *)(unaff_r7 + 0x60) = 0;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      iVar5 = iRam200bee24;
      *(longlong *)(unaff_r7 + 0x58) = lVar19;
      *(char *)(unaff_r7 + 0x60) = (char)unaff_r6;
      *(uint *)(unaff_r4 + 0x10) = unaff_r6;
      if (iVar5 << 0x1e < 0) {
        uVar9 = 0;
        iVar16 = 0;
        iVar5 = unaff_r4 + 0x68;
        do {
          *(int *)(unaff_r7 + 0xc) = iVar5;
          iVar5 = func_0x0c44d548(iVar5);
          if (iVar5 == 0) break;
          iVar16 = iVar16 + 1;
          uVar4 = uVar4 + iVar5;
          uVar9 = uVar9 + (int)(short)(ushort)*(byte *)(*(int *)(unaff_r7 + 0xc) + 8) *
                          (int)(short)iVar5;
          iVar5 = *(int *)(unaff_r7 + 0xc) + 0x10;
        } while (iVar16 != 10);
        func_0x0c06b0e8(7,0x2c67bc36,0x2c67af66,uVar9);
        unaff_r6 = (uint)*(byte *)(unaff_r7 + 0x60);
        if ((uVar4 != 0) && (unaff_r6 + 5 < (uVar9 / uVar4 & 0xff))) {
          func_0x0c06b0e8(4,0x2c67bc52,0x2c67af66);
          unaff_r6 = uVar9 / uVar4 - 5 & 0xff;
        }
      }
      *(char *)(unaff_r7 + 0x60) = (char)unaff_r6;
      func_0x0c4349f0(unaff_r4 + 0x108,unaff_r7 + 0x58,0x10);
      uVar4 = 28000000;
      *(undefined1 *)(unaff_r7 + 0x62) = *(undefined1 *)(unaff_r7 + 0x52);
      lVar1 = lVar19 - CONCAT44(uRam200bee1c,uRam200bee18);
      uVar9 = (uint)lVar1;
      uVar10 = (uint)((ulonglong)lVar1 >> 0x20);
      if (uVar10 != 0 || uVar10 < (27999999 < uVar9)) {
        func_0x0c44ce94(unaff_r7 + 0x58,28000000,uVar9,uVar10 - (27999999 >= uVar9));
        uVar4 = extraout_r1_00;
      }
      *(longlong *)(unaff_r4 + 0x18) = lVar19;
    }
  }
LAB_0c1b6912:
  func_0x0c1903e8((int)unaff_d8,uVar4);
  func_0x0c1903e8(unaff_r11);
  func_0x0c1903e8((int)((ulonglong)unaff_d8 >> 0x20));
  unaff_r11 = unaff_s18;
  iVar5 = extraout_r1_01;
LAB_0c1b65b8:
  func_0x0c1903e8(unaff_r11,iVar5);
LAB_0c1b6398:
  do {
    iVar16 = unaff_r4 + 0x28;
    iVar5 = func_0x0c1903a4(iVar16);
    lVar19 = lRam200bedc8;
    if (iVar5 != 0) {
LAB_0c1b6384:
      lRam200bedc8._4_4_ = (undefined4)((ulonglong)lVar19 >> 0x20);
      lRam200bedc8._0_4_ = (undefined4)lVar19;
      return;
    }
    iVar7 = unaff_r4 + 0x48;
    unaff_d8 = CONCAT44(iVar7,iVar16);
    iVar5 = func_0x0c1903a4(iVar7);
    lVar19 = lRam200bedc8;
    if (iVar5 != 0) goto LAB_0c1b6384;
    unaff_r11 = unaff_r4 + 0x58;
    iVar5 = func_0x0c1903a4(unaff_r11);
    lVar19 = lRam200bedc8;
    if (iVar5 != 0) goto LAB_0c1b6384;
    unaff_s18 = unaff_r4 + 0x38;
    iVar5 = func_0x0c1903a4(unaff_s18);
    lVar19 = lRam200bedc8;
    if (iVar5 != 0) goto LAB_0c1b6384;
    func_0x0c1903b4(unaff_r7 + 0x28,iVar16);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x2c);
    func_0x0c1903b4(unaff_r7 + 0x30,iVar7);
    unaff_r10 = *(uint **)(unaff_r7 + 0x34);
    func_0x0c1903b4(unaff_r7 + 0x38,unaff_r11);
    puVar14 = *(uint **)(unaff_r7 + 0x3c);
    func_0x0c1903b4(unaff_r7 + 0x40,unaff_s18);
    puVar15 = *(uint **)(unaff_r7 + 0x44);
    if ((((*(char *)(unaff_r7 + 0x28) != '\0') && (*(char *)(unaff_r7 + 0x30) != '\0')) &&
        (*(char *)(unaff_r7 + 0x38) != '\0')) && (*(char *)(unaff_r7 + 0x40) != '\0')) {
      uVar9 = *unaff_r10;
      uVar11 = unaff_r10[1];
      uVar8 = **(uint **)(unaff_r7 + 0xc);
      uVar10 = *(uint *)(*(int *)(unaff_r7 + 0xc) + 4);
      if (uVar10 < uVar11 || uVar11 - uVar10 < (uint)(uVar8 <= uVar9)) {
        if (uVar10 <= uVar11 && (uint)(uVar9 <= uVar8) <= uVar10 - uVar11) {
          uVar12 = uVar9 - uVar8;
          uVar4 = (uVar11 - uVar10) - (uint)(uVar9 < uVar8);
          goto LAB_0c1b658c;
        }
LAB_0c1b6598:
        uVar12 = *puVar14;
        uVar4 = puVar14[1];
        if (uVar4 <= uVar10 && (uint)(uVar8 <= uVar12) <= uVar4 - uVar10) {
          uVar4 = (uVar10 - uVar4) - (uint)(uVar8 < uVar12);
          bVar17 = 20000 < uVar8 - uVar12;
          iVar5 = uVar4 - !bVar17;
          if (uVar4 == 0 && bVar17 <= uVar4) {
LAB_0c1b662e:
            uVar12 = *puVar15;
            uVar4 = puVar15[1];
            if (uVar10 < uVar4 || uVar4 - uVar10 < (uint)(uVar8 <= uVar12)) {
              if (uVar10 <= uVar4 && (uint)(uVar12 <= uVar8) <= uVar10 - uVar4) {
                uVar13 = uVar12 - uVar8;
                uVar12 = (uVar4 - uVar10) - (uint)(uVar12 < uVar8);
                goto LAB_0c1b6640;
              }
            }
            else {
              uVar13 = uVar8 - uVar12;
              uVar12 = (uVar10 - uVar4) - (uint)(uVar8 < uVar12);
LAB_0c1b6640:
              uVar4 = uVar12 - (20000 >= uVar13);
              if (uVar12 != 0 || uVar12 < (20000 < uVar13)) goto LAB_0c1b664c;
            }
            if (*(char *)(unaff_r4 + 0x24) == '\0') goto LAB_0c1b6912;
            *(uint *)(unaff_r7 + 0x1c) = unaff_r10[2];
            *(uint *)(unaff_r7 + 0x20) = puVar14[2];
            *(uint *)(unaff_r7 + 0x24) = puVar15[2];
            uVar18 = func_0x0c486028(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 8));
            uVar18 = func_0x0c48632c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x9999999a,
                                     0x40239999);
            func_0x0c4860d8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x40aff400);
            uVar2 = func_0x0c486638();
            *(undefined2 *)(unaff_r7 + 0x16) = uVar2;
            uVar18 = func_0x0c486028(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0xc));
            uVar18 = func_0x0c48632c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x9999999a,
                                     0x40239999);
            func_0x0c4860d8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x40aff400);
            uVar2 = func_0x0c486638();
            *(undefined2 *)(unaff_r7 + 0x18) = uVar2;
            uVar18 = func_0x0c486028(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x10));
            uVar18 = func_0x0c48632c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x9999999a,
                                     0x40239999);
            func_0x0c4860d8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x40aff400);
            uVar2 = func_0x0c486638();
            uVar4 = unaff_r10[5];
            iStack00000010 = unaff_r7 + 0x1a;
            *(undefined2 *)(unaff_r7 + 0x1a) = uVar2;
            iVar5 = func_0x0c4bd964(unaff_r7 + 0x1c,unaff_r7 + 0x20,unaff_r7 + 0x24,(char)uVar4);
            *(int *)(unaff_r7 + 0xc) = iVar5;
            if (iVar5 != 1) {
              func_0x0c06b0e8(7,0x2c67bba2,0x2c67af66,iVar5);
            }
            func_0x0c4bda04(unaff_r7 + 0x68);
            uVar10 = (uint)*(byte *)(unaff_r7 + 0x6a);
            unaff_r6 = (uint)*(byte *)(unaff_r7 + 0x70);
            func_0x0c4349c0(unaff_r7 + 0x48,0,0x10);
            lVar19 = func_0x0c18c7c4();
            uVar4 = (uint)(lVar19 - lRam200bedc8);
            uVar9 = (uint)((ulonglong)(lVar19 - lRam200bedc8) >> 0x20);
            if (uVar9 != 0 || uVar9 < (700 < uVar4)) {
              uVar18 = func_0x0c18c804(uVar4,uVar9 - (700 >= uVar4));
              *(undefined8 *)(unaff_r7 + 0x48) = uVar18;
              lVar19 = func_0x0c18c7c4();
              if (uVar10 - 1 < 2) {
                uVar6 = 0x1b;
              }
              else if (uVar10 - 4 < 2) {
                uVar6 = 0x1d;
              }
              else if (*(char *)(unaff_r7 + 0x77) == '\0') {
                if (*(byte *)(unaff_r7 + 0x78) < 0x10) {
                  uVar6 = 3;
                }
                else {
                  if (uVar10 != 0) {
                    uVar10 = 1;
                  }
                  uVar6 = (undefined1)(uVar10 << 2);
                }
              }
              else {
                uVar6 = 1;
              }
              lRam200bedc8 = lVar19;
              *(undefined1 *)(unaff_r7 + 0x52) = uVar6;
              func_0x0c44ce94(unaff_r7 + 0x48);
            }
            unaff_r5 = 0;
            uVar18 = func_0x0c18c7c4();
            param_3 = 1000;
            *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar18 >> 0x20);
            *(int *)(unaff_r7 + 8) = (int)uVar18;
            goto code_r0x0c1b681a;
          }
          goto LAB_0c1b65b8;
        }
        if (uVar4 < uVar10 || uVar10 - uVar4 < (uint)(uVar12 <= uVar8)) goto LAB_0c1b662e;
        uVar4 = (uVar4 - uVar10) - (uint)(uVar12 < uVar8);
        bVar17 = 20000 < uVar12 - uVar8;
        iVar5 = uVar4 - !bVar17;
        if (uVar4 == 0 && bVar17 <= uVar4) goto LAB_0c1b662e;
      }
      else {
        uVar12 = uVar8 - uVar9;
        uVar4 = (uVar10 - uVar11) - (uint)(uVar8 < uVar9);
LAB_0c1b658c:
        if (uVar4 == 0 && (20000 < uVar12) <= uVar4) goto LAB_0c1b6598;
LAB_0c1b664c:
        uVar4 = puVar14[1];
        iVar5 = (uVar4 - uVar10) - (uint)(uVar8 > *puVar14);
        if (uVar4 <= uVar10 && (uint)(uVar8 <= *puVar14) <= uVar4 - uVar10) goto LAB_0c1b65b8;
      }
      unaff_r11 = iVar7;
      if (uVar11 <= uVar10 && (uint)(uVar8 <= uVar9) <= uVar11 - uVar10) goto LAB_0c1b65b8;
      uVar4 = puVar15[1];
      iVar5 = (uVar4 - uVar10) - (uint)(uVar8 > *puVar15);
      unaff_r11 = unaff_s18;
      if (uVar4 <= uVar10 && (uint)(uVar8 <= *puVar15) <= uVar4 - uVar10) goto LAB_0c1b65b8;
      func_0x0c1903e8(iVar16,iVar5);
      goto LAB_0c1b6398;
    }
    uVar3 = func_0x0c190382(iVar16);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
    func_0x0c190382(unaff_r11);
    func_0x0c190382(iVar7);
    func_0x0c06b0e8(7,0x2c67bc8c,0x2c67af66,*(undefined4 *)(unaff_r7 + 0xc));
  } while( true );
}



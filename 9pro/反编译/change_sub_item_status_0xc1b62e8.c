// change_sub_item_status @ 0xc1b62e8  (thumb)

void change_sub_item_status(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  longlong lVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int extraout_r1;
  int *piVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  byte bVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  undefined8 uVar35;
  longlong lVar36;
  undefined8 uVar37;
  short sStack_aa;
  short sStack_a8;
  short sStack_a6;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  char acStack_98 [4];
  uint *puStack_94;
  char acStack_90 [4];
  uint *puStack_8c;
  char acStack_88 [4];
  uint *puStack_84;
  char acStack_80 [4];
  uint *puStack_7c;
  undefined8 uStack_78;
  undefined1 uStack_6e;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined2 uStack_50;
  undefined1 uStack_4e;
  char cStack_49;
  byte bStack_48;
  
  if (param_2 == 0x2c5eba9c) {
    fVar33 = ABS((float)param_4[2]);
    uVar35 = *(undefined8 *)(param_4 + 2);
    iRam200bedb8 = iRam200bedb8 + 1;
    fVar34 = (float)((ulonglong)uVar35 >> 0x20);
    if (((fVar33 != 200.0 && fVar33 < 200.0 == NAN(fVar33)) ||
        (fVar33 = ABS(fVar34), fVar33 != 200.0 && fVar33 < 200.0 == NAN(fVar33))) ||
       (fVar33 = ABS((float)param_4[4]), fVar33 != 200.0 && fVar33 < 200.0 == NAN(fVar33))) {
      func_0x0c486028(param_4[4]);
      func_0x0c486028(fVar34);
      func_0x0c486028((int)uVar35);
      func_0x0c486a24(*param_4,param_4[1],1000,0);
      func_0x0c06b0e8(3,0x2c677dd6,0x2c67af66);
      lVar36 = CONCAT44(lRam200bedc8._4_4_,(undefined4)lRam200bedc8);
      goto LAB_0c1b6384;
    }
    func_0x0c19034c(param_1 + 0x28,param_4);
    uStack_58 = CONCAT44(uStack_58._4_4_,(uint)uStack_58);
    lVar36 = CONCAT44(lRam200bedc8._4_4_,(undefined4)lRam200bedc8);
    uStack_78 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
    uStack_68 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68);
  }
  else {
    lVar36 = lRam200bedc8;
    if (param_2 == 0x2c5ebb84) {
      if (param_3 == 1) {
        func_0x0c19034c(param_1 + 0x48,param_4);
        piVar14 = (int *)0x200bee08;
      }
      else if (param_3 == 2) {
        func_0x0c19034c(param_1 + 0x58,param_4);
        piVar14 = (int *)0x200bedfc;
      }
      else {
        uStack_58 = CONCAT44(uStack_58._4_4_,(uint)uStack_58);
        uStack_78 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
        uStack_68 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68);
        if (param_3 != 0) goto LAB_0c1b6398;
        func_0x0c19034c(param_1 + 0x38,param_4);
        piVar14 = (int *)0x200bef48;
      }
      *piVar14 = *piVar14 + 1;
      uStack_58 = CONCAT44(uStack_58._4_4_,(uint)uStack_58);
      lVar36 = CONCAT44(lRam200bedc8._4_4_,(undefined4)lRam200bedc8);
      uStack_78 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
      uStack_68 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68);
    }
    else if (param_2 == 0x2c6418a8) {
      func_0x0c06b0e8(6,0x2c67bb18,0x2c67af66,*(undefined1 *)(param_1 + 0x24),
                      *(undefined1 *)(param_4 + 2));
      uVar12 = uRam200bee24;
      cVar1 = *(char *)(param_4 + 2);
      *(char *)(param_1 + 0x24) = cVar1;
      uStack_58 = CONCAT44(uStack_58._4_4_,(uint)uStack_58);
      lVar36 = CONCAT44(lRam200bedc8._4_4_,(undefined4)lRam200bedc8);
      uStack_78 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
      uStack_68 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68);
      if (((uVar12 & 3) != 0) &&
         (uStack_58 = CONCAT44(uStack_58._4_4_,(uint)uStack_58),
         lVar36 = CONCAT44(lRam200bedc8._4_4_,(undefined4)lRam200bedc8),
         uStack_78 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78),
         uStack_68 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68), cVar1 == '\0')) {
        uStack_4e = 2;
        uStack_58 = func_0x0c18c804();
        uStack_50 = 0;
        func_0x0c44ce94(&uStack_58);
        uVar9 = 0x2c67bb2b;
LAB_0c1b64d8:
        func_0x0c06b0e8(6,uVar9,0x2c67af66);
        lVar36 = CONCAT44(lRam200bedc8._4_4_,(undefined4)lRam200bedc8);
        uStack_78 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
        uStack_68 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68);
      }
    }
    else {
      uStack_58 = CONCAT44(uStack_58._4_4_,(uint)uStack_58);
      uStack_78 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
      uStack_68 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68);
      if (param_2 == 0x2c67c6e8) {
        func_0x0c06b0e8(6,0x2c67bb37,0x2c67af66,*(undefined1 *)(param_4 + 2));
        if (*(char *)(param_4 + 2) == '\x02') {
          uStack_58 = CONCAT44(uStack_58._4_4_,(uint)uStack_58);
          lVar36 = CONCAT44(lRam200bedc8._4_4_,(undefined4)lRam200bedc8);
          uStack_78 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
          uStack_68 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68);
          if ((uRam200bee24 & 3) != 0) {
            uStack_4e = 4;
            uStack_58 = func_0x0c18c804();
            uStack_50 = 0;
            func_0x0c44ce94(&uStack_58);
            lVar36 = CONCAT44(lRam200bedc8._4_4_,(undefined4)lRam200bedc8);
            uStack_78 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
            uStack_68 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68);
          }
        }
        else {
          uStack_58 = CONCAT44(uStack_58._4_4_,(uint)uStack_58);
          lVar36 = CONCAT44(lRam200bedc8._4_4_,(undefined4)lRam200bedc8);
          uStack_78 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
          uStack_68 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68);
          if ((*(char *)(param_4 + 2) == '\x03') &&
             (uStack_58 = CONCAT44(uStack_58._4_4_,(uint)uStack_58),
             lVar36 = CONCAT44(lRam200bedc8._4_4_,(undefined4)lRam200bedc8),
             uStack_78 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78),
             uStack_68 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68), (uRam200bee24 & 3) != 0))
          {
            uStack_4e = 0x1c;
            uStack_58 = func_0x0c18c804();
            uStack_50 = 0;
            func_0x0c44ce94(&uStack_58);
            uVar9 = 0x2c67bb4b;
            goto LAB_0c1b64d8;
          }
        }
      }
    }
  }
LAB_0c1b6398:
  iVar16 = param_1 + 0x28;
  lRam200bedc8 = lVar36;
  iVar7 = func_0x0c1903a4(iVar16);
  lVar36 = lRam200bedc8;
  if (iVar7 == 0) {
    iVar17 = param_1 + 0x48;
    iVar7 = func_0x0c1903a4(iVar17);
    lVar36 = lRam200bedc8;
    if (iVar7 != 0) goto LAB_0c1b6384;
    iVar7 = param_1 + 0x58;
    iVar8 = func_0x0c1903a4(iVar7);
    lVar36 = lRam200bedc8;
    if (iVar8 != 0) goto LAB_0c1b6384;
    iVar18 = param_1 + 0x38;
    iVar8 = func_0x0c1903a4(iVar18);
    lVar36 = lRam200bedc8;
    if (iVar8 != 0) goto LAB_0c1b6384;
    func_0x0c1903b4(acStack_98,iVar16);
    puVar3 = puStack_94;
    func_0x0c1903b4(acStack_90,iVar17);
    puVar4 = puStack_8c;
    func_0x0c1903b4(acStack_88,iVar7);
    puVar5 = puStack_84;
    func_0x0c1903b4(acStack_80,iVar18);
    puVar6 = puStack_7c;
    if ((((acStack_98[0] == '\0') || (acStack_90[0] == '\0')) || (acStack_88[0] == '\0')) ||
       (acStack_80[0] == '\0')) {
      uVar9 = func_0x0c190382(iVar16);
      uVar10 = func_0x0c190382(iVar7);
      uVar11 = func_0x0c190382(iVar17);
      func_0x0c06b0e8(7,0x2c67bc8c,0x2c67af66,uVar9,uVar10,uVar11);
      lVar36 = lRam200bedc8;
    }
    else {
      uVar12 = *puVar4;
      uVar27 = puVar4[1];
      uVar19 = *puVar3;
      uVar15 = puVar3[1];
      if (uVar15 < uVar27 || uVar27 - uVar15 < (uint)(uVar19 <= uVar12)) {
        if (uVar15 <= uVar27 && (uint)(uVar12 <= uVar19) <= uVar15 - uVar27) {
          uVar29 = uVar12 - uVar19;
          uVar13 = (uVar27 - uVar15) - (uint)(uVar12 < uVar19);
          goto LAB_0c1b658c;
        }
LAB_0c1b6598:
        uVar29 = *puVar5;
        uVar13 = puVar5[1];
        if (uVar15 < uVar13 || uVar13 - uVar15 < (uint)(uVar19 <= uVar29)) {
          if (uVar15 <= uVar13 && (uint)(uVar29 <= uVar19) <= uVar15 - uVar13) {
            uVar13 = (uVar13 - uVar15) - (uint)(uVar29 < uVar19);
            bVar32 = 20000 < uVar29 - uVar19;
            iVar8 = uVar13 - !bVar32;
            if (uVar13 == 0 && bVar32 <= uVar13) goto LAB_0c1b662e;
            goto LAB_0c1b6656;
          }
LAB_0c1b662e:
          uVar29 = *puStack_7c;
          uVar13 = puStack_7c[1];
          if (uVar15 < uVar13 || uVar13 - uVar15 < (uint)(uVar19 <= uVar29)) {
            if (uVar15 <= uVar13 && (uint)(uVar29 <= uVar19) <= uVar15 - uVar13) {
              uVar30 = uVar29 - uVar19;
              uVar29 = (uVar13 - uVar15) - (uint)(uVar29 < uVar19);
              goto LAB_0c1b6640;
            }
          }
          else {
            uVar30 = uVar19 - uVar29;
            uVar29 = (uVar15 - uVar13) - (uint)(uVar19 < uVar29);
LAB_0c1b6640:
            uVar13 = uVar29 - (20000 >= uVar30);
            if (uVar29 != 0 || uVar29 < (20000 < uVar30)) goto LAB_0c1b664c;
          }
          if (*(char *)(param_1 + 0x24) != '\0') {
            uStack_a4 = puVar4[2];
            uStack_a0 = puVar5[2];
            uStack_9c = puStack_7c[2];
            uVar35 = func_0x0c486028(puVar3[2],uVar13);
            uVar35 = func_0x0c48632c((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0x9999999a,
                                     0x40239999);
            func_0x0c4860d8((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x40aff400);
            sStack_aa = func_0x0c486638();
            uVar35 = func_0x0c486028(puVar3[3]);
            uVar35 = func_0x0c48632c((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0x9999999a,
                                     0x40239999);
            func_0x0c4860d8((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x40aff400);
            sStack_a8 = func_0x0c486638();
            uVar35 = func_0x0c486028(puVar3[4]);
            uVar35 = func_0x0c48632c((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0x9999999a,
                                     0x40239999);
            func_0x0c4860d8((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x40aff400);
            sStack_a6 = func_0x0c486638();
            iVar8 = func_0x0c4bd964(&uStack_a4,&uStack_a0,&uStack_9c,(char)puVar4[5],(char)puVar5[5]
                                    ,(char)puVar6[5],&sStack_aa,&sStack_a8,&sStack_a6,1);
            if (iVar8 != 1) {
              func_0x0c06b0e8(7,0x2c67bba2,0x2c67af66,iVar8);
            }
            func_0x0c4bda04(&uStack_58);
            uVar19 = (uint)uStack_58 >> 0x10 & 0xff;
            bVar28 = (byte)uStack_50;
            uVar27 = (uint)(byte)uStack_50;
            func_0x0c4349c0(&uStack_78,0,0x10);
            lVar36 = func_0x0c18c7c4();
            uVar12 = (uint)(lVar36 - lRam200bedc8);
            uVar15 = (uint)((ulonglong)(lVar36 - lRam200bedc8) >> 0x20);
            if (uVar15 != 0 || uVar15 < (700 < uVar12)) {
              uVar35 = func_0x0c18c804(uVar12,uVar15 - (700 >= uVar12));
              uStack_78 = uVar35;
              lVar36 = func_0x0c18c7c4();
              if (uVar19 - 1 < 2) {
                uStack_6e = 0x1b;
              }
              else if (uVar19 - 4 < 2) {
                uStack_6e = 0x1d;
              }
              else if (cStack_49 == '\0') {
                if (bStack_48 < 0x10) {
                  uStack_6e = 3;
                }
                else {
                  if (uVar19 != 0) {
                    uVar19 = 1;
                  }
                  uStack_6e = (undefined1)(uVar19 << 2);
                }
              }
              else {
                uStack_6e = 1;
              }
              lRam200bedc8 = lVar36;
              func_0x0c44ce94(&uStack_78);
            }
            uVar35 = func_0x0c18c7c4();
            uVar9 = 0;
            uVar10 = 0;
            uVar15 = (uint)(ushort)puVar4[5];
            uVar19 = puVar4[4];
            uVar13 = puVar4[2];
            uVar29 = (uint)(ushort)puVar5[5];
            uVar30 = puVar5[4];
            uVar20 = puVar5[2];
            uVar21 = (uint)(ushort)puVar6[5];
            uVar22 = puVar6[4];
            uVar23 = puVar6[2];
            iVar24 = (int)sStack_a6;
            iVar25 = (int)sStack_a8;
            iVar26 = (int)sStack_aa;
            uVar12 = uVar27;
            iVar31 = iVar8;
            uVar37 = func_0x0c486a24(*puVar4,puVar4[1],1000,0);
            func_0x0c19a874(param_1,0,0x2c67bcb1,(int)((ulonglong)uVar35 >> 0x20),uVar35,uVar37,
                            iVar26,iVar25,iVar24,uVar23,uVar22,uVar21,uVar20,uVar30,uVar29,uVar13,
                            uVar19,uVar15,uVar12,iVar31,uVar9,uVar10);
            if ((iVar8 == 1) && (uVar27 != 0)) {
              lVar36 = func_0x0c18c804();
              if ((uVar27 != *(uint *)(param_1 + 0x10)) ||
                 (lVar2 = lVar36 - *(longlong *)(param_1 + 0x18),
                 (uint)((uint)lVar2 < 1000000) <= (uint)-(int)((ulonglong)lVar2 >> 0x20))) {
                uVar12 = 0;
                uStack_5c = 0;
                iVar8 = uRam200bee24 << 0x1e;
                uStack_60 = (uint)bVar28;
                *(uint *)(param_1 + 0x10) = uVar27;
                uStack_68 = lVar36;
                if (iVar8 < 0) {
                  uVar15 = 0;
                  iVar31 = 0;
                  iVar8 = param_1 + 0x68;
                  do {
                    iVar24 = func_0x0c44d548(iVar8);
                    if (iVar24 == 0) break;
                    iVar31 = iVar31 + 1;
                    uVar12 = uVar12 + iVar24;
                    uVar15 = uVar15 + (int)(short)(ushort)*(byte *)(iVar8 + 8) * (int)(short)iVar24;
                    iVar8 = iVar8 + 0x10;
                  } while (iVar31 != 10);
                  uVar19 = uStack_60 & 0xff;
                  uVar9 = 0;
                  func_0x0c06b0e8(7,0x2c67bc36,0x2c67af66,uVar15,uVar12,0,uVar19,iVar31);
                  bVar28 = (byte)uStack_60;
                  if (uVar12 != 0) {
                    uVar27 = uVar15 / uVar12 & 0xff;
                    if ((uStack_60 & 0xff) + 5 < uVar27) {
                      func_0x0c06b0e8(4,0x2c67bc52,0x2c67af66,uVar27,uStack_60 & 0xff,uVar9,uVar19,
                                      iVar31);
                      bVar28 = (char)(uVar15 / uVar12) - 5;
                    }
                  }
                }
                uStack_60 = CONCAT31(uStack_60._1_3_,bVar28);
                func_0x0c4349f0(param_1 + 0x108,&uStack_68,0x10);
                uStack_60._0_3_ = CONCAT12(uStack_6e,(undefined2)uStack_60);
                lVar2 = lVar36 - CONCAT44(uRam200bee1c,uRam200bee18);
                uVar12 = (uint)lVar2;
                uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
                if (uVar15 != 0 || uVar15 < (27999999 < uVar12)) {
                  func_0x0c44ce94(&uStack_68,28000000,uVar12,uVar15 - (27999999 >= uVar12));
                }
                *(longlong *)(param_1 + 0x18) = lVar36;
              }
            }
          }
          func_0x0c1903e8(iVar16);
          func_0x0c1903e8(iVar7);
          func_0x0c1903e8(iVar17);
          iVar7 = iVar18;
          iVar8 = extraout_r1;
        }
        else {
          uVar13 = (uVar15 - uVar13) - (uint)(uVar19 < uVar29);
          bVar32 = 20000 < uVar19 - uVar29;
          iVar8 = uVar13 - !bVar32;
          if (uVar13 == 0 && bVar32 <= uVar13) goto LAB_0c1b662e;
        }
      }
      else {
        uVar29 = uVar19 - uVar12;
        uVar13 = (uVar15 - uVar27) - (uint)(uVar19 < uVar12);
LAB_0c1b658c:
        if (uVar13 == 0 && (20000 < uVar29) <= uVar13) goto LAB_0c1b6598;
LAB_0c1b664c:
        uVar13 = puVar5[1];
        iVar8 = (uVar13 - uVar15) - (uint)(uVar19 > *puVar5);
        if (uVar15 < uVar13 || uVar13 - uVar15 < (uint)(uVar19 <= *puVar5)) {
LAB_0c1b6656:
          iVar7 = iVar17;
          if (uVar15 < uVar27 || uVar27 - uVar15 < (uint)(uVar19 <= uVar12)) {
            uVar12 = puStack_7c[1];
            iVar8 = (uVar12 - uVar15) - (uint)(uVar19 > *puStack_7c);
            iVar7 = iVar18;
            if (uVar15 < uVar12 || uVar12 - uVar15 < (uint)(uVar19 <= *puStack_7c)) {
              func_0x0c1903e8(iVar16,iVar8);
              lVar36 = lRam200bedc8;
              goto LAB_0c1b6398;
            }
          }
        }
      }
      func_0x0c1903e8(iVar7,iVar8);
      lVar36 = lRam200bedc8;
    }
    goto LAB_0c1b6398;
  }
LAB_0c1b6384:
  lRam200bedc8._4_4_ = (undefined4)((ulonglong)lVar36 >> 0x20);
  lRam200bedc8._0_4_ = (undefined4)lVar36;
  return;
}



// get_reminder_list_for_app @ 0xc1b5e3a  (thumb)

void get_reminder_list_for_app(char param_1,int param_2,uint param_3,int *param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  longlong lVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  byte bVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  short *psVar14;
  int unaff_r4;
  uint *puVar15;
  uint *unaff_r6;
  uint uVar16;
  undefined4 *unaff_r7;
  uint *puVar17;
  uint unaff_r8;
  int iVar18;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 unaff_d10;
  int unaff_s22;
  longlong lVar25;
  
  do {
    if ((param_3 != 0) && (*(code **)(unaff_r9 + 4) != (code *)0x0)) {
      param_1 = (**(code **)(unaff_r9 + 4))(*(undefined4 *)(*param_4 + unaff_r8 * 4));
      param_4 = (int *)0x200bdc80;
      param_2 = 0x200bdca7;
    }
LAB_0c1b5e4e:
    do {
      unaff_r8 = unaff_r8 + 1;
      unaff_r9 = unaff_r9 + 0xc;
      if (unaff_r8 == 0x14) {
        iVar18 = (int)param_1;
LAB_0c1b5e60:
        psVar14 = *(short **)(iRam200bf280 + 0x18);
        iVar11 = *(int *)(iRam200bf280 + 0x3c);
        sVar1 = *psVar14;
        uVar19 = *(uint *)(iVar11 + 4);
        sVar2 = psVar14[1];
        sVar3 = psVar14[2];
        uVar12 = *(undefined4 *)(iVar11 + 0x18);
        *unaff_r7 = *(undefined4 *)(iVar11 + 0xc);
        unaff_r7[1] = uVar12;
        func_0x0c18c7c4();
        func_0x0c486a24(*unaff_r6,unaff_r6[1],1000,0);
        func_0x0c19a874();
        if (iVar18 != 0) {
          func_0x0c06b0e8(7,0x2c67bba2,0x2c67af66,iVar18);
        }
        iVar11 = iRam200bf280;
        uVar9 = (uint)**(byte **)(iRam200bf280 + 0x3c);
        if (uVar9 == 0) goto LAB_0c1b6146;
        **(byte **)(iRam200bf280 + 0x3c) = 0;
        func_0x0c06b0e8(7,0x2c67bbaf,0x2c67af66,*(undefined4 *)(*(int *)(iVar11 + 0x3c) + 4));
        uVar9 = extraout_r1;
        if (iVar18 != 0) goto LAB_0c1b6146;
        lVar25 = func_0x0c18c804();
        if ((uVar19 == *(uint *)(unaff_r4 + 0x10)) &&
           (lVar4 = lVar25 - *(longlong *)(unaff_r4 + 0x18), uVar9 = 999999,
           (uint)-(int)((ulonglong)lVar4 >> 0x20) < (uint)((uint)lVar4 < 1000000)))
        goto LAB_0c1b6146;
        uVar16 = 0;
        uVar9 = uVar19 & 0xff;
        unaff_r7[10] = 0;
        unaff_r7[0xb] = 0;
        *(longlong *)(unaff_r4 + 0x18) = lVar25;
        *(longlong *)(unaff_r7 + 8) = lVar25;
        *(char *)(unaff_r7 + 10) = (char)uVar19;
        *(uint *)(unaff_r4 + 0x10) = uVar9;
        if (uVar9 != 0) {
          if (iRam200bee20 << 0x1e < 0) {
            uVar19 = 0;
            iVar18 = 0;
            iVar11 = unaff_r4 + 200;
            do {
              iVar6 = func_0x0c44d548(iVar11);
              if (iVar6 == 0) break;
              iVar18 = iVar18 + 1;
              uVar16 = uVar16 + iVar6;
              uVar19 = uVar19 + (int)(short)(ushort)*(byte *)(iVar11 + 8) * (int)(short)iVar6;
              iVar11 = iVar11 + 0x10;
            } while (iVar18 != 10);
            func_0x0c06b0e8(7,0x2c67bc36,0x2c67af66,uVar19);
            bVar10 = *(byte *)(unaff_r7 + 10);
            if ((uVar16 != 0) && (bVar10 + 5 < (uVar19 / uVar16 & 0xff))) {
              bVar10 = (char)(uVar19 / uVar16) - 5;
              func_0x0c06b0e8(4,0x2c67bc52,0x2c67af66);
            }
          }
          else {
            if (uVar9 < 0x5a) {
              uVar9 = (uVar19 & 3) + 0x5b;
            }
            bVar10 = (byte)uVar9;
          }
          *(byte *)(unaff_r7 + 10) = bVar10;
          func_0x0c4349f0(unaff_r4 + 0x168,unaff_r7 + 8,0x10);
        }
        *(char *)((int)unaff_r7 + 0x29) = (char)*(undefined4 *)(*(int *)(iRam200bf280 + 0x3c) + 0xc)
        ;
        if (unaff_r7[1] == 0) {
          uVar13 = 0;
LAB_0c1b6048:
          *(undefined1 *)((int)unaff_r7 + 0x2a) = uVar13;
        }
        else {
          if ((int)(unaff_r7[1] << 0x1f) < 0) {
            uVar13 = 1;
            goto LAB_0c1b6048;
          }
          if ((int)(unaff_r7[1] << 0x1e) < 0) {
            uVar13 = 4;
            goto LAB_0c1b6048;
          }
          if ((unaff_r7[1] & 0xc) != 0) {
            uVar13 = 3;
            goto LAB_0c1b6048;
          }
        }
        uVar12 = func_0x0c486004((int)sVar1);
        uVar23 = func_0x0c48f2f8(uVar12);
        uVar12 = func_0x0c486004((int)sVar2);
        uVar24 = func_0x0c48f2f8(uVar12);
        uVar24 = func_0x0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                                 (int)((ulonglong)uVar24 >> 0x20));
        uVar12 = func_0x0c486004((int)sVar3);
        uVar23 = func_0x0c48f2f8(uVar12);
        uVar12 = func_0x0c485d6c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar23,
                                 (int)((ulonglong)uVar23 >> 0x20));
        uVar23 = func_0x0c489214(uVar12);
        sRam200bed90 = func_0x0c486638((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
        iVar18 = (int)sRam200bed90 - (int)sRam200bedec;
        if (iVar18 < 0) {
          iVar18 = -iVar18;
        }
        if ((100 < iVar18) && (sRam200bedec != 0)) {
          *(undefined1 *)(unaff_r7 + 10) = 0;
          *(undefined1 *)((int)unaff_r7 + 0x2a) = 0x1b;
          func_0x0c44cf00(unaff_r7 + 8);
          func_0x0c06b0e8(7,0x2c67bc66,0x2c67af66,(int)sRam200bed90 - (int)sRam200bedec);
        }
        uVar9 = unaff_r7[1];
        if (uVar9 == 0) {
LAB_0c1b61c6:
          iVar18 = 28000000;
          uVar16 = (int)((ulonglong)lVar25 >> 0x20) - uRam200bee14;
          uVar20 = (uint)((uint)lVar25 < uRam200bee10);
          uVar19 = uRam200bee14;
          if (uVar16 != uVar20 || uVar16 - uVar20 < (uint)(27999999 < (uint)lVar25 - uRam200bee10))
          goto LAB_0c1b612a;
        }
        else {
          uVar9 = 28000000;
          lVar4 = lVar25 - CONCAT44(uRam200bee14,uRam200bee10);
          uVar19 = (uint)lVar4;
          uVar16 = (uint)((ulonglong)lVar4 >> 0x20);
          iVar18 = uVar16 - (27999999 >= uVar19);
          if (uVar16 == 0 && (27999999 < uVar19) <= uVar16) {
            *(undefined1 *)(unaff_r7 + 10) = 0;
            func_0x0c44cf00(unaff_r7 + 8);
            uVar9 = extraout_r1_02;
            goto LAB_0c1b61c6;
          }
LAB_0c1b612a:
          func_0x0c44cf00(unaff_r7 + 8,uVar9,uVar19,iVar18);
          func_0x0c06b0e8(6,0x2c67bc79,0x2c67af66,*(undefined1 *)(unaff_r7 + 10));
          uVar9 = extraout_r1_00;
        }
        sRam200bedec = sRam200bed90;
LAB_0c1b6146:
        func_0x0c1903e8((int)unaff_d10,uVar9);
        func_0x0c1903e8(unaff_s22);
        uVar9 = extraout_r1_01;
LAB_0c1b6156:
        unaff_s22 = (int)((ulonglong)unaff_d10 >> 0x20);
LAB_0c1b5c9c:
        do {
          func_0x0c1903e8(unaff_s22,uVar9);
          while( true ) {
            while( true ) {
              iVar11 = unaff_r4 + 0x94;
              iVar18 = func_0x0c1903a4(iVar11);
              if (iVar18 != 0) {
                return;
              }
              iVar6 = unaff_r4 + 0xa4;
              unaff_d10 = CONCAT44(iVar6,iVar11);
              iVar18 = func_0x0c1903a4(iVar6);
              if (iVar18 != 0) {
                return;
              }
              unaff_s22 = unaff_r4 + 0xb4;
              iVar18 = func_0x0c1903a4(unaff_s22);
              if (iVar18 != 0) {
                return;
              }
              func_0x0c1903b4(unaff_r7 + 2,iVar11);
              puVar17 = (uint *)unaff_r7[3];
              func_0x0c1903b4(unaff_r7 + 4,iVar6);
              unaff_r6 = (uint *)unaff_r7[5];
              func_0x0c1903b4(unaff_r7 + 6,unaff_s22);
              puVar15 = (uint *)unaff_r7[7];
              if (((*(char *)(unaff_r7 + 2) != '\0') && (*(char *)(unaff_r7 + 4) != '\0')) &&
                 (*(char *)(unaff_r7 + 6) != '\0')) break;
              uVar12 = func_0x0c190382(iVar11);
              unaff_r7[1] = uVar12;
              func_0x0c190382(unaff_s22);
              func_0x0c190382(iVar6);
              func_0x0c06b0e8(7,0x2c67bc8c,0x2c67af66,unaff_r7[1]);
            }
            uVar16 = *puVar17;
            uVar19 = puVar17[1];
            uVar20 = *unaff_r6;
            uVar21 = unaff_r6[1];
            if (uVar19 < uVar21 || uVar21 - uVar19 < (uint)(uVar16 <= uVar20)) break;
            uVar9 = uVar16 - uVar20;
            uVar7 = (uVar19 - uVar21) - (uint)(uVar16 < uVar20);
LAB_0c1b5c6e:
            if (uVar7 == 0 && (20000 < uVar9) <= uVar7) goto LAB_0c1b5c7a;
            uVar7 = puVar15[1];
            uVar9 = (uVar7 - uVar19) - (uint)(uVar16 > *puVar15);
            if (uVar7 <= uVar19 && (uint)(uVar16 <= *puVar15) <= uVar7 - uVar19) goto LAB_0c1b5c9c;
LAB_0c1b5cce:
            if (uVar21 <= uVar19 && (uint)(uVar16 <= uVar20) <= uVar21 - uVar19) goto LAB_0c1b6156;
            func_0x0c1903e8(iVar11,uVar9,(uVar21 - uVar19) - (uint)(uVar16 > uVar20));
          }
          if (uVar19 <= uVar21 && (uint)(uVar20 <= uVar16) <= uVar19 - uVar21) {
            uVar9 = uVar20 - uVar16;
            uVar7 = (uVar21 - uVar19) - (uint)(uVar20 < uVar16);
            goto LAB_0c1b5c6e;
          }
LAB_0c1b5c7a:
          uVar7 = *puVar15;
          uVar9 = puVar15[1];
          if (uVar19 < uVar9 || uVar9 - uVar19 < (uint)(uVar16 <= uVar7)) {
            if (uVar19 <= uVar9 && (uint)(uVar7 <= uVar16) <= uVar19 - uVar9) {
              uVar8 = (uVar9 - uVar19) - (uint)(uVar7 < uVar16);
              bVar22 = 20000 < uVar7 - uVar16;
              uVar9 = uVar8 - !bVar22;
              if (uVar8 != 0 || uVar8 < bVar22) goto LAB_0c1b5cce;
            }
            goto LAB_0c1b5d3c;
          }
          uVar19 = (uVar19 - uVar9) - (uint)(uVar16 < uVar7);
          bVar22 = 20000 < uVar16 - uVar7;
          uVar9 = uVar19 - !bVar22;
          if (uVar19 == 0 && bVar22 <= uVar19) {
LAB_0c1b5d3c:
            if (*(char *)(unaff_r4 + 0x90) == '\0') goto LAB_0c1b6146;
            uVar19 = unaff_r6[4];
            uVar9 = puVar15[4];
            uVar12 = func_0x0c43eb78((short)puVar15[5]);
            unaff_r7[1] = uVar12;
            iVar11 = func_0x0c43eb78((short)unaff_r6[5]);
            iVar18 = iRam200bf280;
            **(int **)(iRam200bf280 + 0x38) = **(int **)(iRam200bf280 + 0x38) + 1;
            **(uint **)(iVar18 + 0x14) = unaff_r6[2];
            uVar13 = uRam200a1af8;
            *(uint *)(*(int *)(iVar18 + 0x14) + 4) = puVar15[2];
            uVar5 = func_0x0c181268(puVar17[2],uVar13);
            **(undefined2 **)(iVar18 + 0x18) = uVar5;
            uVar13 = uRam200a1af8;
            uVar5 = func_0x0c181268(puVar17[3],uRam200a1af8);
            *(undefined2 *)(*(int *)(iVar18 + 0x18) + 2) = uVar5;
            uVar5 = func_0x0c181268(puVar17[4],uVar13);
            *(undefined2 *)(*(int *)(iVar18 + 0x18) + 4) = uVar5;
            unaff_r10 = (int *)0x200bdcbc;
            **(int **)(iVar18 + 0x24) = iVar11 + (int)((float)uVar19 * 0.0006375) * 0x10100;
            *(int *)(*(int *)(iVar18 + 0x24) + 4) =
                 unaff_r7[1] + (int)((float)uVar9 * 0.0006375) * 0x10100;
            **(undefined4 **)(iVar18 + 0x28) = 0;
            if (iRam200bdcbc == 0) {
              iVar18 = 0;
              goto LAB_0c1b5e60;
            }
            unaff_r8 = 0;
            param_1 = -1;
            unaff_r11 = 1;
            unaff_r9 = 0x2c66bf48;
            param_2 = 0x200bdca7;
            param_4 = (int *)0x200bdc80;
            break;
          }
        } while( true );
      }
      if ((unaff_r11 << (unaff_r8 & 0xff) & 0xffffffbfU) != 0) {
        param_1 = '\0';
        goto LAB_0c1b5e4e;
      }
    } while (-1 < *unaff_r10 << 0x19);
    param_3 = (uint)*(byte *)(param_2 + unaff_r8);
  } while( true );
}



// nfc_nfcid_probe_sector_callback @ 0xc1b5dfc  (thumb)

void nfc_nfcid_probe_sector_callback(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  longlong lVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  byte bVar11;
  int iVar12;
  undefined4 uVar13;
  undefined1 uVar14;
  short *psVar15;
  int unaff_r4;
  uint *puVar16;
  uint *unaff_r6;
  uint uVar17;
  undefined4 *unaff_r7;
  uint *puVar18;
  uint uVar19;
  int unaff_r9;
  int iVar20;
  int *unaff_r10;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 unaff_d10;
  int unaff_s22;
  longlong lVar26;
  
code_r0x0c1b5dfc:
  *(int *)(param_3 + 4) = param_4;
  **(undefined4 **)(unaff_r9 + 0x28) = 0;
  if (*unaff_r10 == 0) {
    iVar20 = 0;
  }
  else {
    uVar19 = 0;
    cVar5 = -1;
    iVar20 = 0x2c66bf48;
    do {
      if ((1 << (uVar19 & 0xff) & 0xffffffbfU) == 0) {
        if (((*unaff_r10 << 0x19 < 0) && (*(char *)(uVar19 + 0x200bdca7) != '\0')) &&
           (*(code **)(iVar20 + 4) != (code *)0x0)) {
          cVar5 = (**(code **)(iVar20 + 4))(*(undefined4 *)(iRam200bdc80 + uVar19 * 4));
        }
      }
      else {
        cVar5 = '\0';
      }
      uVar19 = uVar19 + 1;
      iVar20 = iVar20 + 0xc;
    } while (uVar19 != 0x14);
    iVar20 = (int)cVar5;
  }
  psVar15 = *(short **)(iRam200bf280 + 0x18);
  iVar12 = *(int *)(iRam200bf280 + 0x3c);
  sVar1 = *psVar15;
  uVar19 = *(uint *)(iVar12 + 4);
  sVar2 = psVar15[1];
  sVar3 = psVar15[2];
  uVar13 = *(undefined4 *)(iVar12 + 0x18);
  *unaff_r7 = *(undefined4 *)(iVar12 + 0xc);
  unaff_r7[1] = uVar13;
  func_0x0c18c7c4();
  func_0x0c486a24(*unaff_r6,unaff_r6[1],1000,0);
  func_0x0c19a874();
  if (iVar20 != 0) {
    func_0x0c06b0e8(7,0x2c67bba2,0x2c67af66,iVar20);
  }
  iVar12 = iRam200bf280;
  uVar10 = (uint)**(byte **)(iRam200bf280 + 0x3c);
  if (uVar10 == 0) goto LAB_0c1b6146;
  **(byte **)(iRam200bf280 + 0x3c) = 0;
  func_0x0c06b0e8(7,0x2c67bbaf,0x2c67af66,*(undefined4 *)(*(int *)(iVar12 + 0x3c) + 4));
  uVar10 = extraout_r1;
  if (iVar20 != 0) goto LAB_0c1b6146;
  lVar26 = func_0x0c18c804();
  if ((uVar19 == *(uint *)(unaff_r4 + 0x10)) &&
     (lVar4 = lVar26 - *(longlong *)(unaff_r4 + 0x18), uVar10 = 999999,
     (uint)-(int)((ulonglong)lVar4 >> 0x20) < (uint)((uint)lVar4 < 1000000))) goto LAB_0c1b6146;
  uVar17 = 0;
  uVar10 = uVar19 & 0xff;
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  *(longlong *)(unaff_r4 + 0x18) = lVar26;
  *(longlong *)(unaff_r7 + 8) = lVar26;
  *(char *)(unaff_r7 + 10) = (char)uVar19;
  *(uint *)(unaff_r4 + 0x10) = uVar10;
  if (uVar10 != 0) {
    if (iRam200bee20 << 0x1e < 0) {
      uVar19 = 0;
      iVar20 = 0;
      iVar12 = unaff_r4 + 200;
      do {
        iVar7 = func_0x0c44d548(iVar12);
        if (iVar7 == 0) break;
        iVar20 = iVar20 + 1;
        uVar17 = uVar17 + iVar7;
        uVar19 = uVar19 + (int)(short)(ushort)*(byte *)(iVar12 + 8) * (int)(short)iVar7;
        iVar12 = iVar12 + 0x10;
      } while (iVar20 != 10);
      func_0x0c06b0e8(7,0x2c67bc36,0x2c67af66,uVar19);
      bVar11 = *(byte *)(unaff_r7 + 10);
      if ((uVar17 != 0) && (bVar11 + 5 < (uVar19 / uVar17 & 0xff))) {
        bVar11 = (char)(uVar19 / uVar17) - 5;
        func_0x0c06b0e8(4,0x2c67bc52,0x2c67af66);
      }
    }
    else {
      if (uVar10 < 0x5a) {
        uVar10 = (uVar19 & 3) + 0x5b;
      }
      bVar11 = (byte)uVar10;
    }
    *(byte *)(unaff_r7 + 10) = bVar11;
    func_0x0c4349f0(unaff_r4 + 0x168,unaff_r7 + 8,0x10);
  }
  *(char *)((int)unaff_r7 + 0x29) = (char)*(undefined4 *)(*(int *)(iRam200bf280 + 0x3c) + 0xc);
  if (unaff_r7[1] == 0) {
    uVar14 = 0;
LAB_0c1b6048:
    *(undefined1 *)((int)unaff_r7 + 0x2a) = uVar14;
  }
  else {
    if ((int)(unaff_r7[1] << 0x1f) < 0) {
      uVar14 = 1;
      goto LAB_0c1b6048;
    }
    if ((int)(unaff_r7[1] << 0x1e) < 0) {
      uVar14 = 4;
      goto LAB_0c1b6048;
    }
    if ((unaff_r7[1] & 0xc) != 0) {
      uVar14 = 3;
      goto LAB_0c1b6048;
    }
  }
  uVar13 = func_0x0c486004((int)sVar1);
  uVar24 = func_0x0c48f2f8(uVar13);
  uVar13 = func_0x0c486004((int)sVar2);
  uVar25 = func_0x0c48f2f8(uVar13);
  uVar25 = func_0x0c485d6c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar25,
                           (int)((ulonglong)uVar25 >> 0x20));
  uVar13 = func_0x0c486004((int)sVar3);
  uVar24 = func_0x0c48f2f8(uVar13);
  uVar13 = func_0x0c485d6c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar24,
                           (int)((ulonglong)uVar24 >> 0x20));
  uVar24 = func_0x0c489214(uVar13);
  sRam200bed90 = func_0x0c486638((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
  iVar20 = (int)sRam200bed90 - (int)sRam200bedec;
  if (iVar20 < 0) {
    iVar20 = -iVar20;
  }
  if ((100 < iVar20) && (sRam200bedec != 0)) {
    *(undefined1 *)(unaff_r7 + 10) = 0;
    *(undefined1 *)((int)unaff_r7 + 0x2a) = 0x1b;
    func_0x0c44cf00(unaff_r7 + 8);
    func_0x0c06b0e8(7,0x2c67bc66,0x2c67af66,(int)sRam200bed90 - (int)sRam200bedec);
  }
  uVar10 = unaff_r7[1];
  if (uVar10 == 0) {
LAB_0c1b61c6:
    iVar20 = 28000000;
    uVar17 = (int)((ulonglong)lVar26 >> 0x20) - uRam200bee14;
    uVar21 = (uint)((uint)lVar26 < uRam200bee10);
    uVar19 = uRam200bee14;
    if (uVar17 != uVar21 || uVar17 - uVar21 < (uint)(27999999 < (uint)lVar26 - uRam200bee10))
    goto LAB_0c1b612a;
  }
  else {
    uVar10 = 28000000;
    lVar4 = lVar26 - CONCAT44(uRam200bee14,uRam200bee10);
    uVar19 = (uint)lVar4;
    uVar17 = (uint)((ulonglong)lVar4 >> 0x20);
    iVar20 = uVar17 - (27999999 >= uVar19);
    if (uVar17 == 0 && (27999999 < uVar19) <= uVar17) {
      *(undefined1 *)(unaff_r7 + 10) = 0;
      func_0x0c44cf00(unaff_r7 + 8);
      uVar10 = extraout_r1_02;
      goto LAB_0c1b61c6;
    }
LAB_0c1b612a:
    func_0x0c44cf00(unaff_r7 + 8,uVar10,uVar19,iVar20);
    func_0x0c06b0e8(6,0x2c67bc79,0x2c67af66,*(undefined1 *)(unaff_r7 + 10));
    uVar10 = extraout_r1_00;
  }
  sRam200bedec = sRam200bed90;
LAB_0c1b6146:
  func_0x0c1903e8((int)unaff_d10,uVar10);
  func_0x0c1903e8(unaff_s22);
  uVar10 = extraout_r1_01;
LAB_0c1b6156:
  unaff_s22 = (int)((ulonglong)unaff_d10 >> 0x20);
LAB_0c1b5c9c:
  do {
    func_0x0c1903e8(unaff_s22,uVar10);
    while( true ) {
      while( true ) {
        iVar12 = unaff_r4 + 0x94;
        iVar20 = func_0x0c1903a4(iVar12);
        if (iVar20 != 0) {
          return;
        }
        iVar7 = unaff_r4 + 0xa4;
        unaff_d10 = CONCAT44(iVar7,iVar12);
        iVar20 = func_0x0c1903a4(iVar7);
        if (iVar20 != 0) {
          return;
        }
        unaff_s22 = unaff_r4 + 0xb4;
        iVar20 = func_0x0c1903a4(unaff_s22);
        if (iVar20 != 0) {
          return;
        }
        func_0x0c1903b4(unaff_r7 + 2,iVar12);
        puVar18 = (uint *)unaff_r7[3];
        func_0x0c1903b4(unaff_r7 + 4,iVar7);
        unaff_r6 = (uint *)unaff_r7[5];
        func_0x0c1903b4(unaff_r7 + 6,unaff_s22);
        puVar16 = (uint *)unaff_r7[7];
        if (((*(char *)(unaff_r7 + 2) != '\0') && (*(char *)(unaff_r7 + 4) != '\0')) &&
           (*(char *)(unaff_r7 + 6) != '\0')) break;
        uVar13 = func_0x0c190382(iVar12);
        unaff_r7[1] = uVar13;
        func_0x0c190382(unaff_s22);
        func_0x0c190382(iVar7);
        func_0x0c06b0e8(7,0x2c67bc8c,0x2c67af66,unaff_r7[1]);
      }
      uVar17 = *puVar18;
      uVar19 = puVar18[1];
      uVar21 = *unaff_r6;
      uVar22 = unaff_r6[1];
      if (uVar19 < uVar22 || uVar22 - uVar19 < (uint)(uVar17 <= uVar21)) break;
      uVar10 = uVar17 - uVar21;
      uVar8 = (uVar19 - uVar22) - (uint)(uVar17 < uVar21);
LAB_0c1b5c6e:
      if (uVar8 == 0 && (20000 < uVar10) <= uVar8) goto LAB_0c1b5c7a;
      uVar8 = puVar16[1];
      uVar10 = (uVar8 - uVar19) - (uint)(uVar17 > *puVar16);
      if (uVar8 <= uVar19 && (uint)(uVar17 <= *puVar16) <= uVar8 - uVar19) goto LAB_0c1b5c9c;
LAB_0c1b5cce:
      if (uVar22 <= uVar19 && (uint)(uVar17 <= uVar21) <= uVar22 - uVar19) goto LAB_0c1b6156;
      func_0x0c1903e8(iVar12,uVar10,(uVar22 - uVar19) - (uint)(uVar17 > uVar21));
    }
    if (uVar19 <= uVar22 && (uint)(uVar21 <= uVar17) <= uVar19 - uVar22) {
      uVar10 = uVar21 - uVar17;
      uVar8 = (uVar22 - uVar19) - (uint)(uVar21 < uVar17);
      goto LAB_0c1b5c6e;
    }
LAB_0c1b5c7a:
    uVar8 = *puVar16;
    uVar10 = puVar16[1];
    if (uVar19 < uVar10 || uVar10 - uVar19 < (uint)(uVar17 <= uVar8)) {
      if (uVar19 <= uVar10 && (uint)(uVar8 <= uVar17) <= uVar19 - uVar10) {
        uVar9 = (uVar10 - uVar19) - (uint)(uVar8 < uVar17);
        bVar23 = 20000 < uVar8 - uVar17;
        uVar10 = uVar9 - !bVar23;
        if (uVar9 != 0 || uVar9 < bVar23) goto LAB_0c1b5cce;
      }
      goto LAB_0c1b5d3c;
    }
    uVar19 = (uVar19 - uVar10) - (uint)(uVar17 < uVar8);
    bVar23 = 20000 < uVar17 - uVar8;
    uVar10 = uVar19 - !bVar23;
    if (uVar19 == 0 && bVar23 <= uVar19) {
LAB_0c1b5d3c:
      if (*(char *)(unaff_r4 + 0x90) == '\0') goto LAB_0c1b6146;
      uVar19 = unaff_r6[4];
      uVar10 = puVar16[4];
      uVar13 = func_0x0c43eb78((short)puVar16[5]);
      unaff_r7[1] = uVar13;
      iVar20 = func_0x0c43eb78((short)unaff_r6[5]);
      unaff_r9 = iRam200bf280;
      **(int **)(iRam200bf280 + 0x38) = **(int **)(iRam200bf280 + 0x38) + 1;
      **(uint **)(unaff_r9 + 0x14) = unaff_r6[2];
      uVar14 = uRam200a1af8;
      *(uint *)(*(int *)(unaff_r9 + 0x14) + 4) = puVar16[2];
      uVar6 = func_0x0c181268(puVar18[2],uVar14);
      **(undefined2 **)(unaff_r9 + 0x18) = uVar6;
      uVar14 = uRam200a1af8;
      uVar6 = func_0x0c181268(puVar18[3],uRam200a1af8);
      *(undefined2 *)(*(int *)(unaff_r9 + 0x18) + 2) = uVar6;
      uVar6 = func_0x0c181268(puVar18[4],uVar14);
      *(undefined2 *)(*(int *)(unaff_r9 + 0x18) + 4) = uVar6;
      unaff_r10 = (int *)0x200bdcbc;
      **(int **)(unaff_r9 + 0x24) = iVar20 + (int)((float)uVar19 * 0.0006375) * 0x10100;
      param_3 = *(int *)(unaff_r9 + 0x24);
      param_4 = unaff_r7[1] + (int)((float)uVar10 * 0.0006375) * 0x10100;
      goto code_r0x0c1b5dfc;
    }
  } while( true );
}



// FUN_0c0d461c @ 0xc0d461c  (thumb)

int FUN_0c0d461c(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,int param_6)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  ushort uVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint extraout_r1;
  uint extraout_r1_00;
  float *pfVar12;
  undefined1 *puVar13;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  undefined4 extraout_r1_04;
  uint uVar14;
  ushort *puVar15;
  int iVar16;
  byte bVar17;
  short sVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  ushort *puVar26;
  ushort *puVar27;
  int iVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  char acStack_140 [8];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined2 uStack_130;
  float afStack_128 [61];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return 3;
  }
  *(char *)(param_1 + 0x22) = (char)param_3;
  *(short *)(param_1 + 0xf2a) = *(short *)(param_1 + 0xf2a) + 1;
  FUN_0c0d2f84(acStack_140,param_2,param_5,param_6,*(undefined1 *)(param_1 + 0x25));
  if (acStack_140[0] == '\0') {
    cVar5 = *(char *)(param_1 + 0xf28);
    if (cVar5 < 0x3c) {
      *(char *)(param_1 + 0xf28) = cVar5 + '\x01';
      *(undefined2 *)(param_1 + (cVar5 + 0x7a8) * 2) = uStack_130;
    }
    if (*(int *)(param_1 + 0xf20) == 0 && *(int *)(param_1 + 0xf24) == 0) {
      *(undefined4 *)(param_1 + 0xf20) = uStack_138;
      *(undefined4 *)(param_1 + 0xf24) = uStack_134;
    }
  }
  if ((param_3 != 1) || ((uint)*(ushort *)(param_1 + 0xf2a) % 0x2ee != 0)) {
    return 0;
  }
  uVar6 = *(uint *)(param_1 + 0xf38);
  uVar21 = param_5 - 30000;
  uVar11 = *(uint *)(param_1 + 0xf3c);
  uVar22 = param_6 - (uint)(param_5 < 30000);
  uVar24 = *(uint *)(param_1 + 0xf40);
  uVar19 = (uint)*(byte *)(param_1 + 0xf28);
  uVar23 = *(uint *)(param_1 + 0xf44);
  if ((uVar6 != 0 || uVar24 != 0) || (uVar11 != 0 || uVar23 != 0)) {
    uVar14 = uVar11;
    uVar20 = uVar6;
    if (uVar11 <= uVar23 && (uint)(uVar24 <= uVar6) <= uVar11 - uVar23) {
      uVar14 = uVar23;
      uVar20 = uVar24;
    }
    uVar14 = uVar14 + (0xffb6c1ff < uVar20);
    if (uVar14 < uVar22 || uVar22 - uVar14 < (uint)(uVar20 + 4800000 <= uVar21)) {
      uVar7 = func_0x0c0eec04(uVar6,uVar11,1000,0);
      uVar8 = func_0x0c0eec04(uVar24,uVar23,1000,0);
      uVar9 = func_0x0c0eec04(uVar21,uVar22,1000,0);
      func_0x0c0eeacc(4,0x200a6b20,0x200a6cc4,(int)cRam2ce47c6c,0x200a6b20,uVar9,uVar8,uVar7);
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x60);
      *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 100);
      FUN_0c0d3e68(param_1);
      uVar11 = extraout_r1;
    }
  }
  if ((*(int *)(param_1 + 0x60) == 0 && *(int *)(param_1 + 100) == 0) &&
     (*(char *)(param_1 + 0x26) != '\0')) {
    iVar25 = (int)cRam2ce47c6a;
    if (uVar19 != 0) {
      uVar7 = func_0x0c0eec04(uVar21,uVar22,1000,0);
      func_0x0c0eeacc(2,0x200a6b20,0x200a6ce9,iVar25,0x200a6b20,uVar7);
      uVar11 = 0;
      *(uint *)(param_1 + 0x60) = uVar21;
      *(uint *)(param_1 + 100) = uVar22;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined2 *)(param_1 + 0x38) = 0;
      *(undefined1 *)(param_1 + 0x27) = 0;
      goto LAB_0c0d47b2;
    }
    func_0x0c0eeacc(2,0x200a6b20,0x200a6d00,iVar25,0x200a6b20,0,*(char *)(param_1 + 0x26));
  }
  else {
LAB_0c0d47b2:
    uVar6 = (uint)*(ushort *)(param_1 + 0x77a);
    if (0x707 < uVar6) {
      uVar7 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),1000,0)
      ;
      func_0x0c0eeacc(4,0x200a6b20,0x200a6d21,(int)cRam2ce47c6c,0x200a6b20,uVar7,uVar6);
      uVar11 = *(uint *)(param_1 + 0x60);
      *(uint *)(param_1 + 0x60) = uVar11 + 1800000;
      *(uint *)(param_1 + 100) = *(int *)(param_1 + 100) + (uint)(0xffe488bf < uVar11);
      *(short *)(param_1 + 0x77a) = *(short *)(param_1 + 0x77a) + -0x3c;
      func_0x0c0eec8c(param_1 + 0x70,param_1 + 0xac);
      uVar11 = extraout_r1_00;
    }
    uVar6 = *(uint *)(param_1 + 0xf38);
    uVar23 = *(uint *)(param_1 + 0xf3c);
    if (uVar6 == 0 && uVar23 == 0) {
      uVar7 = func_0x0c0eec04(uVar21,uVar22,1000,0);
      func_0x0c0eeacc(4,0x200a6b20,0x200a6d4c,(int)cRam2ce47c6c,0x200a6b20,uVar7);
      *(uint *)(param_1 + 0xf38) = uVar21;
      *(uint *)(param_1 + 0xf3c) = uVar22;
    }
    else if (uVar23 < uVar22 || uVar22 - uVar23 < (uint)(uVar6 <= uVar21)) {
      if (*(char *)(param_1 + 0x26) != '\0') {
        uVar4 = *(ushort *)(param_1 + 0x77a);
        if ((uint)uVar4 % 10 == 0) {
          iVar25 = func_0x0c0eec04(uVar21,uVar22,1000,0);
          iVar10 = func_0x0c0eec04(uVar6,uVar23,1000,0);
          func_0x0c0eeacc(4,0x200a6b20,0x200a6d9c,(int)cRam2ce47c6c,0x200a6b20,iVar25 - iVar10,
                          iVar25,iVar10,(uint)uVar4);
          if (*(short *)(param_1 + 0x77a) == 0) {
            *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
          }
          uVar11 = extraout_r1_02;
          if (*(char *)(param_1 + 0x26) == '\0') goto LAB_0c0d4ac0;
        }
        if ((*(short *)(param_1 + 0x77a) == 1) && (bVar3 = *(byte *)(param_1 + 0x27), 1 < bVar3)) {
          *(ushort *)(param_1 + 0x77a) = bVar3 + 1;
          bVar17 = 0;
          puVar13 = (undefined1 *)(param_1 + 0x6f);
          do {
            bVar17 = bVar17 + 1;
            puVar13 = puVar13 + 1;
            *puVar13 = *(undefined1 *)(param_1 + 0x70);
          } while (bVar3 != bVar17);
          func_0x0c0eeacc(2,0x200a6b20,0x200a6dca,(int)cRam2ce47c6a,0x200a6b20,bVar3,
                          *(undefined1 *)(param_1 + 0x28),*(undefined1 *)(param_1 + 0x29),
                          *(undefined1 *)(param_1 + 0x2a));
          uVar11 = extraout_r1_01;
        }
      }
LAB_0c0d4ac0:
      *(uint *)(param_1 + 0xf38) = uVar21;
      *(uint *)(param_1 + 0xf3c) = uVar22;
      if (60000 < (int)(uVar21 - uVar6)) {
        uVar23 = (int)(uVar21 - uVar6) / 30000;
        uVar6 = uVar23 & 0xffff;
        if (1 < uVar6) {
          iVar25 = *(int *)(param_1 + 0xf48);
          if (iVar25 == 0 && *(int *)(param_1 + 0xf4c) == 0) {
            iVar10 = 0;
          }
          else {
            iVar10 = func_0x0c0eec04(uVar21,uVar22,1000,0);
            iVar10 = iVar10 - iVar25;
          }
          iVar25 = (int)cRam2ce47c6c;
          uVar24 = uVar23 & 0xffff;
          func_0x0c0eeacc(4,0x200a6b20,0x200a6de9,iVar25,0x200a6b20,uVar24,
                          *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),iVar10);
          uVar11 = extraout_r1_03;
          if (2 < *(byte *)(param_1 + 0x25)) {
            uVar11 = *(uint *)(param_1 + 100);
            if (((*(int *)(param_1 + 0x60) != 0 || uVar11 != 0) && (uVar6 < 0x79)) &&
               (sVar18 = *(short *)(param_1 + 0x38), sVar18 != 0)) {
              uVar14 = *(uint *)(param_1 + 0x30);
              iVar28 = *(int *)(param_1 + 0x34);
              uVar20 = uVar14 + uVar24 * -0x1e;
              iVar16 = iVar28 - (uint)(uVar14 < uVar24 * 0x1e);
              if (iVar16 < 0) {
                bVar29 = uVar20 != 0;
                uVar20 = -uVar20;
                iVar16 = -iVar16 - (uint)bVar29;
              }
              if (iVar16 < (int)(uint)(uVar20 < iVar10 + 0xf0U)) {
                uVar7 = func_0x0c0eec04(*(int *)(param_1 + 0x60),uVar11,1000,0);
                func_0x0c0eeacc(4,0x200a6b20,0x200a6e12,iVar25,0x200a6b20,sVar18,uVar14,iVar28,uVar7
                               );
                func_0x0c0eeacc(2,0x200a6b20,0x200a6e34,(int)cRam2ce47c6a,0x200a6b20,
                                *(undefined1 *)(param_1 + 0x27),*(undefined1 *)(param_1 + 0x28),
                                *(undefined1 *)(param_1 + 0x29),*(undefined1 *)(param_1 + 0x2a),
                                uVar24);
                uVar11 = 0;
                *(char *)(param_1 + 0x28) = *(char *)(param_1 + 0x28) + (char)uVar23;
                *(undefined4 *)(param_1 + 0xf48) = 0;
                *(undefined4 *)(param_1 + 0xf4c) = 0;
                *(undefined4 *)(param_1 + 0x30) = 0;
                *(undefined4 *)(param_1 + 0x34) = 0;
                *(uint *)(param_1 + 0x40) = uVar21;
                *(uint *)(param_1 + 0x44) = uVar22;
                *(undefined2 *)(param_1 + 0x38) = 0;
              }
            }
          }
        }
        for (; 1 < uVar6; uVar6 = uVar6 - 1 & 0xffff) {
          *(undefined1 *)(param_1 + 0x2b) = 1;
          uVar32 = FUN_0c0d42f4(param_1,uVar11,uVar21,uVar22,0,0);
          uVar11 = (uint)((ulonglong)uVar32 >> 0x20);
          iVar25 = (int)uVar32;
          if ((iVar25 != 0) && (iVar25 != 5)) goto LAB_0c0d48f2;
          if (0x706 < *(ushort *)(param_1 + 0x77a)) break;
        }
      }
    }
    else {
      func_0x0c0eec04(uVar21,uVar22,1000,0);
      func_0x0c0eec04(uVar6,uVar23,1000,0);
      func_0x0c0eeacc(4,0x200a6b20,0x200a6d64,(int)cRam2ce47c6c,0x200a6b20);
    }
    *(undefined1 *)(param_1 + 0x2b) = 0;
    puVar26 = (ushort *)(param_1 + 0xf4e);
    FUN_0c0c1d48(afStack_128,0,0xf0);
    puVar27 = (ushort *)(param_1 + 0xf50);
    pfVar12 = afStack_128;
    puVar15 = puVar26;
    for (iVar25 = 0; iVar25 < (int)uVar19; iVar25 = iVar25 + 1) {
      puVar15 = puVar15 + 1;
      *pfVar12 = (float)*puVar15;
      pfVar12 = pfVar12 + 1;
    }
    fVar30 = (float)FUN_0c0d6e74(afStack_128,uVar19,0);
    *(short *)(param_1 + 0x17d4) = *(short *)(param_1 + 0x17d4) + 1;
    if (10 < uVar19) {
      bVar29 = fVar30 < 300.0;
      bVar1 = fVar30 != 300.0;
      bVar2 = NAN(fVar30);
      uVar11 = uVar19;
      if (bVar1 && bVar29 == bVar2) {
        uVar11 = (uint)*(ushort *)(param_1 + 0x17d6);
      }
      sVar18 = (short)uVar11;
      if (bVar1 && bVar29 == bVar2) {
        sVar18 = sVar18 + 1;
      }
      if (bVar1 && bVar29 == bVar2) {
        *(short *)(param_1 + 0x17d6) = sVar18;
      }
    }
    iVar25 = uVar19 * 2;
    uVar7 = *(undefined4 *)(param_1 + 0x17ac);
    while (uVar8 = 0x672, *(int *)(*(int *)(param_1 + 0x17ac) + 4) < 0x32) {
      if (puVar26 == (ushort *)(param_1 + 0xf4e + uVar19 * 2)) goto LAB_0c0d48d8;
      puVar26 = puVar26 + 1;
      if ((ushort)(*puVar26 - 0x15e) < 0x673) {
        func_0x0c0eec5c((float)*puVar26 / 1000.0,uVar7);
      }
    }
    uVar19 = 0;
    for (puVar15 = puVar27; (ushort *)(param_1 + 0xf50 + iVar25) != puVar15; puVar15 = puVar15 + 1)
    {
      fVar30 = (float)func_0x0c0ee9a4(uVar7);
      uVar4 = *puVar15;
      uVar8 = 0x672;
      fVar31 = (float)uVar4 / 1000.0 - fVar30;
      if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
        fVar31 = -fVar31;
      }
      if ((ushort)(uVar4 - 0x15e) < 0x673) {
        func_0x0c0eec5c((float)uVar4 / 1000.0,uVar7);
        uVar8 = extraout_r1_04;
      }
      if (fVar31 / fVar30 < 0.3 != NAN(fVar31 / fVar30)) {
        uVar8 = 0x672;
        if ((ushort)(*puVar15 - 0x15e) < 0x673) {
          puVar27[uVar19] = *puVar15;
          uVar19 = uVar19 + 1;
        }
      }
    }
LAB_0c0d48d8:
    iVar25 = FUN_0c0d42f4(param_1,uVar8,uVar21,uVar22,puVar27,uVar19 & 0xff);
    if ((iVar25 != 0) && (iVar25 != 5)) goto LAB_0c0d48f2;
  }
  iVar25 = 0;
LAB_0c0d48f2:
  *(undefined1 *)(param_1 + 0xf28) = 0;
  *(undefined2 *)(param_1 + 0xf2a) = 0;
  *(undefined4 *)(param_1 + 0xf20) = 0;
  *(undefined4 *)(param_1 + 0xf24) = 0;
  uVar11 = (uint)*(ushort *)(param_1 + 0x77a);
  if (((uVar11 % 10 == 0) && (uVar11 != 0)) && (*(char *)(param_2 + 0x4f0) != '\0')) {
    uVar7 = FUN_0c0c1df4(param_1 + 0x77c,uVar11 + 0x66 + param_1,10);
    FUN_0c0d2c9c(param_2,0x14,1,param_6,param_5,param_6,10,uVar7);
  }
  return iVar25;
}



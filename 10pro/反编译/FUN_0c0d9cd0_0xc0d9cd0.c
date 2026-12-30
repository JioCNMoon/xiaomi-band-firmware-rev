// FUN_0c0d9cd0 @ 0xc0d9cd0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c0d9e90 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0c0d9cd0(undefined8 *param_1,undefined8 *param_2,char *param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint in_fpscr;
  uint uVar10;
  byte bVar11;
  undefined8 in_d0;
  undefined8 uVar12;
  undefined8 in_d1;
  undefined8 uVar13;
  undefined8 in_d2;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  float fVar20;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float afStack_74 [4];
  undefined4 uStack_64;
  float afStack_60 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  *param_1 = in_d0;
  *param_2 = in_d1;
  iVar5 = iRam200ec278;
  fStack_90 = 0.0;
  fStack_8c = 0.0;
  uStack_88 = 0;
  uStack_84 = 0;
  cVar2 = *(char *)(iRam200ec278 + 0x2b);
  if ((*(char *)(iRam200ec278 + 0x28) == '\0') && (param_4 != 1)) {
    if ((*(char *)(iRam200ec278 + 0x618) != '\x05') || (iVar4 = FUN_0c67e3cc(), iVar4 == 0)) {
LAB_0c0d9d2e:
      *param_3 = -cVar2;
      *(undefined2 *)(iVar5 + 0xae) = 0;
      *(undefined1 *)(iVar5 + 0xb0) = 0;
      return 0;
    }
  }
  else {
    iVar4 = FUN_0c67e3cc();
    if ((iVar4 == 0) || (*(char *)(iVar5 + 0x618) == '\0')) goto LAB_0c0d9d2e;
  }
  *param_3 = cVar2;
  if ((*(char *)(iVar5 + 0xa8) == '\0') && (*(char *)(iVar5 + 0x8c) != '\0')) {
    *(undefined4 *)(iVar5 + 0x90) = *(undefined4 *)(iVar5 + 0x74);
    *(undefined4 *)(iVar5 + 0x94) = *(undefined4 *)(iVar5 + 0x78);
    *(undefined4 *)(iVar5 + 0x98) = *(undefined4 *)(iVar5 + 0x7c);
    *(undefined4 *)(iVar5 + 0x9c) = *(undefined4 *)(iVar5 + 0x80);
    *(undefined4 *)(iVar5 + 0xa0) = *(undefined4 *)(iVar5 + 0x84);
    *(undefined4 *)(iVar5 + 0xa4) = *(undefined4 *)(iVar5 + 0x88);
    *(undefined4 *)(iVar5 + 0xa8) = *(undefined4 *)(iVar5 + 0x8c);
  }
  if (param_4 == 1) {
    uVar13 = *(undefined8 *)(iVar5 + 0x30);
    uVar12 = *(undefined8 *)(iVar5 + 0x38);
    uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar5 = FUN_0c0d88e8((int)uVar12,uVar9,(int)uVar13,&uStack_80,&uStack_78);
    iVar4 = iRam200ec278;
    if (iVar5 != 0) {
      uVar9 = 0x395;
      goto LAB_0c0d9da6;
    }
    fVar14 = (*(float *)(iRam200ec278 + 0x68) - 10.0) / *(float *)(iRam200ec278 + 0x24);
    fVar14 = *(float *)(iRam200ec278 + 0x68) +
             -*(float *)(iRam200ec278 + 0x24) * (float)((uint)(0.0 < fVar14) * (int)fVar14 + 1);
    uVar10 = in_fpscr & 0xfffffff | (uint)(fVar14 < 4.0) << 0x1f | (uint)(fVar14 == 4.0) << 0x1e |
             (uint)(4.0 <= fVar14) << 0x1d;
    uVar7 = (undefined4)*(undefined8 *)(iRam200ec278 + 0xf8);
    uVar19 = (undefined4)*(undefined8 *)(iRam200ec278 + 0x100);
    if (((int)uVar10 < 0) &&
       (uVar1 = in_fpscr & 0xfffffff | (uint)(fVar14 < -4.0) << 0x1f |
                (uint)(fVar14 == -4.0) << 0x1e, uVar10 = uVar1 | (uint)NAN(fVar14) << 0x1c,
       bVar11 = (byte)(uVar1 >> 0x18),
       !(bool)(bVar11 >> 6 & 1) && bVar11 >> 7 == ((byte)(uVar10 >> 0x1c) & 1))) {
      iVar5 = FUN_0c67e390(uStack_80,uStack_7c,0,0x40240000);
      bVar11 = (byte)(uVar10 >> 0x18);
      if (iVar5 != 0) {
        in_d2 = *(undefined8 *)(iVar4 + 0x38);
        iVar5 = FUN_0c0d8bb0(uVar19,uVar9,uVar7,(int)((ulonglong)uVar13 >> 0x20),(int)in_d2,
                             (int)((ulonglong)in_d2 >> 0x20),(int)*(undefined8 *)(iVar4 + 0x30),
                             &fStack_98,&fStack_94);
        if (iVar5 != 0) {
          uVar9 = 0x39e;
          goto LAB_0c0d9da6;
        }
        goto LAB_0c0d9e9e;
      }
    }
    bVar11 = (byte)(uVar10 >> 0x18);
    iVar5 = FUN_0c0d8bb0(uVar19,uVar9,uVar7,&fStack_98,&fStack_94);
    if (iVar5 != 0) {
      uVar9 = 0x3a2;
      goto LAB_0c0d9da6;
    }
  }
  else {
    uVar13 = *(undefined8 *)(iVar5 + 0xf8);
    uVar12 = *(undefined8 *)(iVar5 + 0x100);
    iVar5 = FUN_0c0d8bb0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,&fStack_98,
                         &fStack_94);
    bVar11 = (byte)(in_fpscr >> 0x18);
    if (iVar5 != 0) {
      uVar9 = 0x3a7;
      goto LAB_0c0d9da6;
    }
  }
LAB_0c0d9e9e:
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar5 = FUN_0c0d8538((int)*(undefined8 *)(iRam200ec278 + 0x598),&fStack_98,&fStack_94,1);
  iVar4 = iRam200ec278;
  if (iVar5 == 0) {
    fVar14 = (float)*(undefined8 *)(iRam200ec278 + 0x5a0);
    uVar19 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar7 = (undefined4)((ulonglong)in_d2 >> 0x20);
    iVar6 = FUN_0c0d98be(fVar14,uVar9,(int)*(undefined8 *)(iRam200ec278 + 0x5a8),uVar19,
                         *(undefined4 *)(iRam200ec278 + 0x5b0),uVar7,fStack_98);
    uStack_78 = *(undefined4 *)(iVar4 + 0x598);
    afStack_74[0] = *(float *)(iVar4 + 0x59c);
    afStack_74[1] = *(float *)(iVar4 + 0x5a0);
    afStack_74[2] = *(float *)(iVar4 + 0x5a4);
    afStack_74[3] = *(float *)(iVar4 + 0x5a8);
    uStack_64 = *(undefined4 *)(iVar4 + 0x5ac);
    afStack_60[0] = *(float *)(iVar4 + 0x5b0);
    afStack_60[1] = *(float *)(iVar4 + 0x5b4);
    afStack_60[2] = *(float *)(iVar4 + 0x5b8);
    afStack_60[3] = *(float *)(iVar4 + 0x5bc);
    uStack_50 = *(undefined4 *)(iVar4 + 0x5c0);
    uStack_4c = *(undefined4 *)(iVar4 + 0x5c4);
    if (((byte)iVar6 & 0xfd) == 1) {
      implemented(fStack_98);
    }
    else {
      FUN_0c0d2900(uStack_78,afStack_74[0],afStack_74[1],afStack_74[2]);
    }
    iVar5 = FUN_0c0d946c(uStack_88,iRam200ec278 + 0x90,&uStack_84);
    if (iVar5 == 0) {
      if (*(char *)(iRam200ec278 + 0xa8) != '\x01') {
        return 0;
      }
      if (((*(short *)(iRam200ec278 + 0xae) == 0x101) && (*(char *)(iRam200ec278 + 0xb0) == '\x01'))
         && (iVar6 == 3)) {
        fVar15 = *(float *)(iRam200ec278 + 0x5c4) - 10.0;
        bVar11 = bVar11 & 0xf;
        if (fStack_94 != fVar15 && fStack_94 < fVar15 == (NAN(fStack_94) || NAN(fVar15))) {
          uStack_78 = *(undefined4 *)(iRam200ec278 + 0x598);
          afStack_74[0] = *(float *)(iRam200ec278 + 0x59c);
          afStack_74[1] = *(float *)(iRam200ec278 + 0x5a0);
          afStack_74[2] = *(float *)(iRam200ec278 + 0x5a4);
          afStack_74[3] = *(float *)(iRam200ec278 + 0x5a8);
          uStack_64 = *(undefined4 *)(iRam200ec278 + 0x5ac);
          afStack_60[0] = *(float *)(iRam200ec278 + 0x5b0);
          afStack_60[1] = *(float *)(iRam200ec278 + 0x5b4);
          afStack_60[2] = *(float *)(iRam200ec278 + 0x5b8);
          afStack_60[3] = *(float *)(iRam200ec278 + 0x5bc);
          uStack_50 = *(undefined4 *)(iRam200ec278 + 0x5c0);
          uStack_4c = *(undefined4 *)(iRam200ec278 + 0x5c4);
          implemented(fStack_98,uStack_78,afStack_74[0],afStack_74[1],afStack_74[2]);
          iVar6 = 1;
        }
      }
      if (((*(short *)(iRam200ec278 + 0xae) == 0x303) && (*(char *)(iRam200ec278 + 0xb0) == '\x03'))
         && ((iVar6 == 1 &&
             (fVar15 = *(float *)(iRam200ec278 + 0x5c4) + 10.0,
             (char)(bVar11 & 0xf | (byte)(((uint)(fStack_94 < fVar15) << 0x1f) >> 0x18) |
                    (byte)(((uint)(fStack_94 == fVar15) << 0x1e) >> 0x18) |
                   (byte)(((uint)(fVar15 <= fStack_94) << 0x1d) >> 0x18)) < '\0')))) {
        uStack_78 = *(undefined4 *)(iRam200ec278 + 0x598);
        afStack_74[0] = *(float *)(iRam200ec278 + 0x59c);
        afStack_74[1] = *(float *)(iRam200ec278 + 0x5a0);
        afStack_74[2] = *(float *)(iRam200ec278 + 0x5a4);
        afStack_74[3] = *(float *)(iRam200ec278 + 0x5a8);
        uStack_64 = *(undefined4 *)(iRam200ec278 + 0x5ac);
        afStack_60[0] = *(float *)(iRam200ec278 + 0x5b0);
        afStack_60[1] = *(float *)(iRam200ec278 + 0x5b4);
        afStack_60[2] = *(float *)(iRam200ec278 + 0x5b8);
        afStack_60[3] = *(float *)(iRam200ec278 + 0x5bc);
        uStack_50 = *(undefined4 *)(iRam200ec278 + 0x5c0);
        uStack_4c = *(undefined4 *)(iRam200ec278 + 0x5c4);
        implemented(fStack_98,uStack_78,afStack_74[0],afStack_74[1],afStack_74[2]);
        iVar6 = 3;
      }
      uStack_78 = *(undefined4 *)(iRam200ec278 + 0x598);
      afStack_74[0] = *(float *)(iRam200ec278 + 0x59c);
      afStack_74[1] = (float)*(undefined4 *)(iRam200ec278 + 0x5a0);
      afStack_74[2] = (float)*(undefined4 *)(iRam200ec278 + 0x5a4);
      afStack_74[3] = (float)*(undefined4 *)(iRam200ec278 + 0x5a8);
      uStack_64 = *(undefined4 *)(iRam200ec278 + 0x5ac);
      afStack_60[0] = *(float *)(iRam200ec278 + 0x5b0);
      afStack_60[1] = (float)*(undefined4 *)(iRam200ec278 + 0x5b4);
      afStack_60[2] = (float)*(undefined4 *)(iRam200ec278 + 0x5b8);
      afStack_60[3] = (float)*(undefined4 *)(iRam200ec278 + 0x5bc);
      uStack_50 = *(undefined4 *)(iRam200ec278 + 0x5c0);
      uStack_4c = *(undefined4 *)(iRam200ec278 + 0x5c4);
      iVar5 = iVar6;
      if (iVar6 == -1) {
        iVar5 = FUN_0c0d98be(*(undefined4 *)(iRam200ec278 + 0x5a0),uVar9,
                             *(undefined4 *)(iRam200ec278 + 0x5a8),uVar19,
                             *(float *)(iRam200ec278 + 0x5b0),uVar7,fStack_98);
      }
      iVar4 = 0;
      if (iVar5 != 4) {
        iVar4 = iVar5;
      }
      fVar18 = (afStack_60[iVar5] + afStack_60[iVar4 + 1]) * 0.5;
      fVar15 = fStack_98;
      if (((byte)iVar5 & 0xfd) != 1) {
        fVar15 = afStack_74[iVar4 + 1];
        fVar20 = afStack_74[iVar5];
        fVar17 = fStack_94 - fVar18;
        fVar16 = fStack_98 + -(fVar20 + fVar15) * 0.5;
        FUN_0c36f0d8(fVar17 * fVar17 + fVar16 * fVar16);
        fVar14 = (*(float *)(iRam200ec278 + 0x20) * 0.5) / fVar14;
        fVar18 = fVar18 + fVar17 * fVar14;
        fVar15 = fVar16 * fVar14 + (fVar20 + fVar15) * 0.5;
      }
      fStack_90 = fVar15;
      fStack_8c = fVar18;
      iVar5 = FUN_0c0d8566((int)*(undefined8 *)(iRam200ec278 + 0x598),&fStack_90,&fStack_8c,1);
      if (iVar5 == 0) {
        uVar7 = FUN_0c67ddfc(fStack_8c);
        uVar8 = FUN_0c67ddfc(fStack_90);
        iVar5 = FUN_0c0d8c40(uVar8,uVar9,uVar7,uVar19,(int)*(undefined8 *)(iRam200ec278 + 0x100),
                             (int)((ulonglong)*(undefined8 *)(iRam200ec278 + 0x100) >> 0x20),
                             (int)*(undefined8 *)(iRam200ec278 + 0xf8),param_1,param_2);
        iVar4 = iRam200ec278;
        if (iVar5 == 0) {
          *(undefined1 *)(iRam200ec278 + 0xb0) = *(undefined1 *)(iRam200ec278 + 0xaf);
          uVar3 = *(undefined1 *)(iVar4 + 0xae);
          *(char *)(iVar4 + 0xae) = (char)iVar6;
          *(undefined1 *)(iVar4 + 0xaf) = uVar3;
          return 0;
        }
        uVar9 = 0x3c2;
      }
      else {
        uVar9 = 0x3c0;
      }
    }
    else {
      uVar9 = 0x3af;
    }
  }
  else {
    uVar9 = 0x3aa;
  }
LAB_0c0d9da6:
  connected(2,iVar5,uVar9);
  return iVar5;
}



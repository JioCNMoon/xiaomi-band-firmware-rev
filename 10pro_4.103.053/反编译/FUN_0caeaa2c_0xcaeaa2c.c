// FUN_0caeaa2c @ 0xcaeaa2c  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0caeac20 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0caeaa2c(undefined8 *param_1,undefined8 *param_2,int param_3,char *param_4,char param_5)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  uint in_fpscr;
  byte bVar10;
  float fVar11;
  undefined8 in_d0;
  undefined8 uVar12;
  float fVar13;
  undefined8 in_d1;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uStack_98;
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
  
  if (param_1 == (undefined8 *)0x0) {
    uVar8 = 899;
LAB_0caeaa58:
    FUN_0caed17c(2,0xffffffff,uVar8);
    return -1;
  }
  if (param_2 == (undefined8 *)0x0) {
    uVar8 = 900;
    goto LAB_0caeaa58;
  }
  if (param_4 == (char *)0x0) {
    uVar8 = 0x385;
    goto LAB_0caeaa58;
  }
  *param_1 = in_d0;
  *param_2 = in_d1;
  iVar5 = iRam2013f26c;
  fStack_90 = 0.0;
  fStack_8c = 0.0;
  uStack_88 = 0;
  uStack_84 = 0;
  cVar2 = *(char *)(iRam2013f26c + 0x2b);
  if (((*(char *)(iRam2013f26c + 0x28) == '\0') && (param_3 != 1)) && (param_5 != '\x01')) {
    if ((*(char *)(iRam2013f26c + 0x618) != '\x05') || (iVar4 = FUN_0ca9d92c(), iVar4 == 0)) {
LAB_0caeaac2:
      *param_4 = -cVar2;
      *(undefined2 *)(iVar5 + 0xae) = 0;
      *(undefined1 *)(iVar5 + 0xb0) = 0;
      return 0;
    }
  }
  else {
    iVar4 = FUN_0ca9d92c();
    if ((iVar4 == 0) || (*(char *)(iVar5 + 0x618) == '\0')) goto LAB_0caeaac2;
  }
  bVar10 = (byte)(in_fpscr >> 0x18);
  *param_4 = cVar2;
  if (((*(char *)(iVar5 + 0xa8) == '\0') && (param_3 != 1)) && (*(char *)(iVar5 + 0x8c) != '\0')) {
    *(undefined4 *)(iVar5 + 0x90) = *(undefined4 *)(iVar5 + 0x74);
    *(undefined4 *)(iVar5 + 0x94) = *(undefined4 *)(iVar5 + 0x78);
    *(undefined4 *)(iVar5 + 0x98) = *(undefined4 *)(iVar5 + 0x7c);
    *(undefined4 *)(iVar5 + 0x9c) = *(undefined4 *)(iVar5 + 0x80);
    *(undefined4 *)(iVar5 + 0xa0) = *(undefined4 *)(iVar5 + 0x84);
    *(undefined4 *)(iVar5 + 0xa4) = *(undefined4 *)(iVar5 + 0x88);
    *(undefined4 *)(iVar5 + 0xa8) = *(undefined4 *)(iVar5 + 0x8c);
  }
  if (param_5 == '\x01') {
    uVar14 = *(undefined8 *)(iVar5 + 0x30);
    uVar12 = *(undefined8 *)(iVar5 + 0x38);
    uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar5 = FUN_0caed6d0((int)uVar12,uVar8,(int)uVar14,&uStack_80,&uStack_78);
    iVar4 = iRam2013f26c;
    if (iVar5 != 0) {
      uVar8 = 0x395;
      goto LAB_0caeab40;
    }
    fVar16 = (*(float *)(iRam2013f26c + 0x68) - 10.0) / *(float *)(iRam2013f26c + 0x24);
    fVar16 = *(float *)(iRam2013f26c + 0x68) +
             -*(float *)(iRam2013f26c + 0x24) * (float)((uint)(0.0 < fVar16) * (int)fVar16 + 1);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar16 < 4.0) << 0x1f | (uint)(fVar16 == 4.0) << 0x1e |
            (uint)(4.0 <= fVar16) << 0x1d;
    bVar10 = (byte)(uVar1 >> 0x18);
    uVar19 = (undefined4)*(undefined8 *)(iRam2013f26c + 0xf8);
    uVar7 = (undefined4)*(undefined8 *)(iRam2013f26c + 0x100);
    if ((((int)uVar1 < 0) &&
        (bVar10 = (byte)((in_fpscr & 0xfffffff) >> 0x18),
        fVar16 != -4.0 && fVar16 < -4.0 == NAN(fVar16))) &&
       (iVar5 = FUN_0ca9d8f0(uStack_80,uStack_7c,0,0x40240000), iVar5 != 0)) {
      uVar15 = *(undefined8 *)(iVar4 + 0x38);
      iVar5 = FUN_0caed990(uVar7,uVar8,uVar19,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                           (int)((ulonglong)uVar15 >> 0x20),(int)*(undefined8 *)(iVar4 + 0x30),
                           &uStack_98,&fStack_94);
      if (iVar5 != 0) {
        uVar8 = 0x39e;
        goto LAB_0caeab40;
      }
    }
    else {
      iVar5 = FUN_0caed990(uVar7,uVar8,uVar19,&uStack_98,&fStack_94);
      if (iVar5 != 0) {
        uVar8 = 0x3a2;
        goto LAB_0caeab40;
      }
    }
  }
  else {
    uVar14 = *(undefined8 *)(iVar5 + 0xf8);
    uVar12 = *(undefined8 *)(iVar5 + 0x100);
    iVar5 = FUN_0caed990((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,&uStack_98,
                         &fStack_94);
    if (iVar5 != 0) {
      uVar8 = 0x3a7;
      goto LAB_0caeab40;
    }
  }
  iVar4 = iRam2013f26c;
  puVar9 = (undefined8 *)(iRam2013f26c + 0x598);
  fVar13 = (float)((ulonglong)uVar12 >> 0x20);
  fVar16 = (float)*puVar9;
  iVar5 = FUN_0cae9ed8(fVar16,&uStack_98,&fStack_94,1);
  if (iVar5 == 0) {
    iVar6 = FUN_0caea55c(uStack_98,*(undefined4 *)puVar9,*(undefined4 *)(iVar4 + 0x59c),
                         *(undefined4 *)(iVar4 + 0x5a0),*(undefined4 *)(iVar4 + 0x5a4));
    uStack_78 = *(undefined4 *)puVar9;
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
      FUN_0cae9b78();
    }
    else {
      FUN_0cae9c08(uStack_78,afStack_74[0],afStack_74[1],afStack_74[2]);
    }
    iVar5 = FUN_0caea318(uStack_88,iRam2013f26c + 0x90,&uStack_84);
    if (iVar5 == 0) {
      if (*(char *)(iRam2013f26c + 0xa8) != '\x01') {
        return 0;
      }
      if (((*(short *)(iRam2013f26c + 0xae) == 0x101) && (*(char *)(iRam2013f26c + 0xb0) == '\x01'))
         && ((iVar6 == 3 &&
             (fVar17 = *(float *)(iRam2013f26c + 0x5c4) - 10.0,
             (char)(bVar10 & 0xf | (byte)(((uint)(fVar17 < fStack_94) << 0x1f) >> 0x18) |
                    (byte)(((uint)(fVar17 == fStack_94) << 0x1e) >> 0x18) |
                   (byte)(((uint)(fStack_94 <= fVar17) << 0x1d) >> 0x18)) < '\0')))) {
        uStack_78 = *(undefined4 *)(iRam2013f26c + 0x598);
        afStack_74[0] = *(float *)(iRam2013f26c + 0x59c);
        afStack_74[1] = *(float *)(iRam2013f26c + 0x5a0);
        afStack_74[2] = *(float *)(iRam2013f26c + 0x5a4);
        afStack_74[3] = *(float *)(iRam2013f26c + 0x5a8);
        uStack_64 = *(undefined4 *)(iRam2013f26c + 0x5ac);
        afStack_60[0] = *(float *)(iRam2013f26c + 0x5b0);
        afStack_60[1] = *(float *)(iRam2013f26c + 0x5b4);
        afStack_60[2] = *(float *)(iRam2013f26c + 0x5b8);
        afStack_60[3] = *(float *)(iRam2013f26c + 0x5bc);
        uStack_50 = *(undefined4 *)(iRam2013f26c + 0x5c0);
        uStack_4c = *(undefined4 *)(iRam2013f26c + 0x5c4);
        FUN_0cae9b78(uStack_98,uStack_78,afStack_74[0],afStack_74[1],afStack_74[2]);
        iVar6 = 1;
      }
      if (((*(short *)(iRam2013f26c + 0xae) == 0x303) && (*(char *)(iRam2013f26c + 0xb0) == '\x03'))
         && ((iVar6 == 1 &&
             (fVar17 = *(float *)(iRam2013f26c + 0x5c4) + 10.0,
             fVar17 != fStack_94 && fVar17 < fStack_94 == (NAN(fVar17) || NAN(fStack_94)))))) {
        uStack_78 = *(undefined4 *)(iRam2013f26c + 0x598);
        afStack_74[0] = *(float *)(iRam2013f26c + 0x59c);
        afStack_74[1] = *(float *)(iRam2013f26c + 0x5a0);
        afStack_74[2] = *(float *)(iRam2013f26c + 0x5a4);
        afStack_74[3] = *(float *)(iRam2013f26c + 0x5a8);
        uStack_64 = *(undefined4 *)(iRam2013f26c + 0x5ac);
        afStack_60[0] = *(float *)(iRam2013f26c + 0x5b0);
        afStack_60[1] = *(float *)(iRam2013f26c + 0x5b4);
        afStack_60[2] = *(float *)(iRam2013f26c + 0x5b8);
        afStack_60[3] = *(float *)(iRam2013f26c + 0x5bc);
        uStack_50 = *(undefined4 *)(iRam2013f26c + 0x5c0);
        uStack_4c = *(undefined4 *)(iRam2013f26c + 0x5c4);
        FUN_0cae9b78(uStack_98,uStack_78,afStack_74[0],afStack_74[1],afStack_74[2]);
        iVar6 = 3;
      }
      uStack_78 = *(undefined4 *)(iRam2013f26c + 0x598);
      afStack_74[0] = *(float *)(iRam2013f26c + 0x59c);
      afStack_74[1] = (float)*(undefined4 *)(iRam2013f26c + 0x5a0);
      afStack_74[2] = (float)*(undefined4 *)(iRam2013f26c + 0x5a4);
      afStack_74[3] = (float)*(undefined4 *)(iRam2013f26c + 0x5a8);
      uStack_64 = *(undefined4 *)(iRam2013f26c + 0x5ac);
      afStack_60[0] = *(float *)(iRam2013f26c + 0x5b0);
      afStack_60[1] = (float)*(undefined4 *)(iRam2013f26c + 0x5b4);
      afStack_60[2] = (float)*(undefined4 *)(iRam2013f26c + 0x5b8);
      afStack_60[3] = (float)*(undefined4 *)(iRam2013f26c + 0x5bc);
      uStack_50 = *(undefined4 *)(iRam2013f26c + 0x5c0);
      uStack_4c = *(undefined4 *)(iRam2013f26c + 0x5c4);
      iVar5 = iVar6;
      if (iVar6 == -1) {
        iVar5 = FUN_0caea55c(uStack_78,*(float *)(iRam2013f26c + 0x59c),
                             *(undefined4 *)(iRam2013f26c + 0x5a0),
                             *(undefined4 *)(iRam2013f26c + 0x5a4));
      }
      iVar4 = 0;
      if (iVar5 != 4) {
        iVar4 = iVar5;
      }
      fVar17 = (afStack_60[iVar5] + afStack_60[iVar4 + 1]) * 0.5;
      if (((byte)iVar5 & 0xfd) != 1) {
        fVar18 = fVar13 - fVar17;
        fVar11 = fVar16 + -(afStack_74[iVar5] + afStack_74[iVar4 + 1]) * 0.5;
        FUN_0c5614a8(fVar18 * fVar18 + fVar11 * fVar11);
        fVar17 = fVar17 + fVar18 * ((*(float *)(iRam2013f26c + 0x20) * 0.5) / fVar16);
      }
      fStack_8c = fVar17;
      iVar4 = iRam2013f26c;
      fStack_90 = fVar16;
      iVar5 = FUN_0cae9fe8((int)*(undefined8 *)(iRam2013f26c + 0x598),&fStack_90,&fStack_8c,1);
      if (iVar5 == 0) {
        uVar8 = FUN_0ca9d35c(fStack_8c);
        uVar7 = FUN_0ca9d35c(fStack_90);
        uVar12 = *(undefined8 *)(iVar4 + 0x100);
        iVar5 = FUN_0caedb90(uVar7,fVar13,uVar8,(int)((ulonglong)uVar14 >> 0x20),(int)uVar12,
                             (int)((ulonglong)uVar12 >> 0x20),(int)*(undefined8 *)(iVar4 + 0xf8),
                             param_1,param_2);
        iVar4 = iRam2013f26c;
        if (iVar5 == 0) {
          *(undefined1 *)(iRam2013f26c + 0xb0) = *(undefined1 *)(iRam2013f26c + 0xaf);
          uVar3 = *(undefined1 *)(iVar4 + 0xae);
          *(char *)(iVar4 + 0xae) = (char)iVar6;
          *(undefined1 *)(iVar4 + 0xaf) = uVar3;
          return 0;
        }
        uVar8 = 0x3c2;
      }
      else {
        uVar8 = 0x3c0;
      }
    }
    else {
      uVar8 = 0x3af;
    }
  }
  else {
    uVar8 = 0x3aa;
  }
LAB_0caeab40:
  FUN_0caed17c(2,iVar5,uVar8);
  return iVar5;
}



// FUN_0c0cf1a0 @ 0xc0cf1a0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0c7ade) */
/* WARNING: Removing unreachable block (ram,0x0c0c7b00) */
/* WARNING: Removing unreachable block (ram,0x0c0c7b1a) */
/* WARNING: Removing unreachable block (ram,0x0c0c7b20) */
/* WARNING: Removing unreachable block (ram,0x0c0c7b3a) */

void FUN_0c0cf1a0(void)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  byte bVar13;
  ushort uVar14;
  undefined4 uVar15;
  short *psVar16;
  int iVar17;
  int iVar18;
  undefined1 uVar19;
  undefined2 uVar20;
  short sVar21;
  char *pcVar22;
  float *pfVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint *unaff_r4;
  uint *puVar27;
  float *pfVar28;
  char cVar30;
  uint *puVar31;
  float *pfVar32;
  int iVar33;
  uint *puVar34;
  uint *puVar35;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar36;
  bool bVar37;
  float fVar38;
  float fVar39;
  uint uVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined8 unaff_d8;
  float fVar45;
  float unaff_s18;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  int iStack00000028;
  uint in_stack_00000040;
  char cStack00000048;
  char cStack00000050;
  char cStack00000051;
  char cStack00000052;
  short sStack00000054;
  short sStack00000056;
  short in_stack_00000058;
  float in_stack_0000005c;
  uint in_stack_00000060;
  uint in_stack_00000064;
  uint in_stack_00000070;
  uint in_stack_00000074;
  uint in_stack_00000078;
  uint *in_stack_0000007c;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  uint in_stack_00000090;
  undefined4 in_stack_00000094;
  int in_stack_00000098;
  undefined4 in_stack_0000009c;
  undefined4 in_stack_000000a0;
  undefined4 in_stack_000000a4;
  float *pfVar29;
  
  func_0x0c0eec04();
  iVar5 = func_0x0c0eeacc(4);
  *(undefined1 *)((int)unaff_r4 + 0xed9) = 0;
  if (((char)unaff_r4[3] != '\0') && (unaff_r4[0x27e] != 0 || unaff_r4[0x27f] != 0)) {
    uVar6 = unaff_r4[0x283] + 0x45 + (uint)(0x269b47ff < unaff_r4[0x282]);
    bVar37 = unaff_r11 <= unaff_r4[0x282] + 0xd964b800;
    iVar5 = (uVar6 - unaff_r10) - (uint)!bVar37;
    if (uVar6 <= unaff_r10 && (uint)bVar37 <= uVar6 - unaff_r10) {
      iVar5 = FUN_0c0cedf4();
    }
  }
  bVar37 = unaff_r4[0x14] == 0;
  bVar1 = unaff_r4[0x15] == 0;
  if (bVar37 && bVar1) {
    unaff_r4[0x14] = unaff_r11;
    unaff_r4[0x15] = unaff_r10;
  }
  if (bVar37 && bVar1) {
    unaff_r4[0x260] = unaff_r11;
  }
  if (bVar37 && bVar1) {
    unaff_r4[0x261] = unaff_r10;
  }
  if (((char)unaff_r4[3] != '\0') && (pcVar22 = (char *)unaff_r4[0x3ae], *pcVar22 != '\0')) {
    *(short *)(pcVar22 + 0x152) = *(short *)(pcVar22 + 0x152) + 1;
    if (*(ushort *)(unaff_r4[0x3ae] + 0x152) < 0xbb9) {
      return;
    }
    iVar5 = func_0x0c0eeacc(4,0x200a4ac2,0x200a6032,(int)cRam2ce47c6c);
    *(undefined1 *)unaff_r4[0x3ae] = 0;
    *(undefined2 *)(unaff_r4[0x3ae] + 0x152) = 0;
  }
  fVar39 = (float)unaff_d8;
  fVar45 = (float)((ulonglong)unaff_d8 >> 0x20);
  iVar5 = func_0x0c0eec0c(unaff_s18 * unaff_s18 + fVar39 * fVar39 + fVar45 * fVar45,iVar5);
  fVar38 = (float)func_0x0c0eebdc(unaff_r4[0x37a]);
  fVar38 = (float)func_0x0c0eeb24((uint)(fVar38 == 0.0) * iVar5 +
                                  (uint)(fVar38 != 0.0) * (int)fVar38,unaff_r4[0x37b]);
  if ((NAN(fVar38)) ||
     (fVar44 = ABS(fVar38), fVar44 != 3.4028235e+38 && fVar44 < 3.4028235e+38 == NAN(fVar44))) {
    func_0x0c0eec94(unaff_r4[0x37a]);
    func_0x0c0eeb5c(unaff_r4[0x37b]);
    func_0x0c0eeb94();
    func_0x0c0eeb94();
    func_0x0c0eeb94();
    func_0x0c0eec04();
    func_0x0c0eeacc(4,0x200a4ac2,0x200a6058,(int)cRam2ce47c6c);
    return;
  }
  FUN_0c0ce52c(iVar5,fVar38);
  fVar44 = fVar38;
  if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
    fVar44 = -fVar38;
  }
  unaff_r4[0x1b] = (uint)((float)unaff_r4[0x1b] + fVar44);
  unaff_r4[0x1c] = (uint)((float)unaff_r4[0x1c] + fVar39);
  unaff_r4[0x1d] = (uint)((float)unaff_r4[0x1d] + unaff_s18);
  unaff_r4[0x1e] = (uint)((float)unaff_r4[0x1e] + fVar45);
  *(char *)(unaff_r4 + 0x1a) = (char)unaff_r4[0x1a] + '\x01';
  if ((*(char *)((int)unaff_r4 + 0xe) != '\0') && (*(char *)(unaff_r4[0x3a3] + 0x138) == '\x03')) {
    fVar42 = fVar39 - fVar45;
    *(int *)(unaff_r4[0x3a2] + 0xf14) = *(int *)(unaff_r4[0x3a2] + 0xf14) + 1;
    uVar6 = unaff_r4[0x3a2];
    fVar44 = *(float *)(uVar6 + 0xd30);
    fVar43 = fVar38 - *(float *)(uVar6 + 0xd3c);
    if (fVar44 != 0.0) {
      if ((int)((uint)(fVar44 * (fVar39 - unaff_s18) < 0.0) << 0x1f) < 0) {
        *(float *)(uVar6 + 0xd40) = *(float *)(uVar6 + 0xd40) + 1.0;
      }
      if ((int)((uint)(fVar42 * *(float *)(unaff_r4[0x3a2] + 0xd34) < 0.0) << 0x1f) < 0) {
        pfVar23 = (float *)(unaff_r4[0x3a2] + 0xd40);
        *pfVar23 = *pfVar23 + 1.0;
      }
      fVar44 = (unaff_s18 - fVar45) * *(float *)(unaff_r4[0x3a2] + 0xd38);
      if ((int)((uint)(fVar44 < 0.0) << 0x1f) < 0) {
        pfVar23 = (float *)(unaff_r4[0x3a2] + 0xd40);
        fVar44 = *pfVar23 + 1.0;
        *pfVar23 = fVar44;
      }
    }
    if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
      fVar44 = -fVar39;
    }
    if (fVar39 != 0.0 && fVar39 < 0.0 == NAN(fVar39)) {
      fVar44 = fVar39;
    }
    if ((int)((uint)(*(float *)(unaff_r4[0x3a2] + 0xd44) < fVar44) << 0x1f) < 0) {
      *(float *)(unaff_r4[0x3a2] + 0xd44) = fVar44;
    }
    if (fVar45 == 0.0 || fVar45 < 0.0 != NAN(fVar45)) {
      fVar44 = -fVar45;
    }
    if (fVar45 != 0.0 && fVar45 < 0.0 == NAN(fVar45)) {
      fVar44 = fVar45;
    }
    if ((int)((uint)(*(float *)(unaff_r4[0x3a2] + 0xd48) < fVar44) << 0x1f) < 0) {
      *(float *)(unaff_r4[0x3a2] + 0xd48) = fVar44;
    }
    fVar44 = fVar39 - (float)unaff_r4[0x2da];
    if (fVar44 == 0.0 || fVar44 < 0.0 != NAN(fVar44)) {
      fVar44 = -fVar44;
    }
    *(float *)(unaff_r4[0x3a2] + 0xd4c) = *(float *)(unaff_r4[0x3a2] + 0xd4c) + fVar44;
    fVar44 = unaff_s18 - (float)unaff_r4[0x2db];
    if (fVar44 == 0.0 || fVar44 < 0.0 != NAN(fVar44)) {
      fVar44 = -fVar44;
    }
    fVar41 = *(float *)(unaff_r4[0x3a2] + 0xd50);
    *(float *)(unaff_r4[0x3a2] + 0xd50) = fVar41 + fVar44;
    *(float *)(unaff_r4[0x3a2] + 0xd54) = *(float *)(unaff_r4[0x3a2] + 0xd54) + fVar39;
    *(float *)(unaff_r4[0x3a2] + 0xd58) = *(float *)(unaff_r4[0x3a2] + 0xd58) + unaff_s18;
    if (fVar43 == 0.0 || fVar43 < 0.0 != NAN(fVar43)) {
      fVar41 = -fVar43;
    }
    *(float *)(unaff_r4[0x3a2] + 0xd5c) = *(float *)(unaff_r4[0x3a2] + 0xd5c) + fVar45;
    if (fVar43 != 0.0 && fVar43 < 0.0 == NAN(fVar43)) {
      fVar41 = fVar43;
    }
    *(float *)(unaff_r4[0x3a2] + 0xd60) = *(float *)(unaff_r4[0x3a2] + 0xd60) + fVar41;
    uVar6 = unaff_r4[0x3a2];
    if ((int)((uint)(fVar43 < 0.1) << 0x1f) < 0) {
      pfVar23 = (float *)(uVar6 + 0xd64);
LAB_0c0cf5fe:
      *pfVar23 = *pfVar23 + 1.0;
    }
    else {
      if (fVar43 < 0.2) {
        pfVar23 = (float *)(uVar6 + 0xd68);
        goto LAB_0c0cf5fe;
      }
      if (fVar43 < 0.2 == NAN(fVar43)) {
        pfVar23 = (float *)(uVar6 + 0xd6c);
        goto LAB_0c0cf5fe;
      }
    }
    *(float *)(unaff_r4[0x3a2] + 0xd30) = fVar39 - unaff_s18;
    *(float *)(unaff_r4[0x3a2] + 0xd34) = fVar42;
    *(float *)(unaff_r4[0x3a2] + 0xd38) = fVar42;
    *(float *)(unaff_r4[0x3a2] + 0xd3c) = fVar38;
  }
  if (*(char *)((int)unaff_r4 + 0x97e) != '\x01') {
    FUN_0c0ce124();
  }
  FUN_0c0ce9b0();
  if ((byte)unaff_r4[0x1a] < 0x19) {
    return;
  }
  uVar6 = *unaff_r4;
  *unaff_r4 = uVar6 + 1;
  unaff_r4[1] = unaff_r4[1] + (uint)(0xfffffffe < uVar6);
  if ((char)unaff_r4[3] != '\0') {
    FUN_0c0ce5e4();
  }
  iVar5 = 0x3c;
  iVar24 = 0;
  func_0x0c0eec04(*unaff_r4,unaff_r4[1]);
  if ((iVar5 == 0 && iVar24 == 0) && ((char)unaff_r4[3] != '\0')) {
    FUN_0c0cea18();
    iVar5 = FUN_0c0c72dc();
    if ((iVar5 == 0) && (*(char *)((int)unaff_r4 + 0x97e) != '\x01')) {
      func_0x0c0eec04();
      func_0x0c0eeacc(4,0x200a4ac2,0x200a6090,(int)cRam2ce47c6c);
      FUN_0c0ceb3c();
    }
  }
  iVar5 = 0x1e;
  iVar24 = 0;
  func_0x0c0eec04(*unaff_r4,unaff_r4[1]);
  if ((iVar5 == 0 && iVar24 == 0) &&
     (*(int *)(unaff_r4[0x3a3] + 0x130) != 0 || *(int *)(unaff_r4[0x3a3] + 0x134) != 0)) {
    FUN_0c0d425c(unaff_r4[0x3a2],unaff_r4 + 0xd,6);
    uVar6 = unaff_r4[0x3a3];
    if ((*(ushort *)(uVar6 + 300) < 300) &&
       (*(int *)(uVar6 + 0x130) != 0 || *(int *)(uVar6 + 0x134) != 0)) {
      *(char *)(uVar6 + *(ushort *)(uVar6 + 300)) =
           (0.0 < (float)unaff_r4[0x11]) * (char)(int)(float)unaff_r4[0x11];
      *(short *)(unaff_r4[0x3a3] + 300) = *(short *)(unaff_r4[0x3a3] + 300) + 1;
    }
    uVar14 = *(ushort *)(unaff_r4[0x3a3] + 300);
    bVar37 = 299 < uVar14;
    if (bVar37) {
      uVar14 = 300;
    }
    if (bVar37) {
      *(ushort *)(unaff_r4[0x3a3] + 300) = uVar14;
    }
  }
  func_0x0c0eec5c((float)unaff_r4[0x1c] / 25.0,unaff_r4[0x1f]);
  func_0x0c0eec5c((float)unaff_r4[0x1d] / 25.0,unaff_r4[0x20]);
  func_0x0c0eec5c((float)unaff_r4[0x1e] / 25.0,unaff_r4[0x21]);
  fVar38 = (float)unaff_r4[0x1b];
  if (fVar38 != 2.0 && fVar38 < 2.0 == NAN(fVar38)) goto LAB_0c0cf7c0;
  if (fVar38 != 1.02 && fVar38 < 1.02 == NAN(fVar38)) goto LAB_0c0cfe9e;
  fVar38 = (float)func_0x0c0eec84(unaff_r4[0x22],2);
  if ((fVar38 == 2.0) && (fVar38 = (float)func_0x0c0eec84(unaff_r4[0x22],1), fVar38 == 2.0)) {
    iVar5 = 0xe;
    cVar30 = '\0';
    do {
      fVar38 = (float)func_0x0c0eec84(unaff_r4[0x24],iVar5);
      if ((int)((uint)(fVar38 < 2.0) << 0x1f) < 0) {
        fVar38 = (float)func_0x0c0eec84(unaff_r4[0x24],iVar5 + -1);
        if ((fVar38 == 2.0) &&
           (fVar38 = (float)func_0x0c0eec84(unaff_r4[0x23],iVar5), fVar38 == 1.0)) {
          fVar38 = (float)func_0x0c0eec84(unaff_r4[0x23],iVar5 + -1);
          fVar39 = (float)func_0x0c0eec84(unaff_r4[0x23],iVar5);
          if (fVar38 != fVar39 && fVar38 < fVar39 == (NAN(fVar38) || NAN(fVar39))) {
            cVar30 = cVar30 + '\x01';
          }
        }
      }
      iVar5 = iVar5 + -2;
    } while (iVar5 != 0);
    if (cVar30 == '\a') goto LAB_0c0d0276;
    fVar38 = (float)func_0x0c0eec84(unaff_r4[0x1f],0);
    fVar39 = (float)func_0x0c0eec84(unaff_r4[0x1f],2);
    fVar38 = fVar38 - fVar39;
    if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
      fVar38 = (float)func_0x0c0eec84(unaff_r4[0x1f],0);
      fVar39 = (float)func_0x0c0eec84(unaff_r4[0x1f],2);
      if (-1 < (int)((uint)(fVar38 - fVar39 < -0.4) << 0x1f)) goto LAB_0c0cffdc;
LAB_0c0cf7c0:
      uVar6 = 0;
    }
    else {
      fVar38 = (float)func_0x0c0eec84(unaff_r4[0x1f],0);
      fVar39 = (float)func_0x0c0eec84(unaff_r4[0x1f],2);
      fVar38 = fVar38 - fVar39;
      if (fVar38 != 0.4 && fVar38 < 0.4 == NAN(fVar38)) goto LAB_0c0cf7c0;
LAB_0c0cffdc:
      fVar38 = (float)func_0x0c0eec84(unaff_r4[0x20],0);
      fVar39 = (float)func_0x0c0eec84(unaff_r4[0x20],2);
      fVar38 = fVar38 - fVar39;
      if (fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38)) {
        fVar38 = (float)func_0x0c0eec84(unaff_r4[0x20],0);
        fVar39 = (float)func_0x0c0eec84(unaff_r4[0x20],2);
        fVar38 = fVar38 - fVar39;
        if (fVar38 == 0.4 || fVar38 < 0.4 != NAN(fVar38)) goto LAB_0c0d0082;
        goto LAB_0c0cf7c0;
      }
      fVar38 = (float)func_0x0c0eec84(unaff_r4[0x20],0);
      fVar39 = (float)func_0x0c0eec84(unaff_r4[0x20],2);
      if ((int)((uint)(fVar38 - fVar39 < -0.4) << 0x1f) < 0) goto LAB_0c0cf7c0;
LAB_0c0d0082:
      fVar38 = (float)func_0x0c0eec84(unaff_r4[0x21],0);
      fVar39 = (float)func_0x0c0eec84(unaff_r4[0x21],2);
      fVar38 = fVar38 - fVar39;
      if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
        fVar38 = (float)func_0x0c0eec84(unaff_r4[0x21],0);
        fVar39 = (float)func_0x0c0eec84(unaff_r4[0x21],2);
        if ((int)((uint)(fVar38 - fVar39 < -0.4) << 0x1f) < 0) goto LAB_0c0cf7c0;
      }
      else {
        fVar38 = (float)func_0x0c0eec84(unaff_r4[0x21],0);
        fVar39 = (float)func_0x0c0eec84(unaff_r4[0x21],2);
        fVar38 = fVar38 - fVar39;
        if (fVar38 != 0.4 && fVar38 < 0.4 == NAN(fVar38)) goto LAB_0c0cf7c0;
      }
      fVar38 = (float)func_0x0c0eec84(unaff_r4[0x1f],0);
      fVar39 = (float)func_0x0c0eec84(unaff_r4[0x1f],2);
      fVar38 = fVar38 - fVar39;
      if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
        fVar38 = (float)func_0x0c0eec84(unaff_r4[0x1f],0);
        fVar39 = (float)func_0x0c0eec84(unaff_r4[0x1f],2);
        if (-1 < (int)((uint)(fVar38 - fVar39 < -0.2) << 0x1f)) {
LAB_0c0d0176:
          fVar38 = (float)func_0x0c0eec84(unaff_r4[0x20],0);
          fVar39 = (float)func_0x0c0eec84(unaff_r4[0x20],2);
          fVar38 = fVar38 - fVar39;
          if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
            fVar38 = (float)func_0x0c0eec84(unaff_r4[0x20],0);
            fVar39 = (float)func_0x0c0eec84(unaff_r4[0x20],2);
            if (-1 < (int)((uint)(fVar38 - fVar39 < -0.2) << 0x1f)) {
LAB_0c0d01f6:
              fVar38 = (float)func_0x0c0eec84(unaff_r4[0x21],0);
              fVar39 = (float)func_0x0c0eec84(unaff_r4[0x21],2);
              fVar38 = fVar38 - fVar39;
              if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                fVar38 = (float)func_0x0c0eec84(unaff_r4[0x21],0);
                fVar39 = (float)func_0x0c0eec84(unaff_r4[0x21],2);
                if (-1 < (int)((uint)(fVar38 - fVar39 < -0.2) << 0x1f)) goto LAB_0c0d0276;
              }
              else {
                fVar38 = (float)func_0x0c0eec84(unaff_r4[0x21],0);
                fVar39 = (float)func_0x0c0eec84(unaff_r4[0x21],2);
                fVar38 = fVar38 - fVar39;
                if (fVar38 == 0.2 || fVar38 < 0.2 != NAN(fVar38)) goto LAB_0c0d0276;
              }
            }
          }
          else {
            fVar38 = (float)func_0x0c0eec84(unaff_r4[0x20],0);
            fVar39 = (float)func_0x0c0eec84(unaff_r4[0x20],2);
            fVar38 = fVar38 - fVar39;
            if (fVar38 == 0.2 || fVar38 < 0.2 != NAN(fVar38)) goto LAB_0c0d01f6;
          }
        }
      }
      else {
        fVar38 = (float)func_0x0c0eec84(unaff_r4[0x1f],0);
        fVar39 = (float)func_0x0c0eec84(unaff_r4[0x1f],2);
        fVar38 = fVar38 - fVar39;
        if (fVar38 == 0.2 || fVar38 < 0.2 != NAN(fVar38)) goto LAB_0c0d0176;
      }
LAB_0c0cfe9e:
      uVar6 = 1;
    }
  }
  else {
LAB_0c0d0276:
    uVar6 = 2;
  }
  iVar5 = 0;
  *(undefined1 *)((int)unaff_r4 + 0xaab) = 0;
  fVar38 = (float)unaff_r4[0x1b];
  func_0x0c0eec5c((float)uVar6,unaff_r4[0x22]);
  uVar7 = unaff_r4[0x276];
  if ((byte)unaff_r4[0x275] == uVar6) {
    unaff_r4[0x276] = uVar7 + 1;
    if (*(char *)((int)unaff_r4 + 0xaab) == '\0') {
      uVar46 = func_0x0c0eeb94(fVar38);
      uVar46 = func_0x0c0eebec(unaff_r4[0x2ac],unaff_r4[0x2ad],(int)uVar46,
                               (int)((ulonglong)uVar46 >> 0x20));
      fVar45 = fVar38 * fVar38;
      *(undefined8 *)(unaff_r4 + 0x2ac) = uVar46;
      uVar46 = func_0x0c0eeb94(fVar45);
      uVar46 = func_0x0c0eebec(unaff_r4[0x2ae],unaff_r4[0x2af],(int)uVar46,
                               (int)((ulonglong)uVar46 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2ae) = uVar46;
      fVar39 = (float)func_0x0c0eec84(unaff_r4[0x1f],2);
      uVar46 = func_0x0c0eeb94(fVar39);
      uVar15 = (undefined4)((ulonglong)uVar46 >> 0x20);
      uVar7 = func_0x0c0eec84(unaff_r4[0x20],2);
      uVar47 = func_0x0c0eeb94(uVar7);
      uVar11 = (undefined4)((ulonglong)uVar47 >> 0x20);
      uVar40 = func_0x0c0eec84(unaff_r4[0x21],2);
      uVar48 = func_0x0c0eeb94(uVar40);
      uVar10 = (undefined4)((ulonglong)uVar48 >> 0x20);
      uVar49 = func_0x0c0eebec(unaff_r4[0x2b0],unaff_r4[0x2b1],(int)uVar46,uVar15);
      *(undefined8 *)(unaff_r4 + 0x2b0) = uVar49;
      uVar49 = func_0x0c0eebec(unaff_r4[0x2b2],unaff_r4[0x2b3],(int)uVar47,uVar11);
      *(undefined8 *)(unaff_r4 + 0x2b2) = uVar49;
      uVar49 = func_0x0c0eebec(unaff_r4[0x2b4],unaff_r4[0x2b5],(int)uVar48,uVar10);
      *(undefined8 *)(unaff_r4 + 0x2b4) = uVar49;
      uVar46 = func_0x0c0eeaec((int)uVar46,uVar15);
      uVar46 = func_0x0c0eebec(unaff_r4[0x2b6],unaff_r4[0x2b7],(int)uVar46,
                               (int)((ulonglong)uVar46 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2b6) = uVar46;
      uVar46 = func_0x0c0eeaec((int)uVar47,uVar11);
      uVar46 = func_0x0c0eebec(unaff_r4[0x2b8],unaff_r4[0x2b9],(int)uVar46,
                               (int)((ulonglong)uVar46 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2b8) = uVar46;
      uVar46 = func_0x0c0eeaec((int)uVar48,uVar10);
      uVar46 = func_0x0c0eebec(unaff_r4[0x2ba],unaff_r4[699],(int)uVar46,
                               (int)((ulonglong)uVar46 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2ba) = uVar46;
      cVar30 = (char)unaff_r4[0x2c5];
      in_stack_0000005c = fVar39;
      in_stack_00000060 = uVar7;
      in_stack_00000064 = uVar40;
      if (cVar30 == '\0') {
        unaff_r4[700] = (uint)fVar39;
        unaff_r4[0x2bd] = uVar7;
        unaff_r4[0x2be] = uVar40;
      }
      pfVar23 = &stack0x0000005c;
      pfVar32 = (float *)(unaff_r4 + 0x2bf);
      pfVar28 = (float *)(unaff_r4 + 700);
      do {
        pfVar29 = pfVar28 + 1;
        fVar39 = *pfVar23;
        pfVar23 = pfVar23 + 1;
        fVar39 = fVar39 - *pfVar28;
        pfVar28[3] = pfVar28[3] + fVar39;
        pfVar28[6] = pfVar28[6] + fVar39 * fVar39;
        pfVar28 = pfVar29;
      } while (pfVar32 != pfVar29);
      *(char *)(unaff_r4 + 0x2c5) = cVar30 + '\x01';
      if (0x3b < (byte)(cVar30 + 1U)) {
        fVar39 = 0.0;
        pfVar23 = pfVar32;
        do {
          pfVar28 = pfVar23 + 1;
          fVar44 = pfVar23[3] / 60.0 + -(*pfVar23 / 60.0) * (*pfVar23 / 60.0);
          if (fVar44 == 0.0 || fVar44 < 0.0 != NAN(fVar44)) {
            fVar44 = -fVar44;
          }
          fVar44 = (float)func_0x0c0eec0c(fVar44);
          fVar39 = fVar39 + fVar44 * 1000.0;
          pfVar23 = pfVar28;
        } while ((float *)(unaff_r4 + 0x2c2) != pfVar28);
        bVar37 = fVar39 < 65535.0;
        bVar1 = fVar39 == 65535.0;
        bVar2 = NAN(fVar39);
        if (bVar1 || bVar37 != bVar2) {
          fVar39 = (float)((uint)(0.0 < fVar39) * (int)fVar39);
        }
        uVar20 = SUB42(fVar39,0);
        *(short *)((int)unaff_r4 + 0xb16) = (short)unaff_r4[0x2c6];
        *(undefined2 *)(unaff_r4 + 0x2c6) = *(undefined2 *)((int)unaff_r4 + 0xb1a);
        if (!bVar1 && bVar37 == bVar2) {
          uVar20 = 0xffff;
        }
        *(undefined2 *)((int)unaff_r4 + 0xb1a) = uVar20;
        if (*(char *)((int)unaff_r4 + 0xb15) != -1) {
          *(char *)((int)unaff_r4 + 0xb15) = *(char *)((int)unaff_r4 + 0xb15) + '\x01';
        }
        *(undefined1 *)(unaff_r4 + 0x2c5) = 0;
        func_0x0c0eea04(pfVar32,0,0x18);
      }
      if (((char)unaff_r4[0x275] == '\x02') && (uVar7 = unaff_r4[0x276], 4 < uVar7)) {
        uVar40 = (uVar7 - 3) - (uint)(ushort)unaff_r4[0x2d3];
        pfVar23 = (float *)(unaff_r4 + 0x2d8);
        fVar39 = *pfVar23 / (float)(longlong)(int)uVar40;
        if (uVar7 < 0xb) {
          fVar39 = fVar38 - fVar39;
          if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
            uVar40 = (uint)(fVar39 != -0.3 && fVar39 < -0.3 == NAN(fVar39));
          }
          else {
            iVar5 = (uint)(fVar39 < 0.3) << 0x1f;
            if (iVar5 < 0) {
              uVar40 = 1;
            }
            if (-1 < iVar5) {
              uVar40 = 0;
            }
          }
          if (uVar40 != 0) {
            *pfVar23 = fVar38 + *pfVar23;
            unaff_r4[0x2d9] = (uint)((float)unaff_r4[0x2d9] + fVar45);
          }
        }
        else {
          pfVar28 = (float *)(unaff_r4 + 0x2d9);
          fVar44 = *pfVar28 / (float)(longlong)(int)uVar40 + -fVar39 * fVar39;
          if (fVar44 == 0.0 || fVar44 < 0.0 != NAN(fVar44)) {
            fVar44 = -fVar44;
          }
          fVar44 = (float)func_0x0c0eec0c(fVar44);
          fVar39 = fVar39 + fVar44 * 4.0;
          if ((fVar38 == fVar39 || fVar38 < fVar39 != (NAN(fVar38) || NAN(fVar39))) ||
             (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39))) {
            *pfVar23 = *pfVar23 + fVar38;
            *pfVar28 = *pfVar28 + fVar45;
          }
          else {
            *(short *)(unaff_r4 + 0x2d3) = (short)unaff_r4[0x2d3] + 1;
            unaff_r4[0x2d4] = unaff_r4[0x2d6];
            unaff_r4[0x2d5] = unaff_r4[0x2d7];
            unaff_r4[0x2d6] = unaff_r11;
            unaff_r4[0x2d7] = unaff_r10;
          }
        }
      }
    }
  }
  else {
    in_stack_0000005c = 0.0;
    in_stack_00000060 = 0;
    in_stack_00000064 = 0;
    if (*(char *)((int)unaff_r4 + 0xaab) == '\0') {
      if ((uVar7 < 4) || ((byte)unaff_r4[0x275] != 2)) {
        iVar5 = 0;
        iStack00000028 = 0;
      }
      else {
        uVar46 = func_0x0c0ee9b4(uVar7 - 1);
        uVar11 = (undefined4)((ulonglong)uVar46 >> 0x20);
        uVar15 = (undefined4)uVar46;
        func_0x0c0ee9cc(unaff_r4[0x2ac],unaff_r4[0x2ad],uVar15,uVar11);
        fVar38 = (float)func_0x0c0eec1c();
        func_0x0c0ee9cc(unaff_r4[0x2ae],unaff_r4[0x2af],uVar15,uVar11);
        fVar39 = (float)func_0x0c0eec1c();
        fVar39 = fVar39 + fVar38 * -fVar38;
        if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
          fVar39 = -fVar39;
        }
        fVar38 = (float)func_0x0c0eec0c(fVar39);
        iStack00000028 = (int)(fVar38 * 100.0);
        iVar5 = 0;
        puVar27 = unaff_r4 + 0x2b0;
        piVar8 = (int *)&stack0x0000005c;
        do {
          puVar31 = puVar27 + 2;
          func_0x0c0ee9cc(*puVar27,puVar27[1],uVar15,uVar11);
          fVar38 = (float)func_0x0c0eec1c();
          func_0x0c0ee9cc(puVar27[6],puVar27[7],uVar15,uVar11);
          fVar39 = (float)func_0x0c0eec1c();
          fVar39 = fVar39 + fVar38 * -fVar38;
          if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
            fVar39 = -fVar39;
          }
          fVar39 = (float)func_0x0c0eec0c(fVar39);
          iVar5 = iVar5 + (int)(fVar39 * 1000.0);
          if (10 < unaff_r4[0x276]) {
            *piVar8 = (int)(fVar38 * 100.0);
          }
          puVar27 = puVar31;
          piVar8 = piVar8 + 1;
        } while (unaff_r4 + 0x2b6 != puVar31);
        bVar13 = *(byte *)((int)unaff_r4 + 0x32b);
        uVar7 = (uint)bVar13;
        if (uVar7 < 0x75) {
          iVar9 = 600;
          iVar24 = 0xfff;
          if (iVar5 < 0x1000) {
            iVar24 = iVar5;
          }
          func_0x0c0eec04(*unaff_r4,unaff_r4[1],600,0);
          iVar12 = iStack00000028;
          if (0xfe < iStack00000028) {
            iVar12 = 0xff;
          }
          *(char *)((int)unaff_r4 + uVar7 + 0x32c) = (char)iVar9;
          *(char *)((int)unaff_r4 + uVar7 + 0x32e) = (char)iVar24;
          *(char *)((int)unaff_r4 + uVar7 + 0x32d) = (char)iVar12;
          *(byte *)((int)unaff_r4 + uVar7 + 0x32f) =
               (byte)((uint)(iVar24 << 0x14) >> 0x1c) + (char)(((uint)(iVar9 << 0x10) >> 0x18) << 4)
          ;
          *(byte *)((int)unaff_r4 + 0x32b) = bVar13 + 4;
        }
      }
      if (uVar6 == 2) {
        iVar24 = 0;
      }
      else {
        if ((ushort)unaff_r4[0x2d3] != 0) {
          uVar7 = unaff_r4[0x2d6];
          if (uVar7 != 0 || unaff_r4[0x2d7] != 0) {
            uVar40 = uVar7 + 0x540be400;
            uVar7 = unaff_r4[0x2d7] + 2 + (uint)(0xabf41bff < uVar7);
            bVar37 = (uint)(uVar40 <= unaff_r11) <= unaff_r10 - uVar7;
            if (unaff_r10 <= uVar7 && bVar37) {
              uVar40 = (ushort)unaff_r4[0x2d3] - 1;
            }
            if (unaff_r10 <= uVar7 && bVar37) {
              *(short *)(unaff_r4 + 0x2d3) = (short)uVar40;
            }
          }
        }
        sVar21 = (short)unaff_r4[0x2d3];
        if (sVar21 != 0) {
          uVar7 = unaff_r4[0x2d4];
          if (uVar7 != 0 || unaff_r4[0x2d5] != 0) {
            uVar40 = unaff_r4[0x2d5] + 2 + (uint)(0xabf41bff < uVar7);
            bVar37 = (uint)(uVar7 + 0x540be400 <= unaff_r11) <= unaff_r10 - uVar40;
            if (unaff_r10 <= uVar40 && bVar37) {
              sVar21 = sVar21 + -1;
            }
            if (unaff_r10 <= uVar40 && bVar37) {
              *(short *)(unaff_r4 + 0x2d3) = sVar21;
            }
          }
        }
        if ((ushort)unaff_r4[0x2d3] == 0) {
          iVar24 = 0;
        }
        else {
          iVar24 = (int)(((float)(ushort)unaff_r4[0x2d3] * 100.0 * 60.0) / (float)unaff_r4[0x276]);
        }
        if ((in_stack_0000005c != 0.0 || in_stack_00000060 != 0) || in_stack_00000064 != 0) {
          iVar9 = 0;
          _cStack00000050 = 0;
          _sStack00000054 = 0;
          in_stack_00000058 = 0;
          cStack00000052 = '\0';
          piVar8 = (int *)&stack0x0000005c;
          psVar16 = &stack0x00000054;
          do {
            iVar33 = *piVar8;
            iVar12 = iVar33;
            if (iVar33 < -0x4000) {
              iVar12 = -0x4000;
            }
            if (0x3ffe < iVar12) {
              iVar12 = 0x3fff;
            }
            sVar21 = (short)iVar12;
            if (iVar33 < 0) {
              sVar21 = -sVar21;
              *(undefined1 *)((int)&stack0x00000050 + iVar9) = 1;
            }
            iVar9 = iVar9 + 1;
            if (iVar33 < 0) {
              *psVar16 = sVar21;
            }
            else {
              *psVar16 = sVar21;
            }
            piVar8 = piVar8 + 1;
            psVar16 = psVar16 + 1;
          } while (iVar9 != 3);
          bVar13 = *(byte *)((int)unaff_r4 + 0x3b7);
          uVar7 = (uint)bVar13;
          if (uVar7 < 0xe9) {
            iVar12 = 600;
            iVar9 = 0x1ff;
            if (iVar24 < 0x200) {
              iVar9 = iVar24;
            }
            func_0x0c0eec04(*unaff_r4,unaff_r4[1],600,0);
            *(char *)((int)unaff_r4 + uVar7 + 0x3b8) = (char)iVar12;
            *(char *)((int)unaff_r4 + uVar7 + 0x3b9) = (char)_sStack00000054;
            *(byte *)((int)unaff_r4 + uVar7 + 0x3bd) =
                 (byte)(iVar12 >> 2) & 0xc0 | (byte)((uint)((int)sStack00000054 << 0x12) >> 0x1a);
            *(char *)((int)unaff_r4 + uVar7 + 0x3ba) = (char)((uint)_sStack00000054 >> 0x10);
            *(char *)((int)unaff_r4 + uVar7 + 0x3bc) = (char)iVar9;
            *(char *)((int)unaff_r4 + uVar7 + 0x3bb) = (char)in_stack_00000058;
            *(byte *)((int)unaff_r4 + uVar7 + 0x3be) =
                 (byte)((uint)((int)sStack00000056 << 0x12) >> 0x1a) +
                 cStack00000050 * -0x80 + cStack00000051 * '@';
            *(byte *)((int)unaff_r4 + uVar7 + 0x3bf) =
                 ((byte)((uint)((int)in_stack_00000058 << 0x12) >> 0x1a) | (byte)(iVar9 >> 2) & 0x40
                 ) + cStack00000052 * -0x80;
            *(byte *)((int)unaff_r4 + 0x3b7) = bVar13 + 8;
          }
        }
        *(undefined2 *)(unaff_r4 + 0x2d3) = 0;
        func_0x0c0eea04(unaff_r4 + 0x2d8,0,8);
        func_0x0c0eea04(unaff_r4 + 0x2d4,0,0x10);
      }
    }
    else {
      iVar24 = 0;
      iStack00000028 = 0;
    }
    uVar7 = unaff_r4[0x276];
    if ((0x14 < uVar7) && (0 < iStack00000028)) {
      fVar38 = 1.0;
      if (599 < uVar7) {
        fVar38 = 0.6;
      }
      iVar9 = (int)((600.0 - (float)uVar7) / 100.0 + (float)(longlong)(iStack00000028 + -10) +
                   ((float)(longlong)(iVar5 + -0x78) * fVar38) / 10.0);
      if (iVar9 < 5) {
        *(short *)(unaff_r4 + 0x2ce) = (short)unaff_r4[0x2ce] + 1;
        if (unaff_r4[0x2ca] == 0 && unaff_r4[0x2cb] == 0) {
          fVar38 = (float)func_0x0c0eea7c();
          uVar46 = func_0x0c0eea1c(fVar38 + -(float)uVar7 * 1e+09);
          *(undefined8 *)(unaff_r4 + 0x2ca) = uVar46;
        }
      }
      else {
        *(undefined2 *)(unaff_r4 + 0x2ce) = 0;
        unaff_r4[0x2ca] = 0;
        unaff_r4[0x2cb] = 0;
        if (9 < iVar9) {
          *(short *)((int)unaff_r4 + 0xb3a) = *(short *)((int)unaff_r4 + 0xb3a) + 1;
          if (unaff_r4[0x2cc] == 0 && unaff_r4[0x2cd] == 0) {
            unaff_r4[0x2cc] = unaff_r11;
            unaff_r4[0x2cd] = unaff_r10;
          }
          goto LAB_0c0d06e4;
        }
      }
      *(undefined2 *)((int)unaff_r4 + 0xb3a) = 0;
      unaff_r4[0x2cc] = 0;
      unaff_r4[0x2cd] = 0;
    }
LAB_0c0d06e4:
    uVar40 = in_stack_00000064;
    uVar7 = in_stack_00000060;
    fVar38 = in_stack_0000005c;
    if (((in_stack_0000005c != 0.0 || in_stack_00000060 != 0) || in_stack_00000064 != 0) &&
       (*(char *)((int)unaff_r4 + 0x97e) != '\x01')) {
      iVar33 = 0;
      bVar37 = false;
      iVar12 = (int)(short)((short)*(undefined4 *)(unaff_r4[0x24] + 4) + -1);
      iVar9 = iVar12;
      for (; -1 < iVar12; iVar12 = (int)(short)((short)iVar12 + -1)) {
        fVar39 = (float)func_0x0c0eec84(unaff_r4[0x23],iVar9);
        iVar33 = iVar33 + (int)fVar39;
        if (bVar37) {
LAB_0c0d0860:
          bVar37 = true;
        }
        else {
          fVar45 = (float)func_0x0c0eec84(unaff_r4[0x24],iVar9);
          cStack00000048 = (char)(int)fVar45;
          if ((cStack00000048 == '\x02') && (10 < (int)fVar39)) {
            fVar39 = (float)func_0x0c0eec84(unaff_r4[0x2cf],iVar9);
            fVar45 = (float)func_0x0c0eec84(unaff_r4[0x2d0],iVar9);
            fVar44 = (float)func_0x0c0eec84(unaff_r4[0x2d1],iVar9);
            iVar25 = (int)fVar39 - (int)fVar38;
            iVar17 = (int)fVar45 - uVar7;
            if (iVar25 < 0) {
              iVar25 = -iVar25;
            }
            if (iVar17 < 0) {
              iVar17 = -iVar17;
            }
            iVar18 = (int)fVar44 - uVar40;
            if (iVar18 < 0) {
              iVar18 = -iVar18;
            }
            uVar26 = iVar25 + iVar17 + iVar18;
            uVar36 = uVar26;
            if (200 < (int)uVar26) {
              uVar36 = unaff_r4[0x37d] + 1;
            }
            if (200 < (int)uVar26) {
              unaff_r4[0x37d] = uVar36;
            }
            goto LAB_0c0d0860;
          }
        }
        iVar9 = iVar9 + -1;
      }
      if ((bVar37) || (0x77 < iVar33)) {
        if (0xb4 < unaff_r4[0x276]) goto LAB_0c0d077a;
      }
      else if (0xb4 < unaff_r4[0x276]) {
        if ((unaff_r4[0x37e] != 0) || ((short)unaff_r4[0x37f] != 0)) {
          iVar9 = (int)(short)unaff_r4[0x37e] - (int)fVar38;
          iVar12 = (int)*(short *)((int)unaff_r4 + 0xdfa) - uVar7;
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          iVar33 = (int)(short)unaff_r4[0x37f] - uVar40;
          if (iVar33 < 0) {
            iVar33 = -iVar33;
          }
          if (400 < iVar9 + iVar12 + iVar33) {
            unaff_r4[0x37d] = unaff_r4[0x37d] + 2;
          }
        }
LAB_0c0d077a:
        *(short *)(unaff_r4 + 0x37e) = SUB42(fVar38,0);
        *(short *)((int)unaff_r4 + 0xdfa) = (short)uVar7;
        *(short *)(unaff_r4 + 0x37f) = (short)uVar40;
      }
    }
    func_0x0c0eec5c((float)(byte)unaff_r4[0x275],unaff_r4[0x24]);
    func_0x0c0eec5c((float)unaff_r4[0x276],unaff_r4[0x23]);
    func_0x0c0eec5c((float)(longlong)iStack00000028,unaff_r4[0x2c8]);
    func_0x0c0eec5c((float)(longlong)iVar5,unaff_r4[0x2c9]);
    func_0x0c0eec5c((float)(longlong)(int)fVar38,unaff_r4[0x2cf]);
    func_0x0c0eec5c((float)(longlong)(int)uVar7,unaff_r4[0x2d0]);
    func_0x0c0eec5c((float)(longlong)(int)uVar40,unaff_r4[0x2d1]);
    func_0x0c0eec5c((float)(longlong)iVar24,unaff_r4[0x2d2]);
    unaff_r4[0x2ac] = 0;
    unaff_r4[0x2ad] = 0;
    func_0x0c0eea04(unaff_r4 + 0x2b0,0,0x18);
    unaff_r4[0x2ae] = 0;
    unaff_r4[0x2af] = 0;
    func_0x0c0eea04(unaff_r4 + 0x2b6,0,0x18);
    FUN_0c0c7264();
    unaff_r4[0x276] = 1;
  }
  if ((uVar6 == 2) && (*(ushort *)(unaff_r4[0x3ac] + 0x272) < 0x46)) {
    uVar7 = unaff_r4[0x3a3];
    uVar40 = *(uint *)(uVar7 + 0x140);
    if (uVar40 != 0 || *(int *)(uVar7 + 0x144) != 0) {
      *(uint *)(uVar7 + 0x140) = uVar40 + 1;
      *(uint *)(uVar7 + 0x144) = *(int *)(uVar7 + 0x144) + (uint)(0xfffffffe < uVar40);
    }
  }
  if ((char)unaff_r4[3] == '\0') {
    FUN_0c0c6dcc();
    func_0x0c0eea3c(0,unaff_r4[0x24]);
    func_0x0c0eea3c(0,unaff_r4[0x23]);
    func_0x0c0eea3c(0,unaff_r4[0x2c8]);
    func_0x0c0eea3c(0,unaff_r4[0x2c9]);
    func_0x0c0eea3c(0,unaff_r4[0x2d2]);
    func_0x0c0eea3c(0,unaff_r4[0x2cf]);
    func_0x0c0eea3c(0,unaff_r4[0x2d0]);
    func_0x0c0eea3c(0,unaff_r4[0x2d1]);
    *(undefined2 *)(unaff_r4 + 0x2d3) = 0;
    unaff_r4[0x276] = 1;
    FUN_0c0c7264();
  }
  else {
    *(char *)((int)unaff_r4 + (char)unaff_r4[0x251] + 0x958) =
         *(char *)((int)unaff_r4 + (char)unaff_r4[0x251] + 0x958) + -1;
    *(char *)((int)unaff_r4 + (char)unaff_r4[0x247] + 0x95b) =
         *(char *)((int)unaff_r4 + (char)unaff_r4[0x247] + 0x95b) + -1;
    *(char *)((int)unaff_r4 + (char)unaff_r4[0x238] + 0x95e) =
         *(char *)((int)unaff_r4 + (char)unaff_r4[0x238] + 0x95e) + -1;
    *(short *)((int)unaff_r4 + (char)unaff_r4[0x20b] * 2 + 0x962) =
         *(short *)((int)unaff_r4 + (char)unaff_r4[0x20b] * 2 + 0x962) + -1;
    *(short *)((int)unaff_r4 + (char)unaff_r4[0x1c0] * 2 + 0x968) =
         *(short *)((int)unaff_r4 + (char)unaff_r4[0x1c0] * 2 + 0x968) + -1;
    *(short *)((int)unaff_r4 + (char)unaff_r4[0x175] * 2 + 0x96e) =
         *(short *)((int)unaff_r4 + (char)unaff_r4[0x175] * 2 + 0x96e) + -1;
    *(short *)((int)unaff_r4 + (char)unaff_r4[0x12a] * 2 + 0x974) =
         *(short *)((int)unaff_r4 + (char)unaff_r4[0x12a] * 2 + 0x974) + -1;
    *(char *)((int)unaff_r4 + uVar6 + 0x958) = *(char *)((int)unaff_r4 + uVar6 + 0x958) + '\x01';
    *(char *)((int)unaff_r4 + uVar6 + 0x95b) = *(char *)((int)unaff_r4 + uVar6 + 0x95b) + '\x01';
    *(char *)((int)unaff_r4 + uVar6 + 0x95e) = *(char *)((int)unaff_r4 + uVar6 + 0x95e) + '\x01';
    *(short *)((int)unaff_r4 + uVar6 * 2 + 0x962) =
         *(short *)((int)unaff_r4 + uVar6 * 2 + 0x962) + 1;
    *(short *)((int)unaff_r4 + uVar6 * 2 + 0x968) =
         *(short *)((int)unaff_r4 + uVar6 * 2 + 0x968) + 1;
    *(short *)((int)unaff_r4 + uVar6 * 2 + 0x96e) =
         *(short *)((int)unaff_r4 + uVar6 * 2 + 0x96e) + 1;
    *(short *)((int)unaff_r4 + uVar6 * 2 + 0x974) =
         *(short *)((int)unaff_r4 + uVar6 * 2 + 0x974) + 1;
    func_0x0c0eec8c(unaff_r4 + 0x12a,(int)unaff_r4 + 0x4a9,0x4af);
    *(char *)((int)unaff_r4 + 0x957) = (char)uVar6;
  }
  uVar7 = unaff_r4[0x266];
  if ((uVar7 == 0 && unaff_r4[0x267] == 0) ||
     (uVar40 = (uint)((ulonglong)uVar7 * 0xf8475800),
     uVar7 = unaff_r4[0x267] * -0x7b8a800 + uVar7 * 0xd +
             (int)((ulonglong)uVar7 * 0xf8475800 >> 0x20) + (0xe7a3afff < uVar40) + 0x1a3,
     uVar7 <= unaff_r10 && (uint)(unaff_r11 <= uVar40 + 0x185c5000) <= uVar7 - unaff_r10)) {
    if (*(char *)((int)unaff_r4 + 0xa12) != '\0') {
LAB_0c0d09b0:
      uVar19 = 0;
LAB_0c0cfc4c:
      *(undefined1 *)((int)unaff_r4 + 0xa12) = uVar19;
    }
  }
  else if (*(char *)((int)unaff_r4 + 0xa12) == '\0') {
    if ((*(ushort *)((int)unaff_r4 + 0xb3a) < 2) &&
       ((((char)unaff_r4[0x275] == '\x02' && (0x77 < unaff_r4[0x276])) ||
        (fVar38 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x966) * 1000) / 300.0,
        0x352 < ((uint)(0.0 < fVar38) * (int)fVar38 & 0xffff))))) {
      uVar19 = 1;
      goto LAB_0c0cfc4c;
    }
  }
  else if (1 < *(ushort *)((int)unaff_r4 + 0xb3a)) goto LAB_0c0d09b0;
  uVar40 = unaff_r4[0x288];
  bVar37 = uVar6 == 2;
  *(char *)(unaff_r4 + 0x275) = (char)uVar6;
  uVar7 = uVar6;
  if (bVar37) {
    uVar7 = (uint)*(ushort *)((int)unaff_r4 + 0x97a);
  }
  sVar21 = (short)uVar7;
  if (bVar37) {
    sVar21 = sVar21 + 1;
  }
  if (bVar37) {
    *(short *)((int)unaff_r4 + 0x97a) = sVar21;
  }
  *(short *)(unaff_r4 + 0x25f) = (short)unaff_r4[0x25f] + 1;
  uVar7 = (unaff_r10 - unaff_r4[0x289]) - (uint)(unaff_r11 < uVar40);
  if (uVar7 < 0x118 && (uint)(0x6592dfff < unaff_r11 - uVar40) <= uVar7 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x28a) = 1;
  }
  if ((uVar6 == 0) &&
     ((unaff_r4[0x289] == 0 && uVar40 == 0 ||
      (uVar7 < 0x8b || 0x8b - uVar7 < (uint)(unaff_r11 - uVar40 < 0xb2c97000))))) {
    unaff_r4[0x288] = unaff_r11;
    unaff_r4[0x289] = unaff_r10;
  }
  uVar6 = unaff_r4[0x260];
  uVar7 = unaff_r4[0x261];
  iVar5 = func_0x0c0eec04(unaff_r11 - uVar6,(unaff_r10 - uVar7) - (uint)(unaff_r11 < uVar6),
                          1000000000,0);
  if (iVar5 < 0) {
    func_0x0c0eec04(uVar6,uVar7,1000000000,0);
    func_0x0c0eec04();
    func_0x0c0eeacc(4,0x200a4ac2,0x200a60b4,(int)cRam2ce47c6c);
  }
  if (*(char *)((int)unaff_r4 + 0x97e) == '\x01') {
    if (*(char *)((int)unaff_r4 + 0x9aa) == '\0') {
      unaff_r4[0x268] = unaff_r11;
      unaff_r4[0x269] = unaff_r10;
      unaff_r4[0x26a] = 0x10000;
      uVar6 = unaff_r4[0x3ac];
      *(uint *)(uVar6 + 0x290) = unaff_r11;
      *(uint *)(uVar6 + 0x294) = unaff_r10;
      unaff_r4[0x3b8] = 0;
      unaff_r4[0x3b9] = 0;
    }
    else if ((short)unaff_r4[0x26a] != -1) {
      *(short *)(unaff_r4 + 0x26a) = (short)unaff_r4[0x26a] + 1;
    }
  }
  else {
    unaff_r4[0x268] = 0;
    unaff_r4[0x269] = 0;
    unaff_r4[0x26a] = 0;
  }
  FUN_0c0c7590();
  if ((char)unaff_r4[3] == '\0') {
LAB_0c0d0e8a:
    if (*(char *)((int)unaff_r4 + 0x97e) != '\x01') goto LAB_0c0d0d24;
    if (*(char *)((int)unaff_r4 + 0x9aa) == '\0') {
      unaff_r4[0x268] = unaff_r11;
      unaff_r4[0x269] = unaff_r10;
      unaff_r4[0x26a] = 0x10000;
      uVar6 = unaff_r4[0x3ac];
      *(uint *)(uVar6 + 0x290) = unaff_r11;
      *(uint *)(uVar6 + 0x294) = unaff_r10;
      unaff_r4[0x3b8] = 0;
      unaff_r4[0x3b9] = 0;
      if (*(char *)((int)unaff_r4 + 0x97e) == '\x01') goto LAB_0c0d0ec8;
      goto LAB_0c0d0d32;
    }
  }
  else {
    FUN_0c0c804c();
    FUN_0c0c82c4();
    uVar7 = unaff_r10 + (0xe7a3afff < unaff_r11) + 0x1a3;
    uVar6 = unaff_r4[0x39f];
    if (uVar7 <= uVar6 && (uint)(unaff_r4[0x39e] <= unaff_r11 + 0x185c5000) <= uVar7 - uVar6) {
      func_0x0c0eec04(unaff_r4[0x39e],uVar6,1000000000,0);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a60cc,(int)cRam2ce47c6c);
      unaff_r4[0x39e] = 0;
      unaff_r4[0x39f] = 0;
    }
    if (*(char *)((int)unaff_r4 + 0x97e) == '\x01') {
      if ((char)unaff_r4[0x391] != '\0') {
        uVar6 = unaff_r4[0x39e];
        if ((uVar6 != 0 || unaff_r4[0x39f] != 0) &&
           (uVar7 = unaff_r4[0x39f] + 0x37 + (uint)(0x1ee29fff < uVar6),
           uVar7 <= unaff_r10 && (uint)(unaff_r11 <= uVar6 + 0xe11d6000) <= uVar7 - unaff_r10)) {
          *(undefined1 *)(unaff_r4 + 0x391) = 0;
          func_0x0c0eeacc(4,0x200a4ac2,0x200a60ed,(int)cRam2ce47c6c);
          if (*(char *)((int)unaff_r4 + 0x97e) != '\x01') goto LAB_0c0cfda4;
        }
      }
LAB_0c0d0a3a:
      if (*(char *)((int)unaff_r4 + 0xe39) == '\x03') {
LAB_0c0d0ab0:
        if (((*(char *)((int)unaff_r4 + 0x97e) == '\x01') &&
            (*(char *)(unaff_r4[5] + 0x4f0) == '\0')) && ((char)unaff_r4[900] == '\x03')) {
          uVar6 = unaff_r4[0x382];
          if ((uVar6 != 0 || unaff_r4[899] != 0) &&
             (uVar7 = unaff_r4[899] + 0x8b + (uint)(0x4d368fff < uVar6),
             uVar7 <= unaff_r10 && (uint)(unaff_r11 <= uVar6 + 0xb2c97000) <= uVar7 - unaff_r10)) {
            FUN_0c0c81a4();
          }
        }
      }
    }
    else {
LAB_0c0cfda4:
      if ((char)unaff_r4[0x38e] != '\x01') goto LAB_0c0d0a3a;
      if (((((char)unaff_r4[0x39a] == '\0') && ((char)unaff_r4[0x386] == '\x02')) &&
          (uVar6 = unaff_r4[0x397] + 0xd1 + (uint)(0x73d1d7ff < unaff_r4[0x396]),
          uVar6 <= unaff_r10 &&
          (uint)(unaff_r11 <= unaff_r4[0x396] + 0x8c2e2800) <= uVar6 - unaff_r10)) &&
         ((char)unaff_r4[0x391] == '\0')) {
        if (*(char *)((int)unaff_r4 + 0xe69) == '\0') {
          func_0x0c0eec04();
          func_0x0c0eeacc(4,0x200a4ac2,0x200a610b,(int)cRam2ce47c6c);
          unaff_r4[0x398] = unaff_r11;
          unaff_r4[0x399] = unaff_r10;
          *(undefined1 *)((int)unaff_r4 + 0xe69) = 1;
        }
      }
      else {
        *(undefined1 *)((int)unaff_r4 + 0xe69) = 0;
        unaff_r4[0x398] = 0;
        unaff_r4[0x399] = 0;
      }
      if (*(char *)((int)unaff_r4 + 0xe39) == '\x03') {
        if (((char)unaff_r4[0x386] == '\x02') && (*(char *)((int)unaff_r4 + 0xe69) == '\0')) {
          uVar7 = unaff_r4[0x392];
          uVar6 = unaff_r4[0x393];
          if (*(char *)((int)unaff_r4 + 0xe3a) == '\x05') {
            uVar6 = uVar6 + 0xd + (uint)(0x7b8a7ff < uVar7);
            if (unaff_r10 <= uVar6 && (uint)(uVar7 + 0xf8475800 <= unaff_r11) <= unaff_r10 - uVar6)
            goto LAB_0c0d0ab0;
            FUN_0c0c7fa0();
            uVar15 = 0x200a6154;
            iVar5 = (int)cRam2ce47c6c;
          }
          else {
            if (uVar7 != 0 || uVar6 != 0) {
              uVar40 = uVar6 + 0xd + (uint)(0x7b8a7ff < uVar7);
              bVar37 = uVar7 + 0xf8475800 <= unaff_r11;
              uVar6 = (unaff_r10 - uVar40) - (uint)!bVar37;
              if (unaff_r10 <= uVar40 && (uint)bVar37 <= unaff_r10 - uVar40) goto LAB_0c0d0ab0;
            }
            if ((code *)unaff_r4[0x390] != (code *)0x0) {
              *(undefined1 *)((int)unaff_r4 + 0xe3a) = 5;
              unaff_r4[0x392] = unaff_r11;
              unaff_r4[0x393] = unaff_r10;
              (*(code *)unaff_r4[0x390])(5,unaff_r4[0x394],uVar6);
            }
            uVar15 = 0x200a613c;
            iVar5 = (int)cRam2ce47c6c;
          }
LAB_0c0cfe60:
          func_0x0c0eeacc(4,0x200a4ac2,uVar15,iVar5);
          goto LAB_0c0d0a3a;
        }
        if ((*(char *)((int)unaff_r4 + 0xe3a) == '\x05') &&
           (uVar6 = unaff_r4[0x393] + 0xd + (uint)(0x7b8a7ff < unaff_r4[0x392]),
           uVar6 < unaff_r10 ||
           unaff_r10 - uVar6 < (uint)(unaff_r4[0x392] + 0xf8475800 <= unaff_r11))) {
          FUN_0c0c7fa0();
          uVar15 = 0x200a616c;
          iVar5 = (int)cRam2ce47c6c;
          goto LAB_0c0cfe60;
        }
        goto LAB_0c0d0ab0;
      }
      uVar6 = unaff_r4[0x261] + 0x1b + (uint)(0xf714fff < unaff_r4[0x260]);
      if (uVar6 < unaff_r10 || unaff_r10 - uVar6 < (uint)(unaff_r4[0x260] + 0xf08eb000 <= unaff_r11)
         ) {
        iVar5 = FUN_0c0c8238();
        if (iVar5 != 0) {
          iVar5 = (int)cRam2ce47c6c;
          uVar15 = 0x200a6124;
          goto LAB_0c0cfe60;
        }
        goto LAB_0c0d0a3a;
      }
    }
    if (*(char *)((int)unaff_r4 + 0xd) != '\0') {
      unaff_r4[0x272] = unaff_r4[0x272] + 1;
    }
    switch(*(undefined1 *)((int)unaff_r4 + 0x97e)) {
    case 1:
      uVar6 = 0;
code_r0x0c0d0b78:
      unaff_r4[0x274] = uVar6;
      break;
    case 2:
      unaff_r4[0x271] = unaff_r4[0x271] + 1;
      if ((char)unaff_r4[0x275] == '\x02') {
        unaff_r4[0x273] = unaff_r4[0x273] + 1;
      }
      break;
    case 3:
      unaff_r4[0x271] = unaff_r4[0x271] + 1;
      if ((char)unaff_r4[0x275] == '\x02') {
        unaff_r4[0x273] = unaff_r4[0x273] + 1;
        if (unaff_r4[0x285] < unaff_r4[0x276]) {
          unaff_r4[0x285] = unaff_r4[0x276];
        }
      }
      else if (((char)unaff_r4[0x275] == '\0') && (unaff_r4[0x276] == 1)) {
        uVar6 = unaff_r4[0x274] + 1;
        goto code_r0x0c0d0b78;
      }
      break;
    case 4:
      break;
    default:
      func_0x0c0eeacc(4,0x200a4ac2,0x200a6188,(int)cRam2ce47c6c);
    }
    if ((*(byte *)((int)unaff_r4 + 0x97e) - 2 < 2) &&
       ((*(char *)((int)unaff_r4 + 0xde1) == '\x01' || (*(char *)((int)unaff_r4 + 0xde3) == '\x01'))
       )) {
      if ((*(char *)(unaff_r4[0x3a3] + 0x138) != '\x03') && (unaff_r4[9] != 0)) {
        func_0x0c0eec04();
        func_0x0c0eeacc(4,0x200a4ac2,0x200a619b,(int)cRam2ce47c6c);
        *(undefined1 *)(unaff_r4[0x3a3] + 0x138) = 3;
        (*(code *)unaff_r4[9])();
        if (1 < *(byte *)((int)unaff_r4 + 0x97e) - 2) goto LAB_0c0d0c1a;
      }
      if (((*(char *)((int)unaff_r4 + 0xde1) == '\x01') &&
          (uVar6 = unaff_r4[0x3a3], *(char *)(uVar6 + 0x138) == '\x03')) &&
         (*(int *)(uVar6 + 0x130) == 0 && *(int *)(uVar6 + 0x134) == 0)) {
        uVar46 = func_0x0c0eec04();
        *(undefined8 *)(uVar6 + 0x130) = uVar46;
        func_0x0c0eeacc(4,0x200a4ac2,0x200a61cf,(int)cRam2ce47c6c);
      }
    }
LAB_0c0d0c1a:
    switch(*(undefined1 *)((int)unaff_r4 + 0xde5)) {
    case 0:
      FUN_0c0ccc4c();
      break;
    case 1:
    case 3:
      FUN_0c0cd1e4();
      break;
    case 2:
      FUN_0c0cd88c();
      break;
    default:
      func_0x0c0eeacc(4,0x200a4ac2,0x200a61f8,(int)cRam2ce47c6c);
    }
    if (*(char *)((int)unaff_r4 + 0x97e) == '\x01') {
      fVar38 = (float)(longlong)(int)((uint)(byte)unaff_r4[600] * 1000) / 120.0;
      uVar7 = (uint)(0.0 < fVar38) * (int)fVar38 & 0xffff;
      uVar6 = 1;
      if ((*(char *)((int)unaff_r4 + 0xde1) == '\x01') &&
         (uVar6 = in_stack_00000040, *(char *)((int)unaff_r4 + 0xe) == '\0')) {
        if (uVar7 < 0x96) {
          uVar6 = 1;
        }
        else {
          uVar6 = (uint)(*(char *)((int)unaff_r4 + 0xde5) == '\0');
        }
      }
      in_stack_00000040 = uVar6;
      if (*(byte *)(unaff_r4[0x3a3] + 0x138) == 2) {
        if (((*(char *)((int)unaff_r4 + 0xde1) == '\x01') &&
            (*(char *)((int)unaff_r4 + 0xde5) != '\0')) && (0x352 < uVar7)) {
          if (unaff_r4[9] != 0) {
            FUN_0c0d2b28(unaff_r4[5]);
            (*(code *)unaff_r4[9])(4);
            *(undefined1 *)(unaff_r4[0x3a3] + 0x138) = 4;
            uVar46 = func_0x0c0eec04();
            uVar6 = unaff_r4[0x3a3];
            if (*(int *)(uVar6 + 0x130) == 0 && *(int *)(uVar6 + 0x134) == 0) {
              *(undefined8 *)(uVar6 + 0x130) = uVar46;
            }
            func_0x0c0eeacc(4,0x200a4ac2,0x200a620c,(int)cRam2ce47c6c);
          }
        }
        else if (in_stack_00000040 != 0) goto LAB_0c0d12a2;
      }
      else if (in_stack_00000040 != 0) {
        if (2 < *(byte *)(unaff_r4[0x3a3] + 0x138)) {
          func_0x0c0eec04();
          func_0x0c0eeacc(4,0x200a4ac2,0x200a623f,(int)cRam2ce47c6c);
          if ((code *)unaff_r4[9] != (code *)0x0) {
            (*(code *)unaff_r4[9])(2);
          }
          *(undefined1 *)(unaff_r4[0x3a3] + 0x138) = 2;
        }
LAB_0c0d12a2:
        if (*(int *)(unaff_r4[0x3a3] + 0x130) != 0 || *(int *)(unaff_r4[0x3a3] + 0x134) != 0) {
          func_0x0c0eec04();
          func_0x0c0eeacc(4,0x200a4ac2,0x200a626b,(int)cRam2ce47c6c);
          FUN_0c0c729c(unaff_r4[0x3a3]);
        }
      }
      uVar6 = unaff_r4[0x3a3];
      if (((*(char *)(uVar6 + 0x138) == '\x04') && (*(char *)((int)unaff_r4 + 0xde1) == '\x01')) &&
         (*(int *)(uVar6 + 0x130) == 0 && *(int *)(uVar6 + 0x134) == 0)) {
        uVar46 = func_0x0c0eec04();
        *(undefined8 *)(uVar6 + 0x130) = uVar46;
        func_0x0c0eeacc(4,0x200a4ac2,0x200a628a,(int)cRam2ce47c6c);
      }
      goto LAB_0c0d0e8a;
    }
LAB_0c0d0d24:
    unaff_r4[0x268] = 0;
    unaff_r4[0x269] = 0;
    unaff_r4[0x26a] = 0;
LAB_0c0d0d32:
    FUN_0c0ced34();
  }
LAB_0c0d0ec8:
  FUN_0c0c6e90();
  unaff_r4[0x1b] = 0;
  *(undefined1 *)(unaff_r4 + 0x1a) = 0;
  unaff_r4[0x1c] = 0;
  unaff_r4[0x1d] = 0;
  unaff_r4[0x1e] = 0;
  cVar30 = *(char *)((int)unaff_r4 + 0x11);
  *(undefined1 *)((int)unaff_r4 + 0x11) = 0;
  *(ushort *)(unaff_r4 + 6) = (ushort)(byte)unaff_r4[3] + (short)unaff_r4[6];
  uVar6 = 600;
  func_0x0c0eec04(*unaff_r4,unaff_r4[1],600,0);
  if ((uVar6 & 0xffff) == 0) {
    unaff_r4[0x2c] = unaff_r11;
    unaff_r4[0x2d] = unaff_r10;
    func_0x0c0eec8c(unaff_r4 + 0x26,unaff_r4 + 0x28,0x18);
    *(short *)((int)unaff_r4 + 0x316) = (short)unaff_r4[6];
    *(short *)(unaff_r4 + 6) = (short)uVar6;
    func_0x0c0eec8c(unaff_r4 + 0xc4,(int)unaff_r4 + 0x312,6);
    (*pcRam200ef48c)(unaff_r4[0xc6]);
    cVar4 = *(char *)((int)unaff_r4 + 0x32b);
    unaff_r4[0xc6] = unaff_r4[199];
    unaff_r4[199] = unaff_r4[200];
    unaff_r4[200] = unaff_r4[0xc9];
    if (cVar4 != '\0') {
      uVar6 = (*pcRam200ef494)(cVar4);
      unaff_r4[200] = uVar6;
      if (uVar6 != 0) {
        func_0x0c0eea04(uVar6,0,cVar4);
        for (uVar6 = 0; uVar7 = uVar6 & 0xff, uVar7 < *(byte *)((int)unaff_r4 + 0x32b);
            uVar6 = uVar6 + 1) {
          *(undefined1 *)(unaff_r4[200] + uVar7) = *(undefined1 *)((int)unaff_r4 + uVar7 + 0x32c);
        }
      }
    }
    func_0x0c0eea04(unaff_r4 + 0xcb,0,0x78);
    (*pcRam200ef48c)(unaff_r4[0xe9]);
    cVar4 = *(char *)((int)unaff_r4 + 0x3b7);
    unaff_r4[0xe9] = unaff_r4[0xea];
    unaff_r4[0xea] = unaff_r4[0xeb];
    unaff_r4[0xeb] = unaff_r4[0xec];
    if (cVar4 != '\0') {
      uVar6 = (*pcRam200ef494)(cVar4);
      unaff_r4[0xeb] = uVar6;
      if (uVar6 != 0) {
        func_0x0c0eea04(uVar6,0,cVar4);
        for (bVar13 = 0; uVar6 = (uint)bVar13, uVar6 < *(byte *)((int)unaff_r4 + 0x3b7);
            bVar13 = bVar13 + 1) {
          *(undefined1 *)(unaff_r4[0xeb] + uVar6) = *(undefined1 *)((int)unaff_r4 + uVar6 + 0x3b8);
        }
      }
    }
    func_0x0c0eea04(unaff_r4 + 0xee,0,0xf0);
    if ((byte)unaff_r4[0x275] < 4) {
      *(byte *)((int)unaff_r4 + 0x30f) = (byte)unaff_r4[0x275] + *(char *)((int)unaff_r4 + 0x30f);
    }
    if ((*(char *)((int)unaff_r4 + 0xe) != '\0') && (*(char *)((int)unaff_r4 + 0xf) == '\0')) {
      FUN_0c0c79b4();
    }
    func_0x0c0eec8c(unaff_r4 + 0x2e,(int)unaff_r4 + 0x14e,0x1c2);
    func_0x0c0eea04((int)unaff_r4 + 0x27a,0,0x96);
    func_0x0c0eec8c(unaff_r4 + 0xca,(int)unaff_r4 + 0x329,3);
    func_0x0c0eec8c(unaff_r4 + 0xed,(int)unaff_r4 + 0x3b5,3);
    *(undefined1 *)((int)unaff_r4 + 0x32b) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x3b7) = 0;
  }
  else if ((byte)unaff_r4[0x275] < 4) {
    uVar6 = (uVar6 & 0xffff) - 1;
    uVar7 = uVar6 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar7 + 0x27a) =
         ((byte)unaff_r4[0x275] << (~((uVar6 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar7 + 0x27a);
  }
  uVar6 = unaff_r4[5];
  if ((*(char *)(uVar6 + 0x4f0) != '\0') && ((char)unaff_r4[4] == '\0')) {
    uVar7 = *(uint *)(uVar6 + 0x500);
    uVar6 = *(uint *)(uVar6 + 0x504);
    if ((uVar7 != 0 || uVar6 != 0) &&
       ((uVar6 <= unaff_r10 && (uint)(unaff_r11 <= uVar7) <= uVar6 - unaff_r10 &&
        (uVar40 = (unaff_r10 - uVar6) - (uint)(unaff_r11 < uVar7),
        0x3de < uVar40 && (uint)(unaff_r11 - uVar7 < 0xdbc96801) <= 0x3df - uVar40)))) {
      func_0x0c0eec04(uVar7,uVar6,1000000000,0);
      func_0x0c0eec04();
      func_0x0c0eeacc(4,0x200a4ac2,0x200a62ab,(int)cRam2ce47c6c);
      *(undefined1 *)(unaff_r4 + 4) = 1;
      *(undefined1 *)((int)unaff_r4 + 0xf) = 0;
      if (unaff_r4[10] != 0) {
        FUN_0c0c9dc8();
        *(undefined1 *)(unaff_r4[5] + 0x4f0) = 0;
      }
    }
  }
  uVar46 = func_0x0c0eec04();
  uVar6 = (uint)((ulonglong)uVar46 >> 0x20);
  uVar7 = (uint)uVar46;
  if (*(char *)((int)unaff_r4 + 0xe) != '\0') {
    if (*(char *)((int)unaff_r4 + 0xde1) == '\x02') {
      uVar46 = func_0x0c0eec04();
      FUN_0c0d4080(unaff_r4[0x3a2],2,(int)uVar46,(int)((ulonglong)uVar46 >> 0x20));
      uVar40 = (uint)*(ushort *)(unaff_r4[0x3a2] + 0x77a);
      if ((((uVar40 % 10 == 0) && (uVar40 != 0)) && (*(char *)(unaff_r4[5] + 0x4f0) != '\0')) &&
         (uVar40 = (uint)*(byte *)(unaff_r4[0x3a2] + 0x17ce), uVar40 == 0)) {
        do {
          iVar5 = unaff_r4[0x3a2] + uVar40;
          uVar40 = uVar40 + 1;
          *(undefined1 *)(iVar5 + 0x77c) =
               *(undefined1 *)((uint)*(ushort *)(unaff_r4[0x3a2] + 0x77a) + iVar5 + 0x66);
        } while (uVar40 != 10);
        FUN_0c0d2c9c(unaff_r4[5],0x14,1);
      }
    }
    if (((*(char *)((int)unaff_r4 + 0xf) != '\0') && ((char)unaff_r4[4] == '\0')) &&
       (uVar40 = unaff_r4[0x267] + (uint)(0xffffffa9 < unaff_r4[0x266]),
       uVar40 <= uVar6 && (uint)(uVar7 <= unaff_r4[0x266] + 0x56) <= uVar40 - uVar6)) {
      *(undefined1 *)(unaff_r4 + 4) = 1;
      *(undefined1 *)((int)unaff_r4 + 0xf) = 0;
      *(undefined1 *)(unaff_r4[5] + 0x4f0) = 0;
      if (unaff_r4[10] != 0) {
        FUN_0c0c7134();
        func_0x0c0eeacc(2,0x200a4ac2,0x200a63f8,(int)cRam2ce47c6a);
        FUN_0c0c9dc8();
      }
      FUN_0c0c79b4();
    }
    if (*(char *)((int)unaff_r4 + 0x97e) == '\x01') {
      uVar40 = unaff_r4[0x266];
      if (uVar40 == 0 && unaff_r4[0x267] == 0) {
        uVar40 = unaff_r4[0x260];
        if (uVar40 == 0 && unaff_r4[0x261] == 0) goto LAB_0c0d17ae;
        uVar36 = unaff_r4[0x261] + (uint)(0x34da3fff < uVar40) + 0x22e;
        bVar37 = uVar36 < unaff_r10 || unaff_r10 - uVar36 < (uint)(uVar40 + 0xcb25c000 <= unaff_r11)
        ;
      }
      else {
        uVar36 = unaff_r4[0x267] + (uint)(0xffffffd7 < uVar40);
        bVar37 = uVar36 < uVar6 || uVar6 - uVar36 < (uint)(uVar40 + 0x28 <= uVar7);
      }
      if (bVar37) {
        if (*(char *)((int)unaff_r4 + 0xf) == '\0') {
          FUN_0c0d2c9c(unaff_r4[5],9);
        }
        func_0x0c0eec04();
        func_0x0c0eec04(*(undefined4 *)(unaff_r4[0x3a2] + 0x60),
                        *(undefined4 *)(unaff_r4[0x3a2] + 100),1000,0);
        func_0x0c0eeacc(2,0x200a4ac2,0x200a6415,(int)cRam2ce47c6a);
        uVar6 = unaff_r4[0x3a2];
        *(undefined4 *)(uVar6 + 0x68) = *(undefined4 *)(uVar6 + 0x60);
        *(undefined4 *)(uVar6 + 0x6c) = *(undefined4 *)(uVar6 + 100);
        uVar46 = func_0x0c0eec04();
        *(undefined8 *)(unaff_r4[0x3a2] + 0x48) = uVar46;
        uVar15 = 0;
        *(undefined1 *)(unaff_r4[0x3a2] + 0x26) = 0;
        *(undefined2 *)((int)unaff_r4 + 0xe) = 0;
        *(undefined1 *)(unaff_r4 + 4) = 0;
        *(undefined1 *)((int)unaff_r4 + 0x13) = 0;
        unaff_r4[0x3a0] = 0;
        unaff_r4[0x3a1] = 0;
        if (2 < *(byte *)(unaff_r4[0x3a3] + 0x138)) {
          func_0x0c0eeacc(4,0x200a4ac2,0x200a6446,(int)cRam2ce47c6c);
          uVar15 = extraout_r1;
          if ((code *)unaff_r4[9] != (code *)0x0) {
            (*(code *)unaff_r4[9])(2);
            uVar15 = extraout_r1_00;
          }
          *(undefined1 *)(unaff_r4[0x3a3] + 0x138) = 2;
        }
        in_stack_00000090 = unaff_r4[0x3a3];
        in_stack_00000098 = *(int *)(in_stack_00000090 + 0x134);
        if (*(int *)(in_stack_00000090 + 0x130) == 0 && in_stack_00000098 == 0) {
          return;
        }
        in_stack_000000a0 = in_stack_00000088;
        in_stack_0000009c = in_stack_00000084;
        *(undefined4 *)(in_stack_00000090 + 0x130) = 0;
        *(undefined4 *)(in_stack_00000090 + 0x134) = 0;
        *(undefined2 *)(in_stack_00000090 + 300) = 0;
        *(undefined1 *)(in_stack_00000090 + 0x139) = 1;
        in_stack_00000094 = uVar15;
        FUN_0c0c1d48(in_stack_00000090,0,300);
        in_stack_00000090 = 0x200a4ac2;
        func_0x0c0eeacc(4,0x200a4ac2,0x200a4aac,(int)cRam2ce47c6c);
        return;
      }
    }
LAB_0c0d17ae:
    if (*(char *)((int)unaff_r4 + 0x13) != '\0') {
      return;
    }
    if (*(char *)((int)unaff_r4 + 0x97e) != '\x02') {
      return;
    }
    uVar40 = unaff_r4[0x266];
    if (uVar40 == 0 && unaff_r4[0x267] == 0) {
      return;
    }
    uVar36 = unaff_r4[0x267] + (uint)(0xffffffd7 < uVar40);
    if (uVar36 < uVar6 || uVar6 - uVar36 < (uint)(uVar40 + 0x28 <= uVar7)) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 0x13) = 1;
    func_0x0c0eeacc(2,0x200a4ac2,0x200a6474,(int)cRam2ce47c6a);
    return;
  }
  if (((cVar30 != '\0') && (*(char *)((int)unaff_r4 + 0x97e) == '\x01')) &&
     (*(char *)(unaff_r4[5] + 0x4f0) != '\0')) {
    func_0x0c0eeacc(2,0x200a4ac2,0x200a62ca,(int)cRam2ce47c6a);
    *(undefined1 *)(unaff_r4 + 4) = 0;
  }
  uVar40 = unaff_r4[4];
  FUN_0c0c9f3c();
  if ((((char)uVar40 == '\0') && ((char)unaff_r4[4] != '\0')) &&
     (*(char *)((int)unaff_r4 + 0x97e) == '\x03')) {
    iVar5 = (int)cRam2ce47c6a;
    if (unaff_r4[10] != 0) {
      func_0x0c0eec04(unaff_r4[0x262],unaff_r4[0x263],0xf8475800,0xd);
      func_0x0c0eeacc(2,0x200a4ac2,0x200a630d,iVar5);
      FUN_0c0d2c9c(unaff_r4[5],0x14,1);
      if (unaff_r4[9] != 0) {
        func_0x0c0eeacc(4,0x200a4ac2,0x200a6339,(int)cRam2ce47c6c);
        *(undefined1 *)(unaff_r4[0x3a3] + 0x138) = 3;
        (*(code *)unaff_r4[9])(3);
      }
      goto LAB_0c0d1406;
    }
  }
  else {
LAB_0c0d1406:
    if (1 < *(byte *)((int)unaff_r4 + 0x97e) - 2) {
      return;
    }
  }
  iVar24 = (int)cRam2ce47c6a;
  iVar5 = func_0x0c0eec04();
  func_0x0c0eeacc(2,0x200a4ac2,0x200a62e8,iVar24);
  *(undefined1 *)((int)unaff_r4 + 0xe) = 1;
  if (unaff_r4[0x3a2] != 0) {
    *(undefined1 *)(unaff_r4[0x3a2] + 0x26) = 1;
    uVar40 = unaff_r4[0x3a2];
    if (*(int *)(uVar40 + 0x40) == 0 && *(int *)(uVar40 + 0x44) == 0) {
      if ((*(int *)(uVar40 + 0x48) == 0 && *(int *)(uVar40 + 0x4c) == 0) ||
         (*(ushort *)(uVar40 + 0x77a) < 2)) goto LAB_0c0d119c;
      iVar9 = func_0x0c0eec04(*(int *)(uVar40 + 0x48),*(int *)(uVar40 + 0x4c),1000,0);
      uVar36 = (iVar5 - iVar9 & 0xffffU) / 0x1e;
      *(undefined4 *)(uVar40 + 0x48) = 0;
      *(undefined4 *)(uVar40 + 0x4c) = 0;
      *(char *)(unaff_r4[0x3a2] + 0x2a) = *(char *)(unaff_r4[0x3a2] + 0x2a) + (char)uVar36;
    }
    else {
      iVar9 = func_0x0c0eec04(*(int *)(uVar40 + 0x40),*(int *)(uVar40 + 0x44),1000,0);
      uVar36 = (iVar5 - iVar9 & 0xffffU) / 0x1e;
      *(undefined4 *)(uVar40 + 0x40) = 0;
      *(undefined4 *)(uVar40 + 0x44) = 0;
      *(char *)(unaff_r4[0x3a2] + 0x29) = *(char *)(unaff_r4[0x3a2] + 0x29) + (char)uVar36;
    }
    if (uVar36 != 0) {
      func_0x0c0eeacc(2,0x200a4ac2,0x200a636a,iVar24);
    }
  }
LAB_0c0d119c:
  if (*(char *)((int)unaff_r4 + 0x97e) != '\x03') {
    if (*(char *)((int)unaff_r4 + 0xf) != '\0') {
      return;
    }
    if ((char)unaff_r4[4] == '\0') {
      uVar40 = unaff_r4[0x266];
      if ((uVar40 != 0 || unaff_r4[0x267] != 0) &&
         (uVar6 = uVar6 - unaff_r4[0x267],
         uVar6 == uVar7 < uVar40 && (uint)(0x56 < uVar7 - uVar40) <= uVar6 - (uVar7 < uVar40))) {
        func_0x0c0eeacc(2,0x200a4ac2,0x200a63e0,iVar24);
        *(undefined1 *)((int)unaff_r4 + 0xf) = 1;
        return;
      }
    }
    *(undefined1 *)(unaff_r4 + 4) = 0;
    goto code_r0x0c0c79b4;
  }
  uVar6 = unaff_r4[0x262];
  uVar7 = unaff_r4[0x263];
  if (cVar30 == '\x02') {
    func_0x0c0eeacc(2,0x200a4ac2,0x200a6390,iVar24);
    *(undefined1 *)((int)unaff_r4 + 0xed9) = 0;
LAB_0c0d11ca:
    if (((char)unaff_r4[4] == '\0') && (*(char *)((int)unaff_r4 + 0x12) != '\0')) {
      uVar40 = unaff_r4[0x266];
      uVar36 = unaff_r4[0x267];
      if (uVar40 != 0 || uVar36 != 0) {
        uVar46 = func_0x0c0eec04(uVar6,uVar7,0xf8475800,0xd);
        uVar7 = (uint)((ulonglong)uVar46 >> 0x20);
        uVar6 = (uint)uVar46;
        if ((uVar36 <= uVar7 && (uint)(uVar6 <= uVar40) <= uVar36 - uVar7) &&
           (uVar7 - uVar36 != (uint)(uVar6 < uVar40) ||
            (uVar7 - uVar36) - (uint)(uVar6 < uVar40) < (uint)(0x3c < uVar6 - uVar40))) {
          *(undefined1 *)(unaff_r4 + 4) = 1;
          if (unaff_r4[10] != 0) {
            func_0x0c0eeacc(2,0x200a4ac2,0x200a63c2,iVar24);
            FUN_0c0c9dc8();
            *(undefined1 *)(unaff_r4[5] + 0x4f0) = 0;
          }
          goto LAB_0c0d1540;
        }
      }
    }
    *(undefined1 *)(unaff_r4 + 4) = 0;
  }
  else {
    if (cVar30 != '\x01') goto LAB_0c0d11ca;
    func_0x0c0eeacc(2,0x200a4ac2,0x200a63aa,iVar24);
    *(undefined1 *)(unaff_r4 + 4) = 1;
    *(undefined1 *)((int)unaff_r4 + 0xed9) = 0;
    if (unaff_r4[0x3a2] != 0) {
      *(undefined1 *)(unaff_r4[0x3a2] + 0x26) = 0;
    }
  }
LAB_0c0d1540:
  *(undefined1 *)((int)unaff_r4 + 0xf) = 0;
code_r0x0c0c79b4:
  iVar5 = 0;
  puVar34 = unaff_r4 + 0xc6;
  puVar31 = unaff_r4 + 0xca;
  puVar35 = unaff_r4 + 0x2e;
  puVar27 = unaff_r4 + 0x24;
  do {
    puVar3 = puVar27 + 2;
    in_stack_00000070 = *puVar3;
    in_stack_00000074 = puVar27[3];
    if (unaff_r4[0x19] <= in_stack_00000074 &&
        (uint)(in_stack_00000070 <= unaff_r4[0x18]) <= unaff_r4[0x19] - in_stack_00000074) {
      in_stack_00000078 = 0x96;
      in_stack_0000007c = puVar35;
      FUN_0c0d2c9c(unaff_r4[5],0);
      if (iVar5 == 0) {
        in_stack_00000078 = (uint)*(byte *)((int)unaff_r4 + 0xde1);
        in_stack_00000070 = *puVar3;
        in_stack_00000074 = puVar27[3];
        in_stack_0000007c = (uint *)iVar5;
        FUN_0c0d2c9c(unaff_r4[5],0xc,1);
        in_stack_00000078 = (uint)*(byte *)((int)unaff_r4 + 0xde2);
        in_stack_00000070 = *puVar3;
        in_stack_00000074 = puVar27[3];
        in_stack_0000007c = (uint *)iVar5;
        FUN_0c0d2c9c(unaff_r4[5],0xd,1);
        in_stack_00000078 = (uint)*(byte *)((int)unaff_r4 + 0xde3);
        in_stack_00000070 = *puVar3;
        in_stack_00000074 = puVar27[3];
        in_stack_0000007c = (uint *)iVar5;
        FUN_0c0d2c9c(unaff_r4[5],0x12,1);
      }
      in_stack_00000078 = (uint)(byte)*puVar31;
      if (in_stack_00000078 != 0) {
        in_stack_0000007c = (uint *)*puVar34;
        in_stack_00000070 = *puVar3;
        in_stack_00000074 = puVar27[3];
        FUN_0c0d2c9c(unaff_r4[5],10,0);
      }
      in_stack_00000078 = (uint)(byte)puVar31[0x23];
      if (in_stack_00000078 != 0) {
        in_stack_0000007c = (uint *)puVar34[0x23];
        in_stack_00000070 = *puVar3;
        in_stack_00000074 = puVar27[3];
        FUN_0c0d2c9c(unaff_r4[5],0xb,0);
      }
      in_stack_00000070 = *puVar3;
      in_stack_00000074 = puVar27[3];
      unaff_r4[0x18] = in_stack_00000070;
      unaff_r4[0x19] = in_stack_00000074;
      in_stack_0000007c = (uint *)0x0;
      in_stack_00000078 = (uint)(400 < *(ushort *)((-0x340 - (int)unaff_r4) + (int)puVar31 * 2));
      FUN_0c0d2c9c(unaff_r4[5],9);
      iVar5 = 1;
    }
    puVar34 = puVar34 + 1;
    puVar31 = (uint *)((int)puVar31 + 1);
    puVar35 = (uint *)((int)puVar35 + 0x96);
    puVar27 = puVar3;
  } while (puVar3 != unaff_r4 + 0x2a);
  return;
}



// FUN_0c15c854 @ 0xc15c854  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c15c854(int param_1,int *param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  short sVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  float fVar15;
  int iStack_1d4;
  int iStack_1c8;
  float fStack_1c0;
  float fStack_1bc;
  undefined8 uStack_1b8;
  float fStack_1b0;
  float fStack_1ac;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  int iStack_180;
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  int iStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_d4;
  undefined2 uStack_d0;
  undefined1 uStack_ce;
  undefined4 uStack_cc;
  undefined1 uStack_c8;
  int iStack_c4;
  int iStack_b0;
  int iStack_ac;
  undefined1 uStack_a4;
  
  uStack_1a8 = CONCAT44(uStack_1a8._4_4_,(undefined4)uStack_1a8);
  uStack_1b8 = CONCAT44(uStack_1b8._4_4_,(undefined4)uStack_1b8);
  if (param_2 == (int *)0x0) goto LAB_0c15c8c0;
  uStack_1a8 = CONCAT44(uStack_1a8._4_4_,(undefined4)uStack_1a8);
  uStack_1b8 = CONCAT44(uStack_1b8._4_4_,(undefined4)uStack_1b8);
  switch((char)param_2[1]) {
  case '\0':
    uStack_1a8 = CONCAT44(uStack_1a8._4_4_,(undefined4)uStack_1a8);
    uStack_1b8 = CONCAT44(uStack_1b8._4_4_,(undefined4)uStack_1b8);
    if (param_2[3] != 0) {
      FUN_0c14913c(&iStack_f0);
      uStack_c8 = *(undefined1 *)((int)param_2 + 0x17);
      uStack_cc = 1;
      uStack_d0 = (undefined2)param_2[5];
      uStack_ce = (undefined1)((uint)param_2[5] >> 0x10);
      FUN_0c15b16c(param_1,&iStack_f0,param_2[3]);
    }
    break;
  case '\x01':
  case '\x02':
  case '\x04':
  case '\b':
    if (*(int *)(*(int *)param_2[4] + 8) == 0) {
      iVar7 = FUN_0c15f29c();
      *param_2 = iVar7;
    }
    else {
      iVar7 = *param_2;
    }
    if (iVar7 == 0) {
      return;
    }
    FUN_0c164f34(&iStack_f0);
    iVar7 = FUN_0c15c750(param_1,param_2,&iStack_190,&iStack_180);
    uStack_1a8 = CONCAT44(uStack_1a8._4_4_,(undefined4)uStack_1a8);
    uStack_1b8 = CONCAT44(uStack_1b8._4_4_,(undefined4)uStack_1b8);
    if (iVar7 == 0) break;
    fStack_150 = *(float *)(param_1 + 0x1a0);
    fStack_14c = *(float *)(param_1 + 0x1a4);
    fStack_148 = *(float *)(param_1 + 0x1a8);
    fStack_144 = *(float *)(param_1 + 0x1ac);
    fStack_140 = *(float *)(param_1 + 0x1b0);
    fStack_13c = *(float *)(param_1 + 0x1b4);
    fStack_138 = *(float *)(param_1 + 0x1b8);
    fStack_134 = *(float *)(param_1 + 0x1bc);
    fStack_130 = *(float *)(param_1 + 0x1c0);
    uStack_12c = *(undefined4 *)(param_1 + 0x1c4);
    uStack_128 = *(undefined4 *)(param_1 + 0x1c8);
    uStack_124 = *(undefined4 *)(param_1 + 0x1cc);
    func_0x0c195fac((float)(longlong)*(int *)param_2[2],(float)(longlong)*(int *)(param_2[2] + 4),
                    &fStack_150);
    if (param_2[6] != 0) {
      iVar11 = param_2[7];
      iVar7 = (uint)*(ushort *)(param_2[4] + 8) + (int)*(short *)(param_2[4] + 0xc);
      func_0x0c195fac((float)(longlong)iVar11,(float)(longlong)iVar7,&fStack_150);
      func_0x0c195fcc((float)(longlong)param_2[6] / 10.0,&fStack_150);
      func_0x0c195fac((float)(longlong)-iVar11,(float)(longlong)-iVar7,&fStack_150);
    }
    uVar2 = FUN_0c165564(param_2[5],*(undefined1 *)((int)param_2 + 0x17),1);
    if (((param_2[6] != 0) || (iStack_180 != iStack_190)) || (iStack_17c != iStack_18c)) {
      uVar3 = FUN_0c161518(param_1,1);
      FUN_0c162628((float)(longlong)iStack_180,(float)(longlong)iStack_17c,
                   (float)(longlong)((iStack_178 - iStack_180) + 1),
                   (float)(longlong)((iStack_174 - iStack_17c) + 1),0);
      FUN_0c162230(uVar3);
      FUN_0c161648(uVar3,&iStack_180);
      iVar7 = param_1 + 0x40;
      fStack_120 = *(float *)(param_1 + 0x1a0);
      uStack_11c = *(undefined4 *)(param_1 + 0x1a4);
      iStack_118 = *(int *)(param_1 + 0x1a8);
      iStack_114 = *(int *)(param_1 + 0x1ac);
      uStack_110 = *(undefined4 *)(param_1 + 0x1b0);
      uStack_10c = *(undefined4 *)(param_1 + 0x1b4);
      uStack_108 = *(undefined4 *)(param_1 + 0x1b8);
      uStack_104 = *(undefined4 *)(param_1 + 0x1bc);
      uStack_100 = *(undefined4 *)(param_1 + 0x1c0);
      uStack_fc = *(undefined4 *)(param_1 + 0x1c4);
      uStack_f8 = *(undefined4 *)(param_1 + 0x1c8);
      iStack_1d4 = *(int *)(param_1 + 0x1cc);
      iStack_f4 = iStack_1d4;
      uVar4 = FUN_0c161620(uVar3);
      if ((((fStack_150 == 1.0) || (fStack_150 == -1.0)) &&
          ((fStack_14c == 0.0 && (fStack_144 == 0.0)))) &&
         (((fStack_140 == 1.0 || (fStack_140 == -1.0)) &&
          ((fStack_138 == 0.0 && ((fStack_134 == 0.0 && (fStack_130 == 1.0)))))))) {
        fVar15 = fStack_148 - (float)(longlong)(int)fStack_148;
        if ((int)((uint)(fVar15 < 0.0) << 0x1f) < 0) {
          fVar15 = fVar15 + 1.0;
        }
        if ((fVar15 != 0.4 && fVar15 < 0.4 == NAN(fVar15)) &&
           ((int)((uint)(fVar15 < 0.6) << 0x1f) < 0)) goto LAB_0c15d046;
        fVar15 = fStack_13c - (float)(longlong)(int)fStack_13c;
        if ((int)((uint)(fVar15 < 0.0) << 0x1f) < 0) {
          fVar15 = fVar15 + 1.0;
        }
        if (fVar15 == 0.4 || fVar15 < 0.4 != NAN(fVar15)) {
          iStack_1d4 = 0;
        }
        else {
          iVar11 = (uint)(fVar15 < 0.6) << 0x1f;
          if (iVar11 < 0) {
            iStack_1d4 = 1;
          }
          if (-1 < iVar11) {
            iStack_1d4 = 0;
          }
          iStack_1d4 = iStack_1d4 << 0xd;
        }
      }
      else {
LAB_0c15d046:
        iStack_1d4 = 0x2000;
      }
      iVar11 = FUN_0c165cd0();
      if (iVar11 != 0) {
        FUN_0c175ce8(4,0x2cbdb4c0,0x11f,0x2cd81828,_FUN_0c15d390);
        FUN_0c164b08(iVar7);
        FUN_0c1648c8(uVar4);
        FUN_0c175ce8(4,0x2cbdb4c0,0x12f,0x2cd81828,_FUN_0c15d380,0x1900);
        FUN_0c164bd4(&fStack_120);
        FUN_0c164b08(&iStack_f0);
        FUN_0c164bd4(&fStack_150);
        FUN_0c175ce8(4,0x2cbdb4c0,0x133,0x2cd81828,_FUN_0c15d384,1);
        FUN_0c175ce8(4,0x2cbdb4c0,0x134,0x2cd81828,_FUN_0c15d388,0x1d00);
        FUN_0c164c40(0);
        FUN_0c164c40(uVar2);
        FUN_0c175ce8(4,0x2cbdb4c0,0x137,0x2cd81828,_FUN_0c15d38c,iStack_1d4);
      }
      iVar11 = func_0x0c19617c(iVar7,uVar4,0x1900,&fStack_120,&iStack_f0,&fStack_150,1,0x1d00,0,
                               uVar2,iStack_1d4);
      if (iVar11 != 0) {
        FUN_0c175ce8(3,0x2cbdb4c0,0x11f,0x2cd81828,_FUN_0c15d374,iVar11);
        FUN_0c164264(iVar11);
        FUN_0c164b08(iVar7);
        FUN_0c1648c8(uVar4);
        FUN_0c175ce8(4,0x2cbdb4c0,0x12f,0x2cd81828,_FUN_0c15d380,0x1900);
        FUN_0c164bd4(&fStack_120);
        FUN_0c164b08(&iStack_f0);
        FUN_0c164bd4(&fStack_150);
        FUN_0c175ce8(4,0x2cbdb4c0,0x133,0x2cd81828,_FUN_0c15d384,1);
        FUN_0c175ce8(4,0x2cbdb4c0,0x134,0x2cd81828,_FUN_0c15d388,0x1d00);
        FUN_0c164c40(0);
        FUN_0c164c40(uVar2);
        FUN_0c175ce8(4,0x2cbdb4c0,0x137,0x2cd81828,_FUN_0c15d38c,iStack_1d4);
      }
      FUN_0c161594(param_1,uVar3);
      goto LAB_0c15cb7a;
    }
    iStack_118 = (iStack_178 - iStack_180) + 1;
    iStack_114 = (iStack_174 - iStack_17c) + 1;
    iVar7 = param_1 + 0x40;
    fStack_120 = 0.0;
    uStack_11c = 0;
    if (((((fStack_150 == 1.0) || (fStack_150 == -1.0)) && (fStack_14c == 0.0)) &&
        (fStack_144 == 0.0)) &&
       (((fStack_140 == 1.0 || (fStack_140 == -1.0)) &&
        ((fStack_138 == 0.0 && ((fStack_134 == 0.0 && (fStack_130 == 1.0)))))))) {
      fVar15 = fStack_148 - (float)(longlong)(int)fStack_148;
      if ((int)((uint)(fVar15 < 0.0) << 0x1f) < 0) {
        fVar15 = fVar15 + 1.0;
      }
      if ((fVar15 != 0.4 && fVar15 < 0.4 == NAN(fVar15)) &&
         ((int)((uint)(fVar15 < 0.6) << 0x1f) < 0)) goto LAB_0c15d1d4;
      fVar15 = fStack_13c - (float)(longlong)(int)fStack_13c;
      if ((int)((uint)(fVar15 < 0.0) << 0x1f) < 0) {
        fVar15 = fVar15 + 1.0;
      }
      if (fVar15 == 0.4 || fVar15 < 0.4 != NAN(fVar15)) {
        iVar11 = 0;
      }
      else {
        iVar11 = (uint)(fVar15 < 0.6) << 0x1f;
        uVar1 = (uint)(iVar11 < 0);
        if (-1 < iVar11) {
          uVar1 = 0;
        }
        iVar11 = uVar1 << 0xd;
      }
    }
    else {
LAB_0c15d1d4:
      iVar11 = 0x2000;
    }
    iVar12 = FUN_0c165cd0();
    if (iVar12 != 0) {
      FUN_0c175ce8(4,0x2cbdb4c0,0x149,0x2cd81840,0x2cbdb738);
      FUN_0c164b08(iVar7);
      FUN_0c164b08(&iStack_f0);
      FUN_0c175ce8(4,0x2cbdb4c0,0x155,0x2cd81840,0x2cbdb794,fStack_120,uStack_11c,iStack_118,
                   iStack_114);
      FUN_0c164bd4(&fStack_150);
      FUN_0c175ce8(4,0x2cbdb4c0,0x158,0x2cd81840,0x2cbdb7ac,1);
      FUN_0c164c40(uVar2);
      FUN_0c175ce8(4,0x2cbdb4c0,0x15a,0x2cd81840,0x2cbdb7b8,iVar11);
    }
    iVar12 = func_0x0c195a74(iVar7,&iStack_f0,&fStack_120,&fStack_150,1,uVar2,iVar11);
    if (iVar12 != 0) {
      FUN_0c175ce8(3,0x2cbdb4c0,0x149,0x2cd81840,0x2cbdb7c8,iVar12);
      FUN_0c164264(iVar12);
      FUN_0c164b08(iVar7);
      FUN_0c164b08(&iStack_f0);
      FUN_0c175ce8(4,0x2cbdb4c0,0x155,0x2cd81840,0x2cbdb794,fStack_120,uStack_11c,iStack_118,
                   iStack_114);
      FUN_0c164bd4(&fStack_150);
      FUN_0c175ce8(4,0x2cbdb4c0,0x158,0x2cd81840,0x2cbdb7ac,1);
      FUN_0c164c40(uVar2);
      FUN_0c175ce8(4,0x2cbdb4c0,0x15a,0x2cd81840,0x2cbdb7b8,iVar11);
    }
    goto LAB_0c15cb7a;
  case '\t':
    FUN_0c1473a4(&iStack_f0);
    uStack_a4 = *(undefined1 *)((int)param_2 + 0x17);
    iStack_d4 = *param_2;
    iStack_c4 = param_2[6];
    iStack_b0 = param_2[7];
    iStack_ac = param_2[8];
    FUN_0c15bf14(param_1,&iStack_f0,param_2[2],0);
    uStack_1a8 = CONCAT44(uStack_1a8._4_4_,(undefined4)uStack_1a8);
    uStack_1b8 = CONCAT44(uStack_1b8._4_4_,(undefined4)uStack_1b8);
    break;
  case '\n':
    iVar7 = FUN_0c16f5ac(*(undefined4 *)param_2[4]);
    uStack_1a8 = CONCAT44(uStack_1a8._4_4_,(undefined4)uStack_1a8);
    uStack_1b8 = CONCAT44(uStack_1b8._4_4_,(undefined4)uStack_1b8);
    if (iVar7 == 0) break;
    iVar7 = FUN_0c15c750(param_1,param_2,auStack_1a0,&iStack_190);
    uStack_1a8 = CONCAT44(uStack_1a8._4_4_,(undefined4)uStack_1a8);
    uStack_1b8 = CONCAT44(uStack_1b8._4_4_,(undefined4)uStack_1b8);
    if (iVar7 == 0) break;
    puVar8 = (undefined4 *)param_2[4];
    iStack_188 = iStack_188 + 1;
    iStack_184 = iStack_184 + 1;
    iVar7 = *(int *)param_2[2] - (int)*(short *)((int)puVar8 + 10);
    iVar11 = (uint)*(ushort *)(puVar8 + 2) + ((int *)param_2[2])[1] + (int)*(short *)(puVar8 + 3);
    iVar12 = *param_2;
    uVar1 = FUN_0c16f558(*puVar8);
    fVar15 = (float)uVar1 * 0.015625 * 0.015625;
    if ((param_2[6] == 0) ||
       (iVar13 = FUN_0c1731bc(auStack_1a0,*(undefined4 *)(param_1 + 8),0), iVar13 != 0)) {
      func_0x0c195fbc(&iStack_180);
      iStack_1c8 = param_2[6];
      if (iStack_1c8 == 0) goto LAB_0c15cc5c;
      iVar13 = (int)*(short *)(param_2[4] + 10) + param_2[7];
      func_0x0c195fac((float)(longlong)(iVar7 + iVar13),(float)(longlong)iVar11,&iStack_180);
      func_0x0c195fcc((float)(longlong)param_2[6] / 10.0,&iStack_180);
      func_0x0c195fac((float)(longlong)-iVar13,0,&iStack_180);
      iStack_1c8 = 0;
    }
    else {
      func_0x0c195fbc(&iStack_180);
      iStack_1c8 = 1;
LAB_0c15cc5c:
      func_0x0c195fac((float)(longlong)iVar7,(float)(longlong)iVar11,&iStack_180);
    }
    func_0x0c195a84(fVar15,fVar15,&iStack_180);
    fStack_150 = *(float *)(param_1 + 0x1a0);
    fStack_14c = *(float *)(param_1 + 0x1a4);
    fStack_148 = *(float *)(param_1 + 0x1a8);
    fStack_144 = *(float *)(param_1 + 0x1ac);
    fStack_140 = *(float *)(param_1 + 0x1b0);
    fStack_13c = *(float *)(param_1 + 0x1b4);
    fStack_138 = *(float *)(param_1 + 0x1b8);
    fStack_134 = *(float *)(param_1 + 0x1bc);
    fStack_130 = *(float *)(param_1 + 0x1c0);
    uStack_12c = *(undefined4 *)(param_1 + 0x1c4);
    uStack_128 = *(undefined4 *)(param_1 + 0x1c8);
    uStack_124 = *(undefined4 *)(param_1 + 0x1cc);
    FUN_0c165654(&fStack_150,&iStack_180);
    iVar7 = FUN_0c165760(&fStack_120,&iStack_180);
    if (iVar7 == 0) {
      FUN_0c175ce8(3,0x2cbdb824,0x1a8,0x2cd81814,0x2cbdb8cc);
      FUN_0c164bd4(&iStack_180);
      uStack_1a8 = CONCAT44(uStack_1a8._4_4_,(undefined4)uStack_1a8);
      uStack_1b8 = CONCAT44(uStack_1b8._4_4_,(undefined4)uStack_1b8);
      break;
    }
    fStack_1c0 = (float)(longlong)iStack_190;
    fStack_1bc = (float)(longlong)iStack_18c;
    uStack_1b8 = FUN_0c165900(&fStack_120,&fStack_1c0);
    uVar4 = (undefined4)((ulonglong)uStack_1b8 >> 0x20);
    uVar2 = (undefined4)uStack_1b8;
    fStack_1b0 = (float)(longlong)iStack_188;
    fStack_1ac = (float)(longlong)iStack_184;
    uStack_1a8 = FUN_0c165900(&fStack_120,&fStack_1b0);
    uVar14 = (undefined4)((ulonglong)uStack_1a8 >> 0x20);
    uVar3 = (undefined4)uStack_1a8;
    if (iStack_1c8 != 0) {
      func_0x0c195fbc(&iStack_f0);
      fVar15 = (float)(longlong)((int)*(short *)(param_2[4] + 10) + param_2[7]) / fVar15;
      func_0x0c195fac(fVar15,0,&iStack_f0);
      func_0x0c195fcc((float)(longlong)param_2[6] / 10.0,&iStack_f0);
      func_0x0c195fac(-fVar15,0x80000000,&iStack_f0);
      uVar5 = FUN_0c161518(param_1,3);
      FUN_0c1616b4(uVar5,&iStack_f0);
      uVar6 = FUN_0c161620(iVar12);
      FUN_0c163148(uVar6,0x1c048515,uVar5);
      FUN_0c16162c(uVar2,uVar14,uVar3,uVar4,uVar5);
      iVar11 = param_1 + 0x40;
      uVar2 = FUN_0c161620(uVar5);
      uVar3 = FUN_0c165564(param_2[5],*(undefined1 *)((int)param_2 + 0x17),1);
      iVar7 = FUN_0c165cd0();
      if (iVar7 != 0) {
        FUN_0c175ce8(4,0x2cbdb4c0,0xf9,0x2cd817f4,0x2cbdb694);
        FUN_0c164b08(iVar11);
        FUN_0c1648c8(uVar2);
        FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd817f4,_FUN_0c15d5b0,0x1901);
        FUN_0c164bd4(&fStack_150);
        FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd817f4,_FUN_0c15d5b4,1);
        FUN_0c164c40(uVar3);
      }
      iVar7 = func_0x0c19640c(iVar11,uVar2,0x1901,&fStack_150,1,uVar3);
      if (iVar7 != 0) {
        FUN_0c175ce8(3,0x2cbdb4c0,0xf9,0x2cd817f4,0x2cbdb6e4,iVar7);
        FUN_0c164264(iVar7);
        FUN_0c164b08(iVar11);
        FUN_0c1648c8(uVar2);
        FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd817f4,_FUN_0c15d5b0,0x1901);
        FUN_0c164bd4(&fStack_150);
        FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd817f4,_FUN_0c15d5b4,1);
        FUN_0c164c40(uVar3);
      }
      FUN_0c161594(param_1,uVar5);
      break;
    }
    if (param_2[6] == 0) {
      FUN_0c16162c(uVar2,uVar14,uVar3,uVar4,iVar12);
    }
    else {
      iVar7 = param_2[4];
      iStack_f0 = (int)*(short *)(iVar7 + 10);
      iStack_ec = -(int)*(short *)(iVar7 + 0xc) - (uint)*(ushort *)(iVar7 + 8);
      FUN_0c172d90(&iStack_f0,*(undefined2 *)(iVar7 + 6));
      FUN_0c172da4(&iStack_f0,*(undefined2 *)(param_2[4] + 8));
      FUN_0c172dd4(&iStack_f0,5);
      FUN_0c16162c((float)(longlong)iStack_f0 / fVar15,(float)(longlong)iStack_ec / fVar15,
                   (float)(longlong)iStack_e8 / fVar15,(float)(longlong)iStack_e4 / fVar15,iVar12);
    }
    iVar11 = param_1 + 0x40;
    uVar2 = FUN_0c161620(iVar12);
    uVar3 = FUN_0c165564(param_2[5],*(undefined1 *)((int)param_2 + 0x17),1);
    iVar7 = FUN_0c165cd0();
    if (iVar7 != 0) {
      FUN_0c175ce8(4,0x2cbdb4c0,0xf9,0x2cd817f4,0x2cbdb694);
      FUN_0c164b08(iVar11);
      FUN_0c1648c8(uVar2);
      FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd817f4,_FUN_0c15d380,0x1901);
      FUN_0c164bd4(&fStack_150);
      FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd817f4,_FUN_0c15d384,1);
      FUN_0c164c40(uVar3);
    }
    iVar7 = func_0x0c19640c(iVar11,uVar2,0x1901,&fStack_150,1,uVar3);
    if (iVar7 != 0) {
      FUN_0c175ce8(3,0x2cbdb4c0,0xf9,0x2cd817f4,0x2cbdb6e4,iVar7);
      FUN_0c164264(iVar7);
      FUN_0c164b08(iVar11);
      FUN_0c1648c8(uVar2);
      FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd817f4,_FUN_0c15ce54,0x1901);
      FUN_0c164bd4(&fStack_150);
      FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd817f4,_FUN_0c15ce58,1);
      FUN_0c164c40(uVar3);
    }
LAB_0c15cb7a:
    if (*(int *)(param_2[4] + 0x14) != 0) {
      FUN_0c171dec();
      FUN_0c1635cc(*(undefined4 *)(param_1 + 0x38),param_2[4]);
    }
  }
LAB_0c15c8c0:
  if ((param_3 != 0) && (param_4 != 0)) {
    FUN_0c15bcfc(param_1,param_3,param_4);
  }
  sVar9 = *(short *)(param_1 + 0x3e) + 1;
  *(short *)(param_1 + 0x3e) = sVar9;
  if (sVar9 == 0) {
    return;
  }
  *(undefined2 *)(param_1 + 0x3e) = 0;
  uVar10 = *(short *)(param_1 + 0x3c) + 1;
  *(ushort *)(param_1 + 0x3c) = uVar10;
  if (uVar10 < 8) {
    return;
  }
  if (cRam20101305 == '\0') {
    iVar7 = func_0x0c195ed4();
  }
  else {
    FUN_0c175ce8(4,0x2cbdd238,0x542,0x2cd82168);
    iVar7 = func_0x0c195ed4();
  }
  if (iVar7 != 0) {
    FUN_0c175ce8(3,0x2cbdd238,0x542,0x2cd82168);
    FUN_0c164264(iVar7);
  }
  FUN_0c160b0c(*(undefined4 *)(param_1 + 0x28));
  FUN_0c163638();
  FUN_0c163638(*(undefined4 *)(param_1 + 0x24));
  FUN_0c163638(*(undefined4 *)(param_1 + 0x34));
  FUN_0c163638(*(undefined4 *)(param_1 + 0x38));
  *(undefined2 *)(param_1 + 0x3c) = 0;
  return;
}



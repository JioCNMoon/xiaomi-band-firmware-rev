// miwear_inject @ 0xc015fe4  (thumb)

int miwear_inject(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                 undefined1 *param_6,int param_7)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  short *psVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  short *psVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  short *psVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int *piVar26;
  undefined1 *puVar27;
  ushort *puVar28;
  undefined4 *puVar29;
  short sVar30;
  int *piVar31;
  uint uVar32;
  int iVar33;
  undefined1 *puVar34;
  undefined1 *puVar35;
  undefined8 *puVar36;
  short sVar37;
  short sVar38;
  short sVar39;
  int iVar40;
  short *psVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  short *psVar47;
  uint *puVar48;
  uint *puVar49;
  uint *puVar50;
  int *piVar51;
  uint uVar52;
  short *psVar53;
  short sVar54;
  int iVar55;
  uint uVar56;
  char *pcVar57;
  undefined4 *puVar58;
  short sVar59;
  int iVar60;
  short *psVar61;
  int *piVar62;
  uint uVar63;
  int iVar64;
  int iVar65;
  undefined2 *puVar66;
  int iVar67;
  uint uVar68;
  uint *puVar69;
  undefined4 uVar70;
  int iVar71;
  undefined2 *puVar72;
  uint uVar73;
  short *psVar74;
  int iVar75;
  int iVar76;
  undefined4 *puVar77;
  int iVar78;
  int iVar79;
  uint uVar80;
  int iVar81;
  int *piVar82;
  int iVar83;
  undefined1 *puVar84;
  short sVar85;
  int iVar86;
  bool bVar87;
  bool bVar88;
  int *piStack_1d4;
  uint uStack_1c4;
  short *psStack_1b8;
  uint uStack_1b4;
  int iStack_1b0;
  short *psStack_1ac;
  int iStack_1a8;
  uint uStack_1a4;
  int iStack_19c;
  uint uStack_194;
  int iStack_190;
  uint uStack_18c;
  int iStack_17c;
  int iStack_178;
  uint uStack_174;
  uint uStack_170;
  int iStack_164;
  int iStack_160;
  uint uStack_15c;
  int iStack_148;
  undefined1 *puStack_144;
  uint uStack_140;
  uint uStack_13c;
  short *psStack_130;
  int iStack_12c;
  uint uStack_118;
  uint uStack_114;
  uint uStack_f8;
  int iStack_e4;
  int iStack_e0;
  int iStack_c8;
  int iStack_bc;
  short sStack_b8;
  uint uStack_a4;
  int iStack_a0;
  undefined1 auStack_9c [48];
  undefined4 uStack_6c;
  int aiStack_68 [13];
  undefined2 *puVar11;
  
  iVar14 = param_1[1];
  piVar4 = (int *)*param_1;
  iVar15 = param_1[2];
  uVar16 = piVar4[2];
  iVar17 = piVar4[1];
  puStack_144 = param_6;
  psVar18 = (short *)piVar4[6];
  uStack_a4 = 0;
  uVar19 = param_1[8];
  uVar20 = param_1[9];
  if ((param_5 < 2) || (param_2 == 0)) {
    return -1;
  }
  param_3 = param_1[7] * param_3;
  if (piVar4[7] < 0) {
    return -1;
  }
  if (param_3 - piVar4[9] == 0) {
    uStack_114 = 1;
    uStack_1b4 = 0;
    iVar60 = 0x15e;
    uStack_f8 = 3;
    iStack_1a8 = param_3;
  }
  else {
    uStack_1b4 = 0;
    do {
      uStack_1b4 = uStack_1b4 + 1;
      iStack_1a8 = piVar4[9] << (uStack_1b4 & 0xff);
      if (piVar4[7] < (int)uStack_1b4) {
        return -1;
      }
    } while (iStack_1a8 != param_3);
    uStack_f8 = 3 - uStack_1b4;
    uStack_114 = 1 << (uStack_1b4 & 0xff);
    iVar60 = (400 >> (uStack_1b4 & 0xff)) + -0x32;
  }
  iVar5 = iVar17 * iVar14 + iVar14 * 0x400;
  iVar40 = uVar16 * iVar14;
  piVar51 = param_1 + 0x3b;
  piVar21 = piVar51 + iVar5;
  piVar31 = piVar21 + iVar40;
  psVar22 = (short *)((int)piVar21 + iVar40 * 2);
  iVar6 = iVar40 * 2;
  psVar41 = (short *)((int)piVar31 + iVar40 * 2);
  if (param_6 == (undefined1 *)0x0) {
    if (0x4fa < param_5) {
      param_5 = 0x4fb;
    }
    iStack_190 = param_5;
    iStack_160 = param_5;
    if (param_1[0xb] != 0) {
      iStack_bc = 1;
      uStack_170 = 1;
      iVar42 = 0;
      goto LAB_0c017bc4;
    }
    iStack_e0 = param_1[10];
    iStack_bc = 1;
    uStack_170 = 1;
    param_3 = iStack_e0 * param_3;
    iVar42 = 0;
    iVar44 = 0;
    if (iStack_e0 == -1) goto LAB_0c018162;
LAB_0c016120:
    puStack_144 = (undefined1 *)0x0;
    iVar42 = (param_3 + *piVar4 * 4) / (*piVar4 << 3);
    if (param_1[0xc] != 0) {
      iVar42 = iVar42 + -1;
    }
    if (iStack_190 <= iVar42) {
      iVar42 = iStack_190;
    }
    if (iVar42 < 2) {
      iVar42 = 2;
    }
    iStack_c8 = iVar15 * 0x28 + 0x14;
    iVar43 = (iVar42 * 400 >> (uStack_f8 & 0xff)) - iStack_c8 * iVar60;
    iStack_e0 = iStack_e0 - iStack_c8 * iVar60;
    if (iVar43 <= iStack_e0) {
      iStack_e0 = iVar43;
    }
    iStack_148 = iVar42 - iVar44;
    iStack_190 = iVar42;
    iVar42 = iVar44;
joined_r0x0c016184:
    if (param_6 == (undefined1 *)0x0) {
LAB_0c017c1a:
      func_0x0c01c160(auStack_9c,param_4);
      param_6 = auStack_9c;
    }
    if ((0 < (int)puStack_144) && (param_1[0xd] != 0)) {
      if (uStack_170 == 1) {
        iVar60 = 2;
      }
      else {
        iVar60 = 0;
      }
      iVar44 = (int)puStack_144 * 2 - param_1[0x32] >> 6;
      if (iVar44 < iVar60) {
        iVar44 = iVar60;
      }
      if (iStack_160 <= iVar44) {
        iVar44 = iStack_160;
      }
      if (iVar44 < iStack_160) {
        iStack_190 = iVar44 + iVar42;
        func_0x0c01c6b4(param_6);
        iStack_160 = iVar44;
      }
    }
  }
  else {
    iStack_bc = func_0x0c019bd8(param_6);
    if (0x4fa < param_5) {
      param_5 = 0x4fb;
    }
    uStack_170 = *(int *)(param_6 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(param_6 + 0x1c)));
    iVar42 = (int)(uStack_170 + 4) >> 3;
    iStack_160 = param_5 - iVar42;
    iStack_190 = param_5;
    if (param_1[0xb] != 0) {
LAB_0c017bc4:
      iStack_e0 = param_1[10];
      if (iStack_e0 == -1) {
        param_3 = -param_3;
        iStack_e0 = -1;
        if (1 < (int)uStack_170) goto LAB_0c016116;
        iStack_148 = iStack_160;
        goto LAB_0c01816a;
      }
      puStack_144 = (undefined1 *)((param_3 * iStack_e0 + (*piVar4 >> 4)) / (*piVar4 >> 3));
      iStack_c8 = iVar15 * 0x28 + 0x14;
      iVar44 = (iStack_190 * 400 >> (uStack_f8 & 0xff)) - iStack_c8 * iVar60;
      iStack_e0 = iStack_e0 - iStack_c8 * iVar60;
      if (iVar44 <= iStack_e0) {
        iStack_e0 = iVar44;
      }
      iStack_148 = (int)puStack_144 >> 6;
      goto joined_r0x0c016184;
    }
    iStack_e0 = param_1[10];
    param_3 = iStack_e0 * param_3;
    if (1 < (int)uStack_170) {
LAB_0c016116:
      param_3 = param_3 + uStack_170;
    }
    iVar44 = iVar42;
    if (iStack_e0 != -1) goto LAB_0c016120;
LAB_0c018162:
    iStack_148 = iStack_190 - iVar42;
LAB_0c01816a:
    iStack_c8 = iVar15 * 0x28 + 0x14;
    iStack_e0 = (iStack_190 * 400 >> (uStack_f8 & 0xff)) - iVar60 * iStack_c8;
    if (param_6 == (undefined1 *)0x0) goto LAB_0c017c1a;
    puStack_144 = (undefined1 *)0x0;
  }
  iVar60 = iVar17 + iStack_1a8;
  uVar23 = -param_7 & 3;
  uVar52 = piVar4[3];
  if ((int)uVar20 <= piVar4[3]) {
    uVar52 = uVar20;
  }
  iVar44 = param_7 + uVar23 + iVar14 * iVar60 * 4;
  iVar81 = param_1[7];
  iStack_17c = iStack_190 << 3;
  iVar45 = (iVar15 * (iStack_1a8 - iVar17)) / iVar81;
  iVar43 = param_7 + uVar23;
  uVar73 = param_1[0x36];
  if (iVar45 < 1) {
    uVar73 = uVar73 & ~((int)uVar73 >> 0x1f);
  }
  else {
    iVar55 = 0;
    psVar61 = (short *)(param_2 + -2);
    iVar7 = 0;
    psVar47 = psVar61 + iVar45;
    psVar74 = psVar61;
    do {
      psVar74 = psVar74 + 1;
      iVar24 = (int)*psVar74;
      if (iVar55 < iVar24) {
        iVar55 = iVar24;
      }
      if (iVar24 <= iVar7) {
        iVar7 = iVar24;
      }
    } while (psVar74 != psVar47);
    iVar24 = -iVar7;
    if (-iVar7 < iVar55) {
      iVar24 = iVar55;
    }
    if ((int)uVar73 <= iVar24) {
      uVar25 = 0;
      uVar8 = 0;
      do {
        psVar61 = psVar61 + 1;
        uVar73 = (uint)*psVar61;
        if ((int)uVar8 < (int)uVar73) {
          uVar8 = uVar73;
        }
        if ((int)uVar73 <= (int)uVar25) {
          uVar25 = uVar73;
        }
      } while (psVar47 != psVar61);
      uVar73 = -uVar25;
      if ((int)-uVar25 < (int)uVar8) {
        uVar73 = uVar8;
      }
    }
  }
  iVar7 = (iVar17 * iVar15) / iVar81;
  if (iVar7 < 1) {
    uVar8 = 0;
  }
  else {
    uVar25 = 0;
    uVar8 = 0;
    psVar74 = (short *)(param_2 + iVar45 * 2);
    do {
      psVar61 = psVar74 + 1;
      uVar32 = (uint)*psVar74;
      if ((int)uVar8 < (int)uVar32) {
        uVar8 = uVar32;
      }
      if ((int)uVar32 <= (int)uVar25) {
        uVar25 = uVar32;
      }
      psVar74 = psVar61;
    } while (psVar61 != (short *)(param_2 + (iVar7 + iVar45) * 2));
    if ((int)(uVar8 + uVar25) < 0 != SBORROW4(uVar8,-uVar25)) {
      uVar8 = -uVar25;
    }
  }
  param_1[0x36] = uVar8;
  if (uStack_170 == 1) {
    if ((int)uVar73 < (int)uVar8) {
      uVar73 = uVar8;
    }
    func_0x0c01c36c(param_6,uVar73 == 0,0xf);
    if (uVar73 == 0) {
      if (0 < (int)puStack_144) {
        if (iVar42 + 1 < iStack_190) {
          iStack_190 = iVar42 + 2;
          iStack_17c = iStack_190 * 8;
        }
        func_0x0c01c6b4(param_6,iStack_190);
        iStack_148 = iStack_190;
        iStack_160 = 2;
      }
      uStack_118 = 1;
      iVar81 = param_1[7];
      uStack_170 = iStack_17c;
      *(int *)(param_6 + 0x14) = (0x20 - LZCOUNT(*(undefined4 *)(param_6 + 0x1c))) + iStack_17c;
    }
    else {
      uStack_118 = 0;
      iVar81 = param_1[7];
    }
  }
  else {
    uStack_118 = 0;
  }
  iVar45 = iVar43 + iVar17 * 4;
  iVar42 = 0;
  piVar82 = param_1 + 0x2e;
  while( true ) {
    iVar42 = iVar42 + 1;
    offline_log(param_2,iVar45,iStack_1a8,iVar14,iVar81,piVar4 + 4,piVar82,0);
    param_2 = param_2 + 2;
    iVar45 = iVar45 + iVar60 * 4;
    piVar82 = piVar82 + 1;
    if (iVar14 <= iVar42) break;
    iVar81 = param_1[7];
  }
  if ((param_1[0x10] == 0) || (iStack_160 < 4)) {
    if ((iStack_160 != iVar15 * 0xc &&
         iStack_160 + iVar15 * -0xc < 0 == SBORROW4(iStack_160,iVar15 * 0xc)) &&
       (uVar19 == 0 && uStack_118 == 0)) goto LAB_0c016ad8;
LAB_0c016332:
    piStack_1d4 = (int *)0x0;
  }
  else {
    if (uVar19 != 0 || uStack_118 != 0) goto LAB_0c016332;
LAB_0c016ad8:
    piStack_1d4 = (int *)(uVar19 | uStack_118);
    if (param_1[5] == 0) {
      piStack_1d4 = (int *)(uint)(4 < param_1[6]);
    }
  }
  iVar55 = *param_1;
  piVar82 = &uStack_6c;
  iVar7 = *(int *)(iVar55 + 4);
  iVar24 = iVar43 + iVar7 * 4;
  uVar8 = -iVar44 & 3;
  iVar45 = iVar44 + uVar8;
  uVar73 = iStack_1a8 + 0x400;
  iVar67 = uVar73 * 4 + -0x1000;
  aiStack_68[0] = iVar45 + uVar73 * 4;
  iVar81 = param_1[0x19];
  uStack_6c = iVar45;
  iVar79 = 0;
  piVar26 = piVar51 + iVar17 * iVar14;
  piVar62 = piVar82;
  iVar42 = iVar24;
  do {
    func_0x0c034bec(*piVar62,piVar26,0x1000);
    iVar79 = iVar79 + 1;
    func_0x0c034bec(*piVar62 + 0x1000,iVar42,iVar67);
    piVar26 = piVar26 + 0x400;
    iVar42 = iVar42 + (iVar7 + iStack_1a8) * 4;
    piVar62 = piVar62 + 1;
  } while (iVar79 < iVar14);
  if (piStack_1d4 == (int *)0x0) {
    iStack_a0 = 0xf;
    iVar42 = 0;
  }
  else {
    uVar25 = uVar8 + uVar73 * iVar14 * 4 + iVar44;
    iVar79 = (uVar25 & 1) + uVar25;
    iVar42 = uVar25 + (uVar73 & 0xfffffffe) + (uVar25 & 1);
    func_0x0c02268c(&uStack_6c,iVar79,uVar73,iVar14,param_1[0x12],iVar42);
    func_0x0c022b7c(iVar79 + 0x400,iVar79,iStack_1a8,0x3d3,&iStack_a0,param_1[0x12],iVar42);
    iStack_a0 = 0x400 - iStack_a0;
    sVar3 = func_0x0c022e34(iVar79,0x400,0xf,iStack_1a8,&iStack_a0,param_1[0x1a],
                            (int)(short)param_1[0x1b],param_1[0x12],iVar42);
    if (0x3fe < iStack_a0) {
      iStack_a0 = 0x3fe;
    }
    iVar46 = sVar3 * 0xb334;
    iVar42 = iVar46 >> 0x10;
    iVar79 = param_1[0xe];
    if (2 < iVar79) {
      if (iVar79 < 5) {
        iVar42 = iVar46 >> 0x11;
      }
      else if (iVar79 < 9) {
        iVar42 = iVar46 >> 0x12;
      }
      else {
        iVar42 = 0;
      }
    }
  }
  iVar46 = param_1[0x1a];
  iVar79 = iStack_a0 - iVar46;
  if (iVar79 < 0) {
    iVar79 = -iVar79;
  }
  if (iStack_a0 + iVar79 * -10 < 0 == SBORROW4(iStack_a0,iVar79 * 10)) {
    sVar3 = 0x3334;
    sVar2 = 0x2667;
    sVar30 = 0x199a;
  }
  else {
    sVar3 = 0x4cce;
    sVar2 = 0x4001;
    sVar30 = 0x3334;
  }
  if ((iStack_160 < 0x19) || (sVar3 = sVar2, iStack_160 < 0x23)) {
    sVar30 = sVar3;
  }
  iVar79 = (int)(short)param_1[0x1b];
  if (0x3333 < iVar79) {
    if (iVar79 < 0x4667) {
      sVar30 = sVar30 + -0xccd;
    }
    else {
      sVar30 = sVar30 + -0x199a;
    }
  }
  if (sVar30 < 0x199a) {
    sVar30 = 0x199a;
  }
  if (iVar42 < sVar30) {
    uStack_18c = 0;
    uStack_140 = 0;
    iStack_12c = 0;
    sVar3 = 0;
  }
  else {
    if ((iVar42 - iVar79) + 0xcccU < 0x1999) {
      iVar42 = iVar79;
    }
    iStack_12c = 1;
    iVar42 = (iVar42 + 0x600 >> 10) / 3 + -1;
    uStack_140 = UnsignedSaturate(iVar42,3);
    UnsignedDoesSaturate(iVar42,3);
    sVar30 = (short)uStack_140 + 1;
    sVar3 = sVar30 * 0xc00;
    uStack_18c = (uint)(short)(sVar30 * -0xc00);
  }
  iVar42 = 0;
  psStack_1ac = (short *)0x0;
  piVar26 = piVar51;
  piStack_1d4 = piVar51 + iVar17 * iVar14;
  while( true ) {
    if (iVar46 < 0xf) {
      iVar46 = 0xf;
    }
    iVar17 = *(int *)(iVar55 + 0x24);
    param_1[0x1a] = iVar46;
    iVar17 = iVar17 - iVar7;
    func_0x0c034bec(iVar43 + iVar42 * 4,piVar26,iVar7 * 4);
    if (iVar17 != 0) {
      func_0x0c01aad0(iVar24 + iVar42 * 4,*piVar82 + 0x1000,param_1[0x1a],param_1[0x1a],iVar17,
                      (int)(short)-(short)param_1[0x1b],(int)(short)-(short)param_1[0x1b],
                      param_1[0x1c],param_1[0x1c],0,0,param_1[0x12]);
    }
    func_0x0c01aad0(iVar43 + (iVar17 + iVar7 + iVar42) * 4,*piVar82 + (iVar17 + 0x400) * 4,
                    param_1[0x1a],iStack_a0,iStack_1a8 - iVar17,(int)(short)-(short)param_1[0x1b],
                    uStack_18c,param_1[0x1c],iVar81,*(undefined4 *)(iVar55 + 0x34),iVar7,
                    param_1[0x12]);
    func_0x0c034bec(piVar26,iVar42 * 4 + iVar67 + iVar43,iVar7 * 4);
    if (iStack_1a8 < 0x401) {
      func_0x0c034bdc(piStack_1d4,piStack_1d4 + iStack_1a8,(0x400 - iStack_1a8) * 4);
      func_0x0c034bec(piStack_1d4 + (0x400 - iStack_1a8),*piVar82 + 0x1000,iVar67);
    }
    else {
      func_0x0c034bec(piStack_1d4,*piVar82 + iVar67,0x1000);
    }
    iVar17 = iStack_a0;
    piStack_1d4 = piStack_1d4 + 0x400;
    psStack_1ac = (short *)((int)psStack_1ac + 1);
    iVar42 = iVar42 + iVar7 + iStack_1a8;
    piVar26 = piVar26 + iVar7;
    piVar82 = piVar82 + 1;
    if (iVar14 <= (int)psStack_1ac) break;
    iVar46 = param_1[0x1a];
  }
  if (iStack_12c == 0) {
    if ((uVar19 == 0) && ((int)(uStack_170 + 0xf) < iStack_17c)) {
      func_0x0c01c36c(param_6,0,1);
    }
  }
  else {
    iVar7 = iStack_a0 + 1;
    iVar42 = LZCOUNT(iVar7);
    uVar73 = 0x1b - iVar42;
    func_0x0c01c36c(param_6,1);
    func_0x0c01c4f8(param_6,uVar73,6);
    func_0x0c01c5b8(param_6,iVar7 - (0x10 << (uVar73 & 0xff)),0x1f - iVar42);
    func_0x0c01c5b8(param_6,uStack_140,3);
    func_0x0c01c424(param_6,iVar81,0x3c0288d8,2);
  }
  if ((param_1[6] < 1) || (param_1[0x10] != 0)) {
    uStack_13c = 0;
    iStack_e4 = 0;
    iStack_164 = 0;
    uStack_194 = 0;
    if (uStack_1b4 != 0) goto LAB_0c016b36;
LAB_0c0168b2:
    uStack_194 = uStack_1b4;
    uStack_174 = uStack_1b4;
    uStack_170 = 1;
  }
  else {
    if (((uVar19 == 0) || (0xe < iStack_148)) || (param_1[0x2d] < 100)) {
      uStack_13c = 0;
      iStack_178 = 8;
      iVar42 = 4;
    }
    else {
      iStack_178 = 0x10;
      uStack_13c = 1;
      iVar42 = 5;
    }
    puVar77 = (undefined4 *)((-iVar44 & 1U) + iVar44);
    iVar7 = iVar60 / 2;
    if (iVar14 < 1) {
      iStack_19c = 0;
      uStack_13c = 0;
      iStack_164 = 0;
      uStack_194 = 0;
    }
    else {
      iStack_164 = 0;
      psVar74 = (short *)((int)puVar77 + iVar60 * 2 + -2);
      iStack_19c = 0;
      psStack_1ac = (short *)0x0;
      piStack_1d4 = (int *)0x0;
      do {
        if (iVar60 < 1) {
          *puVar77 = 0;
          puVar77[1] = 0;
          puVar77[2] = 0;
          puVar77[3] = 0;
          puVar77[4] = 0;
          puVar77[5] = 0;
LAB_0c0180fe:
          iVar55 = 0;
          if (-1 < iVar7 + -1) goto LAB_0c01679e;
          iVar24 = 0;
        }
        else {
          iVar24 = 0;
          psVar47 = (short *)((int)puVar77 + -2);
          iVar55 = 0;
          piVar82 = (int *)(iVar43 + -4 + (int)piStack_1d4 * 4);
          psVar61 = psVar47;
          do {
            while( true ) {
              piVar82 = piVar82 + 1;
              iVar67 = *piVar82 >> 0xc;
              iVar46 = iVar55 + iVar67;
              iVar79 = iVar46 + 2 >> 2;
              iVar55 = iVar46 + iVar24 + iVar67 * -2;
              iVar24 = iVar67 - (iVar46 >> 1);
              if (iVar46 + 2 < 0x20000) break;
              psVar61 = psVar61 + 1;
              *psVar61 = 0x7fff;
              if (psVar74 == psVar61) goto LAB_0c0166fa;
            }
            if (iVar79 < -0x7fff) {
              sVar30 = -0x7fff;
            }
            else {
              sVar30 = (short)iVar79;
            }
            psVar61 = psVar61 + 1;
            *psVar61 = sVar30;
          } while (psVar74 != psVar61);
LAB_0c0166fa:
          iVar24 = 0;
          iVar55 = 0;
          *puVar77 = 0;
          puVar77[1] = 0;
          puVar77[2] = 0;
          puVar77[3] = 0;
          puVar77[4] = 0;
          puVar77[5] = 0;
          psVar61 = psVar47;
          do {
            psVar61 = psVar61 + 1;
            iVar67 = (int)*psVar61;
            if (iVar55 < iVar67) {
              iVar55 = iVar67;
            }
            if (iVar67 <= iVar24) {
              iVar24 = iVar67;
            }
          } while (psVar74 != psVar61);
          iVar67 = -iVar24;
          if (-iVar24 < iVar55) {
            iVar67 = iVar55;
          }
          if (iVar67 == 0) {
            uVar73 = 0xe;
LAB_0c01673e:
            iVar55 = 0;
            psVar61 = psVar47;
            do {
              psVar61 = psVar61 + 1;
              iVar55 = iVar55 + 1;
              *psVar61 = *psVar61 << (uVar73 & 0xff);
            } while (iVar55 < iVar60);
          }
          else {
            iVar24 = 0;
            iVar55 = 0;
            psVar61 = psVar47;
            do {
              psVar61 = psVar61 + 1;
              iVar67 = (int)*psVar61;
              if (iVar55 < iVar67) {
                iVar55 = iVar67;
              }
              if (iVar67 <= iVar24) {
                iVar24 = iVar67;
              }
            } while (psVar74 != psVar61);
            if (iVar55 + iVar24 < 0 != SBORROW4(iVar55,-iVar24)) {
              iVar55 = -iVar24;
            }
            uVar73 = LZCOUNT(iVar55) - 0x11;
            if (uVar73 != 0) goto LAB_0c01673e;
          }
          if (iVar60 < 2) goto LAB_0c0180fe;
          iVar67 = 0;
          iVar55 = 0;
          iVar24 = 0;
          do {
            sVar30 = *(short *)((int)puVar77 + iVar24 * 4 + 2);
            iVar79 = (int)*(short *)(puVar77 + iVar24) * (int)*(short *)(puVar77 + iVar24) +
                     (int)sVar30 * (int)sVar30 + 0x8000 >> 0x10;
            iVar55 = iVar55 + iVar79;
            iVar24 = iVar24 + 1;
            sVar30 = (short)iVar67 + (short)((iVar79 - iVar67) + iStack_178 >> iVar42);
            iVar67 = (int)sVar30;
            psVar47 = psVar47 + 1;
            *psVar47 = sVar30;
          } while (iVar24 < iVar7);
LAB_0c01679e:
          iVar79 = 0;
          iVar24 = 0;
          psVar61 = (short *)((int)puVar77 + iVar7 * 2);
          iVar67 = iVar7 + -1;
          do {
            psVar61 = psVar61 + -1;
            iVar67 = iVar67 + -1;
            sVar30 = (short)iVar79 + (short)((*psVar61 - iVar79) + 4 >> 3);
            iVar79 = (int)sVar30;
            if (iVar24 < iVar79) {
              iVar24 = iVar79;
            }
            *psVar61 = sVar30;
          } while (iVar67 != -1);
        }
        sVar30 = func_0x0c01bf44(iVar55);
        sVar2 = func_0x0c01bf44((int)(short)iVar24 *
                                (int)(short)((uint)((iVar60 - (iVar60 >> 0x1f)) * 0x4000) >> 0x10));
        iVar55 = (iVar7 << 0x14) / (((int)sVar30 * (int)sVar2 >> 1) + 1);
        if (0xc < iVar7 + -5) {
          iVar24 = 0;
          puVar29 = puVar77;
          do {
            while( true ) {
              iVar67 = (int)((ulonglong)
                             ((longlong)iVar55 * (longlong)(short)(*(short *)(puVar29 + 6) + 1)) >>
                            0x10) * 2;
              if ((0x7f < iVar67) || (-1 < iVar67)) break;
              uVar73 = 0xff;
LAB_0c0167fc:
              puVar29 = puVar29 + 2;
              iVar24 = iVar24 + uVar73;
              if (puVar77 + ((iVar7 - 0x12U >> 2) + 1) * 2 == puVar29) goto LAB_0c01682e;
            }
            iVar67 = (int)((ulonglong)
                           ((longlong)iVar55 * (longlong)(short)(*(short *)(puVar29 + 6) + 1)) >>
                          0x10);
            if (iVar67 * 2 < 0x80) {
              uVar73 = (uint)*(byte *)(iVar67 * 2 + 0x3c028850);
              goto LAB_0c0167fc;
            }
            puVar29 = puVar29 + 2;
            iVar24 = iVar24 + 2;
          } while (puVar77 + ((iVar7 - 0x12U >> 2) + 1) * 2 != puVar29);
LAB_0c01682e:
          iVar55 = (iVar24 << 8) / ((iVar7 + -0x11) * 6);
          if (iStack_19c < iVar55) {
            iStack_164 = (int)psStack_1ac;
            iStack_19c = iVar55;
          }
        }
        piStack_1d4 = (int *)((int)piStack_1d4 + iVar60);
        psStack_1ac = (short *)((int)psStack_1ac + 1);
      } while ((short *)iVar14 != psStack_1ac);
      uStack_194 = (uint)(200 < iStack_19c);
      if (uStack_13c == 0) {
        iStack_19c = iStack_19c * 0x1b;
      }
      else if (iStack_19c < 0xc9) {
        iStack_19c = iStack_19c * 0x1b;
        uStack_13c = 0;
        uStack_194 = 0;
      }
      else if (iStack_19c < 600) {
        iStack_19c = iStack_19c * 0x1b;
        uStack_194 = 0;
      }
      else {
        iStack_19c = iStack_19c * 0x1b;
        uStack_194 = uStack_13c;
        uStack_13c = 0;
      }
    }
    iVar42 = func_0x0c01bf44(iStack_19c);
    if (iVar42 < 0x2a) {
      sVar30 = 0;
    }
    else {
      sVar30 = func_0x0c01bf44(iStack_19c);
      sVar30 = sVar30 + -0x2a;
      if (0xa2 < sVar30) {
        sVar30 = 0xa3;
      }
    }
    iVar42 = (int)sVar30;
    uStack_140 = 0;
    if (iVar42 * -0x1c4000 + 0x239580f < 0 != SBORROW4(0x239580f,iVar42 * 0x1c4000)) {
      uStack_140 = iVar42 * 0x1c4000 + -0x2395810;
    }
    sVar30 = func_0x0c01bf44(uStack_140);
    iStack_e4 = (int)sVar30;
    if (uStack_1b4 == 0) goto LAB_0c0168b2;
LAB_0c016b36:
    if (LZCOUNT(*(undefined4 *)(param_6 + 0x1c)) + *(int *)(param_6 + 0x14) + -0x1e < iStack_17c) {
      uStack_170 = uStack_194;
      if (uStack_194 == 0) {
        uStack_174 = uStack_194;
      }
      else {
        uStack_174 = uStack_114;
        uStack_170 = 0;
      }
    }
    else {
      uStack_194 = 0;
      uStack_174 = 0;
      uStack_170 = 1;
    }
  }
  iVar44 = iVar44 + uVar8 + iStack_1a8 * iVar14 * 4;
  uVar32 = -iVar44 & 3;
  uVar73 = uVar32 + iVar40 * 4 + iVar44;
  piVar82 = (int *)(iVar44 + uVar32);
  uVar68 = uVar73 & 1;
  uVar25 = iVar6 + uVar68 + uVar73;
  iVar42 = uVar73 + uVar68;
  if ((uStack_174 == 0) || (param_1[6] < 8)) {
    bVar88 = false;
    psStack_130 = (short *)(uVar25 + (uVar25 & 1));
    uStack_18c = uVar25 + (uVar25 & 1) + uVar16 * iVar15 * 2;
  }
  else {
    iVar44 = uVar16 * iVar15;
    uVar73 = uVar25 & 1;
    uStack_18c = uVar25 + uVar73 + iVar44 * 2;
    set_work_mode(piVar4,0,iVar43,iVar45,iVar15,iVar14,uStack_1b4,param_1[7],param_1[0x12],
                  uStack_18c);
    func_0x0c01d6ec(piVar4,iVar45,piVar82,uVar52,iVar15,uStack_1b4,param_1[0x12]);
    psStack_130 = (short *)(uVar25 + uVar73);
    func_0x0c01bb48(piVar4,uVar52,uVar20,piVar82,psStack_130,iVar15);
    if (0 < iVar44) {
      iVar60 = uVar68 + uVar32 + uVar23 + iVar40 * 6 + iStack_1a8 * iVar14 * 4 + iVar14 * iVar60 * 4
                                 + uVar8 + uVar73;
      uVar8 = -((uint)(param_7 + iVar60) >> 1) & 3;
      uVar23 = uVar8 + 3;
      if (uVar23 < 5) {
        uVar23 = 5;
      }
      uVar32 = ((int)(uStack_1b4 << 0x1a) >> 0x1a) << 9;
      uVar68 = uVar32 & 0xffff;
      sVar30 = (short)uVar32;
      if (iVar44 - 1U < uVar23) {
        iVar60 = 0;
      }
      else {
        uVar23 = uVar8;
        if ((uVar8 != 0) &&
           (*(short *)(uVar25 + uVar73) = *(short *)(uVar25 + uVar73) + sVar30, uVar8 != 1)) {
          psStack_130[1] = psStack_130[1] + sVar30;
          if (uVar8 == 3) {
            psStack_130[2] = psStack_130[2] + sVar30;
          }
          else {
            uVar23 = 2;
          }
        }
        uVar73 = iVar44 - uVar8;
        puVar48 = (uint *)(param_7 + iVar60 + uVar8 * 2);
        puVar50 = puVar48;
        puVar69 = puVar48 + -2;
        do {
          uVar25 = puVar69[2];
          puVar49 = puVar50 + 2;
          uVar8 = puVar69[3];
          *puVar50 = uVar68 + uVar25 & 0xffff | (uVar68 + (uVar25 >> 0x10)) * 0x10000;
          puVar50[1] = uVar68 + uVar8 & 0xffff | (uVar68 + (uVar8 >> 0x10)) * 0x10000;
          puVar50 = puVar49;
          puVar69 = puVar69 + 2;
        } while (puVar49 != puVar48 + (uVar73 >> 2) * 2);
        iVar60 = (uVar73 & 0xfffffffc) + uVar23;
        if ((uVar73 & 0xfffffffc) == uVar73) goto LAB_0c016aae;
      }
      psStack_130[iVar60] = psStack_130[iVar60] + sVar30;
      if ((((iVar60 + 1 < iVar44) &&
           (psStack_130[iVar60 + 1] = psStack_130[iVar60 + 1] + sVar30, iVar60 + 2 < iVar44)) &&
          (psStack_130[iVar60 + 2] = psStack_130[iVar60 + 2] + sVar30, iVar60 + 3 < iVar44)) &&
         ((psStack_130[iVar60 + 3] = psStack_130[iVar60 + 3] + sVar30, iVar60 + 4 < iVar44 &&
          (psStack_130[iVar60 + 4] = psStack_130[iVar60 + 4] + sVar30, iVar60 + 5 < iVar44)))) {
        psStack_130[iVar60 + 5] = sVar30 + psStack_130[iVar60 + 5];
      }
    }
LAB_0c016aae:
    bVar88 = true;
  }
  uStack_15c = uVar16 * iVar15;
  iStack_178 = uStack_15c * 2;
  set_work_mode(piVar4,uStack_174,iVar43,iVar45,iVar15,iVar14,uStack_1b4,param_1[7],param_1[0x12],
                uStack_18c);
  if ((iVar14 == 2) && (iVar15 == 1)) {
    iStack_164 = 0;
  }
  func_0x0c01d6ec(piVar4,iVar45,piVar82,uVar52,iVar15,uStack_1b4,param_1[0x12]);
  if ((param_1[0x10] != 0) && (2 < (int)uVar20)) {
    uVar23 = 2;
    piVar26 = piVar82 + 1;
    do {
      while( true ) {
        piVar26 = piVar26 + 1;
        iVar60 = *piVar26;
        iVar44 = (int)((ulonglong)((longlong)*piVar82 * 3) >> 0x10);
        iVar7 = iVar44 * 2;
        if (iVar60 + iVar44 * -2 < 0 != SBORROW4(iVar60,iVar44 * 2)) break;
        if (iVar7 < 1) {
          iVar7 = 1;
        }
        uVar23 = uVar23 + 1;
        *piVar26 = iVar7;
        if (uVar20 == uVar23) goto LAB_0c016c1c;
      }
      if (iVar60 < 1) {
        iVar60 = 1;
      }
      uVar23 = uVar23 + 1;
      *piVar26 = iVar60;
    } while (uVar20 != uVar23);
  }
LAB_0c016c1c:
  uVar73 = uStack_18c & 1;
  func_0x0c01bb48(piVar4,uVar52,uVar20,piVar82,iVar42,iVar15);
  psVar74 = (short *)(uStack_18c + uVar73);
  iVar60 = uVar20 * 2;
  uVar23 = uStack_18c + iStack_178 + uVar73;
  func_0x0c034bd4(psVar74,0);
  if ((uVar19 == 0) && (iVar44 = param_1[0x39], iVar44 != 0)) {
    if (param_1[0x10] == 0) {
      uVar25 = param_1[0x17];
      uVar8 = uVar25;
      if ((int)uVar25 < 2) {
        uVar8 = 2;
      }
      if (iVar15 < 1) {
        iStack_19c = uVar16 << 1;
        iVar7 = 0;
        iVar55 = 0;
        uVar25 = 0;
      }
      else {
        iStack_19c = uVar16 * 2;
        sVar30 = 0;
        iVar7 = 0;
        iVar55 = 0;
        piStack_1d4 = (int *)0x0;
        iStack_1b0 = 0;
        iVar24 = iVar44;
        do {
          if ((int)uVar25 < 3) {
            uVar32 = 0;
          }
          else {
            uVar32 = 0;
            sVar2 = *psVar18;
            psVar61 = psVar18;
            uVar68 = 3 - (uVar8 & 0xffff);
            do {
              sVar85 = *(short *)(iVar24 + uVar32 * 2);
              if (sVar85 < -0x7ff) {
                sVar39 = -0x800;
              }
              else {
                sVar39 = sVar85;
                if (0xff < sVar85) {
                  sVar39 = 0x100;
                }
                if (0 < sVar85) {
                  sVar39 = sVar39 >> 1;
                }
              }
              psVar47 = psVar61 + 1;
              sVar85 = *(short *)(iVar24 + 2 + uVar32 * 2);
              sVar38 = *psVar47 - sVar2;
              sVar30 = sVar30 - sVar2;
              if (sVar85 < -0x7ff) {
                sVar59 = -0x800;
              }
              else {
                sVar59 = sVar85;
                if (0xff < sVar85) {
                  sVar59 = 0x100;
                }
                if (0 < sVar85) {
                  sVar59 = sVar59 >> 1;
                }
              }
              iVar7 = iVar7 + (int)sVar39 * (int)(short)((short)uVar68 + -2) +
                      (int)sVar59 * (int)(short)uVar68;
              psVar61 = psVar61 + 2;
              sVar2 = *psVar61;
              uVar68 = (uVar68 & 0xffff) + 4;
              iVar55 = iVar55 + (int)sVar39 * (int)sVar38 +
                       (int)sVar59 * (int)(short)(sVar2 - *psVar47);
              bVar87 = (uVar8 - 3 & 0xfffffffe) != uVar32;
              uVar32 = uVar32 + 2;
              sVar30 = sVar30 + sVar2;
            } while (bVar87);
          }
          psVar61 = psVar18 + uVar32;
          psVar47 = (short *)(iVar44 + ((int)piStack_1d4 + uVar32) * 2);
          do {
            sVar2 = *psVar47;
            if (sVar2 < -0x7ff) {
              sVar85 = -0x800;
            }
            else {
              sVar85 = sVar2;
              if (0xff < sVar2) {
                sVar85 = 0x100;
              }
              if (0 < sVar2) {
                sVar85 = sVar85 >> 1;
              }
            }
            uVar32 = uVar32 + 1;
            iVar55 = iVar55 + (int)sVar85 * (int)(short)(psVar61[1] - *psVar61);
            sVar30 = sVar30 + (psVar61[1] - *psVar61);
            iVar7 = iVar7 + (int)sVar85 *
                            (int)(short)((-(short)psVar18 - (short)uVar8) + -1 +
                                        (short)(psVar61 + 1));
            psVar61 = psVar61 + 1;
            psVar47 = psVar47 + 1;
          } while ((int)uVar32 < (int)uVar8);
          piStack_1d4 = (int *)((int)piStack_1d4 + uVar16);
          iStack_1b0 = iStack_1b0 + 1;
          iVar24 = iVar24 + iStack_19c;
        } while (iVar15 != iStack_1b0);
        iVar24 = iVar15 * (uVar8 - 1);
        uVar25 = (iVar7 * 6) / (int)(uVar8 * (uVar8 * iVar24 + iVar24)) >> 1;
        if (0x1f < (int)uVar25) {
          uVar25 = 0x20;
        }
        if ((int)uVar25 < -0x20) {
          uVar25 = 0xffffffe0;
        }
        iVar7 = (int)sVar30;
      }
      sStack_b8 = (short)(iVar55 / iVar7);
      iVar7 = 0;
      if ((int)psVar18[1] < (int)psVar18[uVar8] / 2) {
        psVar61 = psVar18 + 1;
        do {
          psVar61 = psVar61 + 1;
          iVar7 = iVar7 + 1;
        } while ((int)*psVar61 < (int)psVar18[uVar8] / 2);
      }
      uVar32 = (sStack_b8 + 0xcd) - iVar7 * uVar25;
      if (iVar15 == 2) {
        psVar61 = (short *)(iVar44 + (uVar16 + 0x7fffffff) * 2);
        psVar47 = (short *)(iVar44 + -2);
        psVar13 = psVar47 + uVar8;
        iVar44 = 0;
        psVar53 = psVar74;
        do {
          psVar61 = psVar61 + 1;
          psVar47 = psVar47 + 1;
          sVar30 = *psVar61;
          if (*psVar61 < *psVar47) {
            sVar30 = *psVar47;
          }
          if (sVar30 < 1) {
            sVar30 = sVar30 - (short)uVar32;
          }
          else {
            sVar30 = -(short)uVar32;
          }
          if (0x100 < sVar30) {
            *psVar53 = sVar30 + -0x100;
            iVar44 = iVar44 + 1;
          }
          psVar53 = psVar53 + 1;
          uVar32 = (uVar32 & 0xffff) + (uVar25 & 0xffff);
        } while (psVar13 != psVar47);
      }
      else {
        psVar61 = (short *)(iVar44 + -2);
        psVar53 = psVar61 + uVar8;
        iVar44 = 0;
        psVar47 = psVar74;
        do {
          psVar61 = psVar61 + 1;
          if (*psVar61 < 1) {
            sVar30 = *psVar61 - (short)uVar32;
          }
          else {
            sVar30 = -(short)uVar32;
          }
          uVar32 = (uVar32 & 0xffff) + (uVar25 & 0xffff);
          if (0x100 < sVar30) {
            *psVar47 = sVar30 + -0x100;
            iVar44 = iVar44 + 1;
          }
          psVar47 = psVar47 + 1;
        } while (psVar53 != psVar61);
      }
      if (iVar44 < 3) {
        sStack_b8 = sStack_b8 + 0x19a;
        sVar2 = (short)(uVar25 << 6);
      }
      else {
        if (0 < sStack_b8 + 0x1cd) {
          func_0x0c034bd4(psVar74,0,uVar8 * 2);
          sStack_b8 = 0xcd;
          iVar44 = param_1[0x10];
          goto LAB_0c016d96;
        }
        psVar61 = psVar74 + -1;
        do {
          while( true ) {
            psVar61 = psVar61 + 1;
            if (*psVar61 < 0x100) break;
            *psVar61 = *psVar61 + -0x100;
            if (psVar74 + (uVar8 - 1) == psVar61) goto LAB_0c018a6e;
          }
          *psVar61 = 0;
        } while (psVar74 + (uVar8 - 1) != psVar61);
LAB_0c018a6e:
        sStack_b8 = sStack_b8 + 0x29a;
        sVar2 = (short)(uVar25 << 6);
      }
      goto LAB_0c016d9e;
    }
    iStack_19c = uVar16 << 1;
    sStack_b8 = 0;
    sVar30 = 0;
    sVar2 = 0;
  }
  else {
    sStack_b8 = 0;
    iStack_19c = uVar16 << 1;
    iVar44 = param_1[0x10];
LAB_0c016d96:
    if (iVar44 == 0) {
      sVar2 = 0;
LAB_0c016d9e:
      if (uStack_174 == 0) {
        iVar44 = 0;
      }
      else {
        iVar44 = ((int)(uStack_1b4 << 0x1a) >> 0x1a) << 9;
      }
      if ((int)uVar19 < (int)uVar20) {
        if (iVar15 == 2) {
          iVar7 = 0;
          iVar55 = -0x2800;
          psVar61 = (short *)(iVar42 + (uVar19 + 0x7fffffff) * 2);
          uVar8 = uVar19;
          psVar47 = (short *)(iVar42 + (uVar16 + uVar19) * 2);
          do {
            psVar61 = psVar61 + 1;
            iVar24 = *psVar61 - iVar44;
            if (*psVar61 - iVar44 < iVar55 + -0x400) {
              iVar24 = iVar55 + -0x400;
            }
            iVar55 = *psVar47 - iVar44;
            if (*psVar47 - iVar44 < (int)(short)iVar24) {
              iVar55 = (int)(short)iVar24;
            }
            uVar8 = uVar8 + 1;
            iVar55 = (int)(short)iVar55;
            iVar7 = iVar7 + iVar55;
            psVar47 = psVar47 + 1;
          } while (uVar20 != uVar8);
        }
        else {
          iVar7 = 0;
          psVar61 = (short *)(iVar42 + (uVar19 + 0x7fffffff) * 2);
          iVar55 = -0x2800;
          uVar8 = uVar19;
          do {
            psVar61 = psVar61 + 1;
            uVar8 = uVar8 + 1;
            iVar24 = *psVar61 - iVar44;
            if (*psVar61 - iVar44 < iVar55 + -0x400) {
              iVar24 = iVar55 + -0x400;
            }
            iVar55 = (int)(short)iVar24;
            iVar7 = iVar7 + iVar55;
          } while (uVar20 != uVar8);
        }
        sVar30 = (short)(iVar7 / (int)(uVar20 - uVar19));
      }
      else {
        sVar30 = 0;
      }
      sVar30 = sVar30 - (short)param_1[0x3a];
      if (sVar30 < -0x600) {
        sVar30 = -0x600;
      }
      if (0xbff < sVar30) {
        sVar30 = 0xc00;
      }
      *(short *)(param_1 + 0x3a) = (short)param_1[0x3a] + (short)(sVar30 * 0x28f >> 0xf);
    }
    else {
      sVar30 = 0;
      sVar2 = 0;
    }
  }
  if (!bVar88) {
    func_0x0c034bec(psStack_130,iVar42,iStack_178);
  }
  if (uStack_1b4 == 0) {
LAB_0c016e7c:
    uStack_170 = uStack_170 | uStack_194;
  }
  else {
    uVar70 = *(undefined4 *)(param_6 + 0x1c);
    iVar44 = *(int *)(param_6 + 0x14);
    if (iStack_17c <= LZCOUNT(uVar70) + iVar44 + -0x1e) goto LAB_0c016e7c;
    if (uStack_194 == 0) {
      if ((param_1[6] < 5) || (uVar19 != 0 || param_1[0x10] != 0)) goto LAB_0c016e5e;
      iVar7 = (int)(short)piVar51[iVar5];
      if (iVar15 == 1) {
        uStack_6c = CONCAT22(uStack_6c._2_2_,(short)piVar51[iVar5]);
        if (1 < (int)uVar20) {
          psVar61 = (short *)&uStack_6c;
          piVar51 = piVar21;
          do {
            piVar51 = (int *)((int)piVar51 + 2);
            iVar55 = iVar7 + -0x400;
            if (iVar7 + -0x400 < (int)*(short *)piVar51) {
              iVar55 = (int)*(short *)piVar51;
            }
            iVar7 = (int)(short)iVar55;
            psVar61 = psVar61 + 1;
            *psVar61 = (short)iVar55;
          } while (piVar51 != (int *)((int)piVar21 + iVar60 + -2));
          goto LAB_0c01873c;
        }
      }
      else {
        iVar55 = (int)*(short *)((int)piVar21 + uVar16 * 2);
        if (iVar7 < iVar55) {
          iVar7 = iVar55;
        }
        uStack_6c = CONCAT22(uStack_6c._2_2_,(short)iVar7);
        if (1 < (int)uVar20) {
          psVar61 = (short *)&uStack_6c;
          psVar47 = (short *)((int)piVar21 + uVar16 * 2);
          piVar51 = piVar21;
          do {
            piVar51 = (int *)((int)piVar51 + 2);
            psVar47 = psVar47 + 1;
            iVar55 = (int)*psVar47;
            if ((int)*psVar47 < (int)*(short *)piVar51) {
              iVar55 = (int)*(short *)piVar51;
            }
            if (iVar55 < iVar7 + -0x400) {
              iVar55 = iVar7 + -0x400;
            }
            iVar7 = (int)(short)iVar55;
            psVar61 = psVar61 + 1;
            *psVar61 = (short)iVar55;
          } while ((int *)((int)piVar21 + iVar60 + -2) != piVar51);
LAB_0c01873c:
          psVar61 = (short *)((int)aiStack_68 + (uVar20 - 2) * 2 + -2);
          iVar7 = (int)*psVar61;
          iVar55 = uVar20 - 2;
          do {
            while( true ) {
              psVar61 = psVar61 + -1;
              sVar85 = (short)iVar7 + -0x400;
              if ((int)*psVar61 < iVar7 + -0x3ff) break;
              bVar88 = iVar55 == 0;
              iVar7 = (int)*psVar61;
              iVar55 = iVar55 + -1;
              if (bVar88) goto LAB_0c018768;
            }
            bVar88 = iVar55 != 0;
            *psVar61 = sVar85;
            iVar7 = (int)sVar85;
            iVar55 = iVar55 + -1;
          } while (bVar88);
        }
      }
LAB_0c018768:
      iVar7 = 0;
      iVar55 = 0;
      psVar61 = (short *)(iVar60 + -4 + iVar42);
      do {
        if (2 < (int)(uVar20 - 1)) {
          psVar53 = psVar61 + (3 - uVar20);
          psVar47 = (short *)((int)&uStack_6c + 2);
          do {
            psVar47 = psVar47 + 1;
            psVar53 = psVar53 + 1;
            uVar8 = (int)*psVar47 & ~((int)*psVar47 >> 0x1f);
            if (*psVar53 < 0) {
              iVar24 = -uVar8;
            }
            else {
              iVar24 = (int)*psVar53 - uVar8;
            }
            if (-1 < iVar24) {
              iVar7 = iVar7 + iVar24;
            }
          } while (psVar61 != psVar53);
        }
        iVar55 = iVar55 + 1;
        psVar61 = (short *)((int)psVar61 + iStack_19c);
      } while (iVar55 < iVar15);
      if (iVar7 / (int)(iVar15 * (uVar20 - 3)) < 0x401) {
        iVar44 = LZCOUNT(uVar70) + iVar44;
        uStack_194 = 0;
      }
      else {
        set_work_mode(piVar4,uStack_114,iVar43,iVar45,iVar15,iVar14,uStack_1b4,param_1[7],
                      param_1[0x12],uVar23);
        func_0x0c01d6ec(piVar4,iVar45,piVar82,uVar52,iVar15,uStack_1b4,param_1[0x12]);
        func_0x0c01bb48(piVar4,uVar52,uVar20,piVar82,iVar42,iVar15);
        if (0 < (int)uStack_15c) {
          uVar25 = -((uint)psStack_130 >> 1) & 3;
          uVar8 = uVar25 + 3;
          if (uVar8 < 5) {
            uVar8 = 5;
          }
          uVar32 = ((int)(uStack_1b4 << 0x1a) >> 0x1a) << 9;
          uVar68 = uVar32 & 0xffff;
          sVar85 = (short)uVar32;
          iVar44 = 0;
          if (uVar8 <= uStack_15c - 1) {
            uVar8 = 0;
            if ((uVar25 != 0) && (*psStack_130 = *psStack_130 + sVar85, uVar8 = uVar25, uVar25 != 1)
               ) {
              psStack_130[1] = psStack_130[1] + sVar85;
              if (uVar25 == 3) {
                psStack_130[2] = psStack_130[2] + sVar85;
              }
              else {
                uVar8 = 2;
              }
            }
            uVar32 = uStack_15c - uVar25;
            puVar48 = (uint *)(psStack_130 + uVar25);
            puVar50 = puVar48;
            puVar69 = puVar48 + -2;
            do {
              uVar25 = puVar69[2];
              puVar49 = puVar50 + 2;
              uVar80 = puVar69[3];
              *puVar50 = uVar68 + uVar25 & 0xffff | (uVar68 + (uVar25 >> 0x10)) * 0x10000;
              puVar50[1] = uVar68 + uVar80 & 0xffff | (uVar68 + (uVar80 >> 0x10)) * 0x10000;
              puVar50 = puVar49;
              puVar69 = puVar69 + 2;
            } while (puVar48 + (uVar32 >> 2) * 2 != puVar49);
            iVar44 = uVar8 + (uVar32 & 0xfffffffc);
            if ((uVar32 & 0xfffffffc) == uVar32) goto LAB_0c01974e;
          }
          psStack_130[iVar44] = psStack_130[iVar44] + sVar85;
          if ((((iVar44 + 1 < (int)uStack_15c) &&
               (psStack_130[iVar44 + 1] = psStack_130[iVar44 + 1] + sVar85,
               iVar44 + 2 < (int)uStack_15c)) &&
              (psStack_130[iVar44 + 2] = psStack_130[iVar44 + 2] + sVar85,
              iVar44 + 3 < (int)uStack_15c)) &&
             ((psStack_130[iVar44 + 3] = psStack_130[iVar44 + 3] + sVar85,
              iVar44 + 4 < (int)uStack_15c &&
              (psStack_130[iVar44 + 4] = psStack_130[iVar44 + 4] + sVar85,
              iVar44 + 5 < (int)uStack_15c)))) {
            psStack_130[iVar44 + 5] = sVar85 + psStack_130[iVar44 + 5];
          }
        }
LAB_0c01974e:
        iVar44 = LZCOUNT(*(undefined4 *)(param_6 + 0x1c)) + *(int *)(param_6 + 0x14);
        uStack_174 = uStack_114;
        uStack_170 = 1;
        iStack_e4 = 0xccd;
        uStack_194 = 1;
      }
      if (iVar44 + -0x1e < iStack_17c) goto LAB_0c016e5e;
    }
    else {
      uStack_170 = uStack_194;
LAB_0c016e5e:
      func_0x0c01c36c(param_6,uStack_194,3);
    }
  }
  uStack_140 = uVar20 - 1;
  uStack_1a4 = iVar60 + -2;
  iVar24 = iStack_1a8 * iVar15;
  uVar8 = uVar23 & 1;
  iVar43 = uVar23 + uVar8;
  iVar55 = uVar8 + iVar24 * 2 + uVar23;
  func_0x0c01d82c(piVar4,iVar45,iVar43,piVar82,uVar52,iVar15,uStack_114);
  uVar23 = -iVar55 & 3;
  iVar45 = iVar55 + uVar23;
  iVar7 = uVar16 * 4;
  iVar44 = iVar24 * 2;
  uVar25 = uVar23 + uVar16 * 4 + iVar55;
  if (iStack_148 < iVar15 * 0xf) {
    if (uVar19 != 0) goto LAB_0c017c2c;
LAB_0c017b6e:
    iVar67 = param_1[6];
    piStack_1d4 = (int *)param_1[0x10];
LAB_0c016f08:
    if (0 < (int)uVar20) {
      iVar46 = iStack_178 + iVar44 + uVar73 + uVar8 + uVar23;
      iVar79 = (uStack_18c + iVar46) * 0x20000000;
      if (uStack_140 < 6) {
        iVar55 = 0;
      }
      else {
        if (iVar79 < 0) {
          *(uint *)(iVar55 + uVar23) = uStack_194;
        }
        uVar32 = uVar20 + (iVar79 >> 0x1f);
        puVar50 = (uint *)(iVar46 + (iVar79 >> 0x1f) * -4 + uStack_18c);
        uVar68 = 0;
        do {
          uVar68 = uVar68 + 1;
          *puVar50 = uStack_194;
          puVar50[1] = uStack_194;
          puVar50 = puVar50 + 2;
        } while (uVar68 != uVar32 >> 1);
        iVar55 = (uVar32 & 0xfffffffe) + (uint)(iVar79 < 0);
        if ((uVar32 & 0xfffffffe) == uVar32) goto LAB_0c016fa0;
      }
      *(uint *)(iVar45 + iVar55 * 4) = uStack_194;
      if (iVar55 + 1 < (int)uVar20) {
        iVar79 = iVar55 * 4 + iVar45;
        *(uint *)(iVar79 + 4) = uStack_194;
        if (((iVar55 + 2 < (int)uVar20) &&
            (*(uint *)(iVar79 + 8) = uStack_194, iVar55 + 3 < (int)uVar20)) &&
           ((*(uint *)(iVar79 + 0xc) = uStack_194, iVar55 + 4 < (int)uVar20 &&
            (*(uint *)(iVar79 + 0x10) = uStack_194, iVar55 + 5 < (int)uVar20)))) {
          *(uint *)(iVar79 + 0x14) = uStack_194;
        }
      }
    }
LAB_0c016fa0:
    uVar32 = 0;
  }
  else if (uVar19 == 0) {
    iVar67 = param_1[6];
    piStack_1d4 = (int *)param_1[0x10];
    if ((iVar67 < 2) || (piStack_1d4 != (int *)0x0)) goto LAB_0c016f08;
    iVar55 = 0x500 / iStack_148;
    if (iVar55 < 3) {
      iVar55 = 3;
    }
    uVar32 = get_firmware_info(piVar4,uVar52,uStack_194,iVar45,iVar55 + 2,iVar43,iStack_1a8,
                               uStack_1b4,iStack_e4,iStack_164,uVar25);
    if ((int)uVar52 < (int)uVar20) {
      iVar55 = uVar52 + 0x3fffffff;
      iVar67 = iVar55 * 4 + 4;
      uVar80 = uStack_18c + iVar55 * 4 + iVar44 + iStack_178 + uVar73 + uVar8 + uVar23;
      iVar79 = iStack_178 + iVar44 + uVar73 + uVar8 + uVar23 + uStack_18c;
      puVar29 = (undefined4 *)(iVar67 + iVar79);
      puVar58 = (undefined4 *)(iVar45 + iVar55 * 4);
      puVar77 = puVar58;
      uVar68 = uVar52;
      if ((uStack_140 - uVar52 < 0xc ||
           uVar80 < iVar79 + uVar20 * 4 &&
           puVar29 < (undefined4 *)
                     (iVar44 + iVar67 + iStack_178 + uVar73 + uVar8 + uVar23 + uStack_18c)) ||
         (((uVar80 | (uint)puVar29) & 7) != 0)) {
        do {
          uVar68 = uVar68 + 1;
          puVar77[1] = *puVar58;
          puVar77 = puVar77 + 1;
        } while (uVar20 != uVar68);
      }
      else {
        uVar80 = uVar20 - uVar52;
        uVar70 = *(undefined4 *)(iVar45 + iVar55 * 4);
        uVar68 = 0;
        do {
          uVar68 = uVar68 + 1;
          *puVar29 = uVar70;
          puVar29[1] = uVar70;
          puVar29 = puVar29 + 2;
        } while (uVar68 != uVar80 >> 1);
        if ((uVar80 & 0xfffffffe) != uVar80) {
          *(undefined4 *)(iVar45 + (uVar52 + (uVar80 & 0xfffffffe)) * 4) =
               *(undefined4 *)(iVar45 + iVar55 * 4);
          iVar67 = param_1[6];
          piStack_1d4 = (int *)param_1[0x10];
          goto LAB_0c016fa4;
        }
      }
    }
LAB_0c017d82:
    iVar67 = param_1[6];
    piStack_1d4 = (int *)param_1[0x10];
  }
  else {
LAB_0c017c2c:
    if (uStack_13c == 0) {
      if (0xe < iStack_148) goto LAB_0c017b6e;
      uVar32 = uStack_194;
      if (0 < (int)uVar20) {
        iVar46 = iStack_178 + iVar44 + uVar73 + uVar8 + uVar23;
        iVar79 = (uStack_18c + iVar46) * 0x20000000;
        iVar67 = iVar79 >> 0x1f;
        if (5 < uStack_140) {
          if (iVar79 < 0) {
            *(undefined4 *)(iVar55 + uVar23) = 0;
            uStack_13c = 1;
          }
          uVar80 = uVar20 + iVar67;
          uVar68 = 0;
          puVar77 = (undefined4 *)(iVar46 + iVar67 * -4 + uStack_18c);
          do {
            uVar68 = uVar68 + 1;
            *puVar77 = 0;
            puVar77[1] = 0;
            puVar77 = puVar77 + 2;
          } while (uVar68 != uVar80 >> 1);
          uStack_13c = uStack_13c + (uVar80 & 0xfffffffe);
          if ((uVar80 & 0xfffffffe) == uVar80) goto LAB_0c017d82;
        }
        *(undefined4 *)(iVar45 + uStack_13c * 4) = 0;
        if ((int)(uStack_13c + 1) < (int)uVar20) {
          iVar55 = uStack_13c * 4 + iVar45;
          *(undefined4 *)(iVar55 + 4) = 0;
          if ((((int)(uStack_13c + 2) < (int)uVar20) &&
              (*(undefined4 *)(iVar55 + 8) = 0, (int)(uStack_13c + 3) < (int)uVar20)) &&
             ((*(undefined4 *)(iVar55 + 0xc) = 0, (int)(uStack_13c + 4) < (int)uVar20 &&
              (*(undefined4 *)(iVar55 + 0x10) = 0, (int)(uStack_13c + 5) < (int)uVar20)))) {
            *(undefined4 *)(iVar55 + 0x14) = 0;
          }
        }
      }
      goto LAB_0c017d82;
    }
    if ((int)uVar20 < 1) {
      uVar32 = 0;
      goto LAB_0c017d82;
    }
    iVar46 = iStack_178 + iVar44 + uVar73 + uVar8 + uVar23;
    iVar79 = (uStack_18c + iVar46) * 0x20000000;
    iVar67 = iVar79 >> 0x1f;
    if (uStack_140 < 6) {
      iVar55 = 0;
LAB_0c017c96:
      *(undefined4 *)(iVar45 + iVar55 * 4) = 1;
      if (iVar55 + 1 < (int)uVar20) {
        iVar67 = iVar55 * 4 + iVar45;
        *(undefined4 *)(iVar67 + 4) = 1;
        if (((iVar55 + 2 < (int)uVar20) &&
            (*(undefined4 *)(iVar67 + 8) = 1, iVar55 + 3 < (int)uVar20)) &&
           (*(undefined4 *)(iVar67 + 0xc) = 1, iVar55 + 4 < (int)uVar20)) {
          *(undefined4 *)(iVar67 + 0x10) = 1;
          if (iVar55 + 5 < (int)uVar20) {
            *(undefined4 *)(iVar67 + 0x14) = 1;
          }
        }
      }
    }
    else {
      if (iVar79 < 0) {
        *(undefined4 *)(iVar55 + uVar23) = 1;
      }
      else {
        uStack_13c = 0;
      }
      uVar32 = uVar20 + iVar67;
      uVar68 = 0;
      puVar77 = (undefined4 *)(iVar46 + iVar67 * -4 + uStack_18c);
      do {
        uVar68 = uVar68 + 1;
        *puVar77 = 1;
        puVar77[1] = 1;
        puVar77 = puVar77 + 2;
      } while (uVar68 != uVar32 >> 1);
      iVar55 = uStack_13c + (uVar32 & 0xfffffffe);
      if ((uVar32 & 0xfffffffe) != uVar32) goto LAB_0c017c96;
    }
    uVar32 = 0;
    iVar67 = param_1[6];
    piStack_1d4 = (int *)param_1[0x10];
  }
LAB_0c016fa4:
  uVar68 = uVar25 & 1;
  iVar55 = uVar25 + iStack_178 + uVar68;
  iVar79 = uVar25 + uVar68;
  iVar46 = uVar19 * 2;
  if ((int)uVar19 < (int)uVar20) {
    iVar86 = 0;
    psVar61 = psVar41;
    iVar83 = iVar46;
    do {
      psVar47 = (short *)(iVar42 + iVar83);
      uVar25 = uVar19;
      psVar53 = (short *)((int)piVar21 + iVar83);
      do {
        if (((int)*psVar47 - (int)*psVar53) + 0x7ffU < 0xfff) {
          *psVar47 = *psVar47 - (short)(psVar61[uVar25] * 0x2000 >> 0xf);
        }
        uVar25 = uVar25 + 1;
        psVar47 = psVar47 + 1;
        psVar53 = psVar53 + 1;
      } while (uVar20 != uVar25);
      iVar86 = iVar86 + 1;
      psVar61 = (short *)((int)psVar61 + iStack_19c);
      iVar83 = iVar83 + iStack_19c;
    } while (iVar86 < iVar15);
  }
  func_0x0c01b368(piVar4,uVar19,uVar20,uVar52,iVar42,piVar21,iStack_17c,iVar79,param_6,iVar15,
                  uStack_1b4,iStack_160,param_1[3],param_1 + 0x15,3 < iVar67,param_1[0xe],
                  piStack_1d4,iVar55);
  iVar67 = *(int *)(param_6 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(param_6 + 0x1c)));
  uVar25 = *(int *)(param_6 + 4) * 8;
  if (uStack_194 == 0) {
    iVar83 = 4;
    iVar86 = 4;
    if (uStack_1b4 != 0) goto LAB_0c0170be;
LAB_0c017b22:
    if ((int)uVar20 <= (int)uVar19) goto LAB_0c0171c0;
    piStack_1d4 = (int *)uStack_1b4;
    uVar80 = uVar25;
LAB_0c0170d8:
    puVar50 = (uint *)(iVar45 + uVar19 * 4);
    uVar56 = 0;
    uVar25 = 0;
    uVar63 = uVar19;
    while( true ) {
      if (uVar80 < (uint)(iVar83 + iVar67)) {
        *puVar50 = uVar25;
      }
      else {
        func_0x0c01c36c(param_6,uVar25 ^ *puVar50);
        uVar25 = *puVar50;
        uVar56 = uVar56 | uVar25;
        iVar67 = *(int *)(param_6 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(param_6 + 0x1c)));
      }
      if ((int)uVar20 <= (int)(uVar63 + 1)) break;
      puVar50 = puVar50 + 1;
      uVar63 = uVar63 + 1;
      iVar83 = 5 - uStack_194;
    }
    if (piStack_1d4 == (int *)0x0) {
LAB_0c017b0e:
      uVar32 = 0;
    }
    else {
LAB_0c01714e:
      iVar67 = uStack_1b4 * 8 + 0x3c029f58 + uStack_194 * 4;
      if (*(char *)(iVar67 + uVar56) == *(char *)(iVar67 + uVar56 + 2)) goto LAB_0c017b0e;
      func_0x0c01c36c(param_6,uVar32,1);
    }
    if ((int)uVar19 < (int)uVar20) {
      piVar51 = (int *)(iVar45 + (uVar19 + 0x3fffffff) * 4);
      uVar25 = uVar19;
      do {
        piVar51 = piVar51 + 1;
        uVar25 = uVar25 + 1;
        *piVar51 = (int)*(char *)(uStack_1b4 * 8 + 0x3c029f58 + (uVar32 + uStack_194 * 2) * 2 +
                                 *piVar51);
      } while (uVar20 != uVar25);
    }
    iVar67 = *(int *)(param_6 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(param_6 + 0x1c)));
  }
  else {
    iVar83 = 2;
    iVar86 = 2;
    if (uStack_1b4 == 0) goto LAB_0c017b22;
LAB_0c0170be:
    iVar83 = iVar86;
    uVar56 = iVar83 + iVar67 + 1;
    piStack_1d4 = (int *)(uint)(uVar56 <= uVar25);
    uVar80 = uVar25 - (int)piStack_1d4;
    if ((int)uVar19 < (int)uVar20) goto LAB_0c0170d8;
    if (uVar56 <= uVar25) {
      uVar56 = 0;
      goto LAB_0c01714e;
    }
  }
LAB_0c0171c0:
  if (iVar67 + 3 < iStack_17c) {
    if (param_1[0x10] == 0) {
      if (uVar19 == 0) {
        if (uStack_174 == 0) {
          iVar67 = param_1[6];
          if (2 < iVar67) {
            if (iStack_160 + iVar15 * -10 < 0 != SBORROW4(iStack_160,iVar15 * 10))
            goto LAB_0c018140;
            iVar67 = func_0x0c01de94(piVar4,iVar43,param_1 + 0x16,param_1[0x14],param_1 + 0x18,
                                     param_1 + 0x19,iStack_12c,uVar52,iVar15,uStack_114);
            param_1[0x14] = iVar67;
            goto LAB_0c0171da;
          }
        }
        else {
          iVar67 = param_1[6];
        }
        if (iVar67 == 0) goto LAB_0c018806;
LAB_0c018140:
        iVar67 = 2;
        param_1[0x14] = 2;
      }
      else if (param_1[6] == 0) {
LAB_0c018806:
        param_1[0x14] = 0;
        iVar67 = 0;
      }
      else {
        if (uStack_194 != 0) goto LAB_0c018140;
        iVar67 = 3;
        param_1[0x14] = 3;
      }
    }
    else {
      iVar67 = 2;
      param_1[0x14] = 2;
      param_1[0x19] = 0;
    }
LAB_0c0171da:
    func_0x0c01c424(param_6,iVar67,0x3c0288d0,5);
  }
  uVar32 = -iVar55 & 3;
  uVar25 = iVar55 + iVar7 + uVar32;
  uVar80 = uVar25 & 1;
  uVar52 = iStack_178 + uVar80 + uVar25;
  iVar83 = uVar52 + (uVar52 & 1);
  iVar67 = iVar55 + uVar32;
  iVar75 = param_1[0xb];
  iVar64 = param_1[0xf];
  iVar76 = param_1[0xd];
  iVar86 = param_1[0x10];
  iVar71 = piVar4[0xc];
  func_0x0c034bd4(iVar67,0,iVar7);
  if (0 < (int)uVar20) {
    psVar61 = (short *)(iVar71 + -2);
    psVar47 = (short *)(iVar83 + -2);
    pcVar57 = (char *)0x3c02a0d0;
    do {
      sVar85 = (short)(pcVar57 + 1) + 0x5f34;
      psVar61 = psVar61 + 1;
      psVar47 = psVar47 + 1;
      *psVar47 = *psVar61 * 0x40 + sVar85 * sVar85 * 6 + (9 - (short)iVar64) * 0x400 + 0x200 +
                 *pcVar57 * -0x40;
      pcVar57 = pcVar57 + 1;
    } while ((short *)(iVar71 + iVar60 + -2) != psVar61);
  }
  iVar71 = 0;
  iVar64 = -0x7f9a;
  psVar61 = (short *)(iVar42 + -2);
  do {
    if (0 < (int)uVar20) {
      psVar47 = (short *)(iVar83 + -2);
      psVar53 = psVar61;
      do {
        psVar47 = psVar47 + 1;
        psVar53 = psVar53 + 1;
        iVar33 = (int)*psVar53 - (int)*psVar47;
        if ((int)*psVar53 - (int)*psVar47 < iVar64) {
          iVar33 = iVar64;
        }
        iVar64 = (int)(short)iVar33;
      } while ((short *)(iVar83 + uStack_1a4) != psVar47);
    }
    iVar71 = iVar71 + 1;
    psVar61 = (short *)((int)psVar61 + iStack_19c);
  } while (iVar71 < iVar15);
  if (0x32 < iStack_148) {
    if ((uStack_1b4 == 0) || (iVar86 != 0)) {
LAB_0c0172ec:
      iStack_12c = 0;
      goto LAB_0c0172f0;
    }
    psVar61 = (short *)(uVar25 + uVar80);
    psVar53 = psVar61 + (uVar20 - 3);
    psStack_1b8 = psStack_130 + uVar20;
    piStack_1d4 = (int *)(psStack_130 + 1);
    uVar52 = 0;
    iStack_1b0 = 0;
    uStack_114 = 0;
    psVar47 = psVar61;
    do {
      *psVar47 = *(short *)((int)piStack_1d4 + -2);
      if (1 < (int)uVar20) {
        uVar56 = 1;
        sVar85 = *(short *)(uVar73 + (iStack_178 + iVar24) * 2 + uVar8 + uVar23 + uVar68 + uVar32 +
                            uVar16 * 8 + uVar80 + iStack_1b0 * 2 + uStack_18c);
        psVar12 = (short *)((int)piStack_1d4 + -2);
        psVar13 = psVar47;
        do {
          iVar71 = (int)psVar12[1];
          iVar86 = sVar85 + 0x600;
          if (iVar71 <= sVar85 + 0x600) {
            iVar86 = iVar71;
          }
          sVar85 = (short)iVar86;
          if (*psVar12 + 0x200 < iVar71) {
            uVar52 = uVar56;
          }
          uVar56 = uVar56 + 1;
          psVar13 = psVar13 + 1;
          *psVar13 = sVar85;
          psVar12 = psVar12 + 1;
        } while (uVar20 != uVar56);
      }
      if (uVar52 != 0) {
        psVar12 = psStack_130 + iStack_1b0 + uVar52;
        psVar13 = psVar47 + uVar52;
        do {
          sVar85 = *psVar13;
          psVar13 = psVar13 + -1;
          iVar86 = sVar85 + 0x800;
          if ((int)*psVar13 <= sVar85 + 0x800) {
            iVar86 = (int)*psVar13;
          }
          psVar12 = psVar12 + -1;
          if (*psVar12 <= iVar86) {
            iVar86 = (int)*psVar12;
          }
          *psVar13 = (short)iVar86;
        } while (psVar47 != psVar13);
      }
      if (2 < (int)(uVar20 - 2)) {
        psVar13 = psVar47 + 1;
        piVar51 = piStack_1d4;
        do {
          while( true ) {
            sVar39 = *(short *)((int)piVar51 + -2);
            sVar85 = *(short *)((int)piVar51 + 2);
            sVar38 = *(short *)piVar51;
            psVar13 = psVar13 + 1;
            sVar59 = sVar39;
            if (sVar39 <= sVar38) {
              sVar59 = sVar38;
              sVar38 = sVar39;
            }
            sVar39 = *(short *)((int)piVar51 + 4);
            sVar37 = *(short *)((int)piVar51 + 6);
            sVar54 = sVar37;
            if (sVar39 <= sVar37) {
              sVar54 = sVar39;
              sVar39 = sVar37;
            }
            sVar37 = sVar39;
            if (sVar54 < sVar38) {
              sVar54 = sVar38;
              sVar37 = sVar59;
              sVar59 = sVar39;
            }
            if (sVar85 <= sVar59) break;
            sVar39 = sVar37;
            if (sVar59 < sVar54) {
              sVar37 = sVar54;
              if (sVar85 <= sVar54) {
                sVar37 = sVar85;
              }
              goto LAB_0c0183f4;
            }
LAB_0c0188d6:
            if (sVar59 <= sVar39) {
              sVar39 = sVar59;
            }
            iVar86 = sVar39 + -0x400;
            if (iVar86 < *psVar13) goto LAB_0c0188e8;
LAB_0c0183fe:
            *psVar13 = (short)iVar86;
            piVar51 = (int *)((int)piVar51 + 2);
            if (psVar53 == psVar13) goto LAB_0c018404;
          }
          sVar39 = sVar54;
          if (sVar85 < sVar54) goto LAB_0c0188d6;
          if (sVar85 <= sVar37) {
            sVar37 = sVar85;
          }
LAB_0c0183f4:
          iVar86 = sVar37 + -0x400;
          if (*psVar13 <= iVar86) goto LAB_0c0183fe;
LAB_0c0188e8:
          piVar51 = (int *)((int)piVar51 + 2);
        } while (psVar53 != psVar13);
      }
LAB_0c018404:
      sVar39 = *(short *)((int)piStack_1d4 + -2);
      sVar85 = (short)*piStack_1d4;
      sVar38 = sVar39;
      if (sVar39 <= sVar85) {
        sVar38 = sVar85;
        sVar85 = sVar39;
      }
      sVar39 = *(short *)((int)piStack_1d4 + 2);
      if ((sVar39 <= sVar38) && (sVar38 = sVar39, sVar39 < sVar85)) {
        sVar38 = sVar85;
      }
      sVar38 = sVar38 + -0x400;
      sVar85 = *psVar47;
      if (*psVar47 < sVar38) {
        sVar85 = sVar38;
      }
      *psVar47 = sVar85;
      if (sVar38 < psVar47[1]) {
        sVar38 = psVar47[1];
      }
      psVar47[1] = sVar38;
      sVar85 = psStack_1b8[-3];
      sVar39 = psStack_1b8[-2];
      sVar38 = sVar85;
      if (sVar85 <= sVar39) {
        sVar38 = sVar39;
        sVar39 = sVar85;
      }
      sVar85 = psStack_1b8[-1];
      if ((sVar85 <= sVar38) && (sVar38 = sVar85, sVar85 < sVar39)) {
        sVar38 = sVar39;
      }
      sVar38 = sVar38 + -0x400;
      sVar85 = psVar47[uVar20 - 2];
      if (psVar47[uVar20 - 2] < sVar38) {
        sVar85 = sVar38;
      }
      psVar47[uVar20 - 2] = sVar85;
      if (sVar38 < psVar47[uVar20 - 1]) {
        sVar38 = psVar47[uVar20 - 1];
      }
      psVar47[uVar20 - 1] = sVar38;
      if (0 < (int)uVar20) {
        psVar12 = psVar47 + -1;
        psVar13 = (short *)(iVar83 + -2);
        do {
          psVar13 = psVar13 + 1;
          psVar12 = psVar12 + 1;
          sVar85 = *psVar13;
          if (*psVar13 < *psVar12) {
            sVar85 = *psVar12;
          }
          *psVar12 = sVar85;
        } while ((short *)(iVar83 + uStack_1a4) != psVar13);
      }
      psStack_1b8 = (short *)((int)psStack_1b8 + iStack_19c);
      piStack_1d4 = (int *)((int)piStack_1d4 + iStack_19c);
      psVar47 = (short *)((int)psVar47 + iStack_19c);
      psVar53 = (short *)((int)psVar53 + iStack_19c);
      iStack_1b0 = iStack_1b0 + uVar16;
      uStack_114 = uStack_114 + 1;
    } while ((int)uStack_114 < iVar15);
    if (iVar15 == 2) {
      if ((int)uVar19 < (int)uVar20) {
        psVar47 = psVar61 + uVar19 + 0x7fffffff;
        psVar53 = (short *)(iVar42 + (uVar19 + 0x7fffffff) * 2);
        psVar13 = psVar61 + uVar16 + uVar19;
        uVar52 = uVar19;
        psVar12 = (short *)(iVar42 + (uVar16 + uVar19) * 2);
        do {
          psVar47 = psVar47 + 1;
          uVar52 = uVar52 + 1;
          iVar24 = (int)*psVar13;
          if (iVar24 < *psVar47 + -0xfff) {
            iVar24 = (int)(short)(*psVar47 + -0x1000);
          }
          *psVar13 = (short)iVar24;
          iVar83 = (int)*psVar47;
          if (iVar83 < iVar24 + -0xfff) {
            iVar83 = (int)(short)((short)iVar24 + -0x1000);
          }
          *psVar47 = (short)iVar83;
          psVar53 = psVar53 + 1;
          uVar80 = *psVar53 - iVar83 & ~(*psVar53 - iVar83 >> 0x1f);
          if (-1 < (int)*psVar12 - (int)*psVar13) {
            uVar80 = uVar80 + ((int)*psVar12 - (int)*psVar13);
          }
          *psVar47 = (short)((int)uVar80 >> 1);
          psVar13 = psVar13 + 1;
          psVar12 = psVar12 + 1;
        } while (uVar20 != uVar52);
        goto LAB_0c018522;
      }
    }
    else if ((int)uVar19 < (int)uVar20) {
      psVar47 = (short *)(iVar42 + (uVar19 + 0x7fffffff) * 2);
      puVar28 = (ushort *)(psVar61 + uVar19 + 0x7fffffff);
      uVar52 = uVar19;
      do {
        psVar47 = psVar47 + 1;
        puVar28 = puVar28 + 1;
        uVar52 = uVar52 + 1;
        *puVar28 = (ushort)((int)*psVar47 - (int)(short)*puVar28) &
                   ~(ushort)((int)*psVar47 - (int)(short)*puVar28 >> 0x1f);
      } while (uVar20 != uVar52);
LAB_0c018522:
      psVar74 = psVar74 + uVar19 + 0x7fffffff;
      psVar47 = psVar61 + uVar19 + 0x7fffffff;
      uVar52 = uVar19;
      do {
        psVar74 = psVar74 + 1;
        psVar47 = psVar47 + 1;
        uVar52 = uVar52 + 1;
        sVar85 = *psVar74;
        if (*psVar74 < *psVar47) {
          sVar85 = *psVar47;
        }
        *psVar47 = sVar85;
      } while ((int)uVar52 < (int)uVar20);
    }
    if (((iVar75 == 0) || (iVar76 != 0)) && (uStack_194 == 0)) {
      if ((int)uVar20 <= (int)uVar19) goto LAB_0c0172ec;
      psVar74 = psVar61 + uVar19 + 0x7fffffff;
      uVar52 = uVar19;
      do {
        psVar74 = psVar74 + 1;
        uVar52 = uVar52 + 1;
        *psVar74 = *psVar74 >> 1;
      } while (uVar20 != uVar52);
    }
    else if ((int)uVar20 <= (int)uVar19) goto LAB_0c0172ec;
    iVar24 = uVar19 + 0x7fffffff;
    uVar52 = uVar19;
    if ((int)uVar19 < 8) {
      uVar80 = uStack_140;
      if (6 < (int)uStack_140) {
        uVar80 = 7;
      }
      psVar74 = psVar61 + iVar24;
      do {
        psVar74 = psVar74 + 1;
        uVar52 = uVar52 + 1;
        *psVar74 = *psVar74 << 1;
      } while ((int)uVar52 <= (int)uVar80);
      if ((int)uVar52 < (int)uVar20) goto LAB_0c018590;
    }
    else {
LAB_0c018590:
      psVar74 = psVar61 + uVar52;
      do {
        uVar80 = uVar52 + 1;
        if (0xb < (int)uVar52) {
          *psVar74 = *psVar74 >> 1;
        }
        psVar74 = psVar74 + 1;
        uVar52 = uVar80;
      } while ((int)uVar80 < (int)uVar20);
    }
    uVar80 = (uint)(iStack_148 << 1) / 3;
    uVar52 = uVar19;
    if (iVar75 == 0) {
      psVar61 = psVar61 + iVar24;
      piVar51 = (int *)(iVar67 + (uVar19 + 0x3fffffff) * 4);
      iVar83 = 0;
      psVar74 = psVar18 + iVar24;
      do {
        psVar61 = psVar61 + 1;
        iVar24 = (int)*psVar61;
        if (0xfff < iVar24) {
          iVar24 = 0x1000;
        }
        *psVar61 = (short)iVar24;
        iVar86 = iVar24 >> 10;
        iVar71 = iVar15 * ((int)psVar74[2] - (int)psVar74[1]) << (uStack_1b4 & 0xff);
        if (iVar71 < 6) {
          iStack_12c = iVar86 * iVar71 * 8;
        }
        else {
          iVar86 = iVar24 >> 7;
          if (iVar71 < 0x31) {
            iVar86 = (iVar24 * iVar71) / 6 >> 10;
            iStack_12c = iVar86 * 0x30;
          }
          else {
            iStack_12c = iVar86 * iVar71 * 8;
            if (iStack_12c < 0) {
              iStack_12c = iStack_12c + 7;
            }
            iStack_12c = iStack_12c >> 3;
          }
        }
        iStack_12c = iStack_12c + iVar83;
        uVar56 = uVar52 + 1;
        if ((int)uVar80 < iStack_12c >> 6) goto LAB_0c01915c;
        piVar51 = piVar51 + 1;
        *piVar51 = iVar86;
        uVar52 = uVar56;
        iVar83 = iStack_12c;
        psVar74 = psVar74 + 1;
      } while ((int)uVar56 < (int)uVar20);
    }
    else if (uStack_194 == 0) {
      if (iVar76 == 0) {
        psVar61 = psVar61 + iVar24;
        piVar51 = (int *)(iVar67 + (uVar19 + 0x3fffffff) * 4);
        iStack_12c = 0;
        psVar74 = psVar18 + iVar24;
        do {
          psVar61 = psVar61 + 1;
          iVar24 = (int)*psVar61;
          if (0xfff < iVar24) {
            iVar24 = 0x1000;
          }
          *psVar61 = (short)iVar24;
          iVar83 = iVar24 >> 10;
          iVar86 = iVar15 * ((int)psVar74[2] - (int)psVar74[1]) << (uStack_1b4 & 0xff);
          if (iVar86 < 6) {
            iVar24 = iVar83 * iVar86 * 8;
          }
          else {
            iVar83 = iVar24 >> 7;
            if (iVar86 < 0x31) {
              iVar83 = (iVar86 * iVar24) / 6 >> 10;
              iVar24 = iVar83 * 0x30;
            }
            else {
              iVar24 = iVar83 * iVar86 * 8;
              if (iVar24 < 0) {
                iVar24 = iVar24 + 7;
              }
              iVar24 = iVar24 >> 3;
            }
          }
          uVar52 = uVar52 + 1;
          piVar51 = piVar51 + 1;
          *piVar51 = iVar83;
          iStack_12c = iStack_12c + iVar24;
          psVar74 = psVar74 + 1;
        } while ((int)uVar52 < (int)uVar20);
      }
      else {
        psVar61 = psVar61 + iVar24;
        piStack_1d4 = (int *)(iVar67 + (uVar19 + 0x3fffffff) * 4);
        iVar83 = 0;
        psVar74 = psVar18 + iVar24;
        do {
          psVar61 = psVar61 + 1;
          iVar24 = (int)*psVar61;
          if (0xfff < iVar24) {
            iVar24 = 0x1000;
          }
          *psVar61 = (short)iVar24;
          iVar71 = iVar15 * ((int)psVar74[2] - (int)psVar74[1]) << (uStack_1b4 & 0xff);
          iVar86 = iVar24 >> 10;
          if (iVar71 < 6) {
            iStack_12c = iVar86 * iVar71 * 8;
          }
          else {
            iVar86 = iVar24 >> 7;
            if (iVar71 < 0x31) {
              iVar86 = (iVar24 * iVar71) / 6 >> 10;
              iStack_12c = iVar86 * 0x30;
            }
            else {
              iStack_12c = iVar86 * iVar71 * 8;
              if (iStack_12c < 0) {
                iStack_12c = iStack_12c + 7;
              }
              iStack_12c = iStack_12c >> 3;
            }
          }
          iStack_12c = iStack_12c + iVar83;
          uVar56 = uVar52 + 1;
          if ((int)uVar80 < iStack_12c >> 6) goto LAB_0c01915c;
          piStack_1d4 = piStack_1d4 + 1;
          *piStack_1d4 = iVar86;
          iVar83 = iStack_12c;
          uVar52 = uVar56;
          psVar74 = psVar74 + 1;
        } while ((int)uVar56 < (int)uVar20);
      }
    }
    else {
      psVar61 = psVar61 + iVar24;
      psVar74 = psVar18 + uVar19 + 0x80000000;
      if (iVar76 == 0) {
        piVar51 = (int *)(iVar67 + (uVar19 + 0x3fffffff) * 4);
        iStack_12c = 0;
        do {
          psVar61 = psVar61 + 1;
          iVar24 = (int)*psVar61;
          if (0xfff < iVar24) {
            iVar24 = 0x1000;
          }
          *psVar61 = (short)iVar24;
          iVar83 = iVar24 >> 10;
          iVar86 = iVar15 * ((int)psVar74[1] - (int)*psVar74) << (uStack_1b4 & 0xff);
          psVar74 = psVar74 + 1;
          if (iVar86 < 6) {
            iVar24 = iVar83 * iVar86 * 8;
          }
          else {
            iVar83 = iVar24 >> 7;
            if (iVar86 < 0x31) {
              iVar83 = (iVar86 * iVar24) / 6 >> 10;
              iVar24 = iVar83 * 0x30;
            }
            else {
              iVar24 = iVar83 * iVar86 * 8;
              if (iVar24 < 0) {
                iVar24 = iVar24 + 7;
              }
              iVar24 = iVar24 >> 3;
            }
          }
          uVar52 = uVar52 + 1;
          piVar51 = piVar51 + 1;
          *piVar51 = iVar83;
          iStack_12c = iStack_12c + iVar24;
        } while ((int)uVar52 < (int)uVar20);
      }
      else {
        iStack_12c = 0;
        piVar51 = (int *)(iVar67 + (uVar19 + 0x3fffffff) * 4);
        do {
          psVar61 = psVar61 + 1;
          iVar24 = (int)*psVar61;
          if (0xfff < iVar24) {
            iVar24 = 0x1000;
          }
          *psVar61 = (short)iVar24;
          iVar83 = iVar24 >> 10;
          iVar86 = iVar15 * ((int)psVar74[1] - (int)*psVar74) << (uStack_1b4 & 0xff);
          psVar74 = psVar74 + 1;
          if (iVar86 < 6) {
            iVar24 = iVar83 * iVar86 * 8;
          }
          else {
            iVar83 = iVar24 >> 7;
            if (iVar86 < 0x31) {
              iVar83 = (iVar86 * iVar24) / 6 >> 10;
              iVar24 = iVar83 * 0x30;
            }
            else {
              iVar24 = iVar83 * iVar86 * 8;
              if (iVar24 < 0) {
                iVar24 = iVar24 + 7;
              }
              iVar24 = iVar24 >> 3;
            }
          }
          uVar52 = uVar52 + 1;
          piVar51 = piVar51 + 1;
          *piVar51 = iVar83;
          iStack_12c = iStack_12c + iVar24;
        } while ((int)uVar52 < (int)uVar20);
      }
    }
    goto LAB_0c0172f0;
  }
  iStack_12c = param_1[0x10];
  if (iStack_12c != 0) {
    if (iStack_148 < 0x1b) {
      iStack_148 = iStack_148 / 3;
      iStack_12c = 0;
    }
    else {
      iStack_12c = 0;
      iStack_148 = 8;
    }
    goto LAB_0c0172f8;
  }
LAB_0c0172fe:
  iVar24 = uVar25 + (-uVar25 & 3);
  iVar83 = uVar25 + (-uVar25 & 3) + iVar7;
  func_0x0c01ae6c(piVar4,iVar24,uStack_1b4,iVar15);
  iVar55 = func_0x0c019bd8(param_6);
  iVar86 = iStack_17c * 8;
  if ((int)uVar19 < (int)uVar20) {
    psStack_1ac = psVar18 + uVar19;
    psStack_1b8 = (short *)0x6;
    iVar71 = 0;
    piStack_1d4 = (int *)(iVar67 + uVar19 * 4);
    piVar51 = (int *)(iVar24 + uVar19 * 4);
    uStack_1a4 = uVar19;
LAB_0c017358:
    sVar85 = *psStack_1ac;
    psVar18 = psStack_1ac + 1;
    psStack_1ac = psStack_1ac + 1;
    iVar76 = iVar15 * ((int)*psVar18 - (int)sVar85) << (uStack_1b4 & 0xff);
    iVar75 = iVar76;
    if (iVar76 < 0x30) {
      iVar75 = 0x30;
    }
    iVar33 = iVar86 - iVar71;
    if (iVar75 + iVar76 * -8 < 0 == SBORROW4(iVar75,iVar76 * 8)) {
      iVar75 = iVar76 * 8;
    }
    if (iVar55 + (int)psStack_1b8 * 8 < iVar33) {
      iVar65 = 0;
      iVar78 = 0;
      psVar18 = psStack_1b8;
      iVar76 = iVar86 - (iVar75 + iVar71);
      do {
        iVar33 = iVar76;
        if (*piVar51 <= iVar78) {
LAB_0c0173e2:
          iVar33 = iVar86 - iVar71;
          if (iVar65 == 0) goto LAB_0c0173ec;
          break;
        }
        iVar76 = *piStack_1d4;
        func_0x0c01c36c(param_6,iVar65 < iVar76,psVar18);
        iVar55 = func_0x0c019bd8(param_6);
        if (iVar76 <= iVar65) goto LAB_0c0173e2;
        psVar18 = (short *)0x1;
        iVar78 = iVar78 + iVar75;
        iVar71 = iVar71 + iVar75;
        iVar65 = iVar65 + 1;
        iVar76 = iVar33 - iVar75;
      } while (iVar55 + 8 < iVar75 + (iVar33 - iVar75));
      if ((int)psStack_1b8 < 3) {
        psStack_1b8 = (short *)0x3;
      }
      psStack_1b8 = (short *)((int)psStack_1b8 + -1);
LAB_0c0173ec:
      *piStack_1d4 = iVar78;
      uStack_1a4 = uStack_1a4 + 1;
      if (uVar20 != uStack_1a4) goto code_r0x0c0173fc;
    }
    else {
      *piStack_1d4 = 0;
      uVar52 = uStack_1a4 + 1;
      if (uVar20 != uVar52) {
        iVar44 = iVar44 + uStack_15c * 4 + uVar73 + uVar8 + uVar23;
        iVar86 = uVar20 - uVar52;
        if ((int)uVar20 <= (int)uVar52) {
          iVar86 = 1;
        }
        iVar75 = (int)((uVar68 + iVar44 + uVar32 + (uVar16 + uVar52) * 4 + uStack_18c) * 0x20000000)
                 >> 0x1f;
        iVar76 = -iVar75;
        if ((uStack_140 - uVar52 < 6) || ((int)uVar20 <= (int)uVar52)) goto LAB_0c01809c;
        uVar23 = uVar52;
        if (iVar76 != 0) {
          *(undefined4 *)(iVar67 + uVar52 * 4) = 0;
          uVar23 = uStack_1a4 + 2;
        }
        uVar73 = iVar86 + iVar75;
        uVar8 = 0;
        puVar36 = (undefined8 *)
                  (uStack_18c + iVar44 + iVar7 + uVar68 + uVar32 + (uVar52 + iVar76) * 4);
        do {
          uVar8 = uVar8 + 1;
          *puVar36 = 0;
          puVar36 = puVar36 + 1;
        } while (uVar8 != uVar73 >> 1);
        uVar52 = uVar23 + (uVar73 & 0xfffffffe);
        if ((uVar73 & 0xfffffffe) != uVar73) {
LAB_0c01809c:
          *(undefined4 *)(iVar67 + uVar52 * 4) = 0;
          if ((int)(uVar52 + 1) < (int)uVar20) {
            iVar44 = uVar52 * 4 + iVar67;
            *(undefined4 *)(iVar44 + 4) = 0;
            if ((((int)(uVar52 + 2) < (int)uVar20) &&
                (*(undefined4 *)(iVar44 + 8) = 0, (int)(uVar52 + 3) < (int)uVar20)) &&
               ((*(undefined4 *)(iVar44 + 0xc) = 0, (int)(uVar52 + 4) < (int)uVar20 &&
                (*(undefined4 *)(iVar44 + 0x10) = 0, (int)(uVar52 + 5) < (int)uVar20)))) {
              *(undefined4 *)(iVar44 + 0x14) = 0;
            }
          }
        }
      }
    }
    goto LAB_0c01742c;
  }
  iVar71 = 0;
  iVar33 = iVar86;
LAB_0c01742c:
  if (iVar15 == 2) {
    if (uStack_1b4 != 0) {
      iVar86 = 1;
      psVar74 = (short *)piVar4[6];
      iVar44 = 1;
      psVar18 = psVar74;
      do {
        sVar85 = *psVar18;
        psVar18 = psVar18 + 1;
        iVar75 = (int)sVar85 << (uStack_1b4 & 0xff);
        iVar76 = (int)*psVar18 << (uStack_1b4 & 0xff);
        if (iVar75 < iVar76) {
          psVar61 = (short *)(iVar43 + (iVar75 + 0x7fffffff) * 2);
          psVar47 = (short *)(iVar43 + (iVar75 + iStack_1a8) * 2);
          do {
            psVar61 = psVar61 + 1;
            uVar23 = (uint)*psVar61;
            uVar52 = (uint)*psVar47;
            iVar65 = uVar23 + uVar52;
            iVar78 = uVar23 - uVar52;
            if (iVar65 < 0) {
              iVar65 = -iVar65;
            }
            if (iVar78 < 0) {
              iVar78 = -iVar78;
            }
            iVar75 = iVar75 + 1;
            iVar86 = iVar86 + iVar65 + iVar78;
            iVar44 = iVar44 + ((uVar52 ^ (int)uVar52 >> 0x1f) - ((int)uVar52 >> 0x1f) & 0xffff) +
                              ((uVar23 ^ (int)uVar23 >> 0x1f) - ((int)uVar23 >> 0x1f) & 0xffff);
            psVar47 = psVar47 + 1;
          } while (iVar75 != iVar76);
        }
      } while (psVar18 != psVar74 + 0xd);
      if (uStack_1b4 == 1) {
        sVar85 = 5;
      }
      else {
        sVar85 = 0xd;
      }
      sVar39 = (short)((int)psVar74[0xd] << (uStack_1b4 + 1 & 0xff));
      iVar44 = (int)((ulonglong)((longlong)iVar44 * (longlong)sVar39) >> 0x10) * 2;
      iVar86 = (int)((ulonglong)
                     ((longlong)((int)((ulonglong)((longlong)iVar86 * 0x5a82) >> 0x10) << 1) *
                     (longlong)(short)(sVar85 + sVar39)) >> 0x10);
      uStack_a4 = (uint)(iVar44 + iVar86 * -2 < 0 != SBORROW4(iVar44,iVar86 * 2));
    }
    uVar52 = func_0x0c01d684((int)(short)(iStack_e0 / 1000),0x3c028824,0x3c0287f8,0x15,param_1[0x38]
                            );
    if ((int)uVar52 < (int)uVar19) {
      uVar52 = uVar19;
    }
    if ((int)uVar20 <= (int)uVar52) {
      uVar52 = uVar20;
    }
    param_1[0x38] = uVar52;
  }
  if (iVar55 + 0x2f < iVar33) {
    if (((int)uVar19 < 1) && (param_1[0x10] == 0)) {
      if (iStack_e0 < 64000) {
        sVar85 = 0x400;
      }
      else if (iStack_e0 < 80000) {
        sVar85 = ((short)(iStack_e0 + -64000 >> 10) + 0x40) * 0x10;
      }
      else {
        sVar85 = 0x500;
      }
      if (iVar15 == 2) {
        sVar39 = 0;
        psVar74 = (short *)piVar4[6];
        psVar18 = psVar74;
        do {
          sVar38 = *psVar18;
          psVar18 = psVar18 + 1;
          iVar55 = (int)*psVar18 - (int)sVar38 << (uStack_1b4 & 0xff);
          iVar44 = (int)sVar38 << (uStack_1b4 & 0xff);
          if (iVar55 < 1) {
            sVar38 = 0;
          }
          else {
            psVar53 = (short *)((iVar44 + iStack_1a8) * 2 + iVar43);
            psVar61 = (short *)(iVar44 * 2 + -2 + iVar43);
            iVar44 = 0;
            psVar47 = psVar53;
            do {
              psVar13 = psVar47 + 1;
              psVar61 = psVar61 + 1;
              iVar44 = (int)*psVar61 * (int)*psVar47 + iVar44;
              psVar47 = psVar13;
            } while (psVar13 != psVar53 + iVar55);
            sVar38 = (short)(iVar44 >> 0x12);
          }
          sVar39 = sVar39 + sVar38;
        } while (psVar18 != psVar74 + 8);
        uVar52 = ((int)sVar39 << 0xd) >> 0x10;
        if ((int)uVar52 < 0) {
          uVar52 = -uVar52;
        }
        sVar39 = (short)uVar52;
        if (0x3ff < (uVar52 & 0xffff)) {
          sVar39 = 0x400;
        }
        uVar52 = (uint)sVar39;
        if (8 < param_1[0x38]) {
          do {
            sVar38 = *psVar18;
            psVar18 = psVar18 + 1;
            iVar55 = (int)*psVar18 - (int)sVar38 << (uStack_1b4 & 0xff);
            iVar44 = (int)sVar38 << (uStack_1b4 & 0xff);
            if (iVar55 < 1) {
              uVar23 = 0;
            }
            else {
              psVar53 = (short *)((iVar44 + iStack_1a8) * 2 + iVar43);
              psVar61 = (short *)(iVar44 * 2 + -2 + iVar43);
              iVar44 = 0;
              psVar47 = psVar53;
              do {
                psVar13 = psVar47 + 1;
                psVar61 = psVar61 + 1;
                iVar44 = (int)*psVar61 * (int)*psVar47 + iVar44;
                psVar47 = psVar13;
              } while (psVar13 != psVar53 + iVar55);
              uVar23 = iVar44 >> 0x12;
              if ((int)uVar23 < 0) {
                uVar23 = -uVar23;
              }
              uVar23 = uVar23 & 0xffff;
            }
            if ((int)uVar23 <= (int)uVar52) {
              uVar52 = uVar23;
            }
            uVar52 = (uint)(short)uVar52;
          } while (psVar18 != psVar74 + param_1[0x38]);
        }
        uVar1 = (ushort)((int)uVar52 >> 0x1f);
        sVar38 = ((ushort)uVar52 ^ uVar1) - uVar1;
        iVar44 = 0x100419 - (int)sVar39 * (int)sVar39;
        if (iVar44 == 0) {
          iVar44 = -0x7fff;
        }
        else {
          iVar55 = LZCOUNT(iVar44);
          uVar52 = 0x1fU - iVar55 & 0xffff;
          if (uVar52 < 0x10) {
            sVar39 = (short)(iVar44 << (0xf - uVar52 & 0xff));
          }
          else {
            sVar39 = (short)(iVar44 >> (0x10U - iVar55 & 0xff));
          }
          sVar39 = sVar39 + 0x4000;
          iVar44 = (int)(short)(((short)((short)((int)sVar39 *
                                                 (int)(short)((short)((int)sVar39 *
                                                                      (int)(short)((short)((int)
                                                  sVar39 * (int)(short)((short)(sVar39 * -0x579 >>
                                                                               0xf) + 0x9f1) >> 0xf)
                                                  + -0x1461) >> 0xf) + 0x3d82) >> 0xf) + -0x1a89) >>
                                4) + (0x12 - (short)iVar55) * 0x400);
        }
        iVar55 = 0x100419 - (int)sVar38 * (int)sVar38;
        iVar86 = iVar44 >> 1;
        if (iVar55 != 0) {
          iVar75 = LZCOUNT(iVar55);
          uVar52 = 0x1fU - iVar75 & 0xffff;
          if (uVar52 < 0x10) {
            sVar39 = (short)(iVar55 << (0xf - uVar52 & 0xff));
          }
          else {
            sVar39 = (short)(iVar55 >> (0x10U - iVar75 & 0xff));
          }
          sVar39 = sVar39 + 0x4000;
          if (iVar86 <= (short)(((short)((short)((int)sVar39 *
                                                 (int)(short)((short)((int)sVar39 *
                                                                      (int)(short)((short)((int)
                                                  sVar39 * (int)(short)((short)(sVar39 * -0x579 >>
                                                                               0xf) + 0x9f1) >> 0xf)
                                                  + -0x1461) >> 0xf) + 0x3d82) >> 0xf) + -0x1a89) >>
                                4) + (0x12 - (short)iVar75) * 0x400)) {
            iVar55 = 0x100419 - (int)sVar38 * (int)sVar38;
            if (iVar55 == 0) {
              iVar86 = -0x7fff;
            }
            else {
              iVar86 = LZCOUNT(iVar55);
              uVar52 = 0x1fU - iVar86 & 0xffff;
              if (uVar52 < 0x10) {
                sVar39 = (short)(iVar55 << (0xf - uVar52 & 0xff));
              }
              else {
                sVar39 = (short)(iVar55 >> (0x10U - iVar86 & 0xff));
              }
              sVar39 = sVar39 + 0x4000;
              iVar86 = (int)(short)(((short)((short)((int)sVar39 *
                                                     (int)(short)((short)((int)sVar39 *
                                                                          (int)(short)((short)((int)
                                                  sVar39 * (int)(short)((short)(sVar39 * -0x579 >>
                                                                               0xf) + 0x9f1) >> 0xf)
                                                  + -0x1461) >> 0xf) + 0x3d82) >> 0xf) + -0x1a89) >>
                                    4) + (0x12 - (short)iVar86) * 0x400);
            }
          }
        }
        iVar44 = (short)(iVar44 + -0x17fe >> 2) * 0x6000;
        sVar39 = (short)(iVar44 >> 0xf);
        if (iVar44 < -0x2000000) {
          sVar39 = -0x400;
        }
        sVar85 = sVar85 + sVar39;
        iVar44 = -(iVar86 + -0x17fe >> 3);
        iVar55 = (short)param_1[0x37] + 0x40;
        if (iVar55 <= iVar44) {
          iVar44 = iVar55;
        }
        *(short *)(param_1 + 0x37) = (short)iVar44;
      }
      iVar55 = 0;
      iVar44 = 0;
      do {
        if (0 < (int)uStack_140) {
          iVar86 = piVar4[2] * iVar55;
          psVar18 = (short *)(iVar42 + iVar86 * 2);
          do {
            psVar74 = psVar18 + 1;
            iVar44 = (int)*psVar18 * ((int)psVar74 - (iVar42 + uVar20 + iVar86 * 2)) + iVar44;
            psVar18 = psVar74;
          } while (psVar74 != (short *)(iVar42 + (uStack_140 + iVar86) * 2));
        }
        iVar55 = iVar55 + 1;
      } while (iVar55 < iVar15);
      iVar42 = iVar44 / (int)(uStack_140 * iVar15) + 0x400 >> 2;
      if (iVar42 < -0xc05) {
        sVar39 = -0x200;
      }
      else if (iVar42 < 0xc06) {
        sVar39 = (short)(iVar42 / 6);
      }
      else {
        sVar39 = 0x200;
      }
      uVar52 = (short)((sVar85 - ((sVar2 >> 2) + (short)(iStack_e4 >> 6) * 2)) - sVar39) + 0x80 >> 8
      ;
      if (9 < (int)uVar52) {
        uVar52 = 10;
      }
      uVar52 = uVar52 & ~((int)uVar52 >> 0x1f);
    }
    else {
      uVar52 = 5;
      *(undefined2 *)(param_1 + 0x37) = 0;
    }
    func_0x0c01c424(param_6,uVar52,0x3c0288e0,7);
    iVar55 = func_0x0c019bd8(param_6);
  }
  else {
    uVar52 = 5;
  }
  if (0 < (int)puStack_144) {
    uVar23 = piVar4[7] - uStack_1b4;
    iVar42 = 0x4fb >> (uStack_f8 & 0xff);
    if (iStack_190 <= iVar42) {
      iVar42 = iStack_190;
    }
    if (uVar19 == 0) {
      puVar84 = puStack_144 + iStack_c8 * -8;
      iVar44 = param_1[0xd];
      if (iVar44 != 0) {
        puVar84 = puVar84 + (param_1[0x34] >> (uVar23 & 0xff));
      }
      iVar75 = piVar4[6];
      iVar86 = param_1[0x17];
      if (param_1[0x17] == 0) {
        iVar86 = piVar4[2];
      }
      piStack_1d4 = (int *)((int)*(short *)(iVar75 + iVar86 * 2) << (uStack_1b4 & 0xff));
      puVar35 = puVar84;
      if (iVar15 == 2) {
        iVar33 = param_1[0x38];
        iVar76 = (int)piStack_1d4;
        if (iVar33 < iVar86) {
          iVar86 = iVar33;
          iVar76 = (int)*(short *)(iVar75 + iVar33 * 2) << (uStack_1b4 & 0xff);
        }
        piStack_1d4 = (int *)((int)piStack_1d4 + iVar76);
        sVar2 = (short)param_1[0x37];
        if (0xff < sVar2) {
          sVar2 = 0x100;
        }
        sVar85 = (short)((int)*(short *)(iVar75 + iVar86 * 2) << (uStack_1b4 & 0xff)) -
                 (short)iVar86;
        iVar86 = (int)((ulonglong)
                       ((longlong)(int)puVar84 *
                       (longlong)(short)((sVar85 * 0x6666) / (int)(short)piStack_1d4)) >> 0x10);
        iVar76 = iVar86 * 2;
        iVar33 = (int)(short)(sVar2 + -0x1a) * (int)(short)(sVar85 * 8) >> 8;
        if (iVar76 - iVar33 == 0 || iVar76 < iVar33) {
          iVar86 = iVar86 * -2;
        }
        else {
          iVar86 = -iVar33;
        }
        puVar35 = puVar84 + iVar86;
      }
      puVar34 = puVar35 + (iStack_12c - (0x13 << (uStack_1b4 & 0xff))) +
                (int)((ulonglong)
                      ((longlong)(int)(puVar35 + (iStack_12c - (0x13 << (uStack_1b4 & 0xff)))) *
                      (longlong)(short)((short)iStack_e4 + -0x2d1)) >> 0x10) * 4;
      puVar35 = puVar34;
      if ((param_1[0x39] != 0) && (param_1[0x10] == 0)) {
        puVar27 = puVar34 + ((int)sStack_b8 * (int)(short)((int)piStack_1d4 << 3) >> 10);
        if ((int)puVar34 < 0) {
          puVar34 = puVar34 + 3;
        }
        puVar35 = (undefined1 *)((int)puVar34 >> 2);
        if ((int)puVar34 >> 2 < (int)puVar27) {
          puVar35 = puVar27;
        }
      }
      puVar34 = (undefined1 *)
                ((int)(short)((short)iVar15 *
                              (short)((int)*(short *)(iVar75 + (piVar4[2] + 0x7ffffffe) * 2) <<
                                     (uStack_1b4 & 0xff)) * 8) * (int)(short)iVar64 >> 10);
      if ((int)puVar34 < (int)puVar35 >> 2) {
        puVar34 = (undefined1 *)((int)puVar35 >> 2);
      }
      if ((int)puVar34 <= (int)puVar35) {
        puVar35 = puVar34;
      }
      if (param_1[0x39] == 0) {
        if (iVar44 != 0) {
          puVar35 = puVar84 + (int)((ulonglong)((longlong)((int)puVar35 - (int)puVar84) * 0x55c3) >>
                                   0x10) * 2;
        }
        if (iStack_e4 < 0xccd) {
          iStack_e0 = 96000 - iStack_e0;
          if (31999 < iStack_e0) {
            iStack_e0 = 32000;
          }
          puVar35 = puVar35 + (int)((ulonglong)
                                    ((longlong)(int)puVar35 *
                                    (longlong)
                                    (short)((int)sVar30 *
                                            (int)(short)((short)((ushort)iStack_e0 &
                                                                ~(ushort)(iStack_e0 >> 0x1f)) *
                                                         0xd01 >> 0xf) >> 10)) >> 0x10) * 2;
        }
      }
      else if ((param_1[0x10] != 0) && (iVar44 != 0)) {
        puVar35 = puVar84 + (int)((ulonglong)((longlong)((int)puVar35 - (int)puVar84) * 0x55c3) >>
                                 0x10) * 2;
      }
      puVar84 = (undefined1 *)((int)puVar84 * 2);
      if ((int)puVar35 < (int)puVar84) {
        puVar84 = puVar35;
      }
      iVar86 = (iVar55 + iVar71 + 0x3f >> 6) + 2;
      if (uStack_118 != 0) goto LAB_0c01757e;
LAB_0c017fc0:
      iStack_190 = (int)(puVar84 + iVar55 + 0x20) >> 6;
      if ((int)(puVar84 + iVar55 + 0x20) >> 6 < iVar86) {
        iStack_190 = iVar86;
      }
      if (iVar42 <= iStack_190) {
        iStack_190 = iVar42;
      }
      puVar84 = puVar84 + (iVar55 - (int)puStack_144);
      iVar86 = iStack_190 << 6;
      iVar55 = param_1[0x35];
      if (0x3c9 < iVar55) goto LAB_0c017fe8;
LAB_0c017596:
      param_1[0x35] = iVar55 + 1;
      sVar30 = func_0x0c01c0dc((iVar55 + 0x15) * 0x10000);
      iVar44 = param_1[0xd];
    }
    else {
      uVar73 = (uint)(puStack_144 + (iVar15 * 9 + 4) * -8) &
               ~((int)(puStack_144 + (iVar15 * 9 + 4) * -8) >> 0x1f);
      iVar44 = param_1[0xd];
      if (iVar44 == 0) {
        iVar86 = param_1[0x2d];
        if (iVar86 < 100) goto LAB_0c017f70;
LAB_0c018690:
        if (iVar86 != 100) {
          uVar73 = uVar73 - (0x90 >> (uStack_f8 & 0xff));
        }
      }
      else {
        uVar73 = uVar73 + (param_1[0x34] >> (uVar23 & 0xff));
        iVar86 = param_1[0x2d];
        if (99 < iVar86) goto LAB_0c018690;
LAB_0c017f70:
        uVar73 = uVar73 + (0x60 >> (uStack_f8 & 0xff));
      }
      puVar84 = (undefined1 *)(uVar73 + ((short)((short)iStack_e4 + -0x1000) * 400 >> 0xe));
      if ((0x2ccd < iStack_e4) && ((int)puVar84 < 400)) {
        puVar84 = (undefined1 *)0x190;
      }
      iVar64 = (iVar55 + iVar71 + 0x3f >> 6) + 2;
      iVar86 = iStack_bc + iVar71 + 0x167 >> 6;
      if (iVar86 < iVar64) {
        iVar86 = iVar64;
      }
      if (uStack_118 == 0) goto LAB_0c017fc0;
LAB_0c01757e:
      iVar86 = 0x80;
      iVar55 = param_1[0x35];
      puVar84 = (undefined1 *)0x0;
      iStack_190 = 2;
      if (iVar55 < 0x3ca) goto LAB_0c017596;
LAB_0c017fe8:
      sVar30 = 0x21;
    }
    if (iVar44 != 0) {
      iVar44 = param_1[0x33] +
               (int)((ulonglong)
                     ((longlong)
                      ((((int)puVar84 << (uVar23 & 0xff)) - param_1[0x34]) - param_1[0x33]) *
                     (longlong)sVar30) >> 0x10) * 2;
      param_1[0x33] = iVar44;
      param_1[0x34] = -iVar44;
      iVar44 = (iVar86 - (int)puStack_144) + param_1[0x32];
      param_1[0x32] = iVar44;
      if (iVar44 < 0) {
        if (uStack_118 == 0) {
          iStack_190 = iStack_190 + (-iVar44 >> 6);
        }
        param_1[0x32] = 0;
      }
    }
    if (iVar42 <= iStack_190) {
      iStack_190 = iVar42;
    }
    func_0x0c01c6b4(param_6,iStack_190);
    iStack_17c = iStack_190 << 3;
  }
  iVar55 = iVar7 + (-iVar83 & 3U) + iVar83;
  iVar83 = (-iVar83 & 3U) + iVar83;
  iVar44 = iVar7 + (-iVar55 & 3U) + iVar55;
  iVar55 = iVar55 + (-iVar55 & 3U);
  iVar86 = (-iVar44 & 3U) + iVar44;
  iVar44 = iVar44 + iVar7 + (-iVar44 & 3U);
  uVar23 = func_0x0c019bd8(param_6);
  iVar42 = ~uVar23 + iStack_190 * 0x40;
  if (uStack_194 == 0) {
    iVar7 = 0;
  }
  else if (((int)uStack_1b4 < 2) ||
          ((int)(iVar42 + (uStack_1b4 + 2) * -8) < 0 != SBORROW4(iVar42,(uStack_1b4 + 2) * 8))) {
    iVar7 = 0;
  }
  else {
    iVar7 = 8;
    iVar42 = iVar42 + -8;
  }
  if (param_1[0x10] != 0) {
    uStack_140 = 1;
  }
  iVar24 = get_diff_data(piVar4,uVar19,uVar20,iVar67,iVar24,uVar52,param_1 + 0x38,&uStack_a4,iVar42,
                         &uStack_6c,iVar55,iVar83,iVar86,iVar15,uStack_1b4,param_6,1,param_1[0x17],
                         uStack_140,iVar44);
  iVar67 = param_1[0x17];
  iVar42 = iVar24;
  if (iVar67 != 0) {
    iVar42 = iVar67 + -1;
    if (iVar67 + -1 < iVar24) {
      iVar42 = iVar24;
    }
    if (iVar67 + 1 <= iVar42) {
      iVar42 = iVar67 + 1;
    }
  }
  param_1[0x17] = iVar42;
  func_0x0c01b6f0(piVar4,uVar19,uVar20,piVar21,iVar79,iVar83,param_6,iVar15);
  iVar42 = iVar15;
  if (iVar15 != 2) {
    iVar42 = 0;
  }
  if (iVar15 == 2) {
    iVar42 = iVar43 + iStack_1a8 * 2;
  }
  func_0x0c01ec3c(1,piVar4,uVar19,uVar20,iVar43,iVar42,iVar44,piVar82,iVar55,uStack_174,
                  param_1[0x14],uStack_a4,param_1[0x38],iVar45,iStack_190 * 0x40 - iVar7,uStack_6c,
                  param_6,uStack_1b4,iVar24,param_1 + 0x13,param_1[6],param_1[0x12],param_1[0x11],
                  iVar44 + uStack_15c);
  if (iVar7 != 0) {
    func_0x0c01c5b8(param_6,param_1[0x1d] < 2,1);
  }
  func_0x0c01b7ac(piVar4,uVar19,uVar20,piVar21,iVar79,iVar83,iVar86,
                  iStack_17c -
                  (*(int *)(param_6 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(param_6 + 0x1c)))),
                  param_6,iVar15);
  func_0x0c034bd4(psVar41,0,iVar6);
  if ((int)uVar19 < (int)uVar20) {
    iVar44 = 0;
    iVar42 = iVar46;
    do {
      psVar18 = (short *)(iVar79 + iVar42);
      psVar74 = (short *)((int)psVar41 + iVar42);
      uVar52 = uVar19;
      do {
        sVar30 = *psVar18;
        uVar52 = uVar52 + 1;
        if (0x3fff < sVar30) {
          sVar30 = 0x4000;
        }
        if (sVar30 < -0x4000) {
          sVar30 = -0x4000;
        }
        *psVar74 = sVar30;
        psVar18 = psVar18 + 1;
        psVar74 = psVar74 + 1;
      } while (uVar20 != uVar52);
      iVar44 = iVar44 + 1;
      iVar42 = iVar42 + iStack_19c;
    } while (iVar44 < iVar15);
  }
  if ((uStack_118 != 0) && (0 < (int)uStack_15c)) {
    if (uStack_15c - 1 < 3) {
      uVar52 = 0;
    }
    else {
      piVar4 = param_1 + iVar5 + 0x3b;
      do {
        piVar51 = piVar4 + 1;
        *piVar4 = -0x6fff7000;
        piVar4 = piVar51;
      } while (piVar51 != param_1 + iVar5 + 0x3b + (uStack_15c >> 1));
      uVar52 = uStack_15c & 0xfffffffe;
      if (-1 < (int)(uStack_15c * -0x80000000)) goto LAB_0c01784a;
    }
    *(short *)((int)piVar21 + uVar52 * 2) = -0x7000;
    if (((int)(uVar52 + 1) < (int)uStack_15c) &&
       (*(undefined2 *)((int)piVar21 + uVar52 * 2 + 2) = 0x9000, (int)(uVar52 + 2) < (int)uStack_15c
       )) {
      *(undefined2 *)((int)piVar21 + uVar52 * 2 + 4) = 0x9000;
    }
  }
LAB_0c01784a:
  param_1[0x1a] = iVar17;
  param_1[0x1c] = iVar81;
  *(short *)(param_1 + 0x1b) = sVar3;
  if ((iVar14 == 2) && (iVar15 == 1)) {
    func_0x0c034bec((int)piVar21 + iStack_19c,piVar21);
  }
  if (uStack_194 == 0) {
    func_0x0c034bec(piVar31,psVar22,iVar6);
    func_0x0c034bec(psVar22,piVar21,iVar6);
  }
  else if (0 < iVar40) {
    psVar18 = (short *)((int)piVar21 + -2);
    psVar41 = psVar22 + -1;
    do {
      psVar18 = psVar18 + 1;
      psVar41 = psVar41 + 1;
      sVar3 = *psVar18;
      if (*psVar41 <= *psVar18) {
        sVar3 = *psVar41;
      }
      *psVar41 = sVar3;
    } while (psVar18 != (short *)(iVar6 + -2 + (int)piVar21));
  }
  uVar23 = uVar16 - uVar20;
  iVar15 = iVar40 + iVar5 * 2;
  iVar43 = 0;
  iVar44 = iVar6 + iVar15 * 2;
  iVar15 = iVar15 * 2 + iVar6 + 0xec;
  iVar17 = iVar5 * 4 + 0xec;
  iVar6 = iVar5 * 4 + 0xee;
  uStack_1b4 = -2;
  uVar73 = uVar19 - 1;
  uVar52 = uVar23 - 1;
  iVar42 = 0;
  psStack_1b8 = (short *)((uVar20 + 0x76 + iVar40 + iVar5 * 2) * 2);
  uStack_1c4 = (iVar40 + 0x76 + iVar5 * 2) * 2;
  iStack_1b0 = 0;
  do {
    if (0 < (int)uVar19) {
      uVar8 = iVar6 + iVar43;
      bVar88 = uStack_1c4 <= uVar8;
      bVar87 = uVar8 != uStack_1c4;
      if (bVar87) {
        bVar88 = 8 < uVar73;
      }
      if (bVar88 && (bVar87 && uVar73 != 9)) {
        uVar8 = 1;
      }
      if (!bVar88 || (!bVar87 || uVar73 == 9)) {
        uVar8 = 0;
      }
      if (uStack_1c4 - (iVar44 + iVar43) == 0xee) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar8 & 1;
      }
      if ((uVar8 == 0) || (iVar44 - iVar6 == -0xec)) {
        puVar72 = (undefined2 *)((int)piVar31 + uStack_1b4);
        puVar66 = (undefined2 *)(uStack_1b4 + (int)psVar22);
        puVar10 = (undefined2 *)((int)piVar21 + iVar43);
        do {
          puVar11 = puVar10 + 1;
          *puVar10 = 0;
          puVar72 = puVar72 + 1;
          *puVar72 = 0x9000;
          puVar66 = puVar66 + 1;
          *puVar66 = 0x9000;
          puVar10 = puVar11;
        } while ((undefined2 *)((int)piVar21 + iVar60 + iVar46 + uVar20 * -2) != puVar11);
      }
      else {
        puVar77 = (undefined4 *)((int)param_1 + uStack_1c4);
        puVar29 = (undefined4 *)((int)param_1 + iVar43 + iVar17);
        puVar58 = (undefined4 *)((int)param_1 + iVar43 + iVar15);
        do {
          *puVar29 = 0;
          *puVar58 = 0x90009000;
          puVar9 = puVar77 + 1;
          *puVar77 = 0x90009000;
          puVar77 = puVar9;
          puVar29 = puVar29 + 1;
          puVar58 = puVar58 + 1;
        } while (puVar9 != (undefined4 *)((int)param_1 + uStack_1c4) + (uVar19 >> 1));
        if ((uVar19 & 0xfffffffe) != uVar19) {
          iVar5 = iVar42 + (uVar19 & 0xfffffffe);
          *(short *)((int)piVar21 + iVar5 * 2) = 0;
          *(short *)((int)piVar31 + iVar5 * 2) = -0x7000;
          psVar22[iVar5] = -0x7000;
        }
      }
    }
    if ((int)uVar20 < (int)uVar16) {
      uVar8 = iVar6 + iVar60;
      bVar88 = psStack_1b8 <= uVar8;
      bVar87 = (short *)uVar8 != psStack_1b8;
      if (bVar87) {
        bVar88 = 8 < uVar52;
      }
      if (bVar88 && (bVar87 && uVar52 != 9)) {
        uVar8 = 1;
      }
      if (!bVar88 || (!bVar87 || uVar52 == 9)) {
        uVar8 = 0;
      }
      if ((int)psStack_1b8 - (iVar44 + iVar60) == 0xee) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar8 & 1;
      }
      if ((uVar8 == 0) || (iVar44 - iVar6 == -0xec)) {
        uVar8 = uVar20;
        puVar72 = (undefined2 *)((int)psVar22 + iVar60);
        puVar66 = (undefined2 *)((int)piVar31 + iVar60);
        puVar10 = (undefined2 *)((int)piVar21 + iVar60);
        do {
          uVar8 = uVar8 + 1;
          *puVar10 = 0;
          *puVar66 = 0x9000;
          *puVar72 = 0x9000;
          puVar72 = puVar72 + 1;
          puVar66 = puVar66 + 1;
          puVar10 = puVar10 + 1;
        } while (uVar16 != uVar8);
      }
      else {
        uVar8 = 0;
        puVar77 = (undefined4 *)((int)param_1 + iVar60 + iVar17);
        puVar29 = (undefined4 *)((int)param_1 + iVar60 + iVar15);
        puVar58 = (undefined4 *)((int)param_1 + (int)psStack_1b8);
        do {
          uVar8 = uVar8 + 1;
          *puVar77 = 0;
          *puVar29 = 0x90009000;
          *puVar58 = 0x90009000;
          puVar77 = puVar77 + 1;
          puVar29 = puVar29 + 1;
          puVar58 = puVar58 + 1;
        } while (uVar8 != uVar23 >> 1);
        if ((uVar23 & 0xfffffffe) != uVar23) {
          iVar5 = iVar42 + uVar20 + (uVar23 & 0xfffffffe);
          *(short *)((int)piVar21 + iVar5 * 2) = 0;
          *(short *)((int)piVar31 + iVar5 * 2) = -0x7000;
          psVar22[iVar5] = -0x7000;
        }
      }
    }
    iVar42 = iVar42 + uVar16;
    psStack_1b8 = (short *)((int)psStack_1b8 + iStack_19c);
    uStack_1c4 = uStack_1c4 + iStack_19c;
    uStack_1b4 = uStack_1b4 + iStack_19c;
    iVar43 = iVar43 + iStack_19c;
    iVar60 = iVar60 + iStack_19c;
    iStack_1b0 = iStack_1b0 + 1;
  } while (iStack_1b0 < iVar14);
  if (uStack_170 != 0) {
    uStack_170 = param_1[0x1d] + 1;
  }
  param_1[0x13] = *(int *)(param_6 + 0x1c);
  param_1[0x1d] = uStack_170;
  func_0x0c01c6d0(param_6);
  if (*(int *)(param_6 + 0x2c) != 0) {
    iStack_190 = -3;
  }
  return iStack_190;
LAB_0c01915c:
  *(uint *)(iVar67 + uVar52 * 4) = uVar80 * 0x40 - iVar83;
  iStack_12c = uVar80 << 6;
LAB_0c0172f0:
  if (param_1[0x10] != 0) {
    iStack_148 = 8;
LAB_0c0172f8:
    *(int *)(iVar55 + uVar32) = iStack_148;
  }
  goto LAB_0c0172fe;
code_r0x0c0173fc:
  piVar51 = piVar51 + 1;
  piStack_1d4 = piStack_1d4 + 1;
  goto LAB_0c017358;
}



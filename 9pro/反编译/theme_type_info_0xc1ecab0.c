// theme_type_info @ 0xc1ecab0  (thumb)

undefined4
theme_type_info(undefined1 *param_1,short *param_2,short *param_3,int *param_4,byte param_5)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  ushort uVar18;
  int iVar19;
  undefined4 *puVar20;
  int iVar21;
  short *psVar22;
  undefined4 *puVar23;
  undefined4 uStack_234;
  short sStack_230;
  short sStack_22e;
  short sStack_22c;
  short sStack_22a;
  short sStack_228;
  short sStack_226;
  undefined1 auStack_220 [8];
  int iStack_218;
  int iStack_214;
  int iStack_210;
  int iStack_20c;
  undefined1 auStack_208 [48];
  uint auStack_1d8 [4];
  undefined1 uStack_1c7;
  int iStack_1ac;
  int iStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  undefined1 uStack_184;
  undefined2 uStack_182;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined2 uStack_140;
  undefined1 uStack_13e;
  uint uStack_e0;
  uint uStack_dc;
  int iStack_d8;
  undefined2 uStack_d2;
  int iStack_cc;
  int iStack_c8;
  undefined2 uStack_90;
  
  bVar1 = *(byte *)((int)param_2 + 0xd);
  if (bVar1 < 2) {
    return 1;
  }
  uVar6 = param_2[1];
  sVar5 = *param_2;
  uStack_234 = *(undefined4 *)(param_2 + 2);
  bVar2 = *(byte *)(param_2 + 7);
  puVar12 = (undefined4 *)(*(uint *)(param_2 + 4) & 0xffffff | (uint)*(byte *)(param_2 + 6) << 0x18)
  ;
  if (sVar5 == 0) {
    iVar14 = uVar6 - 0x100;
    if (iVar14 != 0) {
      iVar14 = 1;
    }
  }
  else {
    iVar14 = 1;
  }
  uVar15 = *(undefined4 *)(param_1 + 4);
  psVar22 = *(short **)(param_1 + 8);
  iVar19 = (int)(short)((psVar22[2] + 1) - *psVar22);
  sVar3 = psVar22[3];
  sVar4 = psVar22[1];
  iVar16 = (int)(short)((param_3[2] + 1) - *param_3);
  iVar17 = (int)(short)((param_3[3] + 1) - param_3[1]);
  func_0x0c1ba580(auStack_220,param_3);
  func_0x0c1d7a1e(auStack_220,(int)-*psVar22,(int)-psVar22[1]);
  uVar7 = FUN_0c1e9260(*param_1);
  uVar8 = FUN_0c1e7f94(iVar19,uVar7);
  func_0x0c066740(&iStack_190,0xb0);
  uStack_182 = (undefined2)uVar7;
  uStack_140 = 0x1f00;
  uStack_184 = 0;
  uStack_13e = 0;
  uStack_180 = 0;
  iStack_190 = iVar19;
  iStack_18c = (int)(short)((sVar3 + 1) - sVar4);
  uStack_188 = uVar8;
  uStack_17c = uVar15;
  uStack_178 = uVar15;
  func_0x0c1ba580(&sStack_230,*(undefined4 *)(param_1 + 0xc));
  puVar23 = &uStack_234;
  func_0x0c1c1b86(&sStack_228,iVar16,iVar17,(int)sVar5,(uint)uVar6,puVar23);
  func_0x0c1d7a1e(&sStack_228,(int)*param_3,(int)param_3[1]);
  iVar19 = func_0x0c1d7a44(&sStack_230,&sStack_230,&sStack_228);
  if (iVar19 == 0) {
    return 1;
  }
  func_0x0c1c1a40(&sStack_230);
  if (param_5 == 0x1b) {
    func_0x0c4349c0(&uStack_e0,0,0xb0);
    uStack_d2 = 0xc;
    uStack_e0 = (uint)*(ushort *)(param_4 + 2);
    uStack_dc = (uint)*(ushort *)((int)param_4 + 10);
    iStack_d8 = uStack_e0 << 1;
    iStack_cc = *param_4;
    iStack_c8 = iStack_cc;
LAB_0c1ecc4a:
    iVar19 = 0;
  }
  else {
    if (*param_4 != 0x7615600d) {
      uVar7 = 0xa4;
      uVar8 = 0x2c685ee0;
LAB_0c1ece68:
      func_0x0c1d97ec(3,0x2c685eb8,uVar7,0x2c68925d,uVar8);
      return 0;
    }
    puVar20 = (undefined4 *)param_4[0x2d];
    uVar6 = *(short *)((int)param_4 + 0x12) - 100;
    iVar9 = param_4[3];
    iVar21 = param_4[2];
    uVar18 = *(short *)((int)param_4 + 0x12) - 9;
    if ((((uVar6 < 4) || (uVar18 < 2)) || ((char)param_2[6] == '\0')) ||
       ((uint)puVar20 >> 0x18 != 0)) {
      func_0x0c1ba740(&uStack_e0,param_4 + 1,0xb0);
      if ((uVar6 < 4) || (uVar18 < 2)) {
        uVar6 = FUN_0c1e6e74(uStack_d2);
        param_4 = (int *)((int)param_4 + iVar21 * iVar9 + 0xc0);
        if (((char)param_2[6] == '\0') || (puVar20 == puVar12)) {
          func_0x0c4a1c98(uVar6,param_4);
        }
        else {
          if ((uint)puVar20 >> 0x18 != 0) {
            func_0x0c1d97ec(3,0x2c685eb8,0x105,0x2c68925d,0x2c685f52,puVar12,puVar20);
          }
          uVar11 = (uint)uVar6;
          iVar19 = func_0x0c1d9b80(uVar11 << 2);
          if (iVar19 == 0) {
            return 1;
          }
          puVar23 = puVar12;
          func_0x0c1d97ec(2,0x2c685eb8,0x10c,0x2c68925d,0x2c685f75,puVar12);
          piVar13 = param_4;
          if (uVar18 < 2) {
            piVar13 = (int *)0x0;
          }
          FUN_0c1e6d68(iVar19,piVar13,uVar11,puVar12);
          func_0x0c4a1c98(uVar11,iVar19);
          func_0x0c1d99dc(iVar19);
        }
      }
      goto LAB_0c1ecc4a;
    }
    func_0x0c1d97ec(2,0x2c685eb8,0xdf,0x2c68925d,0x2c685f08,param_4[1],iVar21);
    auStack_1d8[0] = (param_4[1] & 0x7ffU) << 10 | param_5 & 0x1f | param_4[2] << 0x15;
    puVar23 = (undefined4 *)0x1;
    iVar9 = FUN_0c1eb7f8(param_4[6],auStack_1d8,&uStack_e0,0,puVar12,1);
    if (iVar9 != 1) {
      func_0x0c1d97ec(3,0x2c685eb8,0xe7,0x2c68925d,0x2c685f25,puVar23,iVar21);
      uVar7 = 0x17d;
      uVar8 = 0x2c685f31;
      goto LAB_0c1ece68;
    }
  }
  func_0x0c4741e0(auStack_208,param_2,auStack_220);
  uVar7 = FUN_0c1e6ee8(bVar2 & 0xf);
  if (bVar1 < 0xfd) {
    param_4 = (int *)(uint)CONCAT11(bVar1,bVar1);
    uStack_90 = 0x1f01;
  }
  else {
    uStack_90 = 0x1f00;
  }
  if (0xfc < bVar1) {
    param_4 = (int *)0x0;
  }
  if (bVar1 < 0xfd) {
    param_4 = (int *)((uint)param_4 | (int)param_4 << 0x10);
  }
  func_0x0c1d7a1e(&sStack_230,(int)-*psVar22,(int)-psVar22[1]);
  func_0x0c1d7a1e(&sStack_228,(int)-*psVar22,(int)-psVar22[1]);
  sRam200a1d24 = sStack_230;
  sRam200a1d1e = sStack_230;
  sRam200a1d2a = sStack_22c + 1;
  sRam200a1d32 = sStack_22e;
  sRam200a1d20 = sStack_22e;
  sRam200a1d26 = sStack_22a + 1;
  sRam200a1d2c = sRam200a1d26;
  sRam200a1d30 = sRam200a1d2a;
  func_0x0c066740(auStack_1d8,0x48);
  puVar12 = (undefined4 *)
            func_0x0c4a06c4((float)(longlong)(int)sStack_230,(float)(longlong)(int)sStack_22e,
                            (float)(longlong)(sStack_22c + 1),(float)(longlong)(sStack_22a + 1),
                            auStack_1d8,1,0,0x1a,0x200a1d1c);
  if (puVar12 != (undefined4 *)0x0) {
    uVar8 = FUN_0c1e7ef0();
    func_0x0c1d97ec(3,0x2c685eb8,0x12e,0x2c68925d,0x2c685f85,puVar12,uVar8);
    puVar23 = puVar12;
  }
  iVar9 = FUN_0c1ea738(auStack_1d8,&sStack_230);
  if (iVar9 == 0) {
    return 1;
  }
  if (iStack_1ac == 0) {
    func_0x0c1d97ec(2,0x2c685eb8,0x13a,0x2c68925d,0x2c686030,puVar23);
    return 0;
  }
  iVar21 = iVar14 << 0xd;
  if (iVar9 == 2) {
    uStack_1c7 = 3;
LAB_0c1ecf1c:
    iVar14 = func_0x0c4a0eb0(&iStack_190,auStack_1d8,0x1900,0x2c6894b0,&uStack_e0,auStack_208,uVar7,
                             0x1d00,0,param_4,iVar21);
    if (iVar14 != 0) {
      uVar7 = FUN_0c1e7ef0();
      uVar15 = 0x2c6860bd;
      uVar8 = 0x162;
LAB_0c1ecfea:
      func_0x0c1d97ec(3,0x2c685eb8,uVar8,0x2c68925d,uVar15,iVar14,uVar7);
    }
  }
  else {
    iVar10 = func_0x0c1d7bd4(&sStack_228,&sStack_230,0);
    if (iVar10 == 0) {
      if (((iVar14 != 0) || (sStack_228 != sStack_230)) || (sStack_226 != sStack_22e))
      goto LAB_0c1ecf1c;
      iStack_210 = (int)(short)((sStack_22c + 1) - sStack_228);
      iStack_20c = (int)(short)((sStack_22a + 1) - sStack_226);
      iStack_218 = iVar14;
      iStack_214 = iVar14;
      iVar14 = func_0x0c49fa24(&iStack_190,&uStack_e0,&iStack_218,auStack_208,uVar7,param_4,iVar21);
      if (iVar14 != 0) {
        uVar7 = FUN_0c1e7ef0();
        uVar15 = 0x2c686050;
        uVar8 = 0x15b;
        goto LAB_0c1ecfea;
      }
    }
    else {
      iStack_218 = 0;
      iStack_214 = 0;
      iStack_210 = iVar16;
      iStack_20c = iVar17;
      iVar14 = func_0x0c49fa24(&iStack_190,&uStack_e0,&iStack_218,auStack_208,uVar7,param_4,iVar21);
      if (iVar14 != 0) {
        uVar7 = FUN_0c1e7ef0();
        uVar8 = 0x14f;
        uVar15 = 0x2c686050;
        goto LAB_0c1ecfea;
      }
    }
  }
  if (iVar19 == 0) {
    uVar11 = FUN_0c1e7f48();
    uVar11 = uVar11 & 0xff;
    if (uVar11 == 0) goto LAB_0c1ed01e;
    uVar7 = FUN_0c1e7ef0(uVar11);
    uVar15 = 0x2c68561b;
    uVar8 = 0x169;
  }
  else {
    uVar11 = FUN_0c1e7884();
    uVar11 = uVar11 & 0xff;
    if (uVar11 == 0) goto LAB_0c1ed01e;
    uVar7 = FUN_0c1e7ef0(uVar11);
    uVar8 = 0x167;
    uVar15 = 0x2c68526e;
  }
  func_0x0c1d97ec(3,0x2c685eb8,uVar8,0x2c68925d,uVar15,uVar11,uVar7);
LAB_0c1ed01e:
  func_0x0c1d7a1e(&sStack_230,(int)*psVar22,(int)psVar22[1]);
  func_0x0c1ba580(0x200c0880,&sStack_230);
  if (iVar9 == 2) {
    func_0x0c1d99dc(iStack_1ac);
  }
  if (iVar19 != 0) {
    func_0x0c1d97ec(2,0x2c685eb8,0x173,0x2c68925d,0x2c686179,uStack_e0,uStack_dc,iStack_cc);
    FUN_0c1e8abc(iStack_cc);
  }
  return 1;
}



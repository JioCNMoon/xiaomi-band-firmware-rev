// FUN_0c01cd2c @ 0xc01cd2c  (thumb)

undefined4
FUN_0c01cd2c(int *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,int param_6,
            int param_7,int param_8,uint param_9,int param_10)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  char *pcVar12;
  byte *pbVar13;
  undefined4 uVar14;
  byte bVar15;
  char cVar16;
  int iVar17;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar18;
  byte *pbVar19;
  char cVar20;
  undefined4 uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  undefined1 uVar25;
  char cVar26;
  ushort uVar27;
  ushort uVar28;
  uint uVar29;
  float *pfVar30;
  int iVar31;
  undefined1 *puVar32;
  byte bVar33;
  int iVar34;
  byte *pbVar35;
  int iVar36;
  byte *pbVar37;
  char cVar38;
  byte bVar40;
  bool bVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float extraout_s15;
  float fVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  byte bStack_68;
  undefined4 uStack_48;
  ushort uStack_44;
  char cVar39;
  byte bVar41;
  
  if (param_1 == (int *)0x0) {
    return 2;
  }
  puVar32 = (undefined1 *)param_1[2];
  if (*(char *)((int)param_1 + 0x1f) == '\0') {
    return 0;
  }
  if (param_9 == 7000) {
    param_9 = 10000;
  }
  else if (param_9 == 6000) {
    param_9 = 10000;
  }
  fVar46 = (float)FixedToFP(param_5 + param_6 + param_7 + param_8,0x20,0x20,2,0,0);
  if ((NAN(fVar46)) ||
     (fVar44 = ABS(fVar46), fVar44 != 3.4028235e+38 && fVar44 < 3.4028235e+38 == NAN(fVar44))) {
    uVar47 = func_0x0c029564(fVar46);
    uVar10 = func_0x0c029344(param_3,param_4,1000,0);
    uVar21 = 0x200a1e59;
    goto LAB_0c01cdc6;
  }
  func_0x0c0293c4(fVar46,*(undefined4 *)(puVar32 + 0x234));
  func_0x0c0293c4((float)(longlong)param_10,*(undefined4 *)(puVar32 + 0x238));
  if ((param_1[7] & 0xffff00U) == 0x10000) {
    *(uint *)(puVar32 + 0x38) = param_3;
    *(uint *)(puVar32 + 0x3c) = param_4;
    *(uint *)(puVar32 + 0x40) = param_3;
    *(uint *)(puVar32 + 0x44) = param_4;
    uVar10 = func_0x0c029344(param_3,param_4,1000,0);
    uVar21 = 0x200a1e85;
LAB_0c01ce2a:
    func_0x0c0295c4(4,0x200a1abd,uVar21,(int)cRam2cd5489c,0x200a1abd,uVar10);
  }
  else if ((param_1[7] & 0xffff00U) == 0x100) {
    param_1[0xc] = param_3;
    param_1[0xd] = param_4;
    uVar10 = func_0x0c029344(param_3,param_4,1000,0);
    uVar21 = 0x200a1ebc;
    goto LAB_0c01ce2a;
  }
  *(char *)((int)param_1 + 0x1e) = *(char *)((int)param_1 + 0x1d);
  if (*(char *)((int)param_1 + 0x1d) == '\x01') {
    if (*(char *)((int)param_1 + 0x19) != '\0') {
      func_0x0c0295c4(4,0x200a1abd,0x200a1ee9,(int)cRam2cd5489c,0x200a1abd,puVar32[0x249]);
    }
    uVar22 = param_1[0xd] + (uint)(0xfffff447 < (uint)param_1[0xc]);
    *(undefined1 *)((int)param_1 + 0x19) = 0;
    if (param_4 <= uVar22 && (uint)(param_1[0xc] + 3000U <= param_3) <= param_4 - uVar22) {
      return 0;
    }
    if (puVar32[0x249] != '\x01') {
      return 0;
    }
    if (puVar32[0x248] == '\x02') {
      return 0;
    }
    *(undefined2 *)(puVar32 + 0x248) = 0x202;
    uVar10 = func_0x0c029344(param_3,param_4,1000,0);
    func_0x0c0295c4(4,0x200a1abd,0x200a1f00,(int)cRam2cd5489c,0x200a1abd,uVar10);
    (*(code *)param_1[0x15])(2);
    FUN_0c01b724(puVar32);
    FUN_0c020a1a(*(undefined4 *)(param_1[2] + 0x228));
    FUN_0c020a1a(*(undefined4 *)(param_1[2] + 0x22c));
    FUN_0c020a1a(*(undefined4 *)(param_1[2] + 0x230));
    return 0;
  }
  uVar22 = *(uint *)(puVar32 + 0x250);
  iVar17 = *(int *)(puVar32 + 0x254);
  if ((uVar22 == 0 && iVar17 == 0) ||
     (param_4 - iVar17 != (uint)(param_3 < uVar22) ||
      (param_4 - iVar17) - (uint)(param_3 < uVar22) < (uint)(9999 < param_3 - uVar22))) {
    iVar17 = func_0x0c029344(uVar22,iVar17,1000,0);
    iVar11 = func_0x0c029344(param_3,param_4,1000,0);
    if ((*(uint *)(puVar32 + 0x5c) < 0x5dc) || (*(uint *)(puVar32 + 0x5c) % 0x96 == 0)) {
      func_0x0c029564(fVar46);
      func_0x0c0295c4(4,0x200a1abd,0x200a1f1b,(int)cRam2cd5489c,0x200a1abd,iVar17,
                      uVar22 + iVar17 * -1000,iVar11,param_3 + iVar11 * -1000);
    }
    iVar17 = *(int *)(puVar32 + 0x5c) + 2;
    bVar42 = iVar17 == 0;
    if (bVar42) {
      iVar17 = 0;
    }
    if (!bVar42) {
      *(int *)(puVar32 + 0x5c) = *(int *)(puVar32 + 0x5c) + 1;
    }
    if (bVar42) {
      *(int *)(puVar32 + 0x5c) = iVar17;
    }
  }
  *(uint *)(puVar32 + 0x250) = param_3;
  *(uint *)(puVar32 + 0x254) = param_4;
  *(int *)(puVar32 + 0x244) = *(int *)(puVar32 + 0x244) + 1;
  if (*(int *)(puVar32 + 0x38) == 0 && *(int *)(puVar32 + 0x3c) == 0) {
    *(uint *)(puVar32 + 0x10) = param_3;
    *(uint *)(puVar32 + 0x14) = param_4;
    *(uint *)(puVar32 + 0x38) = param_3;
    *(uint *)(puVar32 + 0x3c) = param_4;
    *(uint *)(puVar32 + 0x40) = param_3;
    *(uint *)(puVar32 + 0x44) = param_4;
    *(uint *)(puVar32 + 0x48) = param_3;
    *(uint *)(puVar32 + 0x4c) = param_4;
    *(uint *)(puVar32 + 0x50) = param_3;
    *(uint *)(puVar32 + 0x54) = param_4;
    puVar32[4] = 1;
  }
  uVar10 = FUN_0c020a94(fVar46,*(undefined4 *)(puVar32 + 0x260));
  if ((char)param_1[6] == '\x01') {
    fVar44 = 0.0;
    func_0x0c0295c4(4,0x200a1abd,0x200a1f5b,(int)cRam2cd5489c,0x200a1abd);
  }
  else {
    fVar44 = ((fVar46 * 100.0 * 5.9604645e-08) / (float)param_9) * 180.0;
  }
  fVar43 = (float)func_0x0c029494(uVar10,*(undefined4 *)(puVar32 + 0x264));
  if ((NAN(fVar43)) ||
     (fVar45 = ABS(fVar43), fVar45 != 3.4028235e+38 && fVar45 < 3.4028235e+38 == NAN(fVar45))) {
    func_0x0c029404(*(undefined4 *)(puVar32 + 0x264));
    FUN_0c020aec(*(undefined4 *)(puVar32 + 0x260));
    uVar47 = func_0x0c029564(fVar43);
    uVar10 = func_0x0c029344(param_3,param_4,1000,0);
    uVar21 = 0x200a1f74;
LAB_0c01cdc6:
    func_0x0c0295c4(4,0x200a1abd,uVar21,(int)cRam2cd5489c,0x200a1abd,uVar10,uVar47);
    return 0;
  }
  bVar15 = puVar32[0x24];
  *(float *)(puVar32 + (uint)bVar15 * 4 + 0x60) = fVar43;
  if (bVar15 < 0x28) {
    puVar32[0x24] = bVar15 + 1;
  }
  *(float *)(puVar32 + 0x20c) = fVar44;
  if (*(float *)(puVar32 + 0x204) != 0.0) {
    fVar45 = fVar44 - *(float *)(puVar32 + 0x208);
    fVar43 = fVar44 - *(float *)(puVar32 + 0x204);
    if (fVar45 == 0.26 || fVar45 < 0.26 != NAN(fVar45)) {
      if (fVar43 == 0.26 || fVar43 < 0.26 != NAN(fVar43)) {
        uVar10 = 0;
      }
      else {
        uVar10 = 1;
      }
    }
    else {
      uVar10 = 1;
    }
    FUN_0c020978(*(undefined4 *)(puVar32 + 0x228),uVar10);
    if (fVar45 == 0.1 || fVar45 < 0.1 != NAN(fVar45)) {
      if (fVar43 == 0.1 || fVar43 < 0.1 != NAN(fVar43)) {
        uVar10 = 0;
      }
      else {
        uVar10 = 1;
      }
    }
    else {
      uVar10 = 1;
    }
    FUN_0c020978(*(undefined4 *)(puVar32 + 0x22c),uVar10);
    if ((int)((uint)(fVar45 < -0.26) << 0x1f) < 0) {
      uVar10 = 1;
    }
    else {
      iVar17 = (uint)(fVar43 < -0.26) << 0x1f;
      uVar10 = extraout_r1;
      if (iVar17 < 0) {
        uVar10 = 1;
      }
      if (-1 < iVar17) {
        uVar10 = 0;
      }
    }
    FUN_0c020978(*(undefined4 *)(puVar32 + 0x230),uVar10);
    if ((((int)((uint)(fVar45 < -0.26) << 0x1f) < 0) || ((int)((uint)(fVar43 < -0.26) << 0x1f) < 0))
       && (*(short *)(puVar32 + 8) == 0)) {
      *(uint *)(puVar32 + 0x48) = param_3;
      *(uint *)(puVar32 + 0x4c) = param_4;
    }
    if ((fVar45 != 0.1 && fVar45 < 0.1 == NAN(fVar45)) ||
       (fVar43 != 0.1 && fVar43 < 0.1 == NAN(fVar43))) {
      cVar26 = '\0';
      *(undefined2 *)((int)param_1 + 0x12) = 0;
      if (*(char *)((int)param_1 + 0x19) == '\0') {
        cVar26 = puVar32[0x210] + '\x01';
      }
      puVar32[0x210] = cVar26;
    }
    uVar29 = *(uint *)(puVar32 + 0x48);
    uVar22 = *(int *)(puVar32 + 0x4c) + (uint)(0xffffd8ef < uVar29);
    if ((param_4 < uVar22 || uVar22 - param_4 < (uint)(param_3 <= uVar29 + 10000)) &&
       ((char)param_1[5] != '\x01')) {
      if (fVar45 == 0.0 || fVar45 < 0.0 != NAN(fVar45)) {
        uVar29 = (uint)(fVar45 != -0.12 && fVar45 < -0.12 == NAN(fVar45));
      }
      else {
        iVar17 = (uint)(fVar45 < 0.12) << 0x1f;
        if (iVar17 < 0) {
          uVar29 = 1;
        }
        if (-1 < iVar17) {
          uVar29 = 0;
        }
      }
      if (uVar29 != 0) {
        if (fVar43 == 0.0 || fVar43 < 0.0 != NAN(fVar43)) {
          uVar29 = (uint)(fVar43 != -0.12 && fVar43 < -0.12 == NAN(fVar43));
        }
        else {
          iVar17 = (uint)(fVar43 < 0.12) << 0x1f;
          if (iVar17 < 0) {
            uVar29 = 1;
          }
          if (-1 < iVar17) {
            uVar29 = 0;
          }
        }
        if ((uVar29 != 0) && ((int)((uint)(fVar44 < 0.3) << 0x1f) < 0)) {
          uVar27 = *(short *)(puVar32 + 8) + 1;
          if (0xfff9 < uVar27) {
            uVar27 = 0xfffa;
          }
          goto LAB_0c01d26e;
        }
      }
    }
    else {
      uVar22 = *(int *)(puVar32 + 0x4c) + (uint)(0xffffb1df < uVar29);
      if ((uVar22 <= param_4 && (uint)(param_3 <= uVar29 + 20000) <= uVar22 - param_4) &&
         (sVar3 = *(short *)(puVar32 + 8), sVar3 != 0)) {
        uVar10 = func_0x0c029344(param_3,param_4,1000,0);
        func_0x0c0295c4(2,0x200a1abd,0x200a1fa2,(int)cRam2cd5489a,0x200a1abd,sVar3,uVar10);
        uVar27 = 0;
LAB_0c01d26e:
        *(ushort *)(puVar32 + 8) = uVar27;
      }
    }
  }
  if (0.05 < fVar44) {
    uVar25 = 0;
LAB_0c01d29a:
    puVar32[2] = uVar25;
  }
  else {
    cVar26 = puVar32[2];
    puVar32[2] = cVar26 + '\x01';
    if ((char)(cVar26 + '\x01') != '\0') {
      *(uint *)(puVar32 + 0x10) = param_3;
      *(uint *)(puVar32 + 0x14) = param_4;
      *(undefined2 *)(param_1 + 4) = 0;
      if (0x19 < (byte)puVar32[2]) {
        uVar25 = 0x19;
        goto LAB_0c01d29a;
      }
    }
  }
  if (0.056 < fVar44) {
    puVar32[3] = 0;
  }
  else {
    if (puVar32[3] != -1) {
      puVar32[3] = puVar32[3] + '\x01';
    }
    *(undefined4 *)(puVar32 + 0x58) = 3000000;
    puVar32[0x20] = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    uVar27 = (ushort)*(byte *)((int)param_1 + 0x19);
    if (*(byte *)((int)param_1 + 0x19) == 0) {
LAB_0c01d310:
      uVar27 = (ushort)(byte)puVar32[3];
      if (1 < (byte)puVar32[3]) {
        if (*(char *)((int)param_1 + 0x19) != '\0') {
          cVar26 = (char)param_1[5];
          bVar42 = cVar26 == '\x02';
          if (bVar42) {
            cVar26 = '\0';
          }
          if (bVar42) {
            *(char *)(param_1 + 5) = cVar26;
          }
        }
        *(uint *)(puVar32 + 0x38) = param_3;
        *(uint *)(puVar32 + 0x3c) = param_4;
        *(uint *)(puVar32 + 0x40) = param_3;
        *(uint *)(puVar32 + 0x44) = param_4;
        *(undefined1 *)(param_1 + 0x12) = 0;
        uVar27 = 1;
        puVar32[4] = 1;
      }
    }
    else {
      cVar26 = puVar32[3];
      if (cVar26 != '\0') {
        uVar10 = func_0x0c029344(*(undefined4 *)(puVar32 + 0x250),*(undefined4 *)(puVar32 + 0x254),
                                 1000,0);
        uVar47 = func_0x0c029564(fVar46);
        func_0x0c0295c4(2,0x200a1abd,0x200a1fbe,(int)cRam2cd5489a,0x200a1abd,cVar26,uVar47,param_10,
                        param_9,uVar10);
        goto LAB_0c01d310;
      }
    }
    iVar17 = (uint)(fVar44 < 0.08) << 0x1f;
    if (iVar17 < 0) {
      uVar27 = 0;
    }
    if (iVar17 < 0) {
      *(ushort *)((int)param_1 + 0x12) = uVar27;
    }
    if ((*(uint *)(puVar32 + 0x1c) == 0 &&
         (uint)(5999 < *(uint *)(puVar32 + 0x18)) <= *(uint *)(puVar32 + 0x1c)) ||
       (*(ushort *)(*param_1 + 4) < 0x2ee)) {
LAB_0c01d4a0:
      if ((byte)puVar32[3] < 5) goto LAB_0c01d3aa;
    }
    else if ((byte)puVar32[3] < 0xb) {
      if ((*(char *)((int)param_1 + 0x19) == '\x01') && (9 < *(uint *)(*param_1 + 0xc))) {
        func_0x0c029344(*(undefined4 *)(puVar32 + 0x250),*(undefined4 *)(puVar32 + 0x254),1000,0);
        func_0x0c0295c4(4,0x200a1abd,0x200a1fed,(int)cRam2cd5489c,0x200a1abd);
        goto LAB_0c01d3aa;
      }
      goto LAB_0c01d4a0;
    }
    cVar26 = *(char *)((int)param_1 + 0x19);
    if (cVar26 != '\0') {
      uVar10 = func_0x0c029344(*(undefined4 *)(puVar32 + 0x250),*(undefined4 *)(puVar32 + 0x254),
                               1000,0);
      func_0x0c0295c4(4,0x200a1abd,0x200a2011,(int)cRam2cd5489c,0x200a1abd,cVar26,uVar10);
      FUN_0c01b7c4(param_1,0xb4);
      FUN_0c01b724(param_1[2]);
    }
    *(undefined1 *)((int)param_1 + 0x17) = 0;
    *(undefined1 *)((int)param_1 + 0x19) = 0;
    FUN_0c01ba54(param_1);
  }
LAB_0c01d3aa:
  FUN_0c020978(*(undefined4 *)(puVar32 + 0x214),fVar44 != 0.1 && fVar44 < 0.1 == NAN(fVar44));
  iVar17 = (uint)(fVar44 < 0.08) << 0x1f;
  uVar10 = extraout_r1_00;
  if (iVar17 < 0) {
    uVar10 = 1;
  }
  if (-1 < iVar17) {
    uVar10 = 0;
  }
  FUN_0c020978(*(undefined4 *)(puVar32 + 0x218),uVar10);
  iVar17 = *(int *)(puVar32 + 0x214);
  uVar27 = *(ushort *)(iVar17 + 2);
  iVar11 = *(int *)(puVar32 + 0x218);
  if (uVar27 < 4) {
    iVar17 = 0;
  }
  uVar25 = (undefined1)iVar17;
  if (3 < uVar27) {
    uVar25 = 1;
  }
  *puVar32 = uVar25;
  uVar2 = *(ushort *)(iVar11 + 2);
  puVar32[1] = 7 < uVar2;
  if ((int)((uint)(fVar44 < 0.08) << 0x1f) < 0) {
    uVar28 = *(short *)(puVar32 + 6) + 1;
    if (uVar28 < 0xfffb) goto LAB_0c01d414;
    *(undefined2 *)(puVar32 + 6) = 0xfffa;
  }
  else {
    uVar28 = 0;
LAB_0c01d414:
    *(ushort *)(puVar32 + 6) = uVar28;
  }
  if (*(char *)((int)param_1 + 0x19) == '\0') {
    if (3 < uVar27) {
      cVar26 = *(char *)(*param_1 + 2);
      bVar15 = *(byte *)(*param_1 + 3);
      if (cVar26 == '\0') {
        if (1 < bVar15) goto LAB_0c01d796;
      }
      else if ((bVar15 != 0) || (cVar26 != '\x01')) {
LAB_0c01d796:
        iVar17 = incremental(puVar32,300000);
        if ((iVar17 != 0) && ((char)param_1[0x12] == '\0')) {
          *(undefined4 *)(puVar32 + 0x50) = *(undefined4 *)(puVar32 + 0x250);
          *(undefined4 *)(puVar32 + 0x54) = *(undefined4 *)(puVar32 + 0x254);
          FUN_0c020a1a(iVar11);
          uVar29 = (uint)*(byte *)((int)param_1 + 0x17);
          uVar22 = uVar29;
          if (1 < uVar29) {
            uVar22 = param_1[2];
          }
          if (1 < uVar29) {
            *(undefined1 *)((int)param_1 + 0x17) = 0;
          }
          if (1 < uVar29) {
            *(undefined4 *)(uVar22 + 0x58) = 900000;
          }
          iVar17 = param_1[2];
          uVar22 = *(uint *)(iVar17 + 0x40) + 900000;
          uVar18 = *(int *)(iVar17 + 0x44) + (uint)(0xfff2445f < *(uint *)(iVar17 + 0x40));
          uVar29 = *(uint *)(iVar17 + 0x254);
          if (uVar18 < uVar29 || uVar29 - uVar18 < (uint)(uVar22 <= *(uint *)(iVar17 + 0x250))) {
            if ((((char)param_1[5] != '\x02') || (299999 < *(uint *)(puVar32 + 0x58))) ||
               (*(char *)((int)param_1 + 0x16) != '\0')) {
              if (((uVar18 == uVar29 && uVar22 == *(uint *)(iVar17 + 0x250)) ||
                  (*(short *)(*(int *)(puVar32 + 0x228) + 2) != 0)) || (puVar32[0x210] != '\0'))
              goto LAB_0c01d838;
              goto LAB_0c01d8fa;
            }
            *(undefined1 *)((int)param_1 + 0x19) = 0;
          }
          else {
LAB_0c01d838:
            if ((*(byte *)(*param_1 + 3) < 2) || (*(char *)(*param_1 + 2) == '\0')) {
LAB_0c01d8fa:
              if (((((((*(short *)(*(int *)(puVar32 + 0x22c) + 2) != 0) ||
                      ((int)((uint)(*(float *)(puVar32 + 0x204) < 0.08) << 0x1f) < 0)) ||
                     ((char)param_1[5] == '\x02')) ||
                    ((*(short *)((int)param_1 + 0x12) != 0 ||
                     (*(char *)((int)param_1 + 0x15) == '\x02')))) && (1 < *(byte *)(*param_1 + 3)))
                  && ((1 < *(byte *)(*param_1 + 1) && ((char)param_1[5] != '\x01')))) &&
                 (*(char *)(param_1[1] + 0x638) != '\x01')) {
                *(undefined2 *)(param_1[1] + 0x638) = 0x101;
                (*(code *)param_1[0x14])(1);
                iVar17 = *param_1;
                uVar22 = (uint)*(byte *)(iVar17 + 3);
                uVar29 = (uint)*(byte *)(iVar17 + 2);
                uVar18 = (uint)*(byte *)(iVar17 + 1);
                uVar10 = func_0x0c029344(param_3,param_4,1000,0);
                func_0x0c0295c4(4,0x200a1abd,0x200a208b,(int)cRam2cd5489c,0x200a1abd,uVar10,uVar18,
                                uVar29,uVar22);
                param_1[0x10] = param_3;
                param_1[0x11] = param_4;
                *(undefined2 *)(param_1 + 5) = 0x101;
              }
            }
            else {
              iVar17 = (int)cRam2cd5489c;
              if ((*(char *)((int)param_1 + 0x15) != '\0') &&
                 (*(char *)(param_1[1] + 0x638) != '\x02')) {
                *(undefined2 *)(param_1[1] + 0x638) = 0x202;
                func_0x0c0295c4(4,0x200a1abd,0x200a202f,iVar17,0x200a1abd);
                (*(code *)param_1[0x14])(2);
                FUN_0c01b5fc(param_1[1]);
              }
              uVar47 = func_0x0c029564(fVar46);
              iVar11 = *param_1;
              uVar22 = (uint)(byte)puVar32[0x210];
              uVar29 = (uint)*(byte *)(iVar11 + 3);
              uVar18 = (uint)*(byte *)(iVar11 + 2);
              uVar24 = (uint)*(byte *)(iVar11 + 1);
              uVar14 = *(undefined4 *)(puVar32 + 0x58);
              uVar10 = func_0x0c029344(*(undefined4 *)(puVar32 + 0x40),
                                       *(undefined4 *)(puVar32 + 0x44),1000,0);
              uVar21 = func_0x0c029344(*(undefined4 *)(puVar32 + 0x250),
                                       *(undefined4 *)(puVar32 + 0x254),1000,0);
              func_0x0c0295c4(4,0x200a1abd,0x200a2048,iVar17,0x200a1abd,uVar21,uVar10,uVar14,uVar24,
                              uVar18,uVar29,uVar22,uVar47);
              FUN_0c020a1a(*(undefined4 *)(puVar32 + 0x22c));
              FUN_0c020a1a(*(undefined4 *)(puVar32 + 0x228));
              *(undefined2 *)((int)param_1 + 0x22) = 0;
              *(undefined2 *)(param_1 + 4) = 0;
              *(undefined1 *)((int)param_1 + 0x19) = 1;
              *(undefined2 *)(param_1 + 5) = 0;
              puVar32[0x210] = 0;
            }
          }
        }
      }
    }
  }
  else if ((7 < uVar2) &&
          ((iVar17 = incremental(puVar32,60000), iVar17 != 0 ||
           ((299 < *(ushort *)(puVar32 + 6) && (0x18 < *(ushort *)(*param_1 + 4))))))) {
    iVar17 = (int)cRam2cd5489c;
    uVar10 = func_0x0c029344(*(undefined4 *)(puVar32 + 0x38),*(undefined4 *)(puVar32 + 0x3c),1000,0)
    ;
    uVar21 = func_0x0c029344(*(undefined4 *)(puVar32 + 0x250),*(undefined4 *)(puVar32 + 0x254),1000,
                             0);
    func_0x0c0295c4(4,0x200a1abd,0x200a20b9,iVar17,0x200a1abd,uVar21,uVar10);
    *(undefined1 *)((int)param_1 + 0x19) = 0;
    FUN_0c01b7c4(param_1,0xb4);
    FUN_0c01b724(param_1[2]);
    FUN_0c020a1a(*(undefined4 *)(param_1[2] + 0x228));
    FUN_0c020a1a(*(undefined4 *)(param_1[2] + 0x22c));
    FUN_0c020a1a(*(undefined4 *)(param_1[2] + 0x230));
    if ((char)param_1[5] != '\0') {
      if ((char)param_1[5] == '\x02') {
        func_0x0c0295c4(4,0x200a1abd,0x200a20e0,iVar17,0x200a1abd);
      }
      if (*(char *)(param_1[1] + 0x638) != '\x02') {
        *(undefined2 *)(param_1[1] + 0x638) = 0x202;
        (*(code *)param_1[0x14])(2);
        func_0x0c0295c4(4,0x200a1abd,0x200a20fc,iVar17,0x200a1abd);
      }
      *(undefined1 *)(param_1 + 5) = 0;
      FUN_0c01b5fc(param_1[1]);
    }
  }
  *(undefined4 *)(puVar32 + 0x204) = *(undefined4 *)(puVar32 + 0x208);
  *(undefined4 *)(puVar32 + 0x208) = *(undefined4 *)(puVar32 + 0x20c);
  iVar17 = incremental(puVar32,900000);
  if (iVar17 == 0) {
    uVar22 = *(uint *)(param_1[2] + 0x10);
    iVar17 = *(int *)(param_1[2] + 0x14);
    if ((uVar22 != 0 || iVar17 != 0) &&
       (uVar29 = iVar17 + (uint)(0xfff2445f < uVar22),
       *(uint *)(puVar32 + 0x254) < uVar29 ||
       uVar29 - *(uint *)(puVar32 + 0x254) < (uint)(*(uint *)(puVar32 + 0x250) <= uVar22 + 900000)))
    goto LAB_0c01d576;
  }
  else {
LAB_0c01d576:
    if ((299 < *(ushort *)(*param_1 + 4)) &&
       (((*(char *)((int)param_1 + 0x19) == '\x01' && ((char)param_1[5] == '\0')) &&
        (*(char *)(param_1[1] + 0x638) != '\x01')))) {
      *(undefined2 *)(param_1[1] + 0x638) = 0x101;
      (*(code *)param_1[0x14])(1);
      uVar10 = func_0x0c029344(param_3,param_4,1000,0);
      func_0x0c0295c4(4,0x200a1abd,0x200a2113,(int)cRam2cd5489c,0x200a1abd,uVar10);
      param_1[0x10] = param_3;
      param_1[0x11] = param_4;
      *(undefined1 *)(param_1 + 5) = 1;
    }
  }
  if (((0x28 < *(ushort *)(puVar32 + 8)) && (9 < *(ushort *)(*param_1 + 4))) &&
     ((*(char *)((int)param_1 + 0x19) == '\x01' &&
      (((char)param_1[5] != '\x01' && (*(char *)(param_1[1] + 0x638) != '\x01')))))) {
    *(undefined2 *)(param_1[1] + 0x638) = 0x101;
    (*(code *)param_1[0x14])(1);
    uVar10 = func_0x0c029344(*(undefined4 *)(puVar32 + 0x48),*(undefined4 *)(puVar32 + 0x4c),1000,0)
    ;
    uVar21 = func_0x0c029344(param_3,param_4,1000,0);
    func_0x0c0295c4(4,0x200a1abd,0x200a213e,(int)cRam2cd5489c,0x200a1abd,
                    *(undefined2 *)(puVar32 + 8),uVar21,uVar10);
    *(short *)((int)param_1 + 0x22) = *(short *)((int)param_1 + 0x22) + 1;
    *(undefined2 *)(puVar32 + 8) = 0;
    param_1[0x10] = param_3;
    param_1[0x11] = param_4;
    *(undefined1 *)(param_1 + 5) = 1;
  }
  if ((uint)(byte)puVar32[0x24] !=
      (uint)*(ushort *)(puVar32 + 0x240) *
      ((uint)(byte)puVar32[0x24] / (uint)*(ushort *)(puVar32 + 0x240))) {
    return 0;
  }
  if ((*(char *)((int)param_1 + 0x1b) != '\0') && (*(char *)((int)param_1 + 0x19) == '\x02')) {
    iVar17 = param_1[1];
    cVar26 = *(char *)(iVar17 + 0xf);
    if (cVar26 == '\0') {
      if (((*(char *)(iVar17 + 0x10) == '\x01') && (4 < *(ushort *)(*(int *)(iVar17 + 0x60c) + 2)))
         && (*(char *)((int)param_1 + 0x1b) != '\x03')) {
        *(undefined1 *)(param_1 + 0x12) = 1;
        uVar10 = 0x200a2170;
LAB_0c01d6a0:
        func_0x0c0295c4(4,0x200a1abd,uVar10,(int)cRam2cd5489c,0x200a1abd);
        *(char *)((int)param_1 + 0x19) = cVar26;
      }
    }
    else if ((cVar26 == '\x01') && (*(char *)(iVar17 + 0x10) == '\0')) {
      uVar10 = 0x200a218e;
      goto LAB_0c01d6a0;
    }
  }
  cVar26 = *(char *)(*param_1 + 3);
  if (((cVar26 != '\0') || (1 < *(byte *)(*param_1 + 2))) &&
     ((*(char *)((int)param_1 + 0x1b) == '\0' || (cVar26 != '\x01')))) {
    FUN_0c01b6cc(puVar32);
    goto LAB_0c01dfd0;
  }
  if ((*(char *)((int)param_1 + 0x19) == '\0') || ((byte)puVar32[0x24] < 0x14)) goto LAB_0c01dfd0;
  pfVar30 = (float *)(puVar32 + 0x100);
  fVar46 = 0.0;
  FUN_0c020c64(*(undefined4 *)(puVar32 + 0x268),puVar32 + 0x60,puVar32[0x24],pfVar30,0x41);
  uVar22 = 0;
  uVar29 = (uint)(byte)puVar32[0x22];
  do {
    uVar18 = (uint)(byte)puVar32[0x23];
    if (((uVar22 & 0xff) < uVar29) || (uVar18 <= (uVar22 & 0xff))) {
      *pfVar30 = 0.0;
    }
    else {
      fVar44 = *pfVar30;
      bVar42 = fVar44 < fVar46 == (NAN(fVar44) || NAN(fVar46));
      fVar46 = (float)((uint)(fVar44 != fVar46 && bVar42) * (int)fVar44 +
                      (uint)(fVar44 == fVar46 || !bVar42) * (int)fVar46);
    }
    uVar22 = uVar22 + 1;
    pfVar30 = pfVar30 + 1;
  } while (uVar22 != 0x41);
  if (0x40 < uVar18) {
    uVar18 = 0x41;
  }
  pfVar30 = (float *)(puVar32 + (uVar29 + 0x40) * 4);
  for (; uVar29 < uVar18; uVar29 = uVar29 + 1 & 0xff) {
    fVar44 = *pfVar30;
    if (fVar44 == 0.0 || fVar44 < 0.0 != NAN(fVar44)) {
      fVar44 = -fVar44;
    }
    *pfVar30 = fVar44 / fVar46;
    pfVar30 = pfVar30 + 1;
  }
  cVar26 = '\x03';
  uStack_48 = 0;
  iVar17 = 0;
  pfVar30 = (float *)(puVar32 + 0x108);
  do {
    fVar44 = pfVar30[1];
    iVar11 = iVar17;
    if ((((int)((uint)(*pfVar30 < fVar44) << 0x1f) < 0) &&
        (fVar44 < pfVar30[2] == (NAN(fVar44) || NAN(pfVar30[2])))) &&
       (fVar44 != 0.55 && fVar44 < 0.55 == NAN(fVar44))) {
      bVar15 = 0;
      pcVar12 = (char *)&uStack_48;
      do {
        iVar36 = (int)(char)bVar15;
        uVar22 = (uint)bVar15;
        if (iVar17 <= iVar36) {
          iVar36 = iVar17;
          if (3 < iVar17) goto LAB_0c01db42;
          goto LAB_0c01db2c;
        }
        bVar15 = bVar15 + 1;
        fVar43 = *(float *)(puVar32 + *pcVar12 * 4 + 0x100);
        pcVar12 = pcVar12 + 1;
      } while (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43)));
      uVar22 = 3 - uVar22 & 0xff;
      iVar31 = 3 - uVar22;
      iVar34 = 4 - uVar22;
      if (3 < iVar36) {
        iVar31 = 3;
        iVar34 = 4;
        uVar22 = 0;
      }
      FUN_0c0025fc((char *)((int)&uStack_48 + iVar34),(char *)((int)&uStack_48 + iVar31),uVar22);
LAB_0c01db2c:
      if (iVar17 < 4) {
        iVar11 = iVar17 + 1;
      }
      *(char *)((int)&uStack_48 + iVar36) = cVar26;
      if (iVar17 < 4) {
        iVar11 = (int)(char)iVar11;
      }
    }
LAB_0c01db42:
    cVar26 = cVar26 + '\x01';
    iVar17 = iVar11;
    pfVar30 = pfVar30 + 1;
  } while (cVar26 != '@');
  iVar17 = (int)*(short *)(puVar32 + 0x2c);
  uVar22 = (uint)*(ushort *)(puVar32 + 0x240);
  if (iVar17 == -1000) {
    iVar36 = 0;
  }
  else {
    cVar26 = '\x01';
    iVar36 = iVar17 - (short)(int)((float)(longlong)(int)(uVar22 * (int)(char)(byte)uStack_48) *
                                   60.0 * 0.0078125);
    if (iVar36 < 0) {
      iVar36 = -iVar36;
    }
    iVar31 = (int)(short)iVar36;
    pcVar12 = (char *)&uStack_48;
    iVar36 = 0;
    while (iVar34 = (int)cVar26, iVar34 < iVar11) {
      pcVar12 = pcVar12 + 1;
      cVar26 = cVar26 + '\x01';
      iVar23 = iVar17 - (short)(int)((float)(longlong)(int)(uVar22 * (int)*pcVar12) * 60.0 *
                                    0.0078125);
      if (iVar23 < 0) {
        iVar23 = -iVar23;
      }
      if (iVar23 < iVar31) {
        iVar31 = (int)(short)iVar23;
        iVar36 = iVar34;
      }
    }
  }
  bVar15 = *(byte *)((int)&uStack_48 + iVar36);
  if ((byte)puVar32[0x25] < 5) {
    uVar29 = (uint)(byte)(puVar32[0x25] + 1);
  }
  else {
    uVar29 = 1;
  }
  puVar32[0x25] = (char)uVar29;
  puVar32[uVar29 + 0x25] = (char)(int)((float)(longlong)(int)(uVar22 * bVar15) * 60.0 * 0.0078125);
  if (puVar32[0x2a] == '\0') goto LAB_0c01dfd0;
  pbVar35 = puVar32 + 0x25;
  pbVar19 = (byte *)&uStack_48;
  fVar44 = 0.0;
  uStack_48 = 0;
  uStack_44 = uStack_44 & 0xff00;
  pbVar13 = pbVar19;
  pbVar37 = pbVar35;
  do {
    pbVar37 = pbVar37 + 1;
    fVar44 = fVar44 + (float)*pbVar37;
    *pbVar13 = *pbVar37;
    pbVar13 = pbVar13 + 1;
  } while (puVar32 + 0x2a != pbVar37);
  fVar43 = (float)(longlong)(int)(uStack_48 & 0xff) - fVar44 / 5.0;
  iVar17 = 0;
  fVar43 = fVar43 * fVar43;
  do {
    pbVar19 = pbVar19 + 1;
    bVar15 = *pbVar19;
    iVar11 = (int)(char)iVar17;
    do {
      iVar36 = iVar11;
      if (*(byte *)((int)&uStack_48 + iVar11) <= bVar15) break;
      iVar36 = (int)(char)((char)iVar11 + -1);
      *(byte *)((int)&uStack_48 + iVar11 + 1) = *(byte *)((int)&uStack_48 + iVar11);
      iVar11 = iVar36;
    } while (iVar36 != -1);
    fVar45 = (float)bVar15 - fVar44 / 5.0;
    iVar17 = iVar17 + 1;
    fVar43 = fVar43 + fVar45 * fVar45;
    *(byte *)((int)&uStack_48 + (int)(char)((char)iVar36 + '\x01')) = bVar15;
  } while (iVar17 != 4);
  *(ushort *)(puVar32 + 0x2c) = (ushort)uStack_48._2_1_;
  fVar44 = (float)func_0x0c029504(fVar43 / 5.0);
  bVar42 = false;
  bVar41 = 0;
  bVar40 = 0;
  cVar39 = '\0';
  cVar38 = '\0';
  bVar33 = 0;
  bVar15 = 0;
  cVar9 = '\0';
  cVar26 = '\0';
  cVar16 = '\0';
  uStack_48 = 0;
  uStack_44 = 0;
  bVar4 = false;
  bVar5 = false;
  bVar6 = false;
  bVar7 = false;
  bVar8 = false;
  cVar20 = '\0';
  do {
    pbVar35 = pbVar35 + 1;
    bVar1 = *pbVar35;
    if (bVar1 < 0x33) {
      cVar20 = cVar20 + '\x01';
      bVar8 = true;
    }
    else if (bVar1 < 0x47) {
      cVar16 = cVar16 + '\x01';
      bVar7 = true;
    }
    else if (bVar1 < 0x5b) {
      cVar26 = cVar9 + '\x01';
      bVar6 = true;
      cVar9 = cVar26;
    }
    else if (bVar1 < 0x6f) {
      bVar15 = bVar33 + 1;
      bVar5 = true;
      bVar33 = bVar15;
    }
    else if (bVar1 < 0x83) {
      cVar38 = cVar39 + '\x01';
      bVar4 = true;
      cVar39 = cVar38;
    }
    else {
      bVar40 = bVar41 + 1;
      bVar42 = true;
      bVar41 = bVar40;
    }
  } while (pbVar35 != puVar32 + 0x2a);
  if (bVar42) {
    uStack_44 = (ushort)bVar40 << 8;
  }
  if (bVar4) {
    uStack_44 = CONCAT11(uStack_44._1_1_,cVar38);
  }
  if (bVar5) {
    uStack_48 = (uint)bVar15 << 0x18;
  }
  if (bVar6) {
    uStack_48 = (uint)CONCAT11(uStack_48._3_1_,cVar26) << 0x10;
  }
  if (bVar7) {
    uStack_48 = (uint)CONCAT21(uStack_48._2_2_,cVar16) << 8;
  }
  if (bVar8) {
    uStack_48 = CONCAT31(uStack_48._1_3_,cVar20);
  }
  cVar26 = '\x06';
  fVar43 = 0.0;
  pbVar19 = (byte *)&uStack_48;
  do {
    pbVar37 = pbVar19 + 1;
    if (*pbVar19 != 0) {
      fVar45 = (float)*pbVar19 / 5.0;
      uVar10 = func_0x0c029564(fVar45);
      uVar47 = func_0x0c0295ac(uVar10);
      uVar48 = func_0x0c029564(-fVar45);
      uVar48 = func_0x0c02955c((int)uVar48,(int)((ulonglong)uVar48 >> 0x20),(int)uVar47,
                               (int)((ulonglong)uVar47 >> 0x20));
      uVar47 = func_0x0c0295ac(0);
      uVar47 = func_0x0c02943c((int)uVar48,(int)((ulonglong)uVar48 >> 0x20),(int)uVar47,
                               (int)((ulonglong)uVar47 >> 0x20));
      uVar48 = func_0x0c029564(fVar43);
      func_0x0c029514((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),(int)uVar48,
                      (int)((ulonglong)uVar48 >> 0x20));
      fVar43 = (float)func_0x0c029314();
    }
    cVar26 = cVar26 + -1;
    pbVar19 = pbVar37;
  } while (cVar26 != '\0');
  fVar44 = (float)func_0x0c0294e4(fVar44 * 0.1 + fVar43 * 0.9,*(undefined4 *)(puVar32 + 600));
  if (((int)((uint)(fVar44 < 0.28) << 0x1f) < 0) &&
     (fVar46 != 12000.0 && fVar46 < 12000.0 == NAN(fVar46))) {
    uVar10 = 1;
  }
  else {
    uVar10 = 0;
  }
  FUN_0c020978(*(undefined4 *)(puVar32 + 0x21c),uVar10);
  FUN_0c020978(*(undefined4 *)(puVar32 + 0x220));
  FUN_0c020978(*(undefined4 *)(puVar32 + 0x224),fVar44 != 1.8 && fVar44 < 1.8 == NAN(fVar44));
  iVar17 = (uint)(fVar46 < 1300.0) << 0x1f;
  if (-1 < iVar17) {
    pbVar37 = (byte *)0x0;
  }
  if (iVar17 < 0) {
    pbVar37 = (byte *)(uint)*(ushort *)(puVar32 + 0x30);
  }
  if (iVar17 < 0) {
    pbVar37 = (byte *)((uint)(pbVar37 + 1) & 0xffff);
  }
  *(short *)(puVar32 + 0x30) = (short)pbVar37;
  if ((puVar32[0x20] == '\0') && (0x11 < *(ushort *)(*(int *)(puVar32 + 0x21c) + 2))) {
    puVar32[0x20] = 1;
  }
  if (*(char *)((int)param_1 + 0x1b) == '\0') {
    bVar42 = 0x4a < *(ushort *)(*param_1 + 4);
  }
  else {
    bVar42 = 0x95 < *(ushort *)(*param_1 + 4);
  }
  fVar46 = 0.75;
  if (bVar42) {
    fVar46 = 0.6;
  }
  bStack_68 = (0.0 < fVar46 * 15.0) * (char)(int)(fVar46 * 15.0);
  uVar27 = *(ushort *)(*(int *)(puVar32 + 0x220) + 2);
  bVar42 = bStack_68 <= uVar27;
  if (bVar42) {
    uVar22 = (uint)*(ushort *)(puVar32 + 0x2e);
  }
  else {
    uVar22 = 0;
  }
  puVar32[0x21] = bVar42;
  if (bVar42) {
    uVar22 = uVar22 + 1 & 0xffff;
  }
  *(short *)(puVar32 + 0x2e) = (short)uVar22;
  if ((bStack_68 <= uVar27) && (*(char *)((int)param_1 + 0x1b) == '\0' && (char)param_1[5] == '\0'))
  {
    uVar29 = (uint)(byte)puVar32[0x20];
    iVar17 = *param_1;
    if ((uVar29 == 0) &&
       (((iVar11 = incremental(puVar32,300000), iVar11 != 0 || (0x27 < uVar22)) ||
        (fVar46 = extraout_s15, 0x117 < *(short *)(iVar17 + 0x4c))))) {
      uVar10 = func_0x0c029344(*(undefined4 *)(iVar17 + 0x50),*(undefined4 *)(iVar17 + 0x54),1000,0)
      ;
      iVar17 = (int)*(short *)(iVar17 + 0x4c);
      uVar21 = func_0x0c029344(*(undefined4 *)(puVar32 + 0x38),*(undefined4 *)(puVar32 + 0x3c),1000,
                               0);
      uVar14 = func_0x0c029344(param_3,param_4,1000,0);
      func_0x0c0295c4(4,0x200a1abd,0x200a21ac,(int)cRam2cd5489c,0x200a1abd,uVar14,uVar21,uVar22,
                      iVar17,uVar10);
LAB_0c01df18:
      uVar10 = 0x28;
      *(undefined1 *)((int)param_1 + 0x19) = 0;
LAB_0c01df1e:
      FUN_0c01b7c4(param_1,uVar10);
    }
    else {
      bStack_68 = (0.0 < fVar46 * 30.0) * (char)(int)(fVar46 * 30.0);
      if ((ushort)bStack_68 <= *(ushort *)(*(int *)(puVar32 + 0x224) + 2)) {
        iVar11 = incremental(puVar32,300000);
        if (((iVar11 == 0) && (uVar22 < 0x5b)) && (*(short *)(iVar17 + 0x4c) < 0x118)) {
          uVar18 = *(uint *)(iVar17 + 0x50);
          if (((uVar18 == 0 && *(int *)(iVar17 + 0x54) == 0) ||
              (uVar24 = *(int *)(iVar17 + 0x54) + (uint)(0xfffb6c1f < uVar18),
              uVar24 <= *(uint *)(iVar17 + 0x84) &&
              (uint)(*(uint *)(iVar17 + 0x80) <= uVar18 + 300000) <=
              uVar24 - *(uint *)(iVar17 + 0x84))) || (uVar29 != 0)) goto LAB_0c01e17a;
        }
        uVar10 = func_0x0c029344(*(undefined4 *)(iVar17 + 0x50),*(undefined4 *)(iVar17 + 0x54),1000,
                                 0);
        iVar17 = (int)*(short *)(iVar17 + 0x4c);
        uVar21 = func_0x0c029344(*(undefined4 *)(puVar32 + 0x38),*(undefined4 *)(puVar32 + 0x3c),
                                 1000,0);
        uVar14 = func_0x0c029344(param_3,param_4,1000,0);
        func_0x0c0295c4(4,0x200a1abd,0x200a21e6,(int)cRam2cd5489c,0x200a1abd,uVar14,uVar21,uVar29,
                        uVar22,iVar17,uVar10);
        goto LAB_0c01df18;
      }
LAB_0c01e17a:
      if ((*(char *)(iVar17 + 8) == '\0') && ((byte *)0x27 < pbVar37)) {
        uVar10 = func_0x0c029344(param_3,param_4,1000,0);
        func_0x0c0295c4(4,0x200a1abd,0x200a2223,(int)cRam2cd5489c,0x200a1abd,uVar10,pbVar37);
        uVar10 = 0x78;
        *(undefined1 *)((int)param_1 + 0x19) = 0;
        goto LAB_0c01df1e;
      }
    }
    if (*(char *)((int)param_1 + 0x19) == '\0') {
      *(undefined1 *)((int)param_1 + 0x17) = 0;
      *(uint *)(puVar32 + 0x58) = param_3 - *(int *)(puVar32 + 0x50);
    }
  }
  cVar26 = *(char *)((int)param_1 + 0x1b);
  cVar20 = *(char *)((int)param_1 + 0x19);
  if (cVar26 == '\0') {
    if (((cVar20 == '\0') && ((char)param_1[5] == '\0')) &&
       (*(char *)(param_1[1] + 0x638) != '\x01')) {
      *(undefined2 *)(param_1[1] + 0x638) = 0x101;
      *(undefined1 *)((int)param_1 + 0x19) = 1;
      (*(code *)param_1[0x14])(1);
      func_0x0c0295c4(4,0x200a1abd,0x200a22fa,(int)cRam2cd5489c,0x200a1abd,param_3 / 1000);
      param_1[0x10] = param_3;
      param_1[0x11] = param_4;
      *(undefined1 *)(param_1 + 5) = 1;
    }
    *(undefined2 *)(puVar32 + 0x2c) = 0xfc18;
    goto LAB_0c01dfd0;
  }
  if (cVar20 == '\x01') {
    iVar17 = param_1[7];
    if (((puVar32[0x20] != '\0') || (iVar11 = incremental(puVar32,60000), iVar11 == 0)) ||
       (*(char *)(param_1[1] + 0xf) != '\0')) {
      if (((char)iVar17 == '\x01') && (0xe < *(ushort *)(*(int *)(puVar32 + 0x224) + 2))) {
        *(undefined1 *)(param_1 + 7) = 0;
        func_0x0c0295c4(4,0x200a1abd,0x200a22e0,(int)cRam2cd5489c,0x200a1abd,param_3 / 1000);
        *(undefined1 *)((int)param_1 + 0x19) = 0;
      }
      goto LAB_0c01dfd0;
    }
    if (((char)iVar17 != '\0') ||
       (fVar46 = (float)((uint)(cVar26 == '\x01') * 0x3ee66666 +
                        (uint)(cVar26 != '\x01') * 0x3f0ccccd) * 15.0,
       bStack_68 = (0.0 < fVar46) * (char)(int)fVar46,
       *(ushort *)(*(int *)(puVar32 + 0x220) + 2) < (ushort)bStack_68)) goto LAB_0c01dfd0;
    uVar10 = func_0x0c029344(*(undefined4 *)(puVar32 + 0x38),*(undefined4 *)(puVar32 + 0x3c),1000,0)
    ;
    uVar21 = func_0x0c029344(param_3,param_4,1000,0);
    func_0x0c0295c4(4,0x200a1abd,0x200a224f,(int)cRam2cd5489c,0x200a1abd,uVar21,uVar10);
    uVar25 = 2;
  }
  else {
    if (cVar20 != '\x02') goto LAB_0c01dfd0;
    fVar46 = (float)((uint)(cVar26 == '\x01') * 0x3f000000 + (uint)(cVar26 != '\x01') * 0x3f19999a);
    bStack_68 = (0.0 < fVar46 * 15.0) * (char)(int)(fVar46 * 15.0);
    if (((*(ushort *)(*(int *)(puVar32 + 0x220) + 2) < (ushort)bStack_68) ||
        (*(char *)(param_1[1] + 0x10) != '\x01')) || (*(ushort *)(param_1[1] + 0x5c6) < 5)) {
      bStack_68 = (0.0 < fVar46 * 30.0) * (char)(int)(fVar46 * 30.0);
      if (((*(ushort *)(*(int *)(puVar32 + 0x224) + 2) < (ushort)bStack_68) ||
          (*(char *)(param_1[1] + 0x10) != '\x01')) || (*(ushort *)(param_1[1] + 0x5c6) < 5)) {
        if ((puVar32[0x20] == '\x01') ||
           (fVar46 = (fVar46 - 0.1) * 25.0, bStack_68 = (0.0 < fVar46) * (char)(int)fVar46,
           (ushort)bStack_68 <= *(ushort *)(*(int *)(puVar32 + 0x21c) + 2))) {
          uVar10 = func_0x0c029344(param_3,param_4,1000,0);
          func_0x0c0295c4(4,0x200a1abd,0x200a22c0,(int)cRam2cd5489c,0x200a1abd,uVar10);
          *(undefined1 *)((int)param_1 + 0x19) = 1;
          *(undefined1 *)(param_1 + 7) = 1;
        }
        goto LAB_0c01dfd0;
      }
      uVar10 = func_0x0c029344(param_3,param_4,1000,0);
      uVar21 = 0x200a22a0;
    }
    else {
      uVar10 = func_0x0c029344(param_3,param_4,1000,0);
      uVar21 = 0x200a2280;
    }
    func_0x0c0295c4(4,0x200a1abd,uVar21,(int)cRam2cd5489c,0x200a1abd,uVar10);
    uVar25 = 0;
  }
  *(undefined1 *)((int)param_1 + 0x19) = uVar25;
LAB_0c01dfd0:
  if (0x27 < (byte)puVar32[0x24]) {
    uVar22 = (uint)(byte)puVar32[0x24] - (uint)*(ushort *)(puVar32 + 0x240);
    puVar32[0x24] = (char)uVar22;
    func_0x0c02935c(puVar32 + 0x60,puVar32 + 0x60 + (uint)*(ushort *)(puVar32 + 0x240) * 4,
                    (uVar22 & 0xff) << 2);
  }
  return 0;
}



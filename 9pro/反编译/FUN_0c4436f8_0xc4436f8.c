//  @ 0xc4436f8  (thumb)

undefined4
FUN_0c4436f8(int *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,uint param_6)

{
  ushort uVar1;
  byte bVar2;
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
  byte *pbVar23;
  int iVar24;
  uint uVar25;
  undefined1 uVar26;
  char cVar27;
  ushort uVar28;
  ushort uVar29;
  int iVar30;
  float *pfVar31;
  undefined4 *puVar32;
  uint uVar33;
  int iVar34;
  undefined1 *puVar35;
  byte bVar36;
  int iVar37;
  byte *pbVar38;
  char cVar39;
  byte bVar41;
  bool bVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  byte bStack_68;
  undefined4 uStack_48;
  ushort uStack_44;
  char cVar40;
  byte bVar42;
  
  if (param_1 == (int *)0x0) {
    return 2;
  }
  puVar35 = (undefined1 *)param_1[2];
  if (*(char *)((int)param_1 + 0x1f) == '\0') {
    return 0;
  }
  if (param_6 == 7000) {
    param_6 = 10000;
  }
  else if (param_6 == 6000) {
    param_6 = 10000;
  }
  fVar47 = (float)(longlong)param_5;
  if (3.4028235e+38 < ABS(fVar47)) {
    uVar10 = func_0x0c486a24(param_3,param_4,1000,0);
    func_0x0c18b3e0(4,0x2c76456c,0x2c7703ba,0x45,0x2c76456c,uVar10,param_5);
    return 0;
  }
  func_0x0c3f4368(fVar47,*(undefined4 *)(puVar35 + 0x230));
  func_0x0c3f4368(0,*(undefined4 *)(puVar35 + 0x234));
  if ((param_1[7] & 0xffff00U) == 0x10000) {
    *(uint *)(puVar35 + 0x38) = param_3;
    *(uint *)(puVar35 + 0x3c) = param_4;
    *(uint *)(puVar35 + 0x40) = param_3;
    *(uint *)(puVar35 + 0x44) = param_4;
    uVar10 = func_0x0c486a24(param_3,param_4,1000,0);
    uVar21 = 0x2c7703e6;
LAB_0c4437c8:
    func_0x0c18b3e0(4,0x2c76456c,uVar21,0x45,0x2c76456c,uVar10);
  }
  else if ((param_1[7] & 0xffff00U) == 0x100) {
    param_1[0xc] = param_3;
    param_1[0xd] = param_4;
    uVar10 = func_0x0c486a24(param_3,param_4,1000,0);
    uVar21 = 0x2c77041d;
    goto LAB_0c4437c8;
  }
  *(char *)((int)param_1 + 0x1e) = *(char *)((int)param_1 + 0x1d);
  if (*(char *)((int)param_1 + 0x1d) == '\x01') {
    if (*(char *)((int)param_1 + 0x19) != '\0') {
      func_0x0c18b3e0(4,0x2c76456c,0x2c77044a,0x45,0x2c76456c,puVar35[0x241]);
    }
    uVar22 = param_1[0xd] + (uint)(0xfffff447 < (uint)param_1[0xc]);
    *(undefined1 *)((int)param_1 + 0x19) = 0;
    if (param_4 <= uVar22 && (uint)(param_1[0xc] + 3000U <= param_3) <= param_4 - uVar22) {
      return 0;
    }
    if (puVar35[0x241] != '\x01') {
      return 0;
    }
    if (puVar35[0x240] == '\x02') {
      return 0;
    }
    *(undefined2 *)(puVar35 + 0x240) = 0x202;
    uVar10 = func_0x0c486a24(param_3,param_4,1000,0);
    func_0x0c18b3e0(4,0x2c76456c,0x2c770461,0x45,0x2c76456c,uVar10);
    (*(code *)param_1[0x15])(2);
    func_0x0c40ab24(puVar35);
    func_0x0c40aaa0(*(undefined4 *)(param_1[2] + 0x224));
    func_0x0c40aaa0(*(undefined4 *)(param_1[2] + 0x228));
    func_0x0c40aaa0(*(undefined4 *)(param_1[2] + 0x22c));
    return 0;
  }
  uVar22 = *(uint *)(puVar35 + 0x248);
  iVar17 = *(int *)(puVar35 + 0x24c);
  if ((uVar22 == 0 && iVar17 == 0) ||
     (param_4 - iVar17 != (uint)(param_3 < uVar22) ||
      (param_4 - iVar17) - (uint)(param_3 < uVar22) < (uint)(49999 < param_3 - uVar22))) {
    iVar17 = func_0x0c486a24(uVar22,iVar17,1000,0);
    iVar11 = func_0x0c486a24(param_3,param_4,1000,0);
    iVar30 = *param_1;
    func_0x0c18b3e0(4,0x2c76456c,0x2c77047c,0x45,0x2c76456c,iVar17,uVar22 + iVar17 * -1000,iVar11,
                    param_3 + iVar11 * -1000,param_5,*(undefined1 *)(iVar30 + 1),
                    *(undefined1 *)(iVar30 + 2),*(undefined1 *)(iVar30 + 3),
                    *(undefined1 *)param_1[2]);
  }
  *(uint *)(puVar35 + 0x248) = param_3;
  *(uint *)(puVar35 + 0x24c) = param_4;
  *(int *)(puVar35 + 0x23c) = *(int *)(puVar35 + 0x23c) + 1;
  if (*(int *)(puVar35 + 0x38) == 0 && *(int *)(puVar35 + 0x3c) == 0) {
    *(uint *)(puVar35 + 0x10) = param_3;
    *(uint *)(puVar35 + 0x14) = param_4;
    *(uint *)(puVar35 + 0x38) = param_3;
    *(uint *)(puVar35 + 0x3c) = param_4;
    *(uint *)(puVar35 + 0x40) = param_3;
    *(uint *)(puVar35 + 0x44) = param_4;
    *(uint *)(puVar35 + 0x48) = param_3;
    *(uint *)(puVar35 + 0x4c) = param_4;
    *(uint *)(puVar35 + 0x50) = param_3;
    *(uint *)(puVar35 + 0x54) = param_4;
    puVar35[4] = 1;
  }
  pfVar31 = *(float **)(puVar35 + 600);
  fVar46 = pfVar31[3] + pfVar31[6];
  fVar44 = pfVar31[1];
  fVar45 = fVar46 / (fVar46 + pfVar31[5]);
  *pfVar31 = fVar44;
  fVar44 = fVar44 + (fVar47 - fVar44) * fVar45;
  pfVar31[2] = fVar46;
  pfVar31[1] = fVar44;
  pfVar31[3] = (1.0 - fVar45) * fVar46;
  if ((char)param_1[6] == '\x01') {
    func_0x0c18b3e0(4,0x2c76456c,0x2c7704b9,0x45,0x2c76456c);
    fVar47 = 0.0;
  }
  else {
    fVar47 = ((fVar47 * 100.0 * 5.9604645e-08) / (float)param_6) * 180.0;
  }
  fVar44 = (float)func_0x0c3f0954(fVar44,*(undefined4 *)(puVar35 + 0x25c));
  if ((NAN(fVar44)) ||
     (fVar45 = ABS(fVar44), fVar45 != 3.4028235e+38 && fVar45 < 3.4028235e+38 == NAN(fVar45))) {
    func_0x0c3f0940(*(undefined4 *)(puVar35 + 0x25c));
    puVar32 = *(undefined4 **)(puVar35 + 600);
    if (puVar32 != (undefined4 *)0x0) {
      *puVar32 = 0;
      puVar32[1] = 0;
      puVar32[2] = 0;
      puVar32[3] = 0x3e99999a;
    }
    uVar48 = func_0x0c486028(fVar44);
    uVar10 = func_0x0c486a24(param_3,param_4,1000,0);
    func_0x0c18b3e0(4,0x2c76456c,0x2c7704d2,0x45,0x2c76456c,uVar10,uVar48);
    return 0;
  }
  bVar15 = puVar35[0x24];
  *(float *)(puVar35 + (uint)bVar15 * 4 + 0x5c) = fVar44;
  if (bVar15 < 0x28) {
    puVar35[0x24] = bVar15 + 1;
  }
  *(float *)(puVar35 + 0x208) = fVar47;
  if (*(float *)(puVar35 + 0x200) != 0.0) {
    fVar45 = fVar47 - *(float *)(puVar35 + 0x204);
    fVar44 = fVar47 - *(float *)(puVar35 + 0x200);
    if (fVar45 == 0.26 || fVar45 < 0.26 != NAN(fVar45)) {
      if (fVar44 == 0.26 || fVar44 < 0.26 != NAN(fVar44)) {
        uVar10 = 0;
      }
      else {
        uVar10 = 1;
      }
    }
    else {
      uVar10 = 1;
    }
    func_0x0c40a9fe(*(undefined4 *)(puVar35 + 0x224),uVar10);
    if (fVar45 == 0.12 || fVar45 < 0.12 != NAN(fVar45)) {
      if (fVar44 == 0.12 || fVar44 < 0.12 != NAN(fVar44)) {
        uVar10 = 0;
      }
      else {
        uVar10 = 1;
      }
    }
    else {
      uVar10 = 1;
    }
    func_0x0c40a9fe(*(undefined4 *)(puVar35 + 0x228),uVar10);
    if ((int)((uint)(fVar45 < -0.26) << 0x1f) < 0) {
      uVar10 = 1;
    }
    else {
      iVar17 = (uint)(fVar44 < -0.26) << 0x1f;
      uVar10 = extraout_r1;
      if (iVar17 < 0) {
        uVar10 = 1;
      }
      if (-1 < iVar17) {
        uVar10 = 0;
      }
    }
    func_0x0c40a9fe(*(undefined4 *)(puVar35 + 0x22c),uVar10);
    if ((((int)((uint)(fVar45 < -0.26) << 0x1f) < 0) || ((int)((uint)(fVar44 < -0.26) << 0x1f) < 0))
       && (*(short *)(puVar35 + 8) == 0)) {
      *(uint *)(puVar35 + 0x48) = param_3;
      *(uint *)(puVar35 + 0x4c) = param_4;
    }
    if ((fVar45 != 0.12 && fVar45 < 0.12 == NAN(fVar45)) ||
       (fVar44 != 0.12 && fVar44 < 0.12 == NAN(fVar44))) {
      cVar27 = '\0';
      *(undefined2 *)((int)param_1 + 0x12) = 0;
      if (*(char *)((int)param_1 + 0x19) == '\0') {
        cVar27 = puVar35[0x20c] + '\x01';
      }
      puVar35[0x20c] = cVar27;
    }
    uVar33 = *(uint *)(puVar35 + 0x48);
    uVar22 = *(int *)(puVar35 + 0x4c) + (uint)(0xffffd8ef < uVar33);
    if ((param_4 < uVar22 || uVar22 - param_4 < (uint)(param_3 <= uVar33 + 10000)) &&
       ((char)param_1[5] != '\x01')) {
      if (fVar45 == 0.0 || fVar45 < 0.0 != NAN(fVar45)) {
        uVar33 = (uint)(fVar45 != -0.12 && fVar45 < -0.12 == NAN(fVar45));
      }
      else {
        iVar17 = (uint)(fVar45 < 0.12) << 0x1f;
        if (iVar17 < 0) {
          uVar33 = 1;
        }
        if (-1 < iVar17) {
          uVar33 = 0;
        }
      }
      if (uVar33 != 0) {
        if (fVar44 == 0.0 || fVar44 < 0.0 != NAN(fVar44)) {
          uVar33 = (uint)(fVar44 != -0.12 && fVar44 < -0.12 == NAN(fVar44));
        }
        else {
          iVar17 = (uint)(fVar44 < 0.12) << 0x1f;
          if (iVar17 < 0) {
            uVar33 = 1;
          }
          if (-1 < iVar17) {
            uVar33 = 0;
          }
        }
        if ((uVar33 != 0) && ((int)((uint)(fVar47 < 0.3) << 0x1f) < 0)) {
          uVar28 = *(short *)(puVar35 + 8) + 1;
          if (0xfff9 < uVar28) {
            uVar28 = 0xfffa;
          }
          goto LAB_0c443bea;
        }
      }
    }
    else {
      uVar22 = *(int *)(puVar35 + 0x4c) + (uint)(0xffffb1df < uVar33);
      if ((uVar22 <= param_4 && (uint)(param_3 <= uVar33 + 20000) <= uVar22 - param_4) &&
         (sVar3 = *(short *)(puVar35 + 8), sVar3 != 0)) {
        uVar10 = func_0x0c486a24(param_3,param_4,1000,0);
        func_0x0c18b3e0(2,0x2c76456c,0x2c770500,0x49,0x2c76456c,sVar3,uVar10);
        uVar28 = 0;
LAB_0c443bea:
        *(ushort *)(puVar35 + 8) = uVar28;
      }
    }
  }
  if (0.05 < fVar47) {
    uVar26 = 0;
LAB_0c443c16:
    puVar35[2] = uVar26;
  }
  else {
    cVar27 = puVar35[2];
    puVar35[2] = cVar27 + '\x01';
    if ((char)(cVar27 + '\x01') != '\0') {
      *(uint *)(puVar35 + 0x10) = param_3;
      *(uint *)(puVar35 + 0x14) = param_4;
      *(undefined2 *)(param_1 + 4) = 0;
      if (0x19 < (byte)puVar35[2]) {
        uVar26 = 0x19;
        goto LAB_0c443c16;
      }
    }
  }
  if (0.056 < fVar47) {
    puVar35[3] = 0;
  }
  else {
    if (puVar35[3] != -1) {
      puVar35[3] = puVar35[3] + '\x01';
    }
    puVar35[0x20] = 0;
    *(undefined4 *)(puVar35 + 0x58) = 3000000;
    uVar28 = (ushort)*(byte *)((int)param_1 + 0x19);
    *(undefined2 *)(param_1 + 4) = 0;
    if (*(byte *)((int)param_1 + 0x19) == 0) {
LAB_0c443c84:
      uVar28 = (ushort)(byte)puVar35[3];
      if (1 < (byte)puVar35[3]) {
        if (*(char *)((int)param_1 + 0x19) != '\0') {
          cVar27 = (char)param_1[5];
          bVar43 = cVar27 == '\x02';
          if (bVar43) {
            cVar27 = '\0';
          }
          if (bVar43) {
            *(char *)(param_1 + 5) = cVar27;
          }
        }
        *(uint *)(puVar35 + 0x38) = param_3;
        *(uint *)(puVar35 + 0x3c) = param_4;
        *(uint *)(puVar35 + 0x40) = param_3;
        *(uint *)(puVar35 + 0x44) = param_4;
        *(undefined1 *)(param_1 + 0x12) = 0;
        uVar28 = 1;
        puVar35[4] = 1;
      }
    }
    else {
      cVar27 = puVar35[3];
      if (cVar27 != '\0') {
        uVar10 = func_0x0c486a24(*(undefined4 *)(puVar35 + 0x248),*(undefined4 *)(puVar35 + 0x24c),
                                 1000,0);
        func_0x0c18b3e0(2,0x2c76456c,0x2c77051c,0x49,0x2c76456c,cVar27,param_5,0,param_6,uVar10);
        goto LAB_0c443c84;
      }
    }
    iVar17 = (uint)(fVar47 < 0.08) << 0x1f;
    if (iVar17 < 0) {
      uVar28 = 0;
    }
    if (iVar17 < 0) {
      *(ushort *)((int)param_1 + 0x12) = uVar28;
    }
    if ((*(uint *)(puVar35 + 0x1c) == 0 &&
         (uint)(5999 < *(uint *)(puVar35 + 0x18)) <= *(uint *)(puVar35 + 0x1c)) ||
       (*(ushort *)(*param_1 + 4) < 0x2ee)) {
LAB_0c443e0a:
      if ((byte)puVar35[3] < 5) goto LAB_0c443d1a;
    }
    else if ((byte)puVar35[3] < 0xb) {
      if ((*(char *)((int)param_1 + 0x19) == '\x01') && (9 < *(uint *)(*param_1 + 0xc))) {
        func_0x0c486a24(*(undefined4 *)(puVar35 + 0x248),*(undefined4 *)(puVar35 + 0x24c),1000,0);
        func_0x0c18b3e0(4,0x2c76456c,0x2c77054b,0x45,0x2c76456c);
        goto LAB_0c443d1a;
      }
      goto LAB_0c443e0a;
    }
    cVar27 = *(char *)((int)param_1 + 0x19);
    if (cVar27 != '\0') {
      uVar10 = func_0x0c486a24(*(undefined4 *)(puVar35 + 0x248),*(undefined4 *)(puVar35 + 0x24c),
                               1000,0);
      func_0x0c18b3e0(4,0x2c76456c,0x2c77056f,0x45,0x2c76456c,cVar27,uVar10);
      FUN_0c443474(param_1,0xb4);
      func_0x0c40ab24(param_1[2]);
    }
    *(undefined1 *)((int)param_1 + 0x17) = 0;
    *(undefined1 *)((int)param_1 + 0x19) = 0;
    func_0x0c40f7d8(param_1);
  }
LAB_0c443d1a:
  func_0x0c40a9fe(*(undefined4 *)(puVar35 + 0x210),fVar47 != 0.1 && fVar47 < 0.1 == NAN(fVar47));
  iVar17 = (uint)(fVar47 < 0.08) << 0x1f;
  uVar10 = extraout_r1_00;
  if (iVar17 < 0) {
    uVar10 = 1;
  }
  if (-1 < iVar17) {
    uVar10 = 0;
  }
  func_0x0c40a9fe(*(undefined4 *)(puVar35 + 0x214),uVar10);
  iVar17 = *(int *)(puVar35 + 0x210);
  uVar28 = *(ushort *)(iVar17 + 2);
  iVar11 = *(int *)(puVar35 + 0x214);
  if (uVar28 < 4) {
    iVar17 = 0;
  }
  uVar26 = (undefined1)iVar17;
  if (3 < uVar28) {
    uVar26 = 1;
  }
  *puVar35 = uVar26;
  uVar1 = *(ushort *)(iVar11 + 2);
  puVar35[1] = 7 < uVar1;
  if ((int)((uint)(fVar47 < 0.08) << 0x1f) < 0) {
    uVar29 = *(short *)(puVar35 + 6) + 1;
    if (uVar29 < 0xfffb) goto LAB_0c443d84;
    *(undefined2 *)(puVar35 + 6) = 0xfffa;
  }
  else {
    uVar29 = 0;
LAB_0c443d84:
    *(ushort *)(puVar35 + 6) = uVar29;
  }
  if (*(char *)((int)param_1 + 0x19) == '\0') {
    if (3 < uVar28) {
      cVar27 = *(char *)(*param_1 + 2);
      bVar15 = *(byte *)(*param_1 + 3);
      if (cVar27 == '\0') {
        if (1 < bVar15) goto LAB_0c4440d0;
      }
      else if ((bVar15 != 0) || (cVar27 != '\x01')) {
LAB_0c4440d0:
        iVar17 = func_0x0c40a998(puVar35,300000);
        if ((iVar17 != 0) && ((char)param_1[0x12] == '\0')) {
          *(undefined4 *)(puVar35 + 0x50) = *(undefined4 *)(puVar35 + 0x248);
          *(undefined4 *)(puVar35 + 0x54) = *(undefined4 *)(puVar35 + 0x24c);
          func_0x0c40aaa0(iVar11);
          uVar33 = (uint)*(byte *)((int)param_1 + 0x17);
          uVar22 = uVar33;
          if (1 < uVar33) {
            uVar22 = param_1[2];
            *(undefined1 *)((int)param_1 + 0x17) = 0;
          }
          if (1 < uVar33) {
            *(undefined4 *)(uVar22 + 0x58) = 900000;
          }
          iVar17 = param_1[2];
          uVar33 = *(uint *)(iVar17 + 0x40) + 900000;
          uVar22 = *(int *)(iVar17 + 0x44) + (uint)(0xfff2445f < *(uint *)(iVar17 + 0x40));
          uVar18 = *(uint *)(iVar17 + 0x24c);
          if (uVar22 < uVar18 || uVar18 - uVar22 < (uint)(uVar33 <= *(uint *)(iVar17 + 0x248))) {
            if ((((char)param_1[5] != '\x02') || (299999 < *(uint *)(puVar35 + 0x58))) ||
               (*(char *)((int)param_1 + 0x16) != '\0')) {
              if (((uVar22 == uVar18 && uVar33 == *(uint *)(iVar17 + 0x248)) ||
                  (*(short *)(*(int *)(puVar35 + 0x224) + 2) != 0)) || (puVar35[0x20c] != '\0'))
              goto LAB_0c444174;
              goto LAB_0c44421e;
            }
            *(undefined1 *)((int)param_1 + 0x19) = 0;
          }
          else {
LAB_0c444174:
            if ((*(byte *)(*param_1 + 3) < 2) || (*(char *)(*param_1 + 2) == '\0')) {
LAB_0c44421e:
              if (((((((*(short *)(*(int *)(puVar35 + 0x228) + 2) != 0) ||
                      ((int)((uint)(*(float *)(puVar35 + 0x200) < 0.08) << 0x1f) < 0)) ||
                     ((char)param_1[5] == '\x02')) ||
                    ((*(short *)((int)param_1 + 0x12) != 0 ||
                     (*(char *)((int)param_1 + 0x15) == '\x02')))) && (2 < *(byte *)(*param_1 + 3)))
                  && ((2 < *(byte *)(*param_1 + 1) && ((char)param_1[5] != '\x01')))) &&
                 (*(char *)(param_1[1] + 0x638) != '\x01')) {
                *(undefined2 *)(param_1[1] + 0x638) = 0x101;
                (*(code *)param_1[0x14])(1);
                iVar17 = *param_1;
                uVar22 = (uint)*(byte *)(iVar17 + 3);
                uVar33 = (uint)*(byte *)(iVar17 + 2);
                uVar18 = (uint)*(byte *)(iVar17 + 1);
                uVar10 = func_0x0c486a24(param_3,param_4,1000,0);
                func_0x0c18b3e0(4,0x2c76456c,0x2c7705e9,0x45,0x2c76456c,uVar10,uVar18,uVar33,uVar22)
                ;
                param_1[0x10] = param_3;
                param_1[0x11] = param_4;
                *(undefined2 *)(param_1 + 5) = 0x101;
              }
            }
            else {
              if ((*(char *)((int)param_1 + 0x15) != '\0') &&
                 (*(char *)(param_1[1] + 0x638) != '\x02')) {
                *(undefined2 *)(param_1[1] + 0x638) = 0x202;
                func_0x0c18b3e0(4,0x2c76456c,0x2c77058d,0x45,0x2c76456c);
                (*(code *)param_1[0x14])(2);
                func_0x0c40f538(param_1[1]);
              }
              iVar17 = *param_1;
              uVar22 = (uint)(byte)puVar35[0x20c];
              uVar33 = (uint)*(byte *)(iVar17 + 3);
              uVar18 = (uint)*(byte *)(iVar17 + 2);
              uVar25 = (uint)*(byte *)(iVar17 + 1);
              uVar14 = *(undefined4 *)(puVar35 + 0x58);
              uVar10 = func_0x0c486a24(*(undefined4 *)(puVar35 + 0x40),
                                       *(undefined4 *)(puVar35 + 0x44),1000,0);
              uVar21 = func_0x0c486a24(*(undefined4 *)(puVar35 + 0x248),
                                       *(undefined4 *)(puVar35 + 0x24c),1000,0);
              func_0x0c18b3e0(4,0x2c76456c,0x2c7705a6,0x45,0x2c76456c,uVar21,uVar10,uVar14,uVar25,
                              uVar18,uVar33,uVar22,param_5);
              func_0x0c40aaa0(*(undefined4 *)(puVar35 + 0x228));
              func_0x0c40aaa0(*(undefined4 *)(puVar35 + 0x224));
              *(undefined2 *)(param_1 + 4) = 0;
              *(undefined1 *)((int)param_1 + 0x19) = 1;
              *(undefined2 *)(param_1 + 5) = 0;
              puVar35[0x20c] = 0;
            }
          }
        }
      }
    }
  }
  else if ((7 < uVar1) &&
          ((iVar17 = func_0x0c40a998(puVar35,60000), iVar17 != 0 ||
           ((299 < *(ushort *)(puVar35 + 6) && (0x18 < *(ushort *)(*param_1 + 4))))))) {
    uVar10 = func_0x0c486a24(*(undefined4 *)(puVar35 + 0x38),*(undefined4 *)(puVar35 + 0x3c),1000,0)
    ;
    uVar21 = func_0x0c486a24(*(undefined4 *)(puVar35 + 0x248),*(undefined4 *)(puVar35 + 0x24c),1000,
                             0);
    func_0x0c18b3e0(4,0x2c76456c,0x2c770617,0x45,0x2c76456c,uVar21,uVar10);
    *(undefined1 *)((int)param_1 + 0x19) = 0;
    FUN_0c443474(param_1,0xb4);
    func_0x0c40ab24(param_1[2]);
    func_0x0c40aaa0(*(undefined4 *)(param_1[2] + 0x224));
    func_0x0c40aaa0(*(undefined4 *)(param_1[2] + 0x228));
    func_0x0c40aaa0(*(undefined4 *)(param_1[2] + 0x22c));
    if ((char)param_1[5] != '\0') {
      if ((char)param_1[5] == '\x02') {
        func_0x0c18b3e0(4,0x2c76456c,0x2c77063e,0x45,0x2c76456c);
      }
      if (*(char *)(param_1[1] + 0x638) != '\x02') {
        *(undefined2 *)(param_1[1] + 0x638) = 0x202;
        (*(code *)param_1[0x14])(2);
        func_0x0c18b3e0(4,0x2c76456c,0x2c77065a,0x45,0x2c76456c);
      }
      *(undefined1 *)(param_1 + 5) = 0;
      func_0x0c40f538(param_1[1]);
    }
  }
  *(undefined4 *)(puVar35 + 0x200) = *(undefined4 *)(puVar35 + 0x204);
  *(undefined4 *)(puVar35 + 0x204) = *(undefined4 *)(puVar35 + 0x208);
  iVar17 = func_0x0c40a998(puVar35,900000);
  if (iVar17 == 0) {
    uVar22 = *(uint *)(param_1[2] + 0x10);
    iVar17 = *(int *)(param_1[2] + 0x14);
    if ((uVar22 != 0 || iVar17 != 0) &&
       (uVar33 = iVar17 + (uint)(0xfff2445f < uVar22),
       *(uint *)(puVar35 + 0x24c) < uVar33 ||
       uVar33 - *(uint *)(puVar35 + 0x24c) < (uint)(*(uint *)(puVar35 + 0x248) <= uVar22 + 900000)))
    goto LAB_0c443eda;
  }
  else {
LAB_0c443eda:
    if ((299 < *(ushort *)(*param_1 + 4)) &&
       (((*(char *)((int)param_1 + 0x19) == '\x01' && ((char)param_1[5] == '\0')) &&
        (*(char *)(param_1[1] + 0x638) != '\x01')))) {
      *(undefined2 *)(param_1[1] + 0x638) = 0x101;
      (*(code *)param_1[0x14])(1);
      uVar10 = func_0x0c486a24(param_3,param_4,1000,0);
      func_0x0c18b3e0(4,0x2c76456c,0x2c770671,0x45,0x2c76456c,uVar10);
      param_1[0x10] = param_3;
      param_1[0x11] = param_4;
      *(undefined1 *)(param_1 + 5) = 1;
    }
  }
  if (((0x28 < *(ushort *)(puVar35 + 8)) && (9 < *(ushort *)(*param_1 + 4))) &&
     ((*(char *)((int)param_1 + 0x19) == '\x01' &&
      (((char)param_1[5] != '\x01' && (*(char *)(param_1[1] + 0x638) != '\x01')))))) {
    *(undefined2 *)(param_1[1] + 0x638) = 0x101;
    (*(code *)param_1[0x14])(1);
    uVar10 = func_0x0c486a24(param_3,param_4,1000,0);
    func_0x0c18b3e0(4,0x2c76456c,0x2c77069c,0x45,0x2c76456c,*(undefined2 *)(puVar35 + 8),uVar10);
    *(undefined2 *)(puVar35 + 8) = 0;
    param_1[0x10] = param_3;
    param_1[0x11] = param_4;
    *(undefined1 *)(param_1 + 5) = 1;
  }
  if ((uint)(byte)puVar35[0x24] !=
      (uint)*(ushort *)(puVar35 + 0x238) *
      ((uint)(byte)puVar35[0x24] / (uint)*(ushort *)(puVar35 + 0x238))) {
    return 0;
  }
  if ((*(char *)((int)param_1 + 0x1b) != '\0') && (*(char *)((int)param_1 + 0x19) == '\x02')) {
    iVar17 = param_1[1];
    cVar27 = *(char *)(iVar17 + 0xf);
    if (cVar27 == '\0') {
      if (((*(char *)(iVar17 + 0x10) == '\x01') && (4 < *(ushort *)(*(int *)(iVar17 + 0x60c) + 2)))
         && (*(char *)((int)param_1 + 0x1b) != '\x03')) {
        *(undefined1 *)(param_1 + 0x12) = 1;
        uVar10 = 0x2c7706ca;
LAB_0c443fde:
        func_0x0c18b3e0(4,0x2c76456c,uVar10,0x45,0x2c76456c);
        *(char *)((int)param_1 + 0x19) = cVar27;
      }
    }
    else if ((cVar27 == '\x01') && (*(char *)(iVar17 + 0x10) == '\0')) {
      uVar10 = 0x2c7706e8;
      goto LAB_0c443fde;
    }
  }
  cVar27 = *(char *)(*param_1 + 3);
  if (((cVar27 != '\0') || (1 < *(byte *)(*param_1 + 2))) &&
     ((*(char *)((int)param_1 + 0x1b) == '\0' || (cVar27 != '\x01')))) {
    func_0x0c40aaca(puVar35);
    goto LAB_0c4448ca;
  }
  if ((*(char *)((int)param_1 + 0x19) == '\0') || ((byte)puVar35[0x24] < 0x14)) goto LAB_0c4448ca;
  fVar47 = 0.0;
  pfVar31 = (float *)(puVar35 + 0xfc);
  func_0x0c45d008(*(undefined4 *)(puVar35 + 0x260),puVar35 + 0x5c,puVar35[0x24],pfVar31);
  uVar22 = 0;
  uVar33 = (uint)(byte)puVar35[0x22];
  do {
    uVar18 = (uint)(byte)puVar35[0x23];
    if (((uVar22 & 0xff) < uVar33) || (uVar18 <= (uVar22 & 0xff))) {
      *pfVar31 = 0.0;
    }
    else {
      fVar44 = *pfVar31;
      bVar43 = fVar44 < fVar47 == (NAN(fVar44) || NAN(fVar47));
      fVar47 = (float)((uint)(fVar44 != fVar47 && bVar43) * (int)fVar44 +
                      (uint)(fVar44 == fVar47 || !bVar43) * (int)fVar47);
    }
    uVar22 = uVar22 + 1;
    pfVar31 = pfVar31 + 1;
  } while (uVar22 != 0x41);
  if (0x40 < uVar18) {
    uVar18 = 0x41;
  }
  pfVar31 = (float *)(puVar35 + (uVar33 + 0x3f) * 4);
  for (; uVar33 < uVar18; uVar33 = uVar33 + 1 & 0xff) {
    fVar44 = *pfVar31;
    if (fVar44 == 0.0 || fVar44 < 0.0 != NAN(fVar44)) {
      fVar44 = -fVar44;
    }
    *pfVar31 = fVar44 / fVar47;
    pfVar31 = pfVar31 + 1;
  }
  cVar27 = '\x03';
  uStack_48 = 0;
  iVar17 = 0;
  pfVar31 = (float *)(puVar35 + 0x104);
  do {
    fVar44 = pfVar31[1];
    iVar11 = iVar17;
    if ((((int)((uint)(*pfVar31 < fVar44) << 0x1f) < 0) &&
        (fVar44 < pfVar31[2] == (NAN(fVar44) || NAN(pfVar31[2])))) &&
       (fVar44 != 0.55 && fVar44 < 0.55 == NAN(fVar44))) {
      bVar15 = 0;
      pcVar12 = (char *)&uStack_48;
      do {
        iVar30 = (int)(char)bVar15;
        uVar22 = (uint)bVar15;
        if (iVar17 <= iVar30) {
          iVar30 = iVar17;
          if (3 < iVar17) goto LAB_0c444452;
          goto LAB_0c44443c;
        }
        bVar15 = bVar15 + 1;
        fVar45 = *(float *)(puVar35 + *pcVar12 * 4 + 0xfc);
        pcVar12 = pcVar12 + 1;
      } while (fVar44 == fVar45 || fVar44 < fVar45 != (NAN(fVar44) || NAN(fVar45)));
      uVar22 = 3 - uVar22 & 0xff;
      iVar34 = 3 - uVar22;
      iVar37 = 4 - uVar22;
      if (3 < iVar30) {
        iVar34 = 3;
        iVar37 = 4;
        uVar22 = 0;
      }
      func_0x0c434b28((char *)((int)&uStack_48 + iVar37),(char *)((int)&uStack_48 + iVar34),uVar22);
LAB_0c44443c:
      if (iVar17 < 4) {
        iVar11 = iVar17 + 1;
      }
      *(char *)((int)&uStack_48 + iVar30) = cVar27;
      if (iVar17 < 4) {
        iVar11 = (int)(char)iVar11;
      }
    }
LAB_0c444452:
    cVar27 = cVar27 + '\x01';
    iVar17 = iVar11;
    pfVar31 = pfVar31 + 1;
  } while (cVar27 != '@');
  iVar17 = (int)*(short *)(puVar35 + 0x2c);
  uVar22 = (uint)*(ushort *)(puVar35 + 0x238);
  if (iVar17 == -1000) {
    iVar30 = 0;
  }
  else {
    cVar27 = '\x01';
    iVar30 = iVar17 - (short)(int)((float)(longlong)(int)(uVar22 * (int)(char)(byte)uStack_48) *
                                   60.0 * 0.0078125);
    if (iVar30 < 0) {
      iVar30 = -iVar30;
    }
    iVar34 = (int)(short)iVar30;
    pcVar12 = (char *)&uStack_48;
    iVar30 = 0;
    while (iVar37 = (int)cVar27, iVar37 < iVar11) {
      pcVar12 = pcVar12 + 1;
      cVar27 = cVar27 + '\x01';
      iVar24 = iVar17 - (short)(int)((float)(longlong)(int)(uVar22 * (int)*pcVar12) * 60.0 *
                                    0.0078125);
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      if (iVar24 < iVar34) {
        iVar34 = (int)(short)iVar24;
        iVar30 = iVar37;
      }
    }
  }
  bVar15 = *(byte *)((int)&uStack_48 + iVar30);
  if ((byte)puVar35[0x25] < 5) {
    uVar33 = (uint)(byte)(puVar35[0x25] + 1);
  }
  else {
    uVar33 = 1;
  }
  puVar35[0x25] = (char)uVar33;
  puVar35[uVar33 + 0x25] = (char)(int)((float)(longlong)(int)(uVar22 * bVar15) * 60.0 * 0.0078125);
  if (puVar35[0x2a] == '\0') goto LAB_0c4448ca;
  pbVar38 = puVar35 + 0x25;
  pbVar19 = (byte *)&uStack_48;
  fVar44 = 0.0;
  uStack_48 = 0;
  uStack_44 = uStack_44 & 0xff00;
  pbVar13 = pbVar19;
  pbVar23 = pbVar38;
  do {
    pbVar23 = pbVar23 + 1;
    fVar44 = fVar44 + (float)*pbVar23;
    *pbVar13 = *pbVar23;
    pbVar13 = pbVar13 + 1;
  } while (puVar35 + 0x2a != pbVar23);
  fVar45 = (float)(longlong)(int)(uStack_48 & 0xff) - fVar44 / 5.0;
  iVar17 = 0;
  fVar45 = fVar45 * fVar45;
  do {
    pbVar19 = pbVar19 + 1;
    bVar15 = *pbVar19;
    iVar11 = (int)(char)iVar17;
    do {
      iVar30 = iVar11;
      if (*(byte *)((int)&uStack_48 + iVar11) <= bVar15) break;
      iVar30 = (int)(char)((char)iVar11 + -1);
      *(byte *)((int)&uStack_48 + iVar11 + 1) = *(byte *)((int)&uStack_48 + iVar11);
      iVar11 = iVar30;
    } while (iVar30 != -1);
    fVar46 = (float)bVar15 - fVar44 / 5.0;
    iVar17 = iVar17 + 1;
    fVar45 = fVar45 + fVar46 * fVar46;
    *(byte *)((int)&uStack_48 + (int)(char)((char)iVar30 + '\x01')) = bVar15;
  } while (iVar17 != 4);
  *(ushort *)(puVar35 + 0x2c) = (ushort)uStack_48._2_1_;
  fVar44 = (float)func_0x0c487eb0(fVar45 / 5.0);
  bVar43 = false;
  bVar42 = 0;
  bVar41 = 0;
  cVar40 = '\0';
  cVar39 = '\0';
  bVar36 = 0;
  bVar15 = 0;
  cVar9 = '\0';
  cVar27 = '\0';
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
    pbVar38 = pbVar38 + 1;
    bVar2 = *pbVar38;
    if (bVar2 < 0x33) {
      cVar20 = cVar20 + '\x01';
      bVar8 = true;
    }
    else if (bVar2 < 0x47) {
      cVar16 = cVar16 + '\x01';
      bVar7 = true;
    }
    else if (bVar2 < 0x5b) {
      cVar27 = cVar9 + '\x01';
      bVar6 = true;
      cVar9 = cVar27;
    }
    else if (bVar2 < 0x6f) {
      bVar15 = bVar36 + 1;
      bVar5 = true;
      bVar36 = bVar15;
    }
    else if (bVar2 < 0x83) {
      cVar39 = cVar40 + '\x01';
      bVar4 = true;
      cVar40 = cVar39;
    }
    else {
      bVar41 = bVar42 + 1;
      bVar43 = true;
      bVar42 = bVar41;
    }
  } while (pbVar38 != puVar35 + 0x2a);
  if (bVar43) {
    uStack_44 = (ushort)bVar41 << 8;
  }
  if (bVar4) {
    uStack_44 = CONCAT11(uStack_44._1_1_,cVar39);
  }
  if (bVar5) {
    uStack_48 = (uint)bVar15 << 0x18;
  }
  if (bVar6) {
    uStack_48 = (uint)CONCAT11(uStack_48._3_1_,cVar27) << 0x10;
  }
  if (bVar7) {
    uStack_48 = (uint)CONCAT21(uStack_48._2_2_,cVar16) << 8;
  }
  if (bVar8) {
    uStack_48 = CONCAT31(uStack_48._1_3_,cVar20);
  }
  cVar27 = '\x06';
  fVar45 = 0.0;
  pbVar19 = (byte *)&uStack_48;
  do {
    if (*pbVar19 != 0) {
      fVar46 = (float)*pbVar19 / 5.0;
      uVar10 = func_0x0c486028(fVar46);
      uVar48 = func_0x0c48f1e8(uVar10);
      uVar49 = func_0x0c486028(-fVar46);
      uVar49 = func_0x0c4860d8((int)uVar49,(int)((ulonglong)uVar49 >> 0x20),(int)uVar48,
                               (int)((ulonglong)uVar48 >> 0x20));
      uVar48 = func_0x0c48f1e8(0);
      uVar48 = func_0x0c48632c((int)uVar49,(int)((ulonglong)uVar49 >> 0x20),(int)uVar48,
                               (int)((ulonglong)uVar48 >> 0x20));
      pbVar38 = (byte *)uVar48;
      uVar49 = func_0x0c486028(fVar45);
      func_0x0c485d6c(pbVar38,(int)((ulonglong)uVar48 >> 0x20),(int)uVar49,
                      (int)((ulonglong)uVar49 >> 0x20));
      fVar45 = (float)func_0x0c4866c8();
    }
    cVar27 = cVar27 + -1;
    pbVar19 = pbVar19 + 1;
  } while (cVar27 != '\0');
  fVar44 = (float)func_0x0c3f0ad4(fVar44 * 0.1 + fVar45 * 0.9,*(undefined4 *)(puVar35 + 0x250));
  if (((int)((uint)(fVar44 < 0.28) << 0x1f) < 0) &&
     (fVar47 != 12000.0 && fVar47 < 12000.0 == NAN(fVar47))) {
    uVar10 = 1;
  }
  else {
    uVar10 = 0;
  }
  func_0x0c40a9fe(*(undefined4 *)(puVar35 + 0x218),uVar10);
  func_0x0c40a9fe(*(undefined4 *)(puVar35 + 0x21c));
  func_0x0c40a9fe(*(undefined4 *)(puVar35 + 0x220),fVar44 != 1.8 && fVar44 < 1.8 == NAN(fVar44));
  iVar17 = (uint)(fVar47 < 1300.0) << 0x1f;
  if (-1 < iVar17) {
    pbVar38 = (byte *)0x0;
  }
  if (iVar17 < 0) {
    pbVar38 = (byte *)(uint)*(ushort *)(puVar35 + 0x30);
  }
  if (iVar17 < 0) {
    pbVar38 = (byte *)((uint)(pbVar38 + 1) & 0xffff);
  }
  *(short *)(puVar35 + 0x30) = (short)pbVar38;
  if ((puVar35[0x20] == '\0') && (0x11 < *(ushort *)(*(int *)(puVar35 + 0x218) + 2))) {
    puVar35[0x20] = 1;
  }
  if (*(char *)((int)param_1 + 0x1b) == '\0') {
    bVar43 = 0x4a < *(ushort *)(*param_1 + 4);
  }
  else {
    bVar43 = 0x95 < *(ushort *)(*param_1 + 4);
  }
  fVar47 = 0.75;
  if (bVar43) {
    fVar47 = 0.6;
  }
  bStack_68 = (0.0 < fVar47 * 15.0) * (char)(int)(fVar47 * 15.0);
  uVar28 = *(ushort *)(*(int *)(puVar35 + 0x21c) + 2);
  bVar43 = bStack_68 <= uVar28;
  if (bVar43) {
    uVar22 = (uint)*(ushort *)(puVar35 + 0x2e);
  }
  else {
    uVar22 = 0;
  }
  puVar35[0x21] = bVar43;
  if (bVar43) {
    uVar22 = uVar22 + 1 & 0xffff;
  }
  *(short *)(puVar35 + 0x2e) = (short)uVar22;
  if ((bStack_68 <= uVar28) && ((char)param_1[5] == '\0' && *(char *)((int)param_1 + 0x1b) == '\0'))
  {
    uVar33 = (uint)(byte)puVar35[0x20];
    iVar17 = *param_1;
    if ((uVar33 == 0) &&
       (((iVar11 = func_0x0c40a998(puVar35,300000), iVar11 != 0 || (0x27 < uVar22)) ||
        (0x117 < *(short *)(iVar17 + 0x44))))) {
      uVar10 = func_0x0c486a24(*(undefined4 *)(iVar17 + 0x48),*(undefined4 *)(iVar17 + 0x4c),1000,0)
      ;
      iVar17 = (int)*(short *)(iVar17 + 0x44);
      uVar21 = func_0x0c486a24(*(undefined4 *)(puVar35 + 0x38),*(undefined4 *)(puVar35 + 0x3c),1000,
                               0);
      uVar14 = func_0x0c486a24(param_3,param_4,1000,0);
      func_0x0c18b3e0(4,0x2c76456c,0x2c770706,0x45,0x2c76456c,uVar14,uVar21,uVar22,iVar17,uVar10);
LAB_0c444818:
      uVar10 = 0x28;
      *(undefined1 *)((int)param_1 + 0x19) = 0;
LAB_0c44481e:
      FUN_0c443474(param_1,uVar10);
    }
    else {
      bStack_68 = (0.0 < fVar47 * 30.0) * (char)(int)(fVar47 * 30.0);
      if ((ushort)bStack_68 <= *(ushort *)(*(int *)(puVar35 + 0x220) + 2)) {
        iVar11 = func_0x0c40a998(puVar35,300000);
        if (((iVar11 == 0) && (uVar22 < 0x5b)) &&
           (iVar11 = *param_1, *(short *)(iVar11 + 0x44) < 0x118)) {
          uVar18 = *(uint *)(iVar11 + 0x48);
          if (((uVar18 == 0 && *(int *)(iVar11 + 0x4c) == 0) ||
              (uVar25 = *(int *)(iVar11 + 0x4c) + (uint)(0xfffb6c1f < uVar18),
              uVar25 <= *(uint *)(iVar11 + 0x7c) &&
              (uint)(*(uint *)(iVar11 + 0x78) <= uVar18 + 300000) <=
              uVar25 - *(uint *)(iVar11 + 0x7c))) || (uVar33 != 0)) goto LAB_0c444a6e;
        }
        uVar10 = func_0x0c486a24(*(undefined4 *)(iVar17 + 0x48),*(undefined4 *)(iVar17 + 0x4c),1000,
                                 0);
        iVar17 = (int)*(short *)(iVar17 + 0x44);
        uVar21 = func_0x0c486a24(*(undefined4 *)(puVar35 + 0x38),*(undefined4 *)(puVar35 + 0x3c),
                                 1000,0);
        uVar14 = func_0x0c486a24(param_3,param_4,1000,0);
        func_0x0c18b3e0(4,0x2c76456c,0x2c770740,0x45,0x2c76456c,uVar14,uVar21,uVar33,uVar22,iVar17,
                        uVar10);
        goto LAB_0c444818;
      }
LAB_0c444a6e:
      if ((*(char *)(iVar17 + 8) == '\0') && ((byte *)0x27 < pbVar38)) {
        uVar10 = func_0x0c486a24(param_3,param_4,1000,0);
        func_0x0c18b3e0(4,0x2c76456c,0x2c77077d,0x45,0x2c76456c,uVar10,pbVar38);
        uVar10 = 0x78;
        *(undefined1 *)((int)param_1 + 0x19) = 0;
        goto LAB_0c44481e;
      }
    }
    if (*(char *)((int)param_1 + 0x19) == '\0') {
      *(undefined1 *)((int)param_1 + 0x17) = 0;
      *(uint *)(puVar35 + 0x58) = param_3 - *(int *)(puVar35 + 0x50);
    }
  }
  cVar27 = *(char *)((int)param_1 + 0x1b);
  cVar20 = *(char *)((int)param_1 + 0x19);
  if (cVar27 == '\0') {
    if (((cVar20 == '\0') && ((char)param_1[5] == '\0')) &&
       (*(char *)(param_1[1] + 0x638) != '\x01')) {
      *(undefined2 *)(param_1[1] + 0x638) = 0x101;
      *(undefined1 *)((int)param_1 + 0x19) = 1;
      (*(code *)param_1[0x14])(1);
      func_0x0c18b3e0(4,0x2c76456c,0x2c770854,0x45,0x2c76456c,param_3 / 1000);
      param_1[0x10] = param_3;
      param_1[0x11] = param_4;
      *(undefined1 *)(param_1 + 5) = 1;
    }
    *(undefined2 *)(puVar35 + 0x2c) = 0xfc18;
    goto LAB_0c4448ca;
  }
  if (cVar20 == '\x01') {
    iVar17 = param_1[7];
    if (((puVar35[0x20] != '\0') || (iVar11 = func_0x0c40a998(puVar35,60000), iVar11 == 0)) ||
       (*(char *)(param_1[1] + 0xf) != '\0')) {
      if (((char)iVar17 == '\x01') && (0xe < *(ushort *)(*(int *)(puVar35 + 0x220) + 2))) {
        *(undefined1 *)(param_1 + 7) = 0;
        func_0x0c18b3e0(4,0x2c76456c,0x2c77083a,0x45,0x2c76456c,param_3 / 1000);
        *(undefined1 *)((int)param_1 + 0x19) = 0;
      }
      goto LAB_0c4448ca;
    }
    if (((char)iVar17 != '\0') ||
       (fVar47 = (float)((uint)(cVar27 == '\x01') * 0x3ee66666 +
                        (uint)(cVar27 != '\x01') * 0x3f0ccccd) * 15.0,
       bStack_68 = (0.0 < fVar47) * (char)(int)fVar47,
       *(ushort *)(*(int *)(puVar35 + 0x21c) + 2) < (ushort)bStack_68)) goto LAB_0c4448ca;
    uVar10 = func_0x0c486a24(*(undefined4 *)(puVar35 + 0x38),*(undefined4 *)(puVar35 + 0x3c),1000,0)
    ;
    uVar21 = func_0x0c486a24(param_3,param_4,1000,0);
    func_0x0c18b3e0(4,0x2c76456c,0x2c7707a9,0x45,0x2c76456c,uVar21,uVar10);
    uVar26 = 2;
  }
  else {
    if (cVar20 != '\x02') goto LAB_0c4448ca;
    fVar47 = (float)((uint)(cVar27 == '\x01') * 0x3f000000 + (uint)(cVar27 != '\x01') * 0x3f19999a);
    bStack_68 = (0.0 < fVar47 * 15.0) * (char)(int)(fVar47 * 15.0);
    if (((*(ushort *)(*(int *)(puVar35 + 0x21c) + 2) < (ushort)bStack_68) ||
        (*(char *)(param_1[1] + 0x10) != '\x01')) || (*(ushort *)(param_1[1] + 0x5c2) < 3)) {
      bStack_68 = (0.0 < fVar47 * 30.0) * (char)(int)(fVar47 * 30.0);
      if (((*(ushort *)(*(int *)(puVar35 + 0x220) + 2) < (ushort)bStack_68) ||
          (*(char *)(param_1[1] + 0x10) != '\x01')) || (*(ushort *)(param_1[1] + 0x5c2) < 3)) {
        if ((puVar35[0x20] == '\x01') ||
           (fVar47 = (fVar47 - 0.1) * 25.0, bStack_68 = (0.0 < fVar47) * (char)(int)fVar47,
           (ushort)bStack_68 <= *(ushort *)(*(int *)(puVar35 + 0x218) + 2))) {
          uVar10 = func_0x0c486a24(param_3,param_4,1000,0);
          func_0x0c18b3e0(4,0x2c76456c,0x2c77081a,0x45,0x2c76456c,uVar10);
          *(undefined1 *)((int)param_1 + 0x19) = 1;
          *(undefined1 *)(param_1 + 7) = 1;
        }
        goto LAB_0c4448ca;
      }
      uVar10 = func_0x0c486a24(param_3,param_4,1000,0);
      uVar21 = 0x2c7707fa;
    }
    else {
      uVar10 = func_0x0c486a24(param_3,param_4,1000,0);
      uVar21 = 0x2c7707da;
    }
    func_0x0c18b3e0(4,0x2c76456c,uVar21,0x45,0x2c76456c,uVar10);
    uVar26 = 0;
  }
  *(undefined1 *)((int)param_1 + 0x19) = uVar26;
LAB_0c4448ca:
  if (0x27 < (byte)puVar35[0x24]) {
    uVar22 = (uint)(byte)puVar35[0x24] - (uint)*(ushort *)(puVar35 + 0x238);
    puVar35[0x24] = (char)uVar22;
    func_0x0c474dc0(puVar35 + 0x5c,puVar35 + 0x5c + (uint)*(ushort *)(puVar35 + 0x238) * 4,
                    (uVar22 & 0xff) << 2);
  }
  return 0;
}



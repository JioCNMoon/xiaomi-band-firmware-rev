// nfc_cjson_get_active_aid @ 0xc1a9898  (thumb)

void nfc_cjson_get_active_aid(int param_1,int param_2,int param_3,uint *param_4)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  char cVar4;
  char cVar5;
  undefined1 uVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  short *psVar21;
  uint uVar22;
  char *pcVar23;
  char cVar24;
  byte bVar25;
  char cVar26;
  ushort uVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  float *pfVar31;
  uint uVar32;
  float *pfVar33;
  float *pfVar34;
  byte *pbVar35;
  uint uVar36;
  uint *puVar37;
  ushort *puVar38;
  undefined8 *puVar39;
  undefined2 *puVar40;
  char *pcVar41;
  short *psVar42;
  byte bVar43;
  uint uVar44;
  int iVar45;
  uint uVar46;
  char *pcVar47;
  int iVar48;
  bool bVar49;
  undefined4 extraout_s2;
  float extraout_s3;
  float extraout_s13;
  float fVar50;
  float fVar51;
  float fVar52;
  undefined8 *puVar53;
  float fVar54;
  float fVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  ulonglong uVar62;
  longlong lVar63;
  undefined4 uVar64;
  undefined4 uVar65;
  int *piStack_22c;
  float *pfStack_21c;
  uint uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1e8;
  float fStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  float fStack_1c8;
  undefined4 uStack_1c4;
  undefined8 uStack_1c0;
  uint uStack_1b8;
  uint uStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  float fStack_198;
  undefined4 uStack_194;
  float fStack_190;
  uint uStack_18c;
  int iStack_188;
  float fStack_184;
  undefined8 uStack_180;
  undefined8 uStack_178;
  float fStack_170;
  undefined4 uStack_16c;
  float fStack_168;
  float fStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  float fStack_158;
  undefined4 uStack_154;
  float fStack_150;
  uint uStack_14c;
  int iStack_148;
  float fStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  float fStack_128;
  float fStack_124;
  int iStack_120;
  float fStack_11c;
  float fStack_118;
  undefined4 uStack_114;
  float fStack_110;
  uint uStack_10c;
  uint uStack_108;
  float fStack_104;
  uint uStack_100;
  uint uStack_fc;
  
  if (param_2 == 0x2c6763d8) {
    uVar46 = param_4[2];
    iVar28 = *(int *)(param_1 + 0x2b0);
    *(uint *)(param_1 + 0x2b0) = uVar46;
    uVar36 = *param_4;
    uVar44 = param_4[1];
    if (*(char *)(param_1 + 0x1be) != '\0') {
      uVar12 = 4;
      uVar17 = 0x2c6791c7;
LAB_0c1a98d0:
      func_0x0c06b0e8(uVar12,uVar17,0x2c676d30);
      iVar28 = iRam200be768;
      uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
      goto LAB_0c1a9ac6;
    }
    iVar28 = uVar46 - iVar28;
    *(short *)(param_1 + 0x98) = *(short *)(param_1 + 0x98) + (short)iVar28;
    iRam200be6d0 = iRam200be6d0 + iVar28;
    iVar13 = iVar28;
    iVar48 = iRam200be6d0;
    func_0x0c06b0e8(7,0x2c6791d6,0x2c676d30,param_4[2],iVar28,iRam200be6d0);
    if (iRam200a1ab4 != 0) {
      *(int *)(param_1 + 0x1f0) = *(int *)(param_1 + 0x1f0) + iVar28;
      iVar28 = iRam200be768;
      uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
      goto LAB_0c1a9ac6;
    }
    uVar12 = func_0x0c18c7c4();
    *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + iVar28;
    iVar29 = *(int *)(param_1 + 0x214) + iVar28;
    *(undefined4 *)(param_1 + 0x2c8) = uVar12;
    *(int *)(param_1 + 0x214) = iVar29;
    *(int *)(param_1 + 0x278) = *(int *)(param_1 + 0x278) + iVar28;
    func_0x0c06b0e8(7,0x2c679215,0x2c676d30,iVar29,iVar13,iVar48);
    if (*(int *)(param_1 + 0x18) != 0) {
      uVar56 = draw_today_report_point();
      uVar46 = (uint)((ulonglong)uVar56 >> 0x20);
      iVar28 = *(int *)(param_1 + 0x18);
      if (((iVar28 != 0) &&
          (*(uint *)(iVar28 + 0x14) < uVar46 ||
           uVar46 - *(uint *)(iVar28 + 0x14) < (uint)(*(uint *)(iVar28 + 0x10) <= (uint)uVar56))) &&
         (*(char *)(iVar28 + 0x71) != '\x01')) {
        uVar46 = *(uint *)(param_1 + 0x278);
        if ((*(int *)(iVar28 + 0x2c) == 0) && (*(int *)(iVar28 + 0x30) == 0)) {
          *(uint *)(iVar28 + 0x30) = uVar46;
        }
        bVar49 = *(uint *)(iVar28 + 0x30) <= uVar46;
        if (bVar49) {
          uVar46 = uVar46 - *(uint *)(iVar28 + 0x30);
        }
        if (!bVar49) {
          *(uint *)(iVar28 + 0x30) = uVar46;
        }
        if (bVar49) {
          *(uint *)(iVar28 + 0x2c) = uVar46;
        }
      }
      func_0x0c06b0e8(7,0x2c679237,0x2c676d30,*(undefined4 *)(param_1 + 0x278),uVar56,
                      *(undefined4 *)(param_1 + 0x278));
    }
    iVar28 = iRam200be768;
    uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
    if (((*(int *)(param_1 + 0x10) == 0) ||
        (uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8),
        *(char *)(param_1 + 0x26d) == '\0')) ||
       (uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8),
       *(int *)(param_1 + 0x250) == 0)) goto LAB_0c1a9ac6;
    uStack_180 = draw_today_report_point();
    uStack_178 = func_0x0c486a24(uVar36,uVar44,1000,0);
    fStack_170 = *(float *)(param_1 + 0x250);
    uStack_16c = 0;
    func_0x0c446860(&uStack_140,*(undefined4 *)(param_1 + 0x10),&uStack_180);
    uVar56 = func_0x0c18c7c4();
    func_0x0c486028(fStack_11c);
    func_0x0c486028(iStack_120);
    func_0x0c486028(fStack_110);
    uVar57 = func_0x0c486028(fStack_124);
    uVar58 = func_0x0c486028(uStack_108);
    uVar59 = func_0x0c486028(uStack_10c);
    uVar60 = func_0x0c486028(fStack_128);
    fVar54 = (float)uStack_138;
    uVar12 = uStack_138._4_4_;
    uVar17 = (undefined4)uStack_130;
    uVar65 = uStack_130._4_4_;
    uVar61 = func_0x0c486028(fStack_118);
    uVar64 = uStack_180._4_4_;
    func_0x0c19a874(param_1,0,0x2c679261,uStack_180._4_4_,uVar56,uStack_180,fStack_170,
                    (int)uStack_114._3_1_,uVar61,fVar54,uVar12,uVar17,uVar65,uVar60,uVar59,uVar58,
                    uVar57);
    lVar63 = uStack_180;
    uVar12 = func_0x0c486a24((undefined8 *)uStack_180,uStack_180._4_4_,1000,0);
    *(undefined1 *)(param_1 + 0x270) = 0;
    *(undefined4 *)(param_1 + 0x254) = uVar12;
    func_0x0c06b0e8(7,0x2c6792a6,0x2c676d30,*(undefined4 *)(param_1 + 0x250),lVar63,
                    *(undefined4 *)(param_1 + 0x250),uVar64,uStack_178,*param_4,param_4[1]);
    puVar39 = &uStack_140;
LAB_0c1a9ab4:
    on_notification_hr_destroy(param_1,puVar39);
    iVar28 = iRam200be768;
    uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
    goto LAB_0c1a9ac6;
  }
  if (param_2 != 0x2c646fbc) {
    iVar28 = iRam200be768;
    uVar56 = uRam200be6c8;
    if (param_2 == 0x2c673014) {
      if ((char)*param_4 == '\x03') {
        *(undefined1 *)(param_1 + 0x1be) = 1;
        if (*(char *)(param_1 + 0x34) != '\0') {
          func_0x0c4064bc(*(undefined4 *)(param_1 + 0x30));
        }
        if (*(int *)(param_1 + 0x18) != 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x70) = 3;
        }
        iVar28 = iRam200be768;
        uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
        if (*(char *)(param_1 + 0x35) == '\0') goto LAB_0c1a9ac6;
        uVar12 = 3;
      }
      else {
        if ((char)*param_4 != '\x04') goto LAB_0c1a9ac6;
        *(undefined1 *)(param_1 + 0x1be) = 0;
        if (*(char *)(param_1 + 0x34) != '\0') {
          func_0x0c4064bc(*(undefined4 *)(param_1 + 0x30));
        }
        if (*(int *)(param_1 + 0x18) != 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x70) = 0;
        }
LAB_0c1a9b70:
        iVar28 = iRam200be768;
        uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
        if (*(char *)(param_1 + 0x35) == '\0') goto LAB_0c1a9ac6;
        uVar12 = 0;
      }
    }
    else {
      if (param_2 != 0x2c6418a8) {
        if (param_2 == 0x2c674c80) {
          if ((*(int *)(param_1 + 0x10) == 0) && (*(int *)(param_1 + 0x14) == 0)) {
            uVar12 = 3;
            uVar17 = 0x2c6792eb;
            goto LAB_0c1a98d0;
          }
          *(uint *)(param_1 + 0x2d4) = (uint)!NAN((float)param_4[0xb]) * param_4[0xb];
          uVar57 = func_0x0c486028();
          func_0x0c06b0e8(3,0x2c6792fc,0x2c676d30);
          iVar28 = iRam200be768;
          uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
          if (*(char *)(param_1 + 0x1bc) == '\x02') goto LAB_0c1a9ac6;
          func_0x0c4349c0(&uStack_140,0,0x48,*(char *)(param_1 + 0x1bc),uVar57);
          uVar56 = draw_today_report_point();
          uVar44 = (uint)((ulonglong)uVar56 >> 0x20);
          uVar36 = (uint)uVar56;
          fVar54 = (float)param_4[2];
          uStack_140 = uVar56;
          uVar62 = func_0x0c486028(fVar54);
          fVar55 = (float)param_4[3];
          uStack_138 = uVar62;
          uVar57 = func_0x0c486028(fVar55);
          fStack_128 = (float)((uint)!NAN((float)param_4[4]) * param_4[4]);
          fStack_124 = (float)((uint)!NAN((float)param_4[6]) * param_4[6]);
          iStack_120 = (uint)!NAN((float)param_4[7]) * param_4[7];
          uStack_10c = CONCAT22(uStack_10c._2_2_,(short)param_4[0xe]);
          uStack_108 = param_4[0xc];
          fStack_104 = (float)param_4[8];
          fStack_11c = (float)((uint)!NAN((float)param_4[0xb]) * param_4[0xb]);
          uStack_100 = param_4[10];
          uStack_fc = param_4[9];
          uStack_130 = uVar57;
          uVar12 = func_0x0c486a24(uVar36,uVar44,1000,0);
          *(undefined4 *)(param_1 + 0x22c) = uVar12;
          puVar38 = *(ushort **)(param_1 + 0x10);
          *(char *)(param_1 + 0x230) = (char)param_4[0xf];
          *(uint *)(param_1 + 0x234) = param_4[2];
          *(uint *)(param_1 + 0x238) = param_4[3];
          if (puVar38 != (ushort *)0x0) {
            func_0x0c4349c0(&uStack_180,0,0x40);
            uVar46 = (uint)*puVar38;
            if (uVar46 == 6) {
LAB_0c1a9db4:
              uStack_208 = uVar57;
              uStack_200 = uVar62;
              if ((fVar55 == 0.0) && (fVar54 == 0.0)) {
                uStack_154 = CONCAT13(2,(undefined3)uStack_154);
                func_0x0c18b3e0(2,0x2c6786fb,0x2c679310);
                puVar38 = (ushort *)&uStack_180;
              }
              else {
                if ((uVar46 - 4 < 2) || (uVar46 == 0xf)) {
                  if (*(int *)(puVar38 + 0x18) != 0 || *(int *)(puVar38 + 0x1a) != 0) {
                    uVar30 = *(uint *)(puVar38 + 0x158);
                    uVar46 = *(uint *)(puVar38 + 0x15a);
                    if ((uVar44 < uVar46 || uVar46 - uVar44 < (uint)(uVar36 <= uVar30)) ||
                       (uVar46 = uVar46 + (0xffffd8ef < uVar30),
                       uVar46 < uVar44 || uVar44 - uVar46 < (uint)(uVar30 + 10000 <= uVar36))) {
                      func_0x0c4349c0(puVar38 + 0x140,0,0x18);
                      func_0x0c4349c0(puVar38 + 0x14c,0,0x18);
                      *(undefined1 *)((int)puVar38 + 0x279) = 0;
                      goto LAB_0c1a9fc0;
                    }
                  }
                  uVar44 = (uint)*(byte *)((int)puVar38 + 0x279) % 3;
                  uVar36 = *(byte *)((int)puVar38 + 0x279) + 1;
                  *(ulonglong *)(puVar38 + uVar44 * 4 + 0x14c) = uVar62;
                  uVar46 = uVar36 & 0xff;
                  *(undefined8 *)(puVar38 + uVar44 * 4 + 0x140) = uVar57;
                  *(char *)((int)puVar38 + 0x279) = (char)uVar36;
                  func_0x0c4006f8(puVar38 + 0x140,uVar46,&uStack_208);
                  func_0x0c4006f8(puVar38 + 0x14c,uVar46,&uStack_200);
                  if (uVar46 == 0xff) {
                    *(undefined1 *)((int)puVar38 + 0x279) = 3;
                  }
                }
LAB_0c1a9fc0:
                *(undefined8 *)(puVar38 + 0x158) = uVar56;
                iVar28 = func_0x0c4007c0(*puVar38,&uStack_208,&uStack_200);
                uVar62 = uStack_200;
                uVar17 = uStack_200._4_4_;
                uVar12 = (undefined4)uStack_200;
                if (iVar28 < 1) {
                  fVar54 = (float)uStack_208;
                  uVar65 = uStack_208._4_4_;
                  uVar56 = func_0x0c486028(fStack_118);
                  uVar57 = func_0x0c486028(iStack_120);
                  uVar58 = func_0x0c486028(fStack_124);
                  uVar59 = func_0x0c486028(fStack_11c);
                  uVar60 = func_0x0c486028(fStack_128);
                  func_0x0c18b3e0(2,0x2c6786fb,0x2c67932c,(undefined8 *)uStack_140,uStack_138,uVar62
                                  ,uStack_130,fVar54,uVar65,uVar60,uVar59,uVar58,uVar57,uVar56);
                  uStack_1cc = 0;
                  fStack_1c8 = 0.0;
                  uStack_1c4 = 0;
                  fStack_1e0 = fStack_124;
                  uStack_1e8 = uStack_140;
                  uVar12 = func_0x0c4866c8(uVar12,uVar17);
                  uStack_1dc = uVar12;
                  uVar17 = func_0x0c4866c8(fVar54,uVar65);
                  uStack_1d4 = 0xbf800000;
                  fStack_1d0 = fStack_11c;
                  fStack_1c8 = *(float *)(puVar38 + 8) / 100.0;
                  uStack_1c4 = CONCAT22(uStack_1c4._2_2_,*puVar38);
                  uStack_1d8 = uVar17;
                  func_0x0c18788a(puVar38 + 0x18,&uStack_140,0x48);
                  uStack_1f8 = func_0x0c4052e0(*(undefined4 *)(puVar38 + 0x80),&uStack_1e8);
                  fVar55 = (float)uStack_1f8;
                  fStack_170 = fVar54;
                  uStack_16c = uVar65;
                  fStack_168 = *(float *)(puVar38 + 0xfc);
                  fVar54 = *(float *)(puVar38 + 0x104);
                  bVar49 = fVar55 < fVar54 == (NAN(fVar55) || NAN(fVar54));
                  fStack_158 = (float)((uint)(fVar55 != fVar54 && bVar49) * (int)fVar55 +
                                      (uint)(fVar55 == fVar54 || !bVar49) * (int)fVar54);
                  uStack_15c = *(undefined4 *)(puVar38 + 0x102);
                  fStack_150 = *(float *)(puVar38 + 0x108);
                  uStack_14c = *(uint *)(puVar38 + 0x10a);
                  iStack_148 = *(int *)(puVar38 + 0x10c);
                  uVar36 = (uint)*puVar38;
                  uStack_178 = uVar62;
                  uStack_180 = uStack_140;
                  if ((uVar36 - 4 < 2) || (0x2c5 < uVar36)) {
                    fStack_144 = *(float *)(puVar38 + 0xec);
                    if ((uVar36 == 6) || (0x2c5 < uVar36)) goto LAB_0c1aa140;
LAB_0c1aa21c:
                    uStack_160 = *(undefined4 *)(puVar38 + 0x100);
                    fStack_164 = *(float *)(puVar38 + 0xfe);
                  }
                  else {
                    fStack_144 = fStack_158;
                    if (uVar36 != 6) goto LAB_0c1aa21c;
LAB_0c1aa140:
                    iVar28 = *(int *)(puVar38 + 0x82);
                    fStack_164 = extraout_s3;
                    uStack_160 = extraout_s2;
                    if ((iVar28 != 0) && (-1 < (int)((uint)(fStack_11c < 0.0) << 0x1f))) {
                      sVar7 = *(short *)(iVar28 + 8);
                      bVar49 = fStack_11c < 25.0 == NAN(fStack_11c);
                      fVar54 = (float)((uint)(fStack_11c != 25.0 && bVar49) * 0x41c80000 +
                                      (uint)(fStack_11c == 25.0 || !bVar49) * (int)fStack_11c);
                      if (sVar7 < 1) {
                        *(float *)(iVar28 + 0xc) = fStack_11c;
                        fVar50 = extraout_s13;
                      }
                      else {
                        iVar13 = iVar28 + ((uint)(int)(short)(sVar7 + -1) % 3) * 4;
                        fVar50 = fStack_11c - *(float *)(iVar13 + 0xc);
                        if (fVar50 == 0.0 || fVar50 < 0.0 != NAN(fVar50)) {
                          fVar50 = -fVar50;
                        }
                        fVar51 = fStack_11c;
                        if (((int)((uint)(*(float *)(iVar28 + 0x18) < fVar50) << 0x1f) < 0) &&
                           (fStack_11c <= 0.1)) {
                          fVar51 = *(float *)(iVar13 + 0xc);
                        }
                        iVar48 = iVar28 + (sVar7 % 3) * 4;
                        *(float *)(iVar48 + 0xc) = fVar51;
                        if (sVar7 != 1) {
                          uStack_1c0._0_4_ = 0;
                          if (sVar7 == 2) {
                            iVar29 = -1;
                          }
                          else {
                            iVar29 = (int)(char)(sVar7 % 3);
                          }
                          iVar29 = func_0x0c440014(*(undefined4 *)(iVar28 + 0x1c),iVar28 + 0xc,
                                                   iVar29,&uStack_1c0);
                          if (iVar29 == 0) {
                            *(uint *)(iVar13 + 0xc) = (uint)uStack_1c0;
                          }
                          fVar50 = 3.0;
                          *(float *)(iVar13 + 0xc) =
                               (*(float *)(iVar28 + 0xc) + 0.0 + *(float *)(iVar28 + 0x10) +
                               *(float *)(iVar28 + 0x14)) / 3.0;
                          pfVar31 = *(float **)(iVar28 + 4);
                          if (pfVar31 != (float *)0x0) {
                            fVar54 = pfVar31[1];
                            fVar52 = pfVar31[7] * 0.0 + fVar54 * *pfVar31;
                            fVar51 = pfVar31[3] + fVar54 * fVar54 * pfVar31[5];
                            fVar54 = pfVar31[2];
                            fVar50 = fVar51 * fVar54;
                            fVar50 = fVar50 / (pfVar31[4] + fVar54 * fVar50);
                            *pfVar31 = fVar52 + fVar50 * (*(float *)(iVar48 + 0xc) - fVar52);
                            pfVar31[6] = fVar50;
                            pfVar31[5] = fVar51 * (-fVar54 * fVar50 + 1.0);
                            if (*(undefined4 **)(iVar28 + 4) != (undefined4 *)0x0) {
                              *(undefined4 *)(iVar13 + 0xc) = **(undefined4 **)(iVar28 + 4);
                            }
                          }
                          fVar54 = *(float *)(iVar13 + 0xc);
                          bVar49 = fVar54 < 25.0 == NAN(fVar54);
                          fVar54 = (float)((uint)(fVar54 != 25.0 && bVar49) * 0x41c80000 +
                                          (uint)(fVar54 == 25.0 || !bVar49) * (int)fVar54);
                        }
                      }
                      iVar13 = (uint)(fVar54 < 0.1) << 0x1f;
                      fStack_164 = 0.0;
                      if (*(int *)(iVar28 + 8) < 0x10000) {
                        iVar48 = *(int *)(iVar28 + 8) + 1;
                      }
                      else {
                        iVar48 = 2;
                      }
                      if (-1 < iVar13) {
                        fVar50 = fVar54;
                      }
                      fStack_150 = fVar50;
                      if (iVar13 < 0) {
                        fStack_150 = fStack_164;
                      }
                      *(int *)(iVar28 + 8) = iVar48;
                      if (-1 < (int)((uint)(fStack_150 < 0.1) << 0x1f)) {
                        fStack_164 = 1.0 / fVar54;
                      }
                    }
                  }
                  fVar54 = fStack_158;
                  if ((fStack_158 <= 0.01) || (fStack_164 <= 0.01)) {
                    fStack_150 = 0.0;
                    fStack_164 = 0.0;
                  }
                  func_0x0c486028(fStack_164);
                  func_0x0c486028(fStack_150);
                  func_0x0c486028(fVar55);
                  func_0x0c486028(fVar54);
                  func_0x0c4866c8(fStack_170,uStack_16c);
                  func_0x0c486028();
                  func_0x0c4866c8((float)uStack_178,uStack_178._4_4_);
                  func_0x0c486028();
                  func_0x0c486028(uVar17);
                  func_0x0c486028(uVar12);
                  func_0x0c18b3e0(1,0x2c6786fb,0x2c679364);
                  func_0x0c18788a(puVar38 + 0xf0,&uStack_180,0x40);
                  goto LAB_0c1a9d7c;
                }
LAB_0c1a9d64:
                puVar38 = puVar38 + 0xf0;
              }
              uStack_1c0._0_4_ = *(int *)puVar38;
              uStack_1c0._4_4_ = *(undefined4 *)(puVar38 + 2);
              uStack_1b8 = *(uint *)(puVar38 + 4);
              uStack_1b4 = *(uint *)(puVar38 + 6);
              fStack_1b0 = *(float *)(puVar38 + 8);
              uStack_1ac = *(undefined4 *)(puVar38 + 10);
              uStack_1a8 = *(ulonglong *)(puVar38 + 0xc);
              uStack_1a0 = *(undefined8 *)(puVar38 + 0x10);
              fStack_198 = *(float *)(puVar38 + 0x14);
              uStack_194 = *(undefined4 *)(puVar38 + 0x16);
              fStack_190 = *(float *)(puVar38 + 0x18);
              uStack_18c = *(uint *)(puVar38 + 0x1a);
              iStack_188 = *(int *)(puVar38 + 0x1c);
              fStack_184 = *(float *)(puVar38 + 0x1e);
              uStack_1c0 = *(undefined8 *)puVar38;
            }
            else {
              if (uVar46 < 0x10) {
                if ((uVar46 != 0) && ((int)((0x8036U >> (uVar46 & 0xff)) << 0x1f) < 0)) {
                  if (*(int *)(puVar38 + 0x14) != 0 || *(int *)(puVar38 + 0x16) != 0)
                  goto LAB_0c1a9db4;
                  goto LAB_0c1a9d64;
                }
              }
              else if (uVar46 == 0x2c6) goto LAB_0c1a9db4;
              uStack_154 = CONCAT13(1,(undefined3)uStack_154);
LAB_0c1a9d7c:
              uStack_1b8 = (uint)(float)uStack_178;
              uStack_1b4 = uStack_178._4_4_;
              fStack_1b0 = fStack_170;
              uStack_1ac = uStack_16c;
              uStack_1a8 = CONCAT44(fStack_164,fStack_168);
              uStack_1a0 = CONCAT44(uStack_15c,uStack_160);
              fStack_198 = fStack_158;
              uStack_194 = uStack_154;
              fStack_190 = fStack_150;
              uStack_18c = uStack_14c;
              iStack_188 = iStack_148;
              fStack_184 = fStack_144;
              uStack_1c0 = uStack_180;
            }
            uVar56 = func_0x0c18c7c4();
            func_0x0c486028(uStack_1a0._4_4_);
            func_0x0c486028((undefined4)uStack_1a0);
            func_0x0c486028(fStack_190);
            func_0x0c486028(uStack_1a8._4_4_);
            func_0x0c486028(iStack_188);
            func_0x0c486028(uStack_18c);
            func_0x0c486028((undefined4)uStack_1a8);
            func_0x0c486028(fStack_198);
            iVar28 = (int)uStack_194._3_1_;
            uVar57 = func_0x0c486028(fStack_11c);
            uVar58 = func_0x0c486028(iStack_120);
            uVar59 = func_0x0c486028(fStack_124);
            uVar60 = func_0x0c486028(fStack_128);
            func_0x0c19a874(param_1,0,0x2c67938d,uStack_140._4_4_,uVar56,uStack_140,uStack_138,
                            uStack_130,uVar60,uVar59,uVar58,uVar57,iVar28);
            if (*(char *)(param_1 + 0x270) != '\0') {
              uStack_1a8 = uStack_1a8 & 0xffffffff;
              fStack_190 = 0.0;
              uStack_1a0 = 0;
            }
            on_notification_hr_destroy(param_1,&uStack_1c0);
          }
          iVar28 = iRam200be768;
          uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
          if (*(int *)(param_1 + 0x14) != 0) {
            iVar13 = func_0x0c401790(*(int *)(param_1 + 0x14),&uStack_140);
            iVar28 = iRam200be768;
            uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
            if (iVar13 != 0) {
              func_0x0c06b0e8(3,0x2c6793ec,0x2c676d30,iVar13);
              iVar28 = iRam200be768;
              uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
            }
          }
          goto LAB_0c1a9ac6;
        }
        if (param_2 != 0x2c5ebaac) {
          if (param_2 != 0x2c5eba9c) {
            if (param_2 == 0x2c676448) {
              *(uint *)(param_1 + 0xa8) = param_4[9];
              iVar28 = iRam200be768;
              uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
            }
            else if (param_2 == 0x2c676470) {
              FUN_0c1a6c08((float)(ushort)param_4[5],param_4[3],param_4[4]);
              func_0x0c187988(param_1,0x2c676470,0);
              func_0x0c187988(param_1,0x2c676460,0);
              uVar56 = func_0x0c486028(param_4[4]);
              func_0x0c06b0e8(6,0x2c6795cb,0x2c676d30,(short)param_4[5],uVar56,uVar56,
                              (short)param_4[5],*(undefined2 *)((int)param_4 + 0x1a),
                              (short)param_4[7]);
              iVar28 = iRam200be768;
              uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
            }
            else if (param_2 == 0x2c676460) {
              FUN_0c1a6c08(param_4[3],param_4[5],param_4[4]);
              iVar28 = iRam200be768;
              uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
            }
            else {
              if (param_2 == 0x2c673054) {
                if (iRam200a1ab4 != 0) {
                  FUN_0c1a67c4();
                }
                card_index(param_1);
                draw_point(param_1);
                *(float *)(param_1 + 0x2a0) =
                     *(float *)(param_1 + 0x2a0) +
                     (*(float *)(param_1 + 0x29c) - *(float *)(param_1 + 0x298));
              }
              else {
                if (param_2 == 0x2c63c568) {
                  uVar56 = func_0x0c486028(*(undefined4 *)(param_1 + 0x298));
                  iVar28 = func_0x0c4865bc((int)uVar56,(int)((ulonglong)uVar56 >> 0x20),0x47ae147b,
                                           0x3f747ae1);
                  if (iVar28 != 0) {
                    *(uint *)(param_1 + 0x298) = param_4[6];
                  }
                  *(uint *)(param_1 + 0x29c) = param_4[6];
                  iVar28 = iRam200be768;
                  uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
                  goto LAB_0c1a9ac6;
                }
                if (param_2 == 0x2c673044) {
                  if ((char)param_4[2] == '\x01') {
                    on_destroy_failure(param_1,*(undefined2 *)((int)param_4 + 10));
                    FUN_0c1a6b88(param_1);
                    iVar28 = iRam200be768;
                    uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
                  }
                  goto LAB_0c1a9ac6;
                }
                if (param_2 != 0x2c67305c) {
                  if (param_2 == 0x2c6763f0) {
                    if (iRam200a1ab4 == 2) {
                      func_0x0c4349f0(&uStack_140,param_4,0x48);
                      uVar30 = param_4[0xb];
                      cVar26 = *(char *)((int)param_4 + 0x12);
                      cVar24 = *(char *)((int)param_4 + 0x33);
                      uVar16 = param_4[0x10];
                      uVar36 = param_4[10];
                      uVar22 = param_4[2];
                      uVar32 = param_4[3];
                      fVar54 = (float)param_4[7];
                      uVar18 = param_4[9];
                      sVar7 = *(short *)((int)param_4 + 0x16);
                      uVar44 = param_4[8];
                      uVar46 = param_4[0xc];
                      cVar4 = *(char *)((int)param_4 + 0x31);
                      cVar5 = *(char *)((int)param_4 + 0x32);
                      func_0x0c06b0e8(6,0x2c6795fc,0x2c676d30);
                      if ((char)uVar36 == '\0') {
                        uVar56 = func_0x0c18c804();
                        *(undefined8 *)(param_1 + 0x2d8) = uVar56;
                        if (cVar26 != 0) {
                          *(float *)(param_1 + 0x2e0) = (float)(longlong)(int)cVar26;
                        }
                        bVar49 = fVar54 != 0.0;
                        if (bVar49) {
                          *(char *)(param_1 + 0x2e8) = (char)uVar44;
                        }
                        *(short *)(param_1 + 0x2f8) = sVar7 + *(short *)(param_1 + 0x2f8);
                        psVar42 = (short *)(param_1 + 0x2ea);
                        if (bVar49) {
                          *(float *)(param_1 + 0x2e4) = fVar54;
                        }
                        if (bVar49) {
                          *(uint *)(param_1 + 0x2fc) = uVar18;
                        }
                        *(undefined2 *)(param_1 + 0x2ea) = 0;
                        psVar21 = psVar42;
                        do {
                          psVar21 = psVar21 + 1;
                          *(short *)(param_1 + 0x2ea) = *(short *)(param_1 + 0x2ea) + *psVar21;
                          func_0x0c06b0e8(6,0x2c67960c,0x2c676d30);
                        } while ((short *)(param_1 + 0x2f8) != psVar21);
                        uVar27 = 0;
                        do {
                          psVar42 = psVar42 + 1;
                          uVar27 = uVar27 + *psVar42;
                        } while ((short *)(param_1 + 0x2f8) != psVar42);
                        if (uVar27 < 0xd2) {
                          cVar26 = '\0';
                        }
                        else if (uVar27 < 0x1ea) {
                          cVar26 = '\x01';
                        }
                        else {
                          bVar49 = uVar27 < 0x3d4;
                          if (bVar49) {
                            uVar27 = 2;
                          }
                          cVar26 = (char)uVar27;
                          if (!bVar49) {
                            cVar26 = '\x03';
                          }
                        }
                        *(char *)(param_1 + 0x2fa) = cVar26 + '\x01';
                        *(char *)(param_1 + 0x304) = (char)uVar46;
                        *(uint *)(param_1 + 0x300) = uVar30;
                        *(char *)(param_1 + 0x305) = cVar4;
                        if ((cVar5 != '\0') && (*(short *)(param_1 + 0x210) == 1)) {
                          uVar6 = *(undefined1 *)(param_1 + 0x315);
                          *(char *)(param_1 + 0x315) = cVar5;
                          *(undefined1 *)(param_1 + 0x314) = uVar6;
                          *(char *)(param_1 + 0x316) = cVar24;
                        }
                        *(uint *)(param_1 + 0x308) = uVar16;
                        iVar28 = 0;
                        do {
                          if ((uStack_10c & 0xffff) != 0) {
                            *(undefined2 *)(param_1 + 0x30c + iVar28 * 2) =
                                 *(undefined2 *)((int)&uStack_10c + iVar28 * 2);
                          }
                          iVar28 = iVar28 + 1;
                        } while (iVar28 != 4);
                        *(uint *)(param_1 + 0x318) = uVar22;
                        *(uint *)(param_1 + 0x31c) = uVar32;
                        (**(code **)(*piRam200be704 + 4))();
                      }
                      else {
                        *(char *)(param_1 + 0x304) = (char)uVar46;
                        *(uint *)(param_1 + 0x300) = uVar30;
                        *(char *)(param_1 + 0x305) = cVar4;
                      }
                      draw_point(param_1);
                      iVar28 = iRam200be768;
                      uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
                    }
                  }
                  else if (param_2 == 0x2c6784b8) {
                    uVar36 = *param_4;
                    uVar44 = param_4[1];
                    fVar54 = (float)param_4[4];
                    fVar55 = fVar54 - (float)*(uint *)(param_1 + 0x2b4);
                    iVar28 = (uint)(0.0 < fVar55) * (int)fVar55;
                    fVar55 = (float)param_4[7];
                    *(short *)(param_1 + 0x98) = *(short *)(param_1 + 0x98) + (short)iVar28;
                    *(uint *)(param_1 + 0x2b4) = (uint)(0.0 < fVar54) * (int)fVar54;
                    iRam200be6d0 = iRam200be6d0 + iVar28;
                    uVar57 = func_0x0c486028(fVar54);
                    func_0x0c06b0e8(7,0x2c67961f,0x2c676d30);
                    if (iRam200a1ab4 == 0) {
                      *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + iVar28;
                      *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + iVar28;
                      *(int *)(param_1 + 0x278) = *(int *)(param_1 + 0x278) + iVar28;
                    }
                    bVar49 = cRam200be441 == '\x01';
                    *(char *)(param_1 + 0xd) = cRam200be441;
                    uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
                    iVar28 = iRam200be768;
                    if (bVar49) {
                      func_0x0c446d98((fVar55 * 1000.0) / 60.0,*(undefined4 *)(param_1 + 0x2c),0,
                                      uVar36,uVar44,uVar57);
                      uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
                      iVar28 = iRam200be768;
                    }
                  }
                  goto LAB_0c1a9ac6;
                }
                if (*(char *)((int)param_4 + 0xd) != '\x03') goto LAB_0c1a9ac6;
                if (iRam200a1ab4 != 0) {
                  FUN_0c1a67c4();
                  on_destroy_failure(param_1,0x5a0);
                }
              }
              FUN_0c1a668c(param_1 + 0x1f0);
              func_0x0c4349c0(0x200be6c8,0,0x38);
              uVar56 = func_0x0c18c804();
              iVar28 = iRam200be768;
            }
            goto LAB_0c1a9ac6;
          }
          fVar50 = (float)param_4[2];
          fVar54 = ABS(fVar50);
          fVar51 = (float)param_4[3];
          fVar55 = (float)param_4[4];
          if (((fVar54 != 200.0 && fVar54 < 200.0 == NAN(fVar54)) ||
              (fVar54 = ABS(fVar51), fVar54 != 200.0 && fVar54 < 200.0 == NAN(fVar54))) ||
             (fVar54 = ABS(fVar55), fVar54 != 200.0 && fVar54 < 200.0 == NAN(fVar54))) {
            func_0x0c486028(fVar55);
            func_0x0c486028(fVar51);
            func_0x0c486028(fVar50);
            func_0x0c486a24(*param_4,param_4[1],1000,0);
            func_0x0c06b0e8(3,0x2c677dd6,0x2c676d30);
            iVar28 = iRam200be768;
            uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
            goto LAB_0c1a9ac6;
          }
          if (*(int *)(param_1 + 0x10) == 0) {
            if (*(char *)(param_1 + 0x34) != '\0') {
              iVar28 = func_0x0c4064f8(fVar50,fVar51,fVar55,*(undefined4 *)(param_1 + 0x30),
                                       *(undefined4 *)(param_1 + 0x1f0));
              func_0x0c18c7c4();
              func_0x0c486028(*(undefined4 *)(param_1 + 500));
              func_0x0c486028(param_4[4]);
              func_0x0c486028(param_4[3]);
              func_0x0c486028(param_4[2]);
              func_0x0c486a24(*param_4,param_4[1],1000,0);
              func_0x0c19a874(param_1,0,0x2c679552);
              if (iVar28 != 0) {
                func_0x0c06b0e8(3,0x2c679577,0x2c676d30);
              }
            }
          }
          else {
            uVar36 = param_4[1];
            pcVar41 = *(char **)(*(int *)(param_1 + 0x10) + 0x22c);
            if ((pcVar41 != (char *)0x0) && (uVar36 != 0 || uVar36 < (999 < *param_4))) {
              lVar63 = func_0x0c486a24(*param_4,uVar36,1000,0);
              uVar36 = (uint)((ulonglong)lVar63 >> 0x20);
              uVar46 = *(uint *)(pcVar41 + 0x8e8);
              uVar44 = *(uint *)(pcVar41 + 0x8ec);
              if (uVar44 < uVar36 || uVar36 - uVar44 < (uint)(uVar46 <= (uint)lVar63)) {
                if (uVar46 != 0 || uVar44 != 0) {
                  if (lVar63 == *(longlong *)(pcVar41 + 0x8e8)) {
                    *(ushort *)(pcVar41 + 0x8f0) = *(ushort *)(pcVar41 + 0x8f0) + 1;
                  }
                  else {
                    uVar36 = (uint)*(ushort *)(pcVar41 + 0x8f0) + *(int *)(pcVar41 + 0x8f4);
                    *(uint *)(pcVar41 + 0x8f4) = uVar36;
                    uVar46 = (*(int *)(pcVar41 + 0x8f8) + (uint)lVar63) - uVar46;
                    *(uint *)(pcVar41 + 0x8f8) = uVar46;
                    if (999 < uVar46) {
                      if (((uVar46 < 10000) && (uVar36 < 200)) &&
                         ((fVar54 = (float)(longlong)(int)(uVar36 * 1000) /
                                    (float)(longlong)(int)uVar46, fVar54 < 22.5 == NAN(fVar54) &&
                          (fVar54 <= 27.5)))) {
                        if ((byte)pcVar41[0x956] < 0x1e) {
                          pcVar41[0x956] = pcVar41[0x956] + 1;
                        }
                        uVar44 = (uint)(byte)pcVar41[0x956];
                        pcVar23 = pcVar41 + uVar44 + 0x937;
                        pcVar47 = pcVar41 + (uVar44 + 0x47d) * 2;
                        while (0 < (int)(pcVar23 + (-0x938 - (int)pcVar41))) {
                          *pcVar23 = pcVar23[-1];
                          *(undefined2 *)pcVar47 = *(undefined2 *)(pcVar47 + -2);
                          pcVar23 = pcVar23 + -1;
                          pcVar47 = pcVar47 + -2;
                        }
                        pcVar41[0x938] = (char)uVar36;
                        *(short *)(pcVar41 + 0x8fc) = (short)uVar46;
                        if (9 < uVar44) {
                          uVar36 = 0;
                          iVar28 = 0;
                          pbVar35 = (byte *)(pcVar41 + 0x937);
                          puVar38 = (ushort *)(pcVar41 + 0x8fa);
                          while ((int)(pbVar35 + (-0x937 - (int)pcVar41)) < (int)uVar44) {
                            pbVar35 = pbVar35 + 1;
                            iVar28 = iVar28 + (uint)*pbVar35;
                            puVar38 = puVar38 + 1;
                            uVar36 = uVar36 + *puVar38;
                          }
                          *(float *)(pcVar41 + 0x958) = (float)(uint)(iVar28 * 1000) / (float)uVar36
                          ;
                        }
                      }
                      pcVar41[0x8f4] = '\0';
                      pcVar41[0x8f5] = '\0';
                      pcVar41[0x8f6] = '\0';
                      pcVar41[0x8f7] = '\0';
                      pcVar41[0x8f8] = '\0';
                      pcVar41[0x8f9] = '\0';
                      pcVar41[0x8fa] = '\0';
                      pcVar41[0x8fb] = '\0';
                    }
                    pcVar41[0x8f0] = '\x01';
                    pcVar41[0x8f1] = '\0';
                  }
                }
                *(longlong *)(pcVar41 + 0x8e8) = lVar63;
                func_0x0c4349c0(&uStack_140,0,0x12);
                bVar43 = pcVar41[0xb];
                bVar25 = bVar43;
                if (bVar43 < 3) {
                  bVar25 = bVar43 + 1;
                }
                if (bVar43 < 3) {
                  pcVar41[0xb] = bVar25;
                }
                uVar44 = (uint)(byte)pcVar41[0xb];
                pcVar23 = pcVar41 + (uVar44 + 0x191) * 2;
                uVar36 = uVar44;
                while (uVar36 = uVar36 - 1, 0 < (int)uVar36) {
                  *(undefined2 *)pcVar23 = *(undefined2 *)(pcVar23 + -2);
                  *(undefined2 *)(pcVar23 + 6) = *(undefined2 *)(pcVar23 + 4);
                  *(undefined2 *)(pcVar23 + 0xc) = *(undefined2 *)(pcVar23 + 10);
                  pcVar23 = pcVar23 + -2;
                }
                sVar7 = (short)(int)((fVar50 * 1024.0) / 9.8);
                sVar9 = (short)(int)((fVar51 * 1024.0) / 9.8);
                sVar10 = (short)(int)((fVar55 * 1024.0) / 9.8);
                *(short *)(pcVar41 + 0x324) = sVar7;
                *(short *)(pcVar41 + 0x32a) = sVar9;
                *(short *)(pcVar41 + 0x330) = sVar10;
                if (2 < uVar44) {
                  func_0x0c45cf5c(pcVar41 + 0x324,&uStack_140);
                  func_0x0c45cf5c(pcVar41 + 0x32a,(int)&uStack_140 + 6);
                  func_0x0c45cf5c(pcVar41 + 0x330,(int)&uStack_138 + 4);
                }
                uStack_140._0_4_ = (undefined8 *)CONCAT22(sVar9,sVar7);
                uStack_140._4_4_ = (float)CONCAT22(uStack_140._6_2_,sVar10);
                if (*(int *)(pcVar41 + 0x10) == 0) {
                  psVar42 = (short *)&uStack_140;
                  pcVar23 = pcVar41;
                  do {
                    pcVar47 = pcVar23 + 0x140;
                    pcVar3 = pcVar23 + 0x144;
                    pcVar23 = pcVar23 + 0x14;
                    **(float **)pcVar3 = (float)(longlong)(int)*psVar42 / **(float **)pcVar47;
                    psVar42 = psVar42 + 1;
                  } while (pcVar23 != pcVar41 + 0x3c);
                }
                pfVar31 = (float *)&uStack_1e8;
                psVar42 = (short *)&uStack_140;
                pcVar23 = pcVar41 + 0x138;
                do {
                  pcVar47 = pcVar23 + 0x14;
                  func_0x0c45cdc4((float)(longlong)(int)*psVar42,pcVar23);
                  psVar42 = psVar42 + 1;
                  pcVar23 = pcVar47;
                } while (pcVar41 + 0x174 != pcVar47);
                iVar28 = *(int *)(pcVar41 + 0x10);
                pcVar23 = pcVar41 + 0x1ea;
                uVar44 = iVar28 + 1;
                uStack_1c0._0_4_ = 0;
                uStack_1c0._4_4_ = 0;
                uVar36 = uVar44;
                if (0x33 < uVar44) {
                  uVar36 = 0x34;
                }
                uStack_180._0_4_ = (undefined8 *)0x0;
                uStack_180._4_4_ = 0;
                uStack_140._0_4_ = (undefined8 *)0x0;
                uStack_140._4_4_ = 0.0;
                uStack_1b8 = 0;
                uStack_178 = uStack_178 & 0xffffffff00000000;
                uStack_138._0_4_ = 0.0;
                do {
                  pcVar47 = pcVar23 + uVar36 * 6 + -0x1ea;
                  for (iVar13 = uVar36 - 1; 0 < iVar13; iVar13 = iVar13 + -1) {
                    *(undefined2 *)(pcVar47 + 0x1e6) = *(undefined2 *)(pcVar47 + 0x1e0);
                    pcVar47 = pcVar47 + -6;
                  }
                  fVar54 = *pfVar31;
                  pfVar31 = pfVar31 + 1;
                  pcVar23 = pcVar23 + 2;
                  *(short *)pcVar23 = (short)(int)fVar54;
                } while (pcVar41 + 0x1f0 != pcVar23);
                if (uVar44 % 0xc == 0) {
                  pcVar23 = pcVar41 + 0x1a;
                  piVar19 = (int *)&uStack_1c0;
                  do {
                    iVar13 = 0;
                    pcVar47 = pcVar23 + -0x1a;
                    while( true ) {
                      if ((int)uVar36 <= iVar13) break;
                      iVar13 = iVar13 + 1;
                      *piVar19 = (int)*(short *)(pcVar47 + 0x1ec) + *piVar19;
                      pcVar47 = pcVar47 + 6;
                    }
                    iVar13 = *piVar19 / (int)uVar36;
                    if (iVar13 < -30000) {
                      uVar11 = 0x8ad0;
                    }
                    else if (iVar13 < 0x7531) {
                      uVar11 = (undefined2)iVar13;
                    }
                    else {
                      uVar11 = 30000;
                    }
                    pcVar23 = pcVar23 + 2;
                    *(undefined2 *)pcVar23 = uVar11;
                    *piVar19 = iVar13;
                    piVar19 = piVar19 + 1;
                  } while (pcVar41 + 0x20 != pcVar23);
                  fVar54 = 0.0;
                  iVar13 = 0;
                  pfStack_21c = (float *)(pcVar41 + 0x24);
                  iVar48 = 0;
                  piVar19 = (int *)&uStack_180;
                  pfVar31 = pfStack_21c;
                  do {
                    pfVar33 = pfVar31 + -9;
                    do {
                      pfVar34 = pfVar33 + 3;
                      pfVar33[0xc] = pfVar33[0xf];
                      fVar54 = fVar54 + pfVar33[0xf];
                      pfVar33 = pfVar34;
                    } while (pfVar34 != pfVar31 + 0x30);
                    iVar29 = 0;
                    pcVar23 = pcVar41 + iVar48 * 2;
                    while( true ) {
                      iVar20 = *piVar19;
                      if ((int)uVar36 <= iVar29) break;
                      iVar29 = iVar29 + 1;
                      iVar45 = (int)*(short *)(pcVar23 + 0x1ec) -
                               *(int *)((int)&uStack_1c0 + iVar48 * 4);
                      *piVar19 = iVar45 * iVar45 + iVar20;
                      pcVar23 = pcVar23 + 6;
                    }
                    if (iVar13 < iVar20) {
                      iVar13 = iVar20;
                    }
                    fVar55 = (float)func_0x0c401ed8((float)(longlong)iVar20 /
                                                    (float)(longlong)(int)uVar36);
                    fVar54 = fVar54 + fVar55;
                    fVar50 = fVar54 / 20.0;
                    *pfVar31 = fVar55;
                    iVar48 = iVar48 + 1;
                    pfVar31[0x3f] = fVar50;
                    bVar49 = fVar50 < 500.0 == NAN(fVar50);
                    pfVar31[0x3c] = fVar55;
                    pfVar31[0x42] =
                         (float)((uint)(fVar50 != 500.0 && bVar49) * 0x43160000 +
                                (uint)(fVar50 == 500.0 || !bVar49) * 0x42c80000);
                    piVar19 = piVar19 + 1;
                    pfVar31 = pfVar31 + 1;
                  } while (iVar48 != 3);
                  iVar48 = 0;
                  pcVar23 = pcVar41;
                  piVar19 = (int *)&uStack_140;
                  do {
                    iVar29 = 1;
                    pcVar47 = pcVar23;
                    while (iVar29 < (int)(uVar36 - 1)) {
                      sVar8 = *(short *)(pcVar47 + 0x1f2);
                      iVar29 = iVar29 + 1;
                      if (*(short *)(pcVar47 + 0x1ec) < sVar8) {
                        if (*(short *)(pcVar47 + 0x1f8) < sVar8) {
LAB_0c1ab4d0:
                          *piVar19 = *piVar19 + 1;
                        }
                      }
                      else if ((sVar8 < *(short *)(pcVar47 + 0x1ec)) &&
                              (sVar8 < *(short *)(pcVar47 + 0x1f8))) goto LAB_0c1ab4d0;
                      pcVar47 = pcVar47 + 6;
                    }
                    pcVar23 = pcVar23 + 2;
                    if (iVar48 < *piVar19) {
                      iVar48 = *piVar19;
                    }
                    piVar19 = piVar19 + 1;
                  } while (pcVar23 != pcVar41 + 6);
                  if (iVar13 == 0) {
                    pcVar41[3] = '\0';
                  }
                  else {
                    iVar29 = (iVar13 << 2) / 5;
                    fVar54 = -1e+07;
                    iVar20 = 0;
                    piStack_22c = (int *)&uStack_180;
                    do {
                      iVar45 = *piStack_22c;
                      fVar55 = (float)(longlong)iVar45 / (float)(longlong)iVar13;
                      if (iVar48 != 0) {
                        fVar55 = fVar55 - (float)(longlong)*(int *)((int)&uStack_140 + iVar20 * 4) /
                                          (float)(longlong)iVar48;
                      }
                      if (fVar55 != fVar54 && fVar55 < fVar54 == (NAN(fVar55) || NAN(fVar54))) {
                        if (iVar29 < iVar45) {
                          fVar54 = fVar55;
                        }
                        if (iVar29 < iVar45) {
                          pcVar41[3] = (char)iVar20;
                        }
                      }
                      iVar20 = iVar20 + 1;
                      piStack_22c = piStack_22c + 1;
                    } while (iVar20 != 3);
                  }
                  bVar43 = 0;
                  fVar55 = 0.0;
                  fVar54 = 1e+08;
                  while (uVar44 = (uint)bVar43, (int)uVar44 < (int)uVar36) {
                    bVar43 = bVar43 + 1;
                    fVar50 = (float)func_0x0c401ed8((float)(longlong)
                                                           ((int)*(short *)(pcVar41 +
                                                                           uVar44 * 6 + 0x1f0) *
                                                           (int)*(short *)(pcVar41 +
                                                                          uVar44 * 6 + 0x1f0)) +
                                                    (float)(longlong)
                                                           ((int)*(short *)(pcVar41 +
                                                                           uVar44 * 6 + 0x1ee) *
                                                           (int)*(short *)(pcVar41 +
                                                                          uVar44 * 6 + 0x1ee)) +
                                                    (float)(longlong)
                                                           ((int)*(short *)(pcVar41 +
                                                                           uVar44 * 6 + 0x1ec) *
                                                           (int)*(short *)(pcVar41 +
                                                                          uVar44 * 6 + 0x1ec)) + 0.0
                                                   );
                    bVar49 = fVar50 < fVar55 == (NAN(fVar50) || NAN(fVar55));
                    fVar55 = (float)((uint)(fVar50 != fVar55 && bVar49) * (int)fVar50 +
                                    (uint)(fVar50 == fVar55 || !bVar49) * (int)fVar55);
                    if ((int)((uint)(fVar50 < fVar54) << 0x1f) < 0) {
                      fVar54 = fVar50;
                    }
                  }
                  fVar55 = fVar55 - fVar54;
                  if (fVar55 < 0.0 == NAN(fVar55)) {
                    iVar13 = (uint)(0.0 < fVar55 + 0.5) * (int)(fVar55 + 0.5);
                  }
                  else {
                    iVar13 = 0;
                  }
                  *(int *)(pcVar41 + 0x18) = iVar13;
                  if ((uVar36 == 0x34) && ((int)((uint)(fVar55 < 160.0) << 0x1f) < 0)) {
                    pcVar23 = pcVar41 + 5;
                    pcVar47 = pcVar41 + 0x7dc;
                    uStack_218 = 0;
                    do {
                      func_0x0c4665ee(pcVar41,uStack_218 & 0xff);
                      pcVar23 = pcVar23 + 1;
                      *pcVar23 = '\0';
                      *(undefined4 *)(pcVar41 + 0x8d0) = *(undefined4 *)(pcVar41 + 0x8e8);
                      *(undefined4 *)(pcVar41 + 0x8d4) = *(undefined4 *)(pcVar41 + 0x8ec);
                      pcVar41[0x81c] = '\0';
                      pcVar41[0x81d] = '\0';
                      pcVar41[0x81e] = '\0';
                      pcVar41[0x81f] = '\0';
                      pcVar41[0x818] = '\0';
                      pcVar41[0x870] = '\0';
                      pcVar41[0x871] = '\0';
                      pcVar41[0x872] = '\0';
                      pcVar41[0x873] = '\0';
                      pcVar41[0x874] = '\0';
                      uStack_218 = uStack_218 + 1;
                      pcVar47[0xc] = -0x80;
                      pcVar47[0xd] = -0x6a;
                      pcVar47[0xe] = '\x18';
                      pcVar47[0xf] = 'K';
                      pcVar47[0] = '\0';
                      pcVar47[1] = '\0';
                      pcVar47[2] = '\0';
                      pcVar47[3] = '\0';
                      pcVar47[0x10] = '\0';
                      pcVar47[0x11] = '\0';
                      pcVar47[0x12] = '\0';
                      pcVar47[0x13] = '\0';
                      pcVar47[4] = '\0';
                      pcVar47[5] = '\0';
                      pcVar47[6] = '\0';
                      pcVar47[7] = '\0';
                      pcVar47[8] = '\0';
                      pcVar47[9] = '\0';
                      pcVar47[10] = '\0';
                      pcVar47[0xb] = '\0';
                      pcVar47 = pcVar47 + 0x14;
                    } while (uStack_218 != 3);
                    pcVar41[0x14] = '\0';
                    pcVar41[0x15] = '\0';
                    pcVar41[0x16] = '\0';
                    pcVar41[0x17] = '\0';
                    pcVar41[0xc] = '\0';
                    pcVar41[0x8a0] = '\0';
                    pcVar41[0x8a1] = '\0';
                    pcVar41[0x8a2] = '\0';
                    pcVar41[0x8a3] = '\0';
                    pcVar41[0x8bc] = '\0';
                    pcVar41[0x8a4] = '\0';
                    pcVar41[0x8a5] = '\0';
                    pcVar41[0x8a6] = '\0';
                    pcVar41[0x8a7] = '\0';
                  }
                  pfVar31 = (float *)(pcVar41 + 0x7dc);
                  if (pcVar41[5] == '\x01') {
                    bVar49 = false;
                    pfVar33 = pfVar31;
LAB_0c1ab18e:
                    fVar54 = *pfStack_21c;
                    pfStack_21c = pfStack_21c + 1;
                    uVar56 = func_0x0c486028(*pfVar33);
                    iVar13 = func_0x0c4865bc((int)uVar56,(int)((ulonglong)uVar56 >> 0x20),0xeb1c432d
                                             ,0x3f1a36e2);
                    if (iVar13 != 0) {
                      *pfVar33 = fVar54;
                      pfVar33[4] = fVar54;
                      pfVar33[3] = fVar54;
                    }
                    fVar55 = (fVar54 - *pfVar33) + (float)*(undefined8 *)(pfVar33 + 1);
                    fVar50 = (float)((ulonglong)*(undefined8 *)(pfVar33 + 1) >> 0x20) -
                             (fVar54 - *pfVar33);
                    iVar13 = (uint)(fVar55 < 0.0) << 0x1f;
                    iVar48 = (uint)(fVar50 < 0.0) << 0x1f;
                    pfVar33[1] = fVar55;
                    if (iVar13 < 0) {
                      pfVar33[3] = fVar54;
                    }
                    if (iVar13 < 0) {
                      pfVar33[1] = 0.0;
                    }
                    pfVar33[2] = fVar50;
                    if (iVar48 < 0) {
                      pfVar33[2] = 0.0;
                    }
                    fVar55 = pfVar33[2];
                    if (iVar48 < 0) {
                      pfVar33[4] = fVar54;
                    }
                    if (((fVar55 == 500.0 || fVar55 < 500.0 != NAN(fVar55)) ||
                        (fVar55 < pfVar33[4] * 0.6 != (NAN(fVar55) || NAN(pfVar33[4] * 0.6)))) &&
                       ((fVar55 = pfVar33[1], fVar55 == 500.0 || fVar55 < 500.0 != NAN(fVar55) ||
                        (fVar55 < pfVar33[3] * 1.1 != (NAN(fVar55) || NAN(pfVar33[3] * 1.1))))))
                    goto LAB_0c1ab5a0;
                    if (!bVar49) {
                      if ((((byte)pcVar41[4] < 3) &&
                          (uVar36 = (uint)(byte)pcVar41[3], uVar36 != (byte)pcVar41[4])) &&
                         (uVar36 < 3)) {
                        fVar55 = *(float *)(pcVar41 + uVar36 * 0x14 + 0x7e0);
                        if ((fVar55 != 500.0 && fVar55 < 500.0 == NAN(fVar55)) &&
                           (fVar55 < *(float *)(pcVar41 + uVar36 * 0x14 + 0x7ec) * 0.6 ==
                            (NAN(fVar55) || NAN(*(float *)(pcVar41 + uVar36 * 0x14 + 0x7ec) * 0.6)))
                           ) goto LAB_0c1ab28c;
                      }
                      bVar49 = true;
                      goto LAB_0c1ab5a0;
                    }
LAB_0c1ab28c:
                    do {
                      *pfVar31 = fVar54;
                      pfVar31[4] = fVar54;
                      pfVar31[3] = fVar54;
                      pfVar31[1] = 0.0;
                      pfVar31[2] = 0.0;
                      pfVar31 = pfVar31 + 5;
                    } while ((float *)(pcVar41 + 0x818) != pfVar31);
                    func_0x0c4665ee(pcVar41);
                    goto LAB_0c1ab2ae;
                  }
                  do {
                    *pfVar31 = 0.0;
                    pfVar31[4] = 0.0;
                    pfVar31[3] = 0.0;
                    pfVar31[1] = 0.0;
                    pfVar31[2] = 0.0;
                    pfVar31 = pfVar31 + 5;
                  } while (pfVar31 != (float *)(pcVar41 + 0x818));
                }
LAB_0c1ab2ae:
                uStack_140._0_4_ = (undefined8 *)-(float)uStack_1e8;
                uStack_140._4_4_ = -uStack_1e8._4_4_;
                uStack_138._0_4_ = -fStack_1e0;
                if (iVar28 == 0) {
                  *(float *)(pcVar41 + 0x17c) = (float)uStack_1e8;
                  *(undefined8 **)(pcVar41 + 0x1b8) = (undefined8 *)uStack_140;
                  *(float *)(pcVar41 + 400) = uStack_1e8._4_4_;
                  *(float *)(pcVar41 + 0x1cc) = uStack_140._4_4_;
                  *(float *)(pcVar41 + 0x1a4) = fStack_1e0;
                  *(float *)(pcVar41 + 0x1e0) = (float)uStack_138;
                }
                func_0x0c467660(pcVar41,&uStack_1e8,pcVar41 + 0x174,pcVar41 + 300,3);
                func_0x0c467660(pcVar41,&uStack_140,pcVar41 + 0x1b0,pcVar41 + 300,3);
                fVar54 = (float)func_0x0c401ed8((float)(longlong)
                                                       ((int)sVar10 * (int)sVar10 +
                                                       (int)sVar7 * (int)sVar7 +
                                                       (int)sVar9 * (int)sVar9));
                if (*(int *)(pcVar41 + 0x10) == 0) {
                  **(float **)(pcVar41 + 0x884) = fVar54 / **(float **)(pcVar41 + 0x880);
                }
                fVar55 = 30000.0;
                if ((fVar54 == 30000.0 || fVar54 < 30000.0 != NAN(fVar54)) &&
                   (fVar55 = fVar54, (int)((uint)(fVar54 < -30000.0) << 0x1f) < 0)) {
                  fVar55 = -30000.0;
                }
                psVar42 = (short *)(pcVar41 + 0x8ba);
                do {
                  psVar21 = psVar42 + -1;
                  *psVar42 = *psVar21;
                  psVar42 = psVar21;
                } while ((short *)(pcVar41 + 0x8a8) != psVar21);
                psVar21 = (short *)(pcVar41 + 0x8a6);
                *(short *)(pcVar41 + 0x8a8) = (short)(int)(fVar55 + 0.5);
                psVar42 = psVar21;
                do {
                  psVar42 = psVar42 + 1;
                  if (0x800 < *psVar42) {
                    iVar28 = 5;
                    goto LAB_0c1ab38a;
                  }
                } while ((short *)(pcVar41 + 0x8ba) != psVar42);
                iVar28 = 10;
LAB_0c1ab38a:
                iVar13 = 0;
                psVar42 = psVar21 + iVar28;
                do {
                  psVar21 = psVar21 + 1;
                  iVar13 = iVar13 + *psVar21;
                } while (psVar42 != psVar21);
                func_0x0c45cdc4(fVar55 - (float)(longlong)iVar13 / (float)(longlong)iVar28,
                                pcVar41 + 0x878,&uStack_180);
                uStack_140._0_4_ = (undefined8 *)0x42c80000;
                func_0x0c467660(pcVar41,&uStack_180,pcVar41 + 0x88c,&uStack_140,1);
                if (pcVar41[0x89c] == '\x02') {
                  iVar28 = *(int *)(pcVar41 + 0x8a4);
                  uVar36 = *(uint *)(pcVar41 + 0x898);
                  if (((iVar28 != 0) && (iVar28 + 5U <= uVar36)) && (uVar36 <= iVar28 + 0x32U)) {
                    if ((byte)pcVar41[0x8bc] < 0xf) {
                      pcVar41[0x8bc] = pcVar41[0x8bc] + 1;
                    }
                    bVar43 = pcVar41[0x8bc];
                    uVar44 = (uint)bVar43;
                    pcVar23 = pcVar41 + uVar44 + 0x8bc;
                    while (0 < (int)(pcVar23 + (-0x8bd - (int)pcVar41))) {
                      *pcVar23 = pcVar23[-1];
                      pcVar23 = pcVar23 + -1;
                    }
                    pcVar41[0x8bd] = (char)uVar36 - (char)iVar28;
                    if (9 < uVar44) {
                      fVar54 = 0.0;
                      pbVar35 = (byte *)(pcVar41 + 0x8bc);
                      while ((int)(pbVar35 + (-0x8bc - (int)pcVar41)) < (int)uVar44) {
                        pbVar35 = pbVar35 + 1;
                        fVar54 = fVar54 + (float)*pbVar35;
                      }
                      fVar54 = 1500.0 / (fVar54 / (float)bVar43) + 0.5;
                      *(uint *)(pcVar41 + 0x8a0) = (uint)(0.0 < fVar54) * (int)fVar54;
                    }
                  }
                  *(uint *)(pcVar41 + 0x8a4) = uVar36;
                }
                if (*pcVar41 == '\0') {
                  if (0xa9 < *(uint *)(pcVar41 + 0x8a0)) {
                    func_0x0c467888(0x41afede0,pcVar41 + 0x138);
                    func_0x0c467888(0x41afede0,pcVar41 + 0x14c);
                    func_0x0c467888(0x41afede0,pcVar41 + 0x160);
                    cVar24 = '\x01';
                    goto LAB_0c1ab49c;
                  }
                }
                else if (*(uint *)(pcVar41 + 0x8a0) < 0xaa) {
                  func_0x0c467888(0x4196cbe4,pcVar41 + 0x138);
                  func_0x0c467888(0x4196cbe4,pcVar41 + 0x14c);
                  func_0x0c467888(0x4196cbe4,pcVar41 + 0x160);
                  cVar24 = '\0';
LAB_0c1ab49c:
                  *pcVar41 = cVar24;
                }
                cVar24 = '\0';
                pcVar23 = pcVar41 + 5;
                pcVar47 = pcVar41 + 0x338;
                uStack_210._0_4_ = pcVar41;
                do {
                  pcVar23 = pcVar23 + 1;
                  switch(*pcVar23) {
                  case '\0':
                    if (((char *)uStack_210)[0x1c0] == '\x02') {
                      func_0x0c4663fc(pcVar41,&uStack_1e8,cVar24);
                      *pcVar23 = '\x01';
                    }
                    break;
                  case '\x01':
                    func_0x0c46645c(pcVar41,&uStack_1e8,cVar24);
                    if (((char *)uStack_210)[0x184] == '\x02') {
                      *pcVar23 = '\x02';
                    }
                    break;
                  case '\x02':
                    if (((char *)uStack_210)[0x1c0] == '\x02') {
                      *pcVar23 = '\x03';
                      func_0x0c46656e(pcVar41,cVar24);
                      *(undefined4 *)(pcVar47 + 0x78) = *(undefined4 *)pcVar47;
                      *(undefined4 *)(pcVar47 + 0x7c) = *(undefined4 *)(pcVar47 + 4);
                      *(undefined4 *)(pcVar47 + 0x80) = *(undefined4 *)(pcVar47 + 8);
                      *(undefined4 *)(pcVar47 + 0x84) = *(undefined4 *)(pcVar47 + 0xc);
                      *(undefined4 *)(pcVar47 + 0x88) = *(undefined4 *)(pcVar47 + 0x10);
                      *(undefined4 *)(pcVar47 + 0x8c) = *(undefined4 *)(pcVar47 + 0x14);
                      *(undefined4 *)(pcVar47 + 0x90) = *(undefined4 *)(pcVar47 + 0x18);
                      *(undefined4 *)(pcVar47 + 0x94) = *(undefined4 *)(pcVar47 + 0x1c);
                      *(undefined4 *)(pcVar47 + 0x98) = *(undefined4 *)(pcVar47 + 0x20);
                      *(undefined4 *)(pcVar47 + 0x9c) = *(undefined4 *)(pcVar47 + 0x24);
                      func_0x0c4663fc(pcVar41,&uStack_1e8,cVar24);
                      if ((pcVar41[4] == cVar24) && (pcVar41[0xc] == '\0')) {
                        pcVar41[0xc] = '\x01';
                        *(int *)(pcVar41 + 0x8d8) = *(int *)(pcVar41 + 0x8d8) + 1;
                      }
                    }
                    else if ((((char *)uStack_210)[0x184] == '\x02') &&
                            ((int)((uint)(*(float *)(pcVar47 + 0x10) <
                                         *(float *)((char *)uStack_210 + 0x178)) << 0x1f) < 0)) {
                      *(float *)(pcVar47 + 0x10) = *(float *)((char *)uStack_210 + 0x178);
                      *(undefined4 *)(pcVar47 + 0x18) = *(undefined4 *)((char *)uStack_210 + 0x180);
                    }
                    break;
                  case '\x03':
                    func_0x0c46645c(pcVar41,&uStack_1e8,cVar24);
                    if (((char *)uStack_210)[0x1c0] == '\x02') {
                      func_0x0c46656e(pcVar41,cVar24);
                      func_0x0c4664da(pcVar47,pcVar47 + 0x78);
                      func_0x0c4663fc(pcVar41,&uStack_1e8,cVar24);
                    }
                    else if (((char *)uStack_210)[0x184] == '\x02') {
                      *pcVar23 = '\x02';
                      func_0x0c4669a0(pcVar41,cVar24);
                    }
                  }
                  cVar24 = cVar24 + '\x01';
                  uStack_210._0_4_ = (char *)uStack_210 + 0x14;
                  pcVar47 = pcVar47 + 0x28;
                } while (cVar24 != '\x03');
                if ((pcVar41[5] == '\x01') &&
                   (99 < (uint)(*(int *)(pcVar41 + 0x10) - *(int *)(pcVar41 + 0x14)))) {
                  if (pcVar41[(byte)pcVar41[4] + 6] == '\x03') {
                    func_0x0c4669a0(pcVar41);
                  }
                  func_0x0c4665ee(pcVar41,pcVar41[4]);
                }
                uVar36 = *(uint *)(pcVar41 + 0x10);
                if (uVar36 == (uVar36 / 0x19) * 0x19) {
                  if (*(int *)(pcVar41 + 0x8d0) == 0 && *(int *)(pcVar41 + 0x8d4) == 0) {
                    *(undefined4 *)(pcVar41 + 0x8d0) = *(undefined4 *)(pcVar41 + 0x8e8);
                    *(undefined4 *)(pcVar41 + 0x8d4) = *(undefined4 *)(pcVar41 + 0x8ec);
                  }
                  fVar54 = (float)*(uint *)(pcVar41 + 0x81c);
                  *(float *)(pcVar41 + 0x8dc) = fVar54;
                  if (*(uint *)(pcVar41 + 0x81c) != 0) {
                    uVar56 = func_0x0c486028(fVar54);
                    uVar56 = func_0x0c4860d8((int)uVar56,(int)((ulonglong)uVar56 >> 0x20),0x9bb7810b
                                             ,0x3f69553b);
                    uVar56 = func_0x0c485d6c((int)uVar56,(int)((ulonglong)uVar56 >> 0x20),0x5ef05060
                                             ,0x3fa7bfff);
                    uVar57 = func_0x0c486004(pcVar41[0x95c]);
                    func_0x0c4860d8((int)uVar56,(int)((ulonglong)uVar56 >> 0x20),(int)uVar57,
                                    (int)((ulonglong)uVar57 >> 0x20));
                    uVar12 = func_0x0c4866c8();
                    *(undefined4 *)(pcVar41 + 0x8e0) = uVar12;
                  }
                }
                *(uint *)(pcVar41 + 0x10) = uVar36 + 1;
              }
            }
          }
          uVar36 = *(int *)(param_1 + 0x2b8) + 1;
          if (uVar36 < 0x7e) {
            *(uint *)(param_1 + 0x2b8) = uVar36;
          }
          else {
            *(undefined4 *)(param_1 + 0x2b8) = 0;
            beat_view_create(param_1);
          }
          iVar13 = *(int *)(param_1 + 0x20);
          iVar28 = iRam200be768;
          uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
          if (iVar13 != 0) {
            bVar43 = *(char *)(param_1 + 0x2cf) + 1;
            if ((uint)bVar43 % 0x19 == 0) {
              *(undefined1 *)(param_1 + 0x2cf) = 0;
              if ((sRam200a1ab8 == 6) && (*(char *)(param_1 + 0x230) != '\0')) {
                uVar12 = *(undefined4 *)(param_1 + 0x2d4);
              }
              else {
                uVar12 = 0xbf800000;
              }
              *(undefined4 *)(param_1 + 0x2d0) = uVar12;
            }
            else {
              *(byte *)(param_1 + 0x2cf) = bVar43;
            }
            uVar36 = param_4[2];
            uVar44 = param_4[3];
            uVar46 = param_4[4];
            uVar12 = *(undefined4 *)(param_1 + 0x2d0);
            uVar56 = func_0x0c18c7c4();
            func_0x0c4009a0(uVar36,uVar44,uVar46,uVar12,iVar13,*(undefined4 *)(param_1 + 0x214),
                            (int)uVar56,(int)((ulonglong)uVar56 >> 0x20),
                            *(undefined4 *)(param_1 + 0x214));
            uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
            iVar28 = iRam200be768 + 1;
            iRam200be768 = iVar28 % 0xfa;
            if (iRam200be768 == 0) {
              uVar56 = func_0x0c486028(param_4[2]);
              uVar57 = func_0x0c486028(param_4[3]);
              uVar58 = func_0x0c486028(param_4[4]);
              uStack_210 = func_0x0c486028(*(undefined4 *)(param_1 + 0x2d0));
              uVar59 = func_0x0c18c7c4();
              func_0x0c06b0e8(3,0x2c679589,0x2c676d30,(int)((ulonglong)uVar56 >> 0x20),uVar56,uVar57
                              ,uVar58,uStack_210,uVar59,*(undefined1 *)(param_1 + 0x230));
              iVar28 = iRam200be768;
              uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
            }
          }
          goto LAB_0c1a9ac6;
        }
        if (*(int *)(param_1 + 0x10) == 0) goto LAB_0c1a9ac6;
        puVar39 = (undefined8 *)(uint)*(byte *)(param_1 + 0x26f);
        if (puVar39 == (undefined8 *)0x0) {
          uStack_140._0_4_ = puVar39;
          func_0x0c4349c0((int)&uStack_140 + 4,0,0xfb);
          iVar28 = func_0x0c41d7c0(0x2c6793fd,&uStack_140,0);
          if (iVar28 < 0) {
            puVar14 = (undefined4 *)func_0x0c064120();
            uVar12 = func_0x0c068494(*puVar14);
            func_0x0c06b0e8(3,0x2c679424,0x2c679418,0x2c6793fd,uVar12);
LAB_0c1aa454:
            fRam200a1af4 = 101500.0;
          }
          else {
            func_0x0c06b0e8(6,0x2c679435,0x2c679418,&uStack_140);
            uStack_180._0_4_ = puVar39;
            puVar15 = (undefined1 *)func_0x0c0667a4(&uStack_140,0x3a);
            if (puVar15 != (undefined1 *)0x0) {
              *puVar15 = 0;
              iVar28 = func_0x0c0657ec(puVar15 + 1,&uStack_180,10);
              if ((undefined8 *)(puVar15 + 1) != (undefined8 *)uStack_180) goto LAB_0c1aa4a6;
LAB_0c1aa492:
              func_0x0c06b0e8(3,0x2c679455,0x2c679418,&uStack_140);
              goto LAB_0c1aa454;
            }
            iVar28 = func_0x0c18b546();
LAB_0c1aa4a6:
            uVar56 = func_0x0c065da0(&uStack_140,&uStack_180,1);
            if (((undefined8 *)uStack_180 == &uStack_140) ||
               (uVar57 = func_0x0c18b546(),
               (uint)((uint)uVar57 <= iVar28 + 0x3f480U) <= (uint)-(int)((ulonglong)uVar57 >> 0x20))
               ) goto LAB_0c1aa492;
            fRam200a1af4 = (float)func_0x0c4866c8((int)uVar56,(int)((ulonglong)uVar56 >> 0x20));
            func_0x0c486028();
            func_0x0c06b0e8(6,0x2c679442,0x2c679418);
            puVar40 = *(undefined2 **)(param_1 + 0x10);
            if ((puVar40 != (undefined2 *)0x0) && (iVar28 = *(int *)(puVar40 + 0xea), iVar28 != 0))
            {
              if ((*(char *)(iVar28 + 0x48) != '\x01') && (90000.0 < fRam200a1af4)) {
                fVar55 = ((float)param_4[2] * 100.0) / 1000.0;
                func_0x0c486028(fRam200a1af4 / 1000.0);
                fVar54 = (float)func_0x0c3ffa08(fVar55);
                fVar55 = (float)func_0x0c3ffa08(fVar55,*(undefined4 *)(iVar28 + 0x40),
                                                *(undefined4 *)(iVar28 + 0x44));
                *(float *)(iVar28 + 0x24) = fVar54 - fVar55;
              }
              if (*(int *)(puVar40 + 0xea) != 0) {
                *(undefined2 *)(*(int *)(puVar40 + 0xea) + 0x60) = *puVar40;
              }
            }
          }
          *(undefined1 *)(param_1 + 0x26f) = 1;
        }
        lVar63 = func_0x0c486a24(*param_4,param_4[1],1000,0);
        uVar36 = (uint)((ulonglong)lVar63 >> 0x20);
        puVar39 = (undefined8 *)((float)param_4[2] * 100.0);
        puVar38 = *(ushort **)(param_1 + 0x10);
        func_0x0c4349c0(&uStack_140,0,0x40);
        if (puVar38 == (ushort *)0x0) {
          uVar12 = 0x2c679469;
          uStack_114 = CONCAT13(7,(undefined3)uStack_114);
LAB_0c1aa548:
          func_0x0c18b3e0(2,0x2c6786fb,uVar12);
        }
        else {
          if (*(int *)(puVar38 + 0xea) == 0) {
            uVar12 = 0x2c679478;
            uStack_114 = CONCAT13(8,(undefined3)uStack_114);
            goto LAB_0c1aa548;
          }
          uVar44 = (uint)*puVar38;
          if (uVar44 == 6) {
LAB_0c1aa71c:
            uStack_138._0_4_ = *(float *)(puVar38 + 0xf4);
            uStack_138._4_4_ = *(undefined4 *)(puVar38 + 0xf6);
            uStack_130._0_4_ = *(undefined4 *)(puVar38 + 0xf8);
            uStack_130._4_4_ = *(undefined4 *)(puVar38 + 0xfa);
            fStack_128 = *(float *)(puVar38 + 0xfc);
            fStack_124 = *(float *)(puVar38 + 0xfe);
            iStack_120 = *(int *)(puVar38 + 0x100);
            fStack_118 = *(float *)(puVar38 + 0x104);
            fStack_11c = *(float *)(puVar38 + 0x102);
            fStack_110 = *(float *)(puVar38 + 0x108);
            uStack_10c = *(uint *)(puVar38 + 0x10a);
            uStack_108 = *(uint *)(puVar38 + 0x10c);
            if ((fStack_118 <= 0.01) || (fStack_124 <= 0.01)) {
              fStack_110 = 0.0;
              fStack_124 = 0.0;
            }
            uVar46 = *(uint *)(puVar38 + 0x18);
            uVar30 = *(uint *)(puVar38 + 0x1a);
            uVar62 = *(ulonglong *)(puVar38 + 0x1c);
            uVar57 = *(undefined8 *)(puVar38 + 0x20);
            uVar56 = *(undefined8 *)(puVar38 + 0x24);
            if ((uVar44 < 0x10) && ((-0x8037 >> (uVar44 & 0xff) & 1U) == 0)) {
              if (-1 < (int)((uint)(fStack_110 < 0.1) << 0x1f)) {
                *(undefined1 *)(puVar38 + 0x13c) = 0;
                goto LAB_0c1aa7ac;
              }
              cVar24 = (char)puVar38[0x13c] + '\x01';
              if (cVar24 < '\x1b') {
                *(char *)(puVar38 + 0x13c) = cVar24;
                goto LAB_0c1aa7ac;
              }
              *(undefined1 *)(puVar38 + 0x13c) = 0x1b;
              bVar49 = false;
            }
            else {
LAB_0c1aa7ac:
              bVar49 = true;
            }
            fStack_104 = fStack_118;
            uStack_140 = lVar63;
            func_0x0c4349c0(&uStack_1c0,0,0x30);
            fVar54 = (float)uVar56;
            fVar55 = (float)((ulonglong)uVar56 >> 0x20);
            uStack_1c0._0_4_ = (uint)uStack_1c0 & 0xffffff00;
            puVar37 = *(uint **)(puVar38 + 0xea);
            uStack_1b8 = uVar46;
            uStack_1b4 = uVar30;
            fStack_1b0 = fVar54;
            uStack_1a8 = uVar62;
            uStack_1a0 = uVar57;
            fStack_198 = fVar55;
            if (puVar37 == (uint *)0x0) {
              uVar12 = 1;
LAB_0c1aaad0:
              iVar28 = func_0x0c18b3e0(2,0x2c6786fb,0x2c67949f,uVar12);
            }
            else {
              if (*puVar37 == 0 && puVar37[1] == 0) {
                *(longlong *)puVar37 = lVar63;
              }
              if (uVar36 <= puVar37[7] && (uint)(puVar37[6] <= (uint)lVar63) <= uVar36 - puVar37[7])
              {
                uVar12 = 2;
                goto LAB_0c1aaad0;
              }
              *(longlong *)(puVar37 + 6) = lVar63;
              fVar50 = (float)func_0x0c4868f8((int)(lVar63 - *(longlong *)puVar37),
                                              (int)((ulonglong)(lVar63 - *(longlong *)puVar37) >>
                                                   0x20));
              uVar44 = (uint)(fVar50 / (float)puVar37[4] + 0.5);
              uStack_180._0_4_ = puVar39;
              iVar28 = func_0x0c401e38(puVar39,puVar37[0x19],&uStack_180);
              puVar53 = puVar39;
              if (iVar28 == 0) {
                puVar53 = (undefined8 *)uStack_180;
              }
              fVar50 = (float)func_0x0c3ffa08((float)puVar53 / 1000.0,puVar37[0x10],puVar37[0x11]);
              uVar32 = puVar37[0x14];
              uVar16 = puVar37[0x15];
              fVar51 = fVar50 + (float)puVar37[9];
              puVar37[0x17] = (uint)fVar51;
              puVar37[0x14] = uVar46;
              puVar37[0x15] = uVar30;
              if ((char)puVar37[0x16] == '\0') {
                uVar22 = *puVar37;
                if ((uVar22 != 0 || puVar37[1] != 0) &&
                   (uVar18 = puVar37[1] + (uint)(0xffff8acf < uVar22),
                   uVar18 <= uVar36 && (uint)((uint)lVar63 <= uVar22 + 30000) <= uVar18 - uVar36)) {
                  *(undefined1 *)(puVar37 + 0x16) = 1;
                }
              }
              iVar28 = (uVar16 - uVar30) - (uint)(uVar46 > uVar32);
              if (((((uVar16 <= uVar30 && (uint)(uVar46 <= uVar32) <= uVar16 - uVar30) &&
                    ((char)puVar37[0x12] == '\0')) && ((char)puVar37[0x16] == '\0')) &&
                  ((fVar54 != 0.0 && fVar54 < 0.0 == NAN(fVar54) &&
                   ((int)((uint)(fVar55 < 20.0) << 0x1f) < 0)))) &&
                 (((int)((uint)(fVar51 < 20.0) << 0x1f) < 0 &&
                  (fVar54 != fVar51 && fVar54 < fVar51 == (NAN(fVar54) || NAN(fVar51)))))) {
                puVar37[9] = (uint)((fVar54 - fVar51) + (float)puVar37[9]);
                puVar37[0x17] = (uint)fVar54;
                *(undefined1 *)(puVar37 + 0x12) = 1;
              }
              if (uVar44 == 0) {
LAB_0c1aa952:
                puVar37[10] = (uint)fVar50;
              }
              else if (uVar44 == puVar37[8] * (uVar44 / puVar37[8])) {
                fVar54 = (float)puVar37[10];
                fVar55 = fVar50 - fVar54;
                if (fVar55 == 0.0 || fVar55 < 0.0 != NAN(fVar55)) {
                  fVar55 = -fVar55;
                }
                bVar2 = fVar55 < 200.0 == NAN(fVar55);
                fVar55 = (float)((uint)(fVar55 != 200.0 && bVar2) * 0x43480000 +
                                (uint)(fVar55 == 200.0 || !bVar2) * (int)fVar55);
                puVar37[0xe] = (uint)fVar55;
                if (bVar49) {
                  bVar49 = fVar50 < fVar54;
                  bVar2 = fVar50 == fVar54;
                  bVar1 = NAN(fVar50) || NAN(fVar54);
                  if (!bVar2 && bVar49 == bVar1) {
                    fVar54 = (float)puVar37[0xc];
                  }
                  if (bVar2 || bVar49 != bVar1) {
                    fVar54 = (float)puVar37[0xd];
                  }
                  fVar54 = fVar54 + fVar55;
                  if (!bVar2 && bVar49 == bVar1) {
                    puVar37[0xc] = (uint)fVar54;
                  }
                  if (bVar2 || bVar49 != bVar1) {
                    puVar37[0xd] = (uint)fVar54;
                  }
                }
                goto LAB_0c1aa952;
              }
              uVar36 = puVar37[2];
              puVar37[0xb] = (uint)fVar50;
              puVar37[2] = uVar36 + 1;
              puVar37[3] = puVar37[3] + (uint)(0xfffffffe < uVar36);
            }
            iVar13 = *(int *)(puVar38 + 0xea);
            if (iVar13 == 0) {
              fVar54 = 0.0;
            }
            else {
              fVar54 = *(float *)(iVar13 + 0x30);
              uStack_10c = (uint)(fVar54 < 1.0 == NAN(fVar54)) * (int)fVar54;
              fVar54 = *(float *)(iVar13 + 0x34);
              uStack_108 = (uint)(fVar54 < 1.0 == NAN(fVar54)) * (int)fVar54;
              fVar54 = *(float *)(iVar13 + 0x38);
            }
            fVar55 = *(float *)(puVar38 + 0xee);
            fVar50 = *(float *)(*(int *)(puVar38 + 0x80) + 0x178);
            *(float *)(puVar38 + 0xee) = fVar50;
            if ((char)puVar38[0x110] != '\0') {
              fVar50 = fVar50 - fVar55;
              fStack_104 = (float)func_0x0c487eb0(fVar54 * fVar54 + fVar50 * fVar50,iVar28);
              fStack_104 = fStack_104 + *(float *)(puVar38 + 0xec);
              *(float *)(puVar38 + 0xec) = fStack_104;
            }
            iVar28 = *(int *)(puVar38 + 0xea);
            if ((iVar28 == 0) ||
               (((fVar54 = *(float *)(iVar28 + 0x5c), *(char *)(iVar28 + 0x48) == '\0' &&
                 (*(char *)(iVar28 + 0x58) == '\0')) && ((int)((uint)(fVar54 < 0.0) << 0x1f) < 0))))
            {
              uVar57 = func_0x0c486028(puVar39);
              uVar56 = func_0x0c486028(fStack_128);
              func_0x0c18b3e0(2,0x2c6786fb,0x2c6794ca,iVar13 == 0,uVar56,uVar57);
            }
            else {
              fStack_128 = fVar54;
              func_0x0c486028(puVar39);
              uVar56 = func_0x0c486028(fVar54);
              func_0x0c18b3e0(1,0x2c6786fb,0x2c6794b4);
            }
            iStack_120 = *(int *)(puVar38 + 0x100);
            fStack_124 = *(float *)(puVar38 + 0xfe);
            fStack_110 = *(float *)(puVar38 + 0x108);
            fStack_11c = *(float *)(puVar38 + 0x102);
            func_0x0c18788a(puVar38 + 0xf0,&uStack_140,0x40,fStack_11c,uVar56);
          }
          else {
            if (uVar44 < 0x10) {
              if ((uVar44 != 0) && ((int)((0x8036U >> (uVar44 & 0xff)) << 0x1f) < 0))
              goto LAB_0c1aa71c;
            }
            else if (uVar44 == 0x2c6) goto LAB_0c1aa71c;
            uStack_114 = CONCAT13(1,(undefined3)uStack_114);
            func_0x0c18b3e0(2,0x2c6786fb,0x2c67948b);
          }
        }
        uStack_178._0_4_ = (float)uStack_138;
        uStack_178._4_4_ = uStack_138._4_4_;
        fStack_170 = (float)(undefined4)uStack_130;
        uStack_16c = uStack_130._4_4_;
        fStack_168 = fStack_128;
        fStack_164 = fStack_124;
        uStack_160 = iStack_120;
        uStack_15c = fStack_11c;
        fStack_158 = fStack_118;
        uStack_154 = uStack_114;
        fStack_150 = fStack_110;
        uStack_14c = uStack_10c;
        iStack_148 = uStack_108;
        fStack_144 = fStack_104;
        uStack_180 = uStack_140;
        uVar56 = func_0x0c18c7c4();
        uVar57 = func_0x0c486028(puVar39);
        func_0x0c486028(uStack_15c);
        func_0x0c486028(uStack_160);
        func_0x0c486028(fStack_150);
        func_0x0c486028(fStack_164);
        func_0x0c486028(iStack_148);
        func_0x0c486028(uStack_14c);
        func_0x0c486028(fStack_168);
        func_0x0c486028(fStack_158);
        func_0x0c19a874(param_1,0,0x2c6794e2,(int)uStack_154._3_1_,uVar56,lVar63,uVar57,
                        (int)uStack_154._3_1_);
        func_0x0c06b0e8(7,0x2c679527,0x2c676d30);
        if (*(char *)(param_1 + 0x270) != '\0') {
          fStack_164 = 0.0;
          fStack_150 = 0.0;
          uStack_160 = 0;
          uStack_15c = 0;
        }
        puVar39 = &uStack_180;
        goto LAB_0c1a9ab4;
      }
      if ((char)param_4[2] != '\0') {
        if (*(int *)(param_1 + 0x18) != 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x70) = 0;
        }
        if (*(char *)(param_1 + 0x34) != '\0') {
          func_0x0c4064bc(*(undefined4 *)(param_1 + 0x30),0);
        }
        goto LAB_0c1a9b70;
      }
      if (*(char *)(param_1 + 0x34) != '\0') {
        func_0x0c4064bc(*(undefined4 *)(param_1 + 0x30),1);
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x70) = 1;
      }
      iVar28 = iRam200be768;
      uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
      if (*(char *)(param_1 + 0x35) == '\0') goto LAB_0c1a9ac6;
      uVar12 = 1;
    }
    func_0x0c4064bc(*(undefined4 *)(param_1 + 0x2c),uVar12);
    iVar28 = iRam200be768;
    uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
    goto LAB_0c1a9ac6;
  }
  if (param_3 == 3) {
    puVar37 = (uint *)(param_1 + 0x288);
LAB_0c1a9ae2:
    uVar36 = param_4[1];
    uVar44 = param_4[2];
    uVar46 = param_4[3];
    *puVar37 = *param_4;
    puVar37[1] = uVar36;
    puVar37[2] = uVar44;
    puVar37[3] = uVar46;
  }
  else if (param_3 == 1) {
    puVar37 = (uint *)(param_1 + 0x200);
    goto LAB_0c1a9ae2;
  }
  *(uint *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + param_4[2];
  *(short *)(param_1 + 0x9a) = *(short *)(param_1 + 0x9a) + 1;
  iVar28 = iRam200be768;
  uVar56 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
LAB_0c1a9ac6:
  iRam200be768 = iVar28;
  uRam200be6c8._4_4_ = (undefined4)((ulonglong)uVar56 >> 0x20);
  uRam200be6c8._0_4_ = (undefined4)uVar56;
  return;
LAB_0c1ab5a0:
  *pfVar33 = fVar54;
  pfVar33 = pfVar33 + 5;
  if ((float *)(pcVar41 + 0x30) == pfStack_21c) goto LAB_0c1ab2ae;
  goto LAB_0c1ab18e;
}



// FUN_0c89c3f4 @ 0xc89c3f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c89c3f4(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                 int *param_7,byte param_8,undefined4 param_9,char param_10)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  int iVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  undefined4 *puVar25;
  undefined1 *puStack_29c;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  int iStack_280;
  int iStack_27c;
  int iStack_278;
  int iStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 auStack_1e0 [48];
  undefined4 uStack_1b0;
  float fStack_1ac;
  byte bStack_1a8;
  byte bStack_1a3;
  byte bStack_19e;
  byte bStack_199;
  byte bStack_194;
  byte bStack_18f;
  byte bStack_18a;
  byte bStack_185;
  byte bStack_180;
  byte bStack_17b;
  byte bStack_176;
  byte bStack_171;
  byte bStack_16c;
  byte bStack_167;
  byte bStack_162;
  byte bStack_160;
  byte bStack_15f;
  undefined4 uStack_15c;
  float fStack_158;
  ushort uStack_10a;
  float fStack_108;
  float fStack_104;
  int iStack_100;
  int iStack_fc;
  undefined1 uStack_ec;
  undefined1 auStack_e8 [180];
  
  uVar19 = CONCAT44(uStack_284,uStack_288);
  uVar18 = CONCAT44(uStack_28c,uStack_290);
  func_0x0c595e88(&uStack_270);
  if ((param_1[1] != 0) || (param_1[2] != 0)) {
    func_0x0c595d80((float)(longlong)(int)-param_1[1],(float)(longlong)(int)-param_1[2],&uStack_270)
    ;
  }
  uStack_240 = param_1[0xe];
  uStack_23c = param_1[0xf];
  uStack_238 = param_1[0x10];
  uStack_234 = param_1[0x11];
  uStack_230 = param_1[0x12];
  uStack_22c = param_1[0x13];
  uStack_228 = param_1[0x14];
  uStack_224 = param_1[0x15];
  uStack_220 = param_1[0x16];
  func_0x0c595ad8(&uStack_270,&uStack_240);
  iVar9 = func_0x0c596ed0(&uStack_270);
  if (iVar9 == 0) {
    func_0x0c596eb8(&iStack_280,&uStack_270,param_1 + 6);
  }
  else {
    iStack_280 = param_1[6];
    iStack_27c = param_1[7];
    iStack_278 = param_1[8];
    iStack_274 = param_1[9];
  }
  iVar9 = func_0x0c595f00(1);
  if (iVar9 == 0) {
    iVar9 = func_0x0c596f58(auStack_e8,&uStack_270);
    if (iVar9 == 0) {
      return;
    }
    uStack_1b0 = (float)(longlong)iStack_280;
    fStack_1ac = (float)(longlong)iStack_27c;
    uVar18 = func_0x0c596610(auStack_e8,&uStack_1b0);
    uStack_15c = (float)(longlong)(iStack_278 + 1);
    fStack_158 = (float)(longlong)(iStack_274 + 1);
    uVar19 = func_0x0c596610(auStack_e8);
    if (param_3 == 0 && param_4 == 0) goto LAB_0c89c494;
  }
  else {
    func_0x0c595b58(&iStack_280);
    if (param_3 == 0 && param_4 == 0) goto LAB_0c89c494;
  }
  func_0x0c595d80((float)(longlong)param_3,(float)(longlong)param_4,&uStack_270);
LAB_0c89c494:
  uStack_28c = (undefined4)((ulonglong)uVar18 >> 0x20);
  uStack_290 = (undefined4)uVar18;
  uStack_284 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uStack_288 = (undefined4)uVar19;
  puStack_29c = auStack_e8;
  func_0x0c595f80(puStack_29c,*param_1);
  iVar9 = *(int *)(param_2 + 0xc);
  bVar1 = *(byte *)((int)param_1 + 0x5f);
  bVar2 = *(byte *)((int)param_1 + 0x5e);
  bVar3 = *(byte *)((int)param_1 + 0x5d);
  bVar4 = *(byte *)(param_1 + 0x18);
  bVar5 = *(byte *)(param_1 + 0x17);
  if (0 < iVar9) {
    iVar14 = 0;
    iVar12 = (int)(short)(ushort)param_8 * (int)(short)(ushort)bVar5 >> 8;
    do {
      iVar16 = *(int *)(param_2 + 8);
      iVar15 = iVar16 + iVar14 * 0x14;
      iVar13 = *(int *)(iVar15 + 0xc) + param_4;
      if (((int)param_1[7] <= *(int *)(iVar15 + 0x10) + iVar13) && (iVar13 <= (int)param_1[9])) {
        iVar9 = func_0x0c595f00(1);
        if (iVar9 == 0) {
          func_0x0c597688(uStack_290,uStack_28c,uStack_288,uStack_284,
                          *(undefined4 *)(iVar16 + iVar14 * 0x14));
        }
        uStack_210 = uStack_270;
        uStack_20c = uStack_26c;
        uStack_208 = uStack_268;
        uStack_204 = uStack_264;
        uStack_200 = uStack_260;
        uStack_1fc = uStack_25c;
        uStack_1f8 = uStack_258;
        uStack_1f4 = uStack_254;
        uStack_1f0 = uStack_250;
        uStack_1ec = uStack_24c;
        uStack_1e8 = uStack_248;
        uStack_1e4 = uStack_244;
        func_0x0c5961c8(*(undefined4 *)(iVar15 + 8),&uStack_210);
        uVar10 = func_0x0c596b48(*(undefined4 *)(iVar16 + iVar14 * 0x14));
        if (param_7 == (int *)0x0) {
          iVar9 = param_3 - param_1[1];
          iVar13 = param_4 - param_1[2];
          iVar21 = iVar9 + *param_6;
          iVar22 = iVar13 + param_6[1];
        }
        else {
          iVar9 = *param_7;
          iVar13 = param_7[1];
          iVar21 = param_7[2];
          iVar22 = param_7[3];
        }
        fVar24 = (float)(longlong)iVar13;
        fVar23 = (float)(longlong)iVar9;
        if (((((*(byte *)(param_5 + 0x51) & 7) == 0) || (*param_6 < 1)) || (param_6[1] < 1)) ||
           (iRam20116bcc == 0)) {
LAB_0c89c800:
          fVar23 = uStack_15c;
          bVar6 = (byte)param_9;
          bVar7 = param_9._1_1_;
          bVar8 = param_9._2_1_;
          if (param_10 != '\0') {
            bVar6 = *(byte *)(iVar15 + 4);
            bVar7 = *(byte *)(iVar15 + 5);
            bVar8 = *(byte *)(iVar15 + 6);
          }
          iVar9 = 0xff - (uint)bVar4;
          uStack_15c._3_1_ = SUB41(fVar23,3);
          uStack_15c._0_3_ =
               CONCAT12((char)((iVar9 * (uint)bVar8 +
                                (int)(short)(ushort)bVar4 * (int)(short)(ushort)bVar1 + 0x80) *
                               0x8081 >> 0x17),
                        CONCAT11((char)((iVar9 * (uint)bVar7 +
                                         (int)(short)(ushort)bVar2 * (int)(short)(ushort)bVar4 +
                                        0x80) * 0x8081 >> 0x17),
                                 (char)((iVar9 * (uint)bVar6 +
                                         (int)(short)(ushort)bVar4 * (int)(short)(ushort)bVar3 +
                                        0x80) * 0x8081 >> 0x17)));
          puVar11 = (undefined4 *)
                    func_0x0c595ef0(uStack_15c,
                                    (uint)((int)(short)(ushort)param_8 * (int)(short)(ushort)bVar5)
                                    >> 8,1);
          iVar9 = func_0x0c5960a8();
          if (iVar9 != 0) {
            func_0x0c596c78(4,0x2cbdb4c0,0xf9,0x2cdfae30,0x2cbdb694);
            func_0x0c5968f8(puStack_29c);
            func_0x0c596370(uVar10);
            func_0x0c596c78(4,0x2cbdb4c0,0x104,0x2cdfae30,_FUN_0c89cab4,0x1901);
            func_0x0c597350(&uStack_210);
            func_0x0c596c78(4,0x2cbdb4c0,0x106,0x2cdfae30,_FUN_0c89cab8,1);
            func_0x0c596368(puVar11);
          }
          puVar25 = puVar11;
          iVar9 = func_0x0c596ee8(puStack_29c,uVar10,0x1901,&uStack_210,1,puVar11);
          if (iVar9 == 0) goto LAB_0c89c87e;
          func_0x0c596c78(3,0x2cbdb4c0,0xf9,0x2cdfae30,0x2cbdb6e4,iVar9);
          func_0x0c597220(iVar9);
          func_0x0c5968f8(puStack_29c);
          func_0x0c596370(uVar10);
          func_0x0c596c78(4,0x2cbdb4c0,0x104,0x2cdfae30,_FUN_0c89cab4,0x1901);
          func_0x0c597350(&uStack_210);
          puVar25 = (undefined4 *)0x1;
          func_0x0c596c78(4,0x2cbdb4c0,0x106,0x2cdfae30,_FUN_0c89cab8,1);
          func_0x0c596368(puVar11);
          if (iRam20116bcc == 0) goto LAB_0c89c99c;
LAB_0c89c888:
          func_0x0c5976b8();
        }
        else {
          if ((*(byte *)(param_5 + 0x51) & 7) == 2) {
            if ((int)((uint)(fVar23 < (float)(longlong)iVar21) << 0x1f) < 0) goto LAB_0c89c5c0;
            goto LAB_0c89c800;
          }
          if (-1 < (int)((uint)(fVar24 < (float)(longlong)iVar22) << 0x1f)) goto LAB_0c89c800;
LAB_0c89c5c0:
          fVar20 = *(float *)(iVar15 + 8);
          if (fVar20 == 0.0 || fVar20 < 0.0 != NAN(fVar20)) {
            fVar20 = 1.0;
          }
          func_0x0c597688(0,0,(float)(longlong)*param_6 / fVar20,
                          (float)(longlong)param_6[1] / fVar20,
                          *(undefined4 *)(iVar16 + iVar14 * 0x14));
          func_0x0c595e30(&uStack_1b0,param_5,0x52);
          if (bStack_160 != 0) {
            uStack_1b0 = (float)CONCAT13((char)(iVar12 * ((uint)uStack_1b0 >> 0x18) >> 8),
                                         (undefined3)uStack_1b0);
            if (((((bStack_160 != 1) &&
                  (bStack_1a8 = (byte)(iVar12 * (uint)bStack_1a8 >> 8), bStack_160 != 2)) &&
                 ((bStack_1a3 = (byte)(iVar12 * (uint)bStack_1a3 >> 8), bStack_160 != 3 &&
                  ((bStack_19e = (byte)(iVar12 * (uint)bStack_19e >> 8), bStack_160 != 4 &&
                   (bStack_199 = (byte)(iVar12 * (uint)bStack_199 >> 8), bStack_160 != 5)))))) &&
                (bStack_194 = (byte)(iVar12 * (uint)bStack_194 >> 8), bStack_160 != 6)) &&
               (((((bStack_18f = (byte)(iVar12 * (uint)bStack_18f >> 8), bStack_160 != 7 &&
                   (bStack_18a = (byte)(iVar12 * (uint)bStack_18a >> 8), bStack_160 != 8)) &&
                  (bStack_185 = (byte)(iVar12 * (uint)bStack_185 >> 8), bStack_160 != 9)) &&
                 ((bStack_180 = (byte)(iVar12 * (uint)bStack_180 >> 8), bStack_160 != 10 &&
                  (bStack_17b = (byte)(iVar12 * (uint)bStack_17b >> 8), bStack_160 != 0xb)))) &&
                (((bStack_176 = (byte)(iVar12 * (uint)bStack_176 >> 8), bStack_160 != 0xc &&
                  ((bStack_171 = (byte)(iVar12 * (uint)bStack_171 >> 8), bStack_160 != 0xd &&
                   (bStack_16c = (byte)(iVar12 * (uint)bStack_16c >> 8), bStack_160 != 0xe)))) &&
                 (bStack_167 = (byte)(iVar12 * (uint)bStack_167 >> 8), bStack_160 != 0xf)))))) {
              bStack_162 = (byte)(iVar12 * (uint)bStack_162 >> 8);
            }
          }
          func_0x0c595e00(&uStack_15c,0,0x74);
          uStack_15c = (float)((uint)uStack_15c & 0xffffff00);
          uStack_10a = (ushort)bStack_160;
          func_0x0c596958((int)&uStack_15c + 1,&uStack_1b0,(uint)bStack_160 * 5);
          bVar17 = (bStack_15f & 7) == 2;
          iStack_fc = (uint)bVar17 * (int)fVar24 + (uint)!bVar17 * (int)(float)(longlong)iVar22;
          iStack_100 = (uint)bVar17 * (int)(float)(longlong)iVar21 + (uint)!bVar17 * (int)fVar23;
          uStack_ec = 0;
          fStack_108 = fVar23;
          fStack_104 = fVar24;
          func_0x0c595e88(auStack_1e0);
          puVar25 = &uStack_210;
          iVar9 = func_0x0c597398(*(undefined4 *)(iRam20116bcc + 0x28),puStack_29c,uVar10,
                                  &uStack_15c,auStack_1e0,puVar25,0x1901,1);
          if (iVar9 == 0) goto LAB_0c89c800;
LAB_0c89c87e:
          if (iRam20116bcc != 0) goto LAB_0c89c888;
LAB_0c89c99c:
          func_0x0c596c78(2,0x2ccc2c48,0x282,0x2cdfae40,0x2ccc2c9c,puVar25);
        }
        iVar9 = *(int *)(param_2 + 0xc);
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar9);
  }
  return;
}



// cyfVV @ 0xc407518  (thumb)

void cyfVV(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  byte bVar1;
  uint uVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint extraout_r1;
  float *pfVar11;
  uint uVar12;
  char cVar13;
  ushort uVar14;
  uint uVar15;
  byte *pbVar16;
  uint uVar17;
  int iVar18;
  byte *pbVar19;
  int *piVar20;
  uint uVar21;
  char *pcVar22;
  byte **ppbVar23;
  byte *pbVar24;
  int *piVar25;
  byte *pbVar26;
  code *pcVar27;
  int iVar28;
  byte *pbVar29;
  uint uVar30;
  byte bVar31;
  float *pfVar32;
  uint uVar33;
  undefined4 *puVar34;
  uint uVar35;
  int iVar36;
  int *piVar37;
  uint uVar38;
  bool bVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  float fVar42;
  float extraout_s14;
  float extraout_s14_00;
  float fVar43;
  float fVar44;
  float extraout_s15;
  float extraout_s15_00;
  float fVar45;
  longlong lVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  ulonglong uVar53;
  char acStackY_8128 [32664];
  undefined8 in_stack_fffffe78;
  ulonglong uVar54;
  int iStack_150;
  int iStack_144;
  byte *pbStack_130;
  byte *pbStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_124 [240];
  
  uVar7 = (undefined4)((ulonglong)in_stack_fffffe78 >> 0x20);
  uVar6 = func_0x0c486a24(param_5,param_6,1000000000,0);
  uVar47 = CONCAT44(uVar7,uVar6);
  uVar7 = func_0x0c486a24(param_3,param_4,1000000000,0);
  func_0x0c18b3e0(4,0x2c75e582,0x2c75e6ba,0x45,0x2c75e582,uVar7,uVar47);
  if (param_4 < param_6 || param_6 - param_4 < (uint)(param_3 <= param_5)) {
    func_0x0c18b3e0(4,0x2c75e582,0x2c75e6d2,0x45,0x2c75e582,uVar7,uVar47);
  }
  else {
    *(uint *)(param_1 + 0x970) = param_3 - param_5;
    *(uint *)(param_1 + 0x974) = (param_4 - param_6) - (uint)(param_3 < param_5);
  }
  *(undefined1 *)(param_1 + 5) = 0;
  *(uint *)(param_1 + 0x960) = param_3;
  *(uint *)(param_1 + 0x964) = param_4;
  if (param_5 == 0 && param_6 == 0) {
    if ((*(char *)(param_1 + 0xa6a) == '\0') && (*(char *)(param_1 + 0xd74) == '\0')) {
      FUN_0c402eb0(param_1);
    }
  }
  else {
    uVar6 = uVar6 & 0xffff;
    if (0x4af < uVar6) {
      uVar6 = 0x4b0;
    }
    func_0x0c4349c0(param_1 + 0x488,0,0x4b0 - uVar6 & 0xffff);
    pbVar16 = (byte *)(param_1 + 0x938);
    *(undefined4 *)(param_1 + 0x938) = 0;
    *(undefined4 *)(param_1 + 0x93c) = 0;
    *(undefined1 *)(param_1 + 0x940) = 0;
    func_0x0c4349c0(param_1 + 0x942,0,0x18);
    uVar6 = 0x4af;
    do {
      sVar4 = (short)uVar6;
      if (uVar6 < 0x49c) {
        if (0x473 < sVar4) goto LAB_0c4075ea;
        if (0x437 < sVar4) goto LAB_0c4075fa;
        if (899 < sVar4) goto LAB_0c40760a;
        if (599 < sVar4) goto LAB_0c40761c;
        if (299 < sVar4) goto LAB_0c40762e;
      }
      else {
        *(char *)((uint)pbVar16[-1] + param_1 + 0x938) =
             *(char *)((uint)pbVar16[-1] + param_1 + 0x938) + '\x01';
LAB_0c4075ea:
        *(char *)((uint)pbVar16[-1] + param_1 + 0x93b) =
             *(char *)((uint)pbVar16[-1] + param_1 + 0x93b) + '\x01';
LAB_0c4075fa:
        *(char *)((uint)pbVar16[-1] + param_1 + 0x93e) =
             *(char *)((uint)pbVar16[-1] + param_1 + 0x93e) + '\x01';
LAB_0c40760a:
        iVar9 = param_1 + (uint)pbVar16[-1] * 2;
        *(short *)(iVar9 + 0x942) = *(short *)(iVar9 + 0x942) + 1;
LAB_0c40761c:
        iVar9 = param_1 + (uint)pbVar16[-1] * 2;
        *(short *)(iVar9 + 0x948) = *(short *)(iVar9 + 0x948) + 1;
LAB_0c40762e:
        iVar9 = param_1 + (uint)pbVar16[-1] * 2;
        *(short *)(iVar9 + 0x94e) = *(short *)(iVar9 + 0x94e) + 1;
      }
      pbVar16 = pbVar16 + -1;
      bVar39 = uVar6 != 0;
      uVar6 = uVar6 - 1;
      iVar9 = param_1 + (uint)*pbVar16 * 2;
      *(short *)(iVar9 + 0x954) = *(short *)(iVar9 + 0x954) + 1;
    } while (bVar39);
  }
  pcVar27 = *(code **)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0xa6a) = 0;
  if (pcVar27 != (code *)0x0) {
    lVar46 = func_0x0c486a24(*(undefined4 *)(param_1 + 0x970),*(undefined4 *)(param_1 + 0x974),
                             0xf8475800,0xd);
    (*pcVar27)((int)(lVar46 * 0x3c),(int)((ulonglong)(lVar46 * 0x3c) >> 0x20));
  }
  func_0x0c40bd00(param_1);
  uVar35 = *(uint *)(param_1 + 0x968);
  uVar17 = *(uint *)(param_1 + 0x96c);
  uVar6 = *(uint *)(param_1 + 0x970);
  uVar10 = *(uint *)(param_1 + 0x974);
  if (uVar10 < uVar17 || uVar17 - uVar10 < (uint)(uVar6 <= uVar35)) {
    uVar47 = 0;
    fVar43 = extraout_s14;
    fVar45 = extraout_s15;
  }
  else {
    uVar47 = func_0x0c486a24(uVar6 - uVar35,(uVar10 - uVar17) - (uint)(uVar6 < uVar35),1000000000,0)
    ;
    fVar43 = extraout_s14_00;
    fVar45 = extraout_s15_00;
  }
  uVar6 = (uint)((ulonglong)uVar47 >> 0x20);
  pbVar24 = (byte *)uVar47;
  pbVar16 = *(byte **)(param_1 + 0x994);
  if (uVar6 <= (uint)((int)pbVar16 >> 0x1f) &&
      (uint)(pbVar16 <= pbVar24) <= uVar6 - ((int)pbVar16 >> 0x1f)) {
    pbVar16 = pbVar24;
  }
  if (0 < (int)pbVar16) {
    fVar43 = (float)(longlong)(int)pbVar16;
    fVar45 = (float)(longlong)*(int *)(param_1 + 0x99c);
  }
  bVar1 = *(byte *)(param_1 + 0xd74);
  if ((int)pbVar16 < 1) {
    fVar45 = 0.0;
  }
  else {
    fVar45 = fVar45 / fVar43;
  }
  *(byte **)(param_1 + 0x994) = pbVar16;
  bVar31 = bVar1 & 0xfd;
  if (bVar1 == 0) {
    fVar43 = 0.6;
    iVar9 = 600;
    fVar45 = (float)((uint)(599 < (int)pbVar16) * 0x3f800000 +
                    (uint)(599 >= (int)pbVar16) * (int)fVar45);
  }
  else if (bVar31 == 1) {
    fVar43 = 0.6;
    iVar9 = 300;
    fVar45 = (float)((uint)(599 < (int)pbVar16) * 0x3f800000 +
                    (uint)(599 >= (int)pbVar16) * (int)fVar45);
  }
  else if (bVar1 == 2) {
    fVar43 = 0.6;
    iVar9 = 0xb4;
    fVar45 = (float)((uint)(599 < (int)pbVar16) * 0x3f800000 +
                    (uint)(599 >= (int)pbVar16) * (int)fVar45);
  }
  else {
    fVar43 = 0.0;
    iVar9 = 0;
  }
  lVar46 = func_0x0c486a24(uVar35,uVar17,0xf8475800,0xd);
  uVar10 = (uint)((ulonglong)lVar46 >> 0x20);
  if (bVar31 == 1) {
    if (((int)pbVar16 < 0x259) || (uVar6 == 0 && ((byte *)0x437 < pbVar24) <= uVar6)) {
      if ((uVar6 == 0 && ((byte *)0x30b < pbVar24) <= uVar6) ||
         (*(int *)(param_1 + 0x978) == 0 && *(int *)(param_1 + 0x97c) == 0)) {
        bVar31 = 1;
      }
      else {
        lVar46 = lVar46 - *(longlong *)(param_1 + 0x978);
        uVar10 = (uint)((ulonglong)lVar46 >> 0x20);
        if (uVar10 == 0 && (3 < (uint)lVar46) <= uVar10) {
          bVar31 = 0;
        }
        else {
          bVar31 = 1;
        }
      }
    }
    else {
LAB_0c40899e:
      bVar31 = 0;
    }
LAB_0c407790:
    bVar39 = false;
  }
  else {
    if ((bVar1 & 0xfd) != 0) goto LAB_0c40899e;
    if (uVar6 != 0 || uVar6 < ((byte *)0x383 < pbVar24)) goto LAB_0c407790;
    if ((uVar6 == 0 && ((byte *)0x293 < pbVar24) <= uVar6) ||
       (*(int *)(param_1 + 0x978) == 0 && *(int *)(param_1 + 0x97c) == 0)) {
      bVar39 = true;
    }
    else {
      lVar46 = lVar46 - *(longlong *)(param_1 + 0x978);
      uVar17 = (uint)((ulonglong)lVar46 >> 0x20);
      bVar39 = 3 < (uint)lVar46;
      uVar10 = uVar17 - !bVar39;
      if (uVar17 == 0 && bVar39 <= uVar17) {
        bVar39 = false;
      }
      else {
        bVar39 = true;
      }
    }
  }
  iVar18 = *(int *)(param_1 + 0xe08);
  if (iVar18 != 0) {
    func_0x0c18b3e0(4,0x2c75e582,0x2c75e6e7,0x45,0x2c75e582,(int)*(short *)(iVar18 + 0x159a),
                    (int)*(short *)(iVar18 + 0x1598),(int)(short)((int)pbVar16 / 0x1e),
                    (int)*(short *)(param_1 + 0xd82));
    uVar10 = extraout_r1;
  }
  uVar48 = func_0x0c486028(fVar45,uVar10);
  uVar49 = func_0x0c486028(*(undefined4 *)(param_1 + 0xd5c));
  pfVar32 = (float *)(param_1 + 0xd58);
  uVar50 = func_0x0c486028(*pfVar32);
  uVar51 = func_0x0c486028(*(undefined4 *)(param_1 + 0xd54));
  uVar52 = func_0x0c486028(*(undefined4 *)(param_1 + 0xd50));
  pbVar16 = *(byte **)(param_1 + 0x994);
  func_0x0c18b3e0(4,0x2c75e582,0x2c75e709,0x45,0x2c75e582,pbVar16,uVar47,uVar48,uVar52,uVar51,uVar50
                  ,uVar49);
  uVar7 = func_0x0c3f44bc(*(undefined4 *)(param_1 + 100),0);
  uVar40 = func_0x0c3f44bc(*(undefined4 *)(param_1 + 100),1);
  uVar41 = func_0x0c3f44bc(*(undefined4 *)(param_1 + 100),2);
  uVar50 = func_0x0c486028(uVar41);
  uVar49 = func_0x0c486028(uVar40);
  uVar47 = func_0x0c486028(uVar7);
  func_0x0c18b3e0(4,0x2c75e582,0x2c75e746,0x45,0x2c75e582,pbVar16,uVar47,uVar49,uVar50);
  fVar42 = (float)func_0x0c3f47a8(*(undefined4 *)(param_1 + 100));
  if (uVar6 == 0 && ((byte *)0x4af < pbVar24) <= uVar6) {
    pbVar16 = *(byte **)(param_1 + 0x994);
    uVar7 = (undefined4)((ulonglong)uVar47 >> 0x20);
    uVar47 = CONCAT44(uVar7,pbVar24);
    uVar49 = uVar48;
    func_0x0c18b3e0(4,0x2c75e582,0x2c75e760,0x45,0x2c75e582,pbVar16,pbVar24,uVar7,uVar48,uVar50);
    *(undefined4 *)(param_1 + 0x968) = 0;
    *(undefined4 *)(param_1 + 0x96c) = 0;
    *(undefined4 *)(param_1 + 0x970) = 0;
    *(undefined4 *)(param_1 + 0x974) = 0;
  }
  pbVar19 = *(byte **)(param_1 + 0x994);
  if ((((int)pbVar19 < 0x259) && (uVar6 == 0 && ((byte *)0x4af < pbVar24) <= uVar6)) &&
     ((int)((uint)(fVar45 < 0.75) << 0x1f) < 0)) {
    uVar47 = uVar48;
    func_0x0c18b3e0(4,0x2c75e582,0x2c75e78a,0x45,0x2c75e582,pbVar19,uVar48,uVar49);
    *(undefined4 *)(param_1 + 0x968) = 0;
    *(undefined4 *)(param_1 + 0x96c) = 0;
    *(undefined4 *)(param_1 + 0x970) = 0;
    *(undefined4 *)(param_1 + 0x974) = 0;
    pbVar16 = pbVar19;
  }
  if (*(char *)(param_1 + 0xd74) == '\0') {
    pfVar11 = (float *)(param_1 + 0xd50);
    cVar13 = '\0';
    do {
      fVar44 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      if (fVar44 < 0.01 == NAN(fVar44)) {
        cVar13 = cVar13 + '\x01';
      }
    } while ((float *)(param_1 + 0xd60) != pfVar11);
    pbVar19 = (byte *)0x0;
    if (cVar13 == '\0') {
      if (fVar45 < 0.99 == NAN(fVar45)) {
        if (uVar6 != 0 || uVar6 < ((byte *)0x5db < pbVar24)) {
LAB_0c407a28:
          if (uVar6 == 0 && ((byte *)0xdac < pbVar24) <= uVar6) {
LAB_0c407a36:
            if (uVar6 == 0 && ((byte *)0x7d0 < pbVar24) <= uVar6) goto LAB_0c407ad4;
          }
          else if (cVar13 == '\x01') goto LAB_0c407b8c;
LAB_0c407bb0:
          if (((((*(int *)(param_1 + 0x994) < 0x578) && (cVar13 == '\x02')) &&
               (fVar44 = *(float *)(param_1 + 0xd50), fVar44 != 0.1 && fVar44 < 0.1 == NAN(fVar44)))
              && ((fVar44 = *pfVar32, fVar44 != 0.1 && fVar44 < 0.1 == NAN(fVar44) &&
                  (fVar42 != 9.4 && fVar42 < 9.4 == NAN(fVar42))))) &&
             ((int)((uint)(fVar42 < 9.43) << 0x1f) < 0)) {
            pbVar19 = (byte *)0x6;
          }
          goto LAB_0c407bba;
        }
        pbVar19 = (byte *)0x1;
      }
      else {
LAB_0c407b0e:
        if (uVar6 != 0 || uVar6 < ((byte *)0x44b < pbVar24)) goto LAB_0c407a28;
        if ((-1 < (int)((uint)(*(float *)(param_1 + 0xd54) < 0.1) << 0x1f)) ||
           (-1 < (int)((uint)(*pfVar32 < 0.1) << 0x1f))) goto LAB_0c407ad4;
        pbVar19 = (byte *)0x4;
      }
    }
    else {
      if (cVar13 != '\x01') goto LAB_0c407b0e;
      if (uVar6 == 0 && ((byte *)0x7cf < pbVar24) <= uVar6) {
        fVar44 = *(float *)(param_1 + 0xd50);
        if ((fVar44 != 0.0 && fVar44 < 0.0 == NAN(fVar44)) &&
           ((int)((uint)(fVar44 < 1.8) << 0x1f) < 0)) {
          pbVar19 = (byte *)0x2;
          goto LAB_0c407c84;
        }
        if (uVar6 == 0 && ((byte *)0x6a4 < pbVar24) <= uVar6) goto LAB_0c407b0e;
      }
      if (uVar6 == 0 && ((byte *)0x707 < pbVar24) <= uVar6) {
        fVar42 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 100),0);
        if ((((int)((uint)(fVar42 < 6.5) << 0x1f) < 0) &&
            (fVar42 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 100),0),
            fVar42 != 6.3 && fVar42 < 6.3 == NAN(fVar42))) &&
           (*(int *)(param_1 + 0x994) - 0x4b1U < 99)) {
          pbVar19 = (byte *)0x3;
          goto LAB_0c407c84;
        }
        goto LAB_0c407ad4;
      }
      if (uVar6 == 0 && ((byte *)0xdac < pbVar24) <= uVar6) goto LAB_0c407a36;
LAB_0c407b8c:
      fVar44 = *(float *)(param_1 + 0xd50);
      if ((fVar44 == 0.1 || fVar44 < 0.1 != NAN(fVar44)) ||
         (-1 < (int)((uint)(fVar44 < 3.3) << 0x1f))) goto LAB_0c407bb0;
LAB_0c407bba:
      if (*(int *)(param_1 + 0x994) < 0x640) {
        if (cVar13 == '\x01') {
          fVar42 = *(float *)(param_1 + 0xd54);
          if ((fVar42 == 1.1 || fVar42 < 1.1 != NAN(fVar42)) ||
             (-1 < (int)((uint)(fVar42 < 1.2) << 0x1f))) {
            if (uVar6 == 0 && ((byte *)0xdac < pbVar24) <= uVar6) goto LAB_0c407c7e;
          }
          else {
            pbVar19 = (byte *)0x8;
            if (uVar6 == 0 && ((byte *)0xdac < pbVar24) <= uVar6) goto LAB_0c407c84;
          }
LAB_0c407c54:
          fVar42 = *(float *)(param_1 + 0xd54);
          if (((fVar42 != 0.1 && fVar42 < 0.1 == NAN(fVar42)) &&
              ((int)((uint)(fVar42 < 1.2) << 0x1f) < 0)) && (*(int *)(param_1 + 0x994) < 0xaf1)) {
            pbVar19 = (byte *)0x7;
            goto LAB_0c407c84;
          }
        }
      }
      else if ((uVar6 != 0 || uVar6 < ((byte *)0xdac < pbVar24)) && (cVar13 == '\x01'))
      goto LAB_0c407c54;
LAB_0c407c7e:
      if (pbVar19 == (byte *)0x0) goto LAB_0c407ad4;
    }
LAB_0c407c84:
    func_0x0c18b3e0(4,0x2c75e582,0x2c75e7ad,0x45,0x2c75e582,pbVar19,uVar47,uVar49);
    *(undefined4 *)(param_1 + 0x968) = 0;
    *(undefined4 *)(param_1 + 0x96c) = 0;
    *(undefined4 *)(param_1 + 0x970) = 0;
    *(undefined4 *)(param_1 + 0x974) = 0;
    pbVar16 = pbVar19;
  }
LAB_0c407ad4:
  pbVar19 = *(byte **)(param_1 + 0x994);
  puVar34 = (undefined4 *)(param_1 + 0x970);
  if ((((int)pbVar19 < iVar9) && ((int)((uint)(fVar45 < fVar43) << 0x1f) < 0)) ||
     ((bVar31 != 0 || (bVar39)))) {
    uVar7 = 0x2c75e7c5;
LAB_0c407b04:
    func_0x0c18b3e0(4,0x2c75e582,uVar7,0x45,0x2c75e582,pbVar19,uVar48);
    pbVar16 = pbVar19;
  }
  else {
    iVar9 = *(int *)(param_1 + 0xe08);
    if (iVar9 == 0) {
LAB_0c407dc2:
      if (((0x2a30 < *(uint *)(param_1 + 0x9d4)) &&
          (fVar43 = (float)(longlong)*(int *)(param_1 + 0x99c) / (float)(longlong)(int)pbVar19,
          fVar43 != 0.99 && fVar43 < 0.99 == NAN(fVar43))) &&
         (pbVar16 = (byte *)((uint)*(byte *)(param_1 + 0x9a0) * 900),
         pbVar19 != pbVar16 &&
         (int)(pbVar19 + (uint)*(byte *)(param_1 + 0x9a0) * -900) < 0 ==
         SBORROW4((int)pbVar19,(int)pbVar16))) {
        uVar7 = 0x2c75e7f7;
        goto LAB_0c407b04;
      }
      func_0x0c18b3e0(4,0x2c75e582,0x2c75e81c,0x45,0x2c75e582,0x2c75e82e,uVar47);
      uVar41 = (undefined4)((ulonglong)uVar47 >> 0x20);
      uVar40 = 0x2c75e582;
      pbVar16 = pbVar24;
      func_0x0c18b3e0(2,0x2c75e582,0x2c75e84f,0x49,0x2c75e582,pbVar24,
                      *(undefined4 *)(param_1 + 0x994),uVar41,uVar48);
      uVar7 = func_0x0c486a24(*puVar34,*(undefined4 *)(param_1 + 0x974),1000000000,0);
      uVar47 = CONCAT44(uVar41,uVar7);
      pbVar19 = (byte *)func_0x0c486a24(*(undefined4 *)(param_1 + 0x968),
                                        *(undefined4 *)(param_1 + 0x96c),1000000000,0,uVar40,pbVar16
                                        ,uVar7);
      uVar7 = 0x2c75e582;
      func_0x0c18b3e0(4,0x2c75e582,0x2c75e86f,0x45,0x2c75e582,pbVar19);
      uVar10 = *(int *)(param_1 + 0x96c) + (uint)(0x6eb0ffff < *(uint *)(param_1 + 0x968)) + 0x4e94;
      pbVar16 = pbVar19;
      if (uVar10 <= *(uint *)(param_1 + 0x974) &&
          (uint)(*(uint *)(param_1 + 0x970) <= *(uint *)(param_1 + 0x968) + 0x914f0000) <=
          uVar10 - *(uint *)(param_1 + 0x974)) {
        uVar7 = 0x2c75e582;
        func_0x0c18b3e0(4,0x2c75e582,0x2c75e886,0x45,0x2c75e582,pbVar19,uVar47,uVar48);
        pbVar16 = *(byte **)(param_1 + 0x998);
        uVar10 = (int)(pbVar16 + 0x3840) >> 0x1f;
        if ((uVar6 < uVar10 || uVar10 - uVar6 < (uint)(pbVar24 <= pbVar16 + 0x3840)) ||
           ((byte *)0x14ccf < pbVar16 + -0x4b0)) {
          *(undefined4 *)(param_1 + 0x968) = 0;
          *(undefined4 *)(param_1 + 0x96c) = 0;
          *puVar34 = 0;
          *(undefined4 *)(param_1 + 0x974) = 0;
          uVar7 = 0x2c75e582;
          func_0x0c18b3e0(4,0x2c75e582,0x2c75e8bd,0x45,0x2c75e582,pbVar16);
        }
        else {
          uVar6 = (uint)((longlong)(int)pbVar16 * 1000000000);
          iVar9 = *(uint *)(param_1 + 0x970) - uVar6;
          iVar18 = (*(int *)(param_1 + 0x974) -
                   (int)((ulonglong)((longlong)(int)pbVar16 * 1000000000) >> 0x20)) -
                   (uint)(*(uint *)(param_1 + 0x970) < uVar6);
          *(int *)(param_1 + 0x968) = iVar9;
          *(int *)(param_1 + 0x96c) = iVar18;
          uVar47 = CONCAT44((int)((ulonglong)uVar47 >> 0x20),pbVar16);
          pbVar16 = (byte *)func_0x0c486a24(iVar9,iVar18,1000000000,0,uVar7,pbVar19,pbVar16);
          uVar7 = 0x2c75e582;
          func_0x0c18b3e0(4,0x2c75e582,0x2c75e8a0,0x45,0x2c75e582,pbVar16);
        }
      }
      if (*(int *)(param_1 + 0x970) == 0 && *(int *)(param_1 + 0x974) == 0) goto LAB_0c407d4e;
      uVar49 = func_0x0c486a24(*(int *)(param_1 + 0x970),*(int *)(param_1 + 0x974),0xf8475800,0xd,
                               uVar7,pbVar16,uVar47);
      uVar7 = (undefined4)((ulonglong)uVar47 >> 0x20);
      *(undefined8 *)(param_1 + 0x978) = uVar49;
      uVar53 = func_0x0c486a24(*(undefined4 *)(param_1 + 0x968),*(undefined4 *)(param_1 + 0x96c),
                               0xf8475800,0xd);
      lVar46 = (uVar53 & 0xffffffff) * 60000;
      uVar6 = (uint)lVar46;
      uVar10 = (int)(uVar53 >> 0x20) * 60000 + (int)((ulonglong)lVar46 >> 0x20);
      func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),2,uVar6,uVar10,0,0);
      lVar46 = (ulonglong)*(uint *)(param_1 + 0x978) * 60000;
      func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),3,(int)lVar46,
                      *(int *)(param_1 + 0x97c) * 60000 + (int)((ulonglong)lVar46 >> 0x20),
                      *(undefined1 *)(param_1 + 0xd80),0);
      func_0x0c18b3e0(2,0x2c75e582,0x2c75e8d6,0x49,0x2c75e582);
      uVar47 = CONCAT44(uVar7,&pbStack_12c);
      ppbVar23 = &pbStack_130;
      pbStack_130 = (byte *)0x0;
      pbStack_12c = (byte *)0x0;
      uVar17 = *(uint *)(param_1 + 0x978);
      iVar9 = *(int *)(param_1 + 0x97c);
      func_0x0c18b3e0(2,0x2c75e582,0x2c75e8e8,0x49,0x2c75e582,ppbVar23,&pbStack_12c);
      piVar25 = *(int **)(param_1 + 0xe08);
      func_0x0c18b3e0(2,0x2c75e665,0x2c75e906,0x49,0x2c75e665);
      if (piVar25 == (int *)0x0) {
        iVar9 = 3;
      }
      else {
        func_0x0c18b3e0(2,0x2c75e665,0x2c75e919,0x49,0x2c75e665,ppbVar23,uVar47);
        iVar28 = *piVar25;
        iVar18 = iVar28;
        if (iVar28 != 0) {
          do {
            iVar36 = iVar18;
            iVar18 = *(int *)(iVar36 + 0x10);
          } while (*(int *)(iVar36 + 0x10) != 0);
          if ((uint)(uVar6 - *(uint *)(iVar36 + 8) < 0x36ee81) <=
              -((uVar10 - *(int *)(iVar36 + 0xc)) - (uint)(uVar6 < *(uint *)(iVar36 + 8)))) {
            do {
              iVar18 = *(int *)(iVar28 + 0x10);
              func_0x0c17fdac(iVar28);
              iVar28 = iVar18;
            } while (iVar18 != 0);
            *piVar25 = 0;
            *(undefined1 *)((int)piVar25 + 0x19) = 0;
            func_0x0c18b3e0(2,0x2c75e665,0x2c75e92d,0x49,0x2c75e665);
          }
        }
        if (uVar6 == 0 && uVar10 == 0) {
LAB_0c4082ea:
          func_0x0c18b3e0(2,0x2c75e665,0x2c75e977,0x49,0x2c75e665);
          piVar20 = (int *)*piVar25;
          if (piVar20 != (int *)0x0) {
            iVar9 = piVar20[1];
            piVar25[2] = *piVar20;
            piVar25[3] = iVar9;
            do {
              iVar9 = piVar20[3];
              piVar25[4] = piVar20[2];
              piVar25[5] = iVar9;
              piVar20 = (int *)piVar20[4];
            } while (piVar20 != (int *)0x0);
          }
          if ((piVar25[2] != 0 || piVar25[3] != 0) && (piVar25[4] != 0 || piVar25[5] != 0)) {
            func_0x0c18b3e0(2,0x2c75e665,0x2c75e98b,0x49,0x2c75e665);
            puVar8 = (uint *)*piVar25;
            if (puVar8 != (uint *)0x0) {
              uVar30 = *puVar8;
              uVar33 = puVar8[1];
              uVar35 = puVar8[2];
              uVar17 = puVar8[3] - uVar33;
              if (uVar17 == uVar35 < uVar30 &&
                  (uint)(10799999 < uVar35 - uVar30) <= uVar17 - (uVar35 < uVar30)) {
                cVar13 = '\x01';
                uVar17 = puVar8[3];
                while (uVar21 = uVar17, uVar12 = uVar35, puVar8 = (uint *)puVar8[4],
                      puVar8 != (uint *)0x0) {
                  uVar35 = puVar8[2];
                  uVar15 = (uVar12 - uVar30) + uVar35;
                  uVar38 = *puVar8;
                  uVar17 = (puVar8[3] +
                           ((uVar21 - uVar33) - (uint)(uVar12 < uVar30)) +
                           (uint)CARRY4(uVar12 - uVar30,uVar35)) - puVar8[1];
                  uVar2 = (uint)(uVar15 < uVar38);
                  if (uVar17 != uVar2 || uVar17 - uVar2 < (uint)(10799999 < uVar15 - uVar38))
                  goto LAB_0c408362;
                  uVar17 = puVar8[3];
                  if ((uint)(uVar38 - uVar12 < 0x92ba8) <=
                      -((puVar8[1] - uVar21) - (uint)(uVar38 < uVar12))) {
                    uVar47 = func_0x0c486a24(uVar30,uVar33,1000,0);
                    ppbVar23 = (byte **)uVar47;
                    uVar49 = func_0x0c486a24(uVar12,uVar21,1000,0);
                    func_0x0c18b3e0(2,0x2c75e665,0x2c75e99f,0x49,0x2c75e665,ppbVar23,(int)uVar49);
                    iVar9 = piVar25[0x1d1];
                    iStack_144 = piVar25[0x1d1];
                    while (iVar18 = iVar9, iVar18 != 0) {
                      iStack_144 = iVar18;
                      iVar9 = *(int *)(iVar18 + 0x24);
                    }
                    pcVar22 = (char *)func_0x0c18b3d0(0x28);
                    if (pcVar22 == (char *)0x0) goto LAB_0c408078;
                    *pcVar22 = cVar13;
                    *(undefined8 *)(pcVar22 + 8) = uVar47;
                    *(undefined8 *)(pcVar22 + 0x10) = uVar49;
                    sVar4 = func_0x0c486a24(uVar12,uVar21,60000,0);
                    sVar5 = func_0x0c486a24(uVar30,uVar33,60000,0);
                    cVar13 = cVar13 + '\x01';
                    *(short *)(pcVar22 + 2) = sVar4 - sVar5;
                    pcVar22[0x18] = '\0';
                    pcVar22[0x19] = '\0';
                    pcVar22[0x1a] = '\0';
                    pcVar22[0x1b] = '\0';
                    pcVar22[0x1c] = '\0';
                    pcVar22[0x1d] = '\0';
                    pcVar22[0x1e] = '\0';
                    pcVar22[0x1f] = '\0';
                    pcVar22[0x20] = '\0';
                    pcVar22[0x21] = '\0';
                    pcVar22[0x22] = '\0';
                    pcVar22[0x23] = '\x01';
                    pcVar22[0x24] = '\0';
                    pcVar22[0x25] = '\0';
                    pcVar22[0x26] = '\0';
                    pcVar22[0x27] = '\0';
                    if (piVar25[0x1d1] == 0) {
                      piVar25[0x1d1] = (int)pcVar22;
                    }
                    else {
                      *(char **)(iStack_144 + 0x24) = pcVar22;
                    }
                    uVar30 = *puVar8;
                    uVar33 = puVar8[1];
                    uVar35 = puVar8[2];
                    uVar17 = puVar8[3];
                  }
                }
                uVar47 = func_0x0c486a24(uVar30,uVar33,1000,0);
                ppbVar23 = (byte **)uVar47;
                uVar49 = func_0x0c486a24(uVar12,uVar21,1000,0);
                func_0x0c18b3e0(2,0x2c75e665,0x2c75e9b8,0x49,0x2c75e665,ppbVar23,(int)uVar49);
                iVar9 = piVar25[0x1d1];
                iStack_150 = piVar25[0x1d1];
                while (iVar18 = iVar9, iVar18 != 0) {
                  iStack_150 = iVar18;
                  iVar9 = *(int *)(iVar18 + 0x24);
                }
                pcVar22 = (char *)func_0x0c18b3d0(0x28);
                if (pcVar22 == (char *)0x0) goto LAB_0c408078;
                *pcVar22 = cVar13;
                *(undefined8 *)(pcVar22 + 8) = uVar47;
                *(undefined8 *)(pcVar22 + 0x10) = uVar49;
                sVar4 = func_0x0c486a24(uVar12,uVar21,60000,0);
                sVar5 = func_0x0c486a24(uVar30,uVar33,60000,0);
                pcVar22[0x18] = '\0';
                pcVar22[0x19] = '\0';
                pcVar22[0x1a] = '\0';
                pcVar22[0x1b] = '\0';
                pcVar22[0x1c] = '\0';
                pcVar22[0x1d] = '\0';
                pcVar22[0x1e] = '\0';
                pcVar22[0x1f] = '\0';
                pcVar22[0x20] = '\0';
                pcVar22[0x21] = '\0';
                pcVar22[0x22] = '\0';
                pcVar22[0x23] = '\x01';
                pcVar22[0x24] = '\0';
                pcVar22[0x25] = '\0';
                pcVar22[0x26] = '\0';
                pcVar22[0x27] = '\0';
                *(short *)(pcVar22 + 2) = sVar4 - sVar5;
                if (piVar25[0x1d1] == 0) {
                  piVar25[0x1d1] = (int)pcVar22;
                }
                else {
                  *(char **)(iStack_150 + 0x24) = pcVar22;
                }
                *(undefined1 *)(piVar25 + 0x1d2) = 0;
                if (*(char *)((int)piVar25 + 0x19) != '\0') goto LAB_0c408364;
              }
              else {
LAB_0c408362:
                *(undefined1 *)((int)piVar25 + 0x19) = 1;
LAB_0c408364:
                func_0x0c18b3e0(2,0x2c75e665,0x2c75eaeb,0x49,0x2c75e665);
                iVar9 = piVar25[0x1d1];
                while (iVar9 != 0) {
                  iVar18 = *(int *)(iVar9 + 0x24);
                  func_0x0c17fdac(iVar9);
                  iVar9 = iVar18;
                }
                piVar25[0x1d1] = 0;
                uVar17 = piVar25[0x342];
                iVar9 = piVar25[0x343];
                if ((uVar17 == 0 && iVar9 == 0) ||
                   (uVar35 = iVar9 + (uint)(0xffb6c1ff < uVar17),
                   uVar35 <= (uint)piVar25[0x345] &&
                   (uint)((uint)piVar25[0x344] <= uVar17 + 4800000) <= uVar35 - piVar25[0x345])) {
                  uVar7 = func_0x0c486a24(uVar17,iVar9,1000,0);
                  func_0x0c18b3e0(2,0x2c75e665,0x2c75e9d0,0x49,0x2c75e665,uVar7);
                  uVar17 = (uint)*(ushort *)(piVar25 + 7);
                  uVar35 = (uint)*(ushort *)(piVar25 + 0x1d0);
                  if (uVar17 == 0) {
                    uVar30 = 0;
                    uVar33 = 0;
                  }
                  else if (uVar35 < uVar17) {
                    uVar30 = 0;
                    uVar33 = uVar30;
                  }
                  else {
                    uVar33 = uVar17 - 6 & 0xffff;
                    uVar30 = uVar35;
                    if (uVar17 + 0x19 < uVar35) {
                      uVar30 = uVar17 + 0x1a & 0xffff;
                    }
                  }
                  uVar21 = *(byte *)((int)piVar25 + 0x1a) + uVar17;
                  uVar12 = uVar21 + 0x28;
                  if (uVar12 < uVar35) {
                    if (uVar17 != 0) {
                      for (; uVar21 = uVar21 & 0xffff, uVar21 <= uVar12; uVar21 = uVar21 + 1) {
                        *(undefined1 *)((int)piVar25 + uVar21 + 0x37) = 1;
                      }
                    }
                  }
                  else if ((uVar21 < uVar35) && (uVar17 != 0)) {
                    for (; uVar21 = uVar21 & 0xffff, uVar21 <= uVar35; uVar21 = uVar21 + 1) {
                      *(undefined1 *)((int)piVar25 + uVar21 + 0x37) = 1;
                    }
                  }
                  piVar20 = piVar25 + 0xe;
                  uVar14 = 0;
                  uVar17 = uVar35;
                  if (0x27 < uVar35) {
                    uVar17 = 0x28;
                  }
                  pcVar22 = (char *)(uVar35 + 0x37 + (int)piVar25);
                  piVar37 = piVar20;
                  for (; uVar14 < uVar17; uVar14 = uVar14 + 1) {
                    if ((char)*piVar37 == '\x02') {
                      *(char *)piVar37 = '\x01';
                    }
                    else if (*pcVar22 == '\x02') {
                      *pcVar22 = '\x01';
                    }
                    piVar37 = (int *)((int)piVar37 + 1);
                    pcVar22 = pcVar22 + -1;
                  }
                  func_0x0c43fdfc(piVar25,2,1,uVar33,uVar30);
                  func_0x0c43fdfc(piVar25,1,2,uVar33,uVar30);
                  sVar4 = 0;
                  iVar9 = 0;
                  while (iVar18 = (int)sVar4, iVar18 < (int)uVar35) {
                    sVar4 = sVar4 + 1;
                    if (*(char *)((int)piVar25 + iVar18 + 0x38) == '\x02') {
                      iVar9 = (int)(short)((short)iVar9 + 1);
                    }
                  }
                  uRam200b78b8 = uVar35;
                  iVar18 = func_0x0c0653c0();
                  sVar4 = 0;
                  uVar14 = *(ushort *)(piVar25 + 0x1d0);
                  for (sVar5 = 0; iVar28 = (int)sVar5, iVar28 < (int)(uint)uVar14; sVar5 = sVar5 + 1
                      ) {
                    if ((*(char *)((int)piVar25 + iVar28 + 0x38) == '\x02') &&
                       (sVar4 = sVar4 + 1,
                       (short)(int)((float)(longlong)iVar9 /
                                   ((float)(longlong)(iVar18 % 5) / 10.0 + 2.0)) <= sVar4))
                    goto LAB_0c408720;
                  }
                  iVar28 = 0;
LAB_0c408720:
                  iVar18 = func_0x0c0653c0();
                  iVar9 = iVar9 - (short)(int)((0.25 - (float)(longlong)(iVar18 % 5) / 100.0) *
                                              (float)(longlong)(int)(uint)uVar14);
                  if (2 < iVar9) {
                    iVar36 = (int)(short)(iVar9 / 3);
                    uVar14 = *(ushort *)(piVar25 + 0x1d0);
                    sVar4 = (short)piVar25[7];
                    iVar9 = iVar36;
                    for (iVar18 = iVar28; iVar18 < (int)(uint)uVar14;
                        iVar18 = (int)(short)((short)iVar18 + 1)) {
                      if ((*(char *)((int)piVar25 + iVar18 + 0x38) == '\x02') &&
                         (((sVar4 == 0 || (iVar18 <= (int)uVar33)) || ((int)uVar30 <= iVar18)))) {
                        sVar5 = (short)iVar9 + -1;
                        *(undefined1 *)((int)piVar25 + iVar18 + 0x38) = 1;
                        iVar9 = (int)sVar5;
                        if (sVar5 == 0) break;
                      }
                    }
                    iVar9 = iVar36 >> 1;
                    pcVar22 = (char *)((int)piVar25 + 0x37);
                    for (iVar18 = 0; (short)iVar18 < iVar28; iVar18 = iVar18 + 1) {
                      pcVar22 = pcVar22 + 1;
                      if ((*pcVar22 == '\x02') &&
                         (((sVar4 == 0 || (iVar18 <= (int)uVar33)) || ((int)uVar30 <= iVar18)))) {
                        iVar9 = (int)(short)((short)iVar9 + -1);
                        *pcVar22 = '\x01';
                        if (iVar9 < 1) break;
                      }
                    }
                    sVar5 = (short)(int)((float)(longlong)iVar36 * 1.5);
                    for (iVar9 = (int)(short)(uVar14 - 1); 0 < (short)iVar9; iVar9 = iVar9 + -1) {
                      if ((*(char *)((int)piVar20 + iVar9) == '\x02') &&
                         (((sVar4 == 0 || (iVar9 <= (int)uVar33)) || ((int)uVar30 <= iVar9)))) {
                        sVar5 = sVar5 + -1;
                        *(char *)((int)piVar20 + iVar9) = '\x01';
                        if (sVar5 < 1) break;
                      }
                    }
                  }
                  ppbVar23 = (byte **)(uint)*(ushort *)(piVar25 + 7);
                  func_0x0c18b3e0(2,0x2c75e665,0x2c75e9eb,0x49,0x2c75e665,ppbVar23,uVar33,uVar30);
                }
                func_0x0c46c4cc(piVar25);
              }
              if (piVar25[0x1d1] == 0) {
                func_0x0c18b3e0(4,0x2c75e665,0x2c75ea0b,0x45,0x2c75e665,ppbVar23);
                iVar9 = 5;
              }
              else {
                func_0x0c18b3e0(2,0x2c75e665,0x2c75ea1b,0x49,0x2c75e665,ppbVar23);
                iVar9 = piVar25[0x1d1];
                do {
                  iVar18 = iVar9;
                  iVar9 = *(int *)(iVar18 + 0x24);
                } while (*(int *)(iVar18 + 0x24) != 0);
                lVar46 = (ulonglong)*(uint *)(iVar18 + 8) * 1000;
                uVar17 = *(int *)(iVar18 + 0xc) * 1000 + (int)((ulonglong)lVar46 >> 0x20);
                if (uVar10 < uVar17 || uVar17 - uVar10 < (uint)(uVar6 <= (uint)lVar46)) {
                  uVar3 = 1;
                }
                else {
                  uVar3 = 2;
                }
                *(undefined1 *)(piVar25[0x1d1] + 0x23) = uVar3;
                func_0x0c18b3e0(2,0x2c75e665,0x2c75ea2e,0x49,0x2c75e665,
                                *(undefined1 *)(piVar25[0x1d1] + 0x23));
                pbStack_130 = (byte *)(piVar25 + 0x1d2);
                pbStack_12c = (byte *)piVar25[0x1d1];
                iVar9 = 0;
              }
              goto LAB_0c40807a;
            }
          }
          iVar9 = 1;
        }
        else {
          lVar46 = (ulonglong)uVar17 * 60000;
          uVar35 = (uint)lVar46;
          uVar17 = iVar9 * 60000 + (int)((ulonglong)lVar46 >> 0x20);
          if ((uVar35 == 0 && uVar17 == 0) ||
             (uVar17 <= uVar10 && (uint)(uVar6 <= uVar35) <= uVar17 - uVar10)) goto LAB_0c4082ea;
          func_0x0c18b3e0(2,0x2c75e665,0x2c75e94f,0x49,0x2c75e665,ppbVar23);
          iVar9 = *piVar25;
          iVar18 = *piVar25;
          while (iVar28 = iVar9, iVar28 != 0) {
            iVar18 = iVar28;
            iVar9 = *(int *)(iVar28 + 0x10);
          }
          puVar8 = (uint *)func_0x0c18b3d0(0x18);
          if (puVar8 != (uint *)0x0) {
            puVar8[3] = uVar17;
            puVar8[4] = 0;
            *puVar8 = uVar6;
            puVar8[1] = uVar10;
            puVar8[2] = uVar35;
            if (*piVar25 == 0) {
              func_0x0c18b3e0(4,0x2c75e665,0x2c75e963,0x45,0x2c75e665);
              *piVar25 = (int)puVar8;
            }
            else {
              *(uint **)(iVar18 + 0x10) = puVar8;
            }
            goto LAB_0c4082ea;
          }
LAB_0c408078:
          iVar9 = 2;
        }
      }
LAB_0c40807a:
      pbVar16 = pbStack_130;
      func_0x0c18b3e0(2,0x2c75e582,0x2c75ea40,0x49,0x2c75e582,pbStack_130,&pbStack_130,pbStack_12c,
                      &pbStack_12c);
      if (iVar9 == 0) {
        uVar7 = *(undefined4 *)(pbStack_12c + 0x10);
        uVar40 = *(undefined4 *)(pbStack_12c + 8);
        uVar54 = (ulonglong)CONCAT24(*(undefined2 *)(pbStack_12c + 2),(uint)pbStack_12c[0x21]);
        uVar53 = (ulonglong)CONCAT14(pbStack_12c[0x22],(uint)pbStack_12c[0x23]);
        pbVar16 = (byte *)(uint)*pbStack_12c;
        func_0x0c18b3e0(4,0x2c75e582,0x2c75ea64,0x45,0x2c75e582,pbVar16,(uint)pbStack_12c[0x23],
                        pbStack_12c[0x22],(uint)pbStack_12c[0x21],*(undefined2 *)(pbStack_12c + 2),
                        uVar40,uVar7);
        pbVar19 = pbStack_12c;
        pbVar24 = pbStack_130;
        if ((pbStack_12c != (byte *)0x0) && (pbStack_130 != (byte *)0x0)) {
          uVar6 = 0;
          pbVar16 = pbStack_12c;
          do {
            pbVar16 = *(byte **)(pbVar16 + 0x24);
            uVar6 = uVar6 + 1 & 0xffff;
          } while (pbVar16 != (byte *)0x0);
          iVar9 = func_0x0c18b3d0(uVar6 * 0xd);
          uVar6 = 0;
          uVar14 = 0;
          pbVar16 = pbVar19;
          pbVar26 = pbVar19;
          do {
            *(byte *)(iVar9 + uVar6) = (pbVar26[0x20] & 0xf) + *pbVar26 * '\x10';
            iVar18 = iVar9 + uVar6;
            *(char *)(iVar18 + 1) = (char)((ushort)*(undefined2 *)(pbVar26 + 2) >> 8);
            uVar14 = uVar14 + 1;
            *(char *)(iVar18 + 2) = (char)*(undefined2 *)(pbVar26 + 2);
            *(char *)(iVar18 + 3) = (char)((ushort)*(undefined2 *)(pbVar26 + 0x18) >> 8);
            *(char *)(iVar18 + 4) = (char)*(undefined2 *)(pbVar26 + 0x18);
            *(char *)(iVar18 + 5) = (char)((ushort)*(undefined2 *)(pbVar26 + 0x1a) >> 8);
            *(char *)(iVar18 + 6) = (char)*(undefined2 *)(pbVar26 + 0x1a);
            *(char *)(iVar18 + 7) = (char)((ushort)*(undefined2 *)(pbVar26 + 0x1c) >> 8);
            *(char *)(iVar18 + 8) = (char)*(undefined2 *)(pbVar26 + 0x1c);
            *(char *)(iVar18 + 9) = (char)((ushort)*(undefined2 *)(pbVar26 + 0x1e) >> 8);
            *(char *)(iVar18 + 10) = (char)*(undefined2 *)(pbVar26 + 0x1e);
            *(byte *)(iVar18 + 0xb) =
                 ((pbVar26[0x21] & 3) << 4 | (pbVar26[0x22] & 3) << 2) + (pbVar26[0x23] & 3);
            if (uVar14 < 2) {
              uVar3 = 0;
            }
            else {
              uVar3 = func_0x0c486a24(*(uint *)(pbVar26 + 8) - *(uint *)(pbVar16 + 0x10),
                                      (*(int *)(pbVar26 + 0xc) - *(int *)(pbVar16 + 0x14)) -
                                      (uint)(*(uint *)(pbVar26 + 8) < *(uint *)(pbVar16 + 0x10)),
                                      0x3c,0);
            }
            *(undefined1 *)(iVar18 + 0xc) = uVar3;
            pbVar29 = *(byte **)(pbVar26 + 0x24);
            uVar6 = uVar6 + 0xd & 0xffff;
            pbVar16 = pbVar26;
            pbVar26 = pbVar29;
          } while (pbVar29 != (byte *)0x0);
          func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),0x10,*(undefined4 *)(pbVar19 + 8),
                          *(undefined4 *)(pbVar19 + 0xc),uVar6,iVar9);
          func_0x0c17fdac(iVar9);
          uStack_128 = pbVar29;
          func_0x0c4349c0(auStack_124,0,0xec);
          uVar6 = 0;
          pbVar16 = pbVar24;
          while( true ) {
            iVar9 = (int)(short)(uVar6 << 1);
            if (*pbVar24 <= uVar6) break;
            uVar10 = *(uint *)(pbVar16 + 8);
            sVar4 = (short)*(undefined4 *)(pbVar16 + 0xc) - (short)uVar10;
            if ((sVar4 < 1) || (sVar4 != (short)((sVar4 / 0x3c) * 0x3c))) {
              uVar53 = (ulonglong)uVar10;
              func_0x0c18b3e0(2,0x2c75e582,0x2c75ea9f,0x49,0x2c75e582,*(undefined4 *)(pbVar16 + 0xc)
                              ,uVar10);
            }
            iVar18 = (int)sVar4 / 0x3c;
            auStack_124[iVar9 + -4] = (byte)((uint)(iVar18 << 0x14) >> 0x1c) + pbVar16[4] * '\x10';
            auStack_124[iVar9 + -3] = (char)iVar18;
            uVar6 = uVar6 + 1 & 0xffff;
            pbVar16 = pbVar16 + 0xc;
          }
          pbVar16 = (byte *)&uStack_128;
          func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),0x11,*(undefined4 *)(pbVar24 + 8),0,
                          uVar6 << 1 & 0xffff,pbVar16);
        }
        func_0x0c18b3e0(2,0x2c75e582,0x2c75eabb,0x49,0x2c75e582,pbVar16,uVar53,uVar54,uVar40,uVar7);
        if (*(code **)(param_1 + 0x28) != (code *)0x0) {
          (**(code **)(param_1 + 0x28))(pbStack_130,pbStack_12c);
        }
        iVar9 = *(int *)(param_1 + 0xe08);
        if (iVar9 != 0) {
          iVar18 = *(int *)(iVar9 + 0x744);
          while (iVar18 != 0) {
            iVar28 = *(int *)(iVar18 + 0x24);
            func_0x0c17fdac(iVar18);
            iVar18 = iVar28;
          }
          *(undefined4 *)(iVar9 + 0x744) = 0;
        }
      }
      goto LAB_0c407d4e;
    }
    sVar4 = func_0x0c486a24(pbVar24,uVar6,0x708,0);
    if (7 < sVar4) {
      sVar4 = 8;
    }
    if ((sVar4 <= *(short *)(param_1 + 0xd82)) ||
       ((int)*(short *)(iVar9 + 0x1598) <=
        (int)(short)(int)(((float)(longlong)(int)pbVar19 * 0.7) / 30.0))) goto LAB_0c407dc2;
    sVar4 = (short)(int)((float)(longlong)(int)*(short *)(iVar9 + 0x1598) * 0.48);
    if (sVar4 < 10) {
      sVar4 = 10;
    }
    if (*(short *)(iVar9 + 0x159a) < sVar4) goto LAB_0c407dc2;
    func_0x0c18b3e0(4,0x2c75e582,0x2c75e7e4,0x45,0x2c75e582,pbVar16);
  }
  *(undefined4 *)(param_1 + 0x968) = 0;
  *(undefined4 *)(param_1 + 0x96c) = 0;
  *puVar34 = 0;
  *(undefined4 *)(param_1 + 0x974) = 0;
LAB_0c407d4e:
  if (*(code **)(param_1 + 0x24) != (code *)0x0) {
    (**(code **)(param_1 + 0x24))(3);
    func_0x0c18b3e0(2,0x2c75e582,0x2c75ead0,0x49,0x2c75e582,pbVar16);
  }
  *(undefined4 *)(param_1 + 0x994) = 0;
  *(undefined4 *)(param_1 + 0x998) = 0;
  *(undefined4 *)(param_1 + 0x99c) = 0;
  *(undefined4 *)(param_1 + 0x9d4) = 0;
  *(undefined1 *)(param_1 + 0xd80) = 0;
  *(undefined4 *)(param_1 + 0xdf8) = 0;
  *(undefined4 *)(param_1 + 0xdfc) = 0;
  if (*(int *)(param_1 + 0xe08) != 0) {
    *(undefined2 *)(*(int *)(param_1 + 0xe08) + 0x1598) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0xe08) + 0x159a) = 0;
  }
  func_0x0c4349c0(param_1 + 0xd84,0,6);
  *(undefined1 *)(param_1 + 0x9d1) = 0;
  *(undefined1 *)(param_1 + 0x9d2) = 0;
  return;
}



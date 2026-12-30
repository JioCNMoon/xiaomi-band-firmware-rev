// FUN_0c0139c0 @ 0xc0139c0  (thumb)

int FUN_0c0139c0(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4,uint param_5,
                uint param_6,uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,
                undefined2 param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  short sVar6;
  uint uVar7;
  char cVar8;
  undefined1 uVar9;
  short sVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  uint *puVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  uint *puVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  bool bVar27;
  undefined8 uVar28;
  longlong lVar29;
  longlong lVar30;
  int iVar31;
  uint uStack_64;
  uint uStack_60;
  uint uStack_54;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  
  iVar26 = (int)cRam2cd5489a;
  func_0x0c0295c4(2,0x200a09fa,0x200a1190,iVar26,0x200a09fa);
  if (param_1 == (int *)0x0) {
    return 3;
  }
  func_0x0c0295c4(2,0x200a09fa,0x200a11a3,iVar26,0x200a09fa);
  iVar3 = *param_1;
  if (*param_1 == 0) {
LAB_0c013ac0:
    if (param_5 != 0 || param_6 != 0) goto LAB_0c013a78;
  }
  else {
    do {
      iVar15 = iVar3;
      iVar3 = *(int *)(iVar15 + 0x1c);
    } while (*(int *)(iVar15 + 0x1c) != 0);
    uVar1 = func_0x0c029344(*(undefined4 *)(iVar15 + 8),*(undefined4 *)(iVar15 + 0xc),1000,0);
    uVar2 = func_0x0c029344(param_5,param_6,1000,0);
    func_0x0c0295c4(2,0x200a09fa,0x200a11b7,iVar26,0x200a09fa,uVar2,uVar1);
    uVar7 = *(int *)(iVar15 + 0xc) + (uint)(0xffc9117f < *(uint *)(iVar15 + 8));
    bVar27 = param_5 <= *(uint *)(iVar15 + 8) + 3600000;
    if (param_6 < uVar7 || uVar7 - param_6 < (uint)bVar27) goto LAB_0c013ac0;
    if (*param_1 != 0) {
      watchface_trial_start(*param_1,param_5,(uVar7 - param_6) - (uint)!bVar27);
    }
    *param_1 = 0;
    *(undefined1 *)((int)param_1 + 0x23) = 0;
    func_0x0c0295c4(2,0x200a09fa,0x200a11cf,iVar26,0x200a09fa,uVar2,uVar1);
LAB_0c013a78:
    if ((param_7 != 0 || param_8 != 0) &&
       (param_6 < param_8 || param_8 - param_6 < (uint)(param_5 <= param_7))) {
      func_0x0c0295c4(2,0x200a09fa,0x200a1205,iVar26,0x200a09fa);
      iVar3 = FUN_0c0118a4(param_1,extraout_r1,param_5,param_6,param_7,param_8,param_9,param_10,
                           param_11);
      if (iVar3 != 0) {
        return iVar3;
      }
    }
  }
  func_0x0c0295c4(2,0x200a09fa,0x200a11f1,iVar26,0x200a09fa);
  piVar11 = (int *)*param_1;
  if (piVar11 != (int *)0x0) {
    iVar3 = piVar11[5];
    param_1[6] = piVar11[4];
    param_1[7] = iVar3;
    *(short *)(param_1 + 8) = (short)piVar11[6];
    iVar3 = piVar11[1];
    param_1[2] = *piVar11;
    param_1[3] = iVar3;
    do {
      iVar3 = piVar11[3];
      param_1[4] = piVar11[2];
      param_1[5] = iVar3;
      piVar11 = (int *)piVar11[7];
    } while (piVar11 != (int *)0x0);
  }
  uStack_60 = func_0x0c029344(param_1[2],param_1[3],1000,0);
  func_0x0c0295c4(2,0x200a09fa,0x200a1219,iVar26,0x200a09fa,uStack_60);
  if ((param_1[2] == 0 && param_1[3] == 0) || (param_1[4] == 0 && param_1[5] == 0)) {
    return 1;
  }
  func_0x0c0295c4(2,0x200a09fa,0x200a1231,iVar26,0x200a09fa,uStack_60);
  func_0x0c0295c4(2,0x200a09fa,0x200a1245,iVar26,0x200a09fa);
  puVar17 = (uint *)*param_1;
  if (puVar17 == (uint *)0x0) {
    return 1;
  }
  uStack_4c = *puVar17;
  uStack_40 = puVar17[1];
  uStack_64 = puVar17[2];
  uVar12 = puVar17[3];
  uStack_48 = puVar17[4];
  uStack_44 = puVar17[5];
  uStack_54 = (uint)(ushort)puVar17[6];
  func_0x0c0295c4(2,0x200a09fa,0x200a1266,iVar26,0x200a09fa,uStack_60);
  uVar7 = uVar12 - uStack_40;
  if (uVar7 == uStack_64 < uStack_4c &&
      (uint)(10799999 < uStack_64 - uStack_4c) <= uVar7 - (uStack_64 < uStack_4c)) {
    uVar7 = puVar17[2];
    uVar19 = puVar17[3];
    lVar29 = func_0x0c029344(uVar7 - *puVar17,(uVar19 - puVar17[1]) - (uint)(uVar7 < *puVar17),1000,
                             0);
    puVar22 = puVar17;
    while( true ) {
      uVar21 = (uint)((ulonglong)lVar29 >> 0x20);
      uStack_60 = (uint)lVar29;
      puVar22 = (uint *)puVar22[7];
      if (puVar22 == (uint *)0x0) break;
      uVar21 = *puVar22;
      if ((uint)(uVar21 - uVar7 < 0x36f268) <= -((puVar22[1] - uVar19) - (uint)(uVar21 < uVar7)))
      goto LAB_0c013dcc;
      uVar7 = puVar22[2];
      uVar19 = puVar22[3];
      lVar30 = func_0x0c029344(uVar7 - uVar21,(uVar19 - puVar22[1]) - (uint)(uVar7 < uVar21),1000,0)
      ;
      lVar29 = lVar29 + lVar30;
    }
    if (uVar21 != 0 || uVar21 < (0x2a2f < uStack_60)) {
      func_0x0c0295c4(4,0x200a09fa,0x200a1281,(int)cRam2cd5489c,0x200a09fa,uStack_60);
      goto LAB_0c013bc2;
    }
LAB_0c013dcc:
    cVar8 = '\x01';
    uStack_60 = uVar12;
    while( true ) {
      iVar3 = func_0x0c029344(uStack_4c,uStack_40,1000,0);
      puVar17 = (uint *)puVar17[7];
      uVar1 = func_0x0c029344(uStack_48,uStack_44,1000,0);
      uVar7 = uStack_54;
      if (puVar17 == (uint *)0x0) break;
      if (-((puVar17[1] - uStack_60) - (uint)(*puVar17 < uStack_64)) <
          (uint)(*puVar17 - uStack_64 < 0x92ba8)) {
        uStack_64 = puVar17[2];
        uStack_60 = puVar17[3];
      }
      else {
        uVar2 = func_0x0c029344(uStack_64,uStack_60,1000,0);
        func_0x0c0295c4(2,0x200a09fa,0x200a129d,iVar26,0x200a09fa,iVar3,uVar2,uVar1,uVar7);
        iVar23 = param_1[0x1e2];
        iVar15 = (int)cRam2cd5489c;
        iVar3 = iVar23;
        iVar31 = iVar23;
        func_0x0c0295c4(4,0x200a09fa,0x200a12ca,iVar15,0x200a09fa,iVar23,iVar23);
        iVar24 = 0;
        iVar16 = iVar23;
        do {
          iVar25 = iVar16;
          iVar18 = iVar31;
          if (iVar25 == 0) goto LAB_0c013f62;
          func_0x0c0295c4(4,0x200a09fa,0x200a12fd,iVar15,0x200a09fa,iVar25,iVar31,uVar1,uVar7);
          func_0x0c0295c4(4,0x200a09fa,0x200a1320,iVar15,0x200a09fa,*(undefined4 *)(iVar25 + 0x38));
          iVar16 = *(int *)(iVar25 + 0x38);
          iVar18 = iVar24 + 1;
          iVar3 = iVar24;
          func_0x0c0295c4(4,0x200a09fa,0x200a133e,iVar15,0x200a09fa,iVar24);
          iVar24 = iVar18;
          iVar23 = iVar25;
        } while (iVar18 != 0x65);
        iVar3 = iVar25;
        func_0x0c0295c4(4,0x200a09fa,0x200a1355,iVar15,0x200a09fa,iVar25,0x65);
LAB_0c013f62:
        iVar24 = (*pcRam200e0dac)(0x40);
        if (iVar24 == 0) goto LAB_0c013f72;
        func_0x0c02940c(iVar24,0,0x40);
        func_0x0c0295c4(4,0x200a09fa,0x200a13b8,iVar15,0x200a09fa,iVar24,
                        *(undefined4 *)(iVar24 + 0x38));
        FUN_0c010abc(iVar24,cVar8,uStack_4c,uStack_40,uStack_64,uStack_60,uStack_48,uStack_44,
                     uStack_54);
        cVar8 = cVar8 + '\x01';
        *(undefined4 *)(iVar24 + 0x38) = 0;
        if (param_1[0x1e2] == 0) {
          param_1[0x1e2] = iVar24;
        }
        else {
          *(int *)(iVar23 + 0x38) = iVar24;
        }
        uStack_4c = *puVar17;
        uStack_40 = puVar17[1];
        uStack_64 = puVar17[2];
        uStack_60 = puVar17[3];
        uStack_48 = puVar17[4];
        uStack_44 = puVar17[5];
        uStack_54 = (uint)(ushort)puVar17[6];
      }
    }
    iVar18 = func_0x0c029344(uStack_64,uStack_60,1000,0);
    func_0x0c0295c4(2,0x200a09fa,0x200a13e4,iVar26,0x200a09fa,iVar3,iVar18,uVar1,uVar7);
    iVar15 = param_1[0x1e2];
    iVar24 = param_1[0x1e2];
    while (iVar23 = iVar15, iVar23 != 0) {
      iVar24 = iVar23;
      iVar15 = *(int *)(iVar23 + 0x38);
    }
    iVar15 = (*pcRam200e0dac)(0x40);
    if (iVar15 == 0) {
      iVar15 = (int)cRam2cd5489c;
LAB_0c013f72:
      func_0x0c0295c4(4,0x200a09fa,0x200a138c,iVar15,0x200a09fa,iVar3,iVar18,uVar1,uVar7);
      return 2;
    }
    func_0x0c02940c(iVar15,0,0x40);
    FUN_0c010abc(iVar15,cVar8,uStack_4c,uStack_40,uStack_64,uStack_60,uStack_48,uStack_44,uStack_54)
    ;
    *(undefined4 *)(iVar15 + 0x38) = 0;
    if (param_1[0x1e2] == 0) {
      param_1[0x1e2] = iVar15;
    }
    else {
      *(int *)(iVar24 + 0x38) = iVar15;
    }
    *(undefined1 *)(param_1 + 0x1e3) = 0;
    if (*(char *)((int)param_1 + 0x23) == '\0') goto LAB_0c014046;
  }
  else {
LAB_0c013bc2:
    *(undefined1 *)((int)param_1 + 0x23) = 1;
  }
  func_0x0c0295c4(2,0x200a09fa,0x200a1480,iVar26,0x200a09fa,uStack_60);
  param_1[0x1e2] = 0;
  uVar7 = param_1[0x3ce];
  iVar3 = param_1[0x3cf];
  if ((uVar7 == 0 && iVar3 == 0) ||
     (uVar12 = iVar3 + (uint)(0xffb6c1ff < uVar7),
     uVar12 <= (uint)param_1[0x3d1] &&
     (uint)((uint)param_1[0x3d0] <= uVar7 + 4800000) <= uVar12 - param_1[0x3d1])) {
    uVar1 = func_0x0c029344(uVar7,iVar3,1000,0);
    func_0x0c0295c4(2,0x200a09fa,0x200a1410,iVar26,0x200a09fa,uVar1);
    uVar7 = (uint)*(ushort *)(param_1 + 0xb);
    uVar12 = (uint)*(ushort *)((int)param_1 + 0x77a);
    if (uVar7 == 0) {
      uVar19 = 0;
      uVar21 = 0;
    }
    else if (uVar12 < uVar7) {
      uVar19 = 0;
      uVar21 = uVar19;
    }
    else {
      uVar21 = uVar7 - 6 & 0xffff;
      uVar19 = uVar12;
      if (uVar7 + 0x19 < uVar12) {
        uVar19 = uVar7 + 0x1a & 0xffff;
      }
    }
    uVar13 = *(byte *)(param_1 + 9) + uVar7;
    uVar5 = uVar13 + 0x28;
    if (uVar5 < uVar12) {
      if (uVar7 != 0) {
        for (; uVar13 = uVar13 & 0xffff, uVar13 <= uVar5; uVar13 = uVar13 + 1) {
          *(undefined1 *)((int)param_1 + uVar13 + 0x6f) = 1;
        }
      }
    }
    else if ((uVar13 < uVar12) && (uVar7 != 0)) {
      for (; uVar13 = uVar13 & 0xffff, uVar13 <= uVar12; uVar13 = uVar13 + 1) {
        *(undefined1 *)((int)param_1 + uVar13 + 0x6f) = 1;
      }
    }
    piVar11 = param_1 + 0x1c;
    uVar4 = 0;
    uVar7 = uVar12;
    if (0x27 < uVar12) {
      uVar7 = 0x28;
    }
    pcVar14 = (char *)(uVar12 + 0x6f + (int)param_1);
    piVar20 = piVar11;
    for (; uVar4 < uVar7; uVar4 = uVar4 + 1) {
      if ((char)*piVar20 == '\x02') {
        *(char *)piVar20 = '\x01';
      }
      else if (*pcVar14 == '\x02') {
        *pcVar14 = '\x01';
      }
      piVar20 = (int *)((int)piVar20 + 1);
      pcVar14 = pcVar14 + -1;
    }
    uVar28 = demonstrate_write_city_info(param_1,2,1,uVar21,uVar19);
    demonstrate_write_city_info((int)uVar28,1,(int)((ulonglong)uVar28 >> 0x20));
    sVar6 = 0;
    iVar3 = 0;
    while (iVar15 = (int)sVar6, iVar15 < (int)uVar12) {
      sVar6 = sVar6 + 1;
      if (*(char *)((int)param_1 + iVar15 + 0x70) == '\x02') {
        iVar3 = (int)(short)((short)iVar3 + 1);
      }
    }
    func_0x0c029534(uVar12);
    iVar15 = func_0x0c029354();
    sVar6 = 0;
    uVar4 = *(ushort *)((int)param_1 + 0x77a);
    for (sVar10 = 0; iVar24 = (int)sVar10, iVar24 < (int)(uint)uVar4; sVar10 = sVar10 + 1) {
      if ((*(char *)((int)param_1 + iVar24 + 0x70) == '\x02') &&
         (sVar6 = sVar6 + 1,
         (short)(int)((float)(longlong)iVar3 / ((float)(longlong)(iVar15 % 5) / 10.0 + 2.0)) <=
         sVar6)) goto LAB_0c013d00;
    }
    iVar24 = 0;
LAB_0c013d00:
    iVar15 = func_0x0c029354();
    iVar3 = iVar3 - (short)(int)((0.25 - (float)(longlong)(iVar15 % 5) / 100.0) *
                                (float)(longlong)(int)(uint)uVar4);
    if (2 < iVar3) {
      iVar18 = (int)(short)(iVar3 / 3);
      uVar4 = *(ushort *)((int)param_1 + 0x77a);
      sVar6 = (short)param_1[0xb];
      iVar3 = iVar18;
      for (iVar15 = iVar24; iVar15 < (int)(uint)uVar4; iVar15 = (int)(short)((short)iVar15 + 1)) {
        if ((*(char *)((int)param_1 + iVar15 + 0x70) == '\x02') &&
           (((sVar6 == 0 || (iVar15 <= (int)uVar21)) || ((int)uVar19 <= iVar15)))) {
          iVar3 = (int)(short)((short)iVar3 + -1);
          *(undefined1 *)((int)param_1 + iVar15 + 0x70) = 1;
          if (iVar3 < 1) break;
        }
      }
      iVar3 = iVar18 >> 1;
      piVar20 = piVar11;
      for (iVar15 = 0; (short)iVar15 < iVar24; iVar15 = iVar15 + 1) {
        if (((char)*piVar20 == '\x02') &&
           (((sVar6 == 0 || (iVar15 <= (int)uVar21)) || ((int)uVar19 <= iVar15)))) {
          iVar3 = (int)(short)((short)iVar3 + -1);
          *(char *)piVar20 = '\x01';
          if (iVar3 < 1) break;
        }
        piVar20 = (int *)((int)piVar20 + 1);
      }
      sVar10 = (short)(int)((float)(longlong)iVar18 * 1.5);
      for (iVar3 = (int)(short)(uVar4 - 1); 0 < (short)iVar3; iVar3 = iVar3 + -1) {
        if ((*(char *)((int)piVar11 + iVar3) == '\x02') &&
           (((sVar6 == 0 || (iVar3 <= (int)uVar21)) || ((int)uVar19 <= iVar3)))) {
          sVar10 = sVar10 + -1;
          *(char *)((int)piVar11 + iVar3) = '\x01';
          if (sVar10 < 1) break;
        }
      }
    }
    uStack_60 = (uint)*(ushort *)(param_1 + 0xb);
    func_0x0c0295c4(2,0x200a09fa,0x200a142b,(int)cRam2cd5489a,0x200a09fa,uStack_60,uVar21,uVar19);
  }
  FUN_0c012ec0(param_1);
LAB_0c014046:
  if (param_1[0x1e2] != 0) {
    func_0x0c0295c4(2,0x200a09fa,0x200a145b,iVar26,0x200a09fa,uStack_60);
    iVar3 = param_1[0x1e2];
    do {
      iVar15 = iVar3;
      iVar3 = *(int *)(iVar15 + 0x38);
    } while (*(int *)(iVar15 + 0x38) != 0);
    lVar29 = (ulonglong)*(uint *)(iVar15 + 0x18) * 1000;
    uVar7 = *(int *)(iVar15 + 0x1c) * 1000 + (int)((ulonglong)lVar29 >> 0x20);
    if (param_6 < uVar7 || uVar7 - param_6 < (uint)(param_5 <= (uint)lVar29)) {
      uVar9 = 1;
    }
    else {
      uVar9 = 2;
    }
    *(undefined1 *)(param_1[0x1e2] + 0x33) = uVar9;
    func_0x0c0295c4(2,0x200a09fa,0x200a146e,iVar26,0x200a09fa,*(undefined1 *)(param_1[0x1e2] + 0x33)
                   );
    *param_2 = param_1 + 0x1e3;
    *param_3 = param_1[0x1e2];
    return 0;
  }
  func_0x0c0295c4(4,0x200a09fa,0x200a144b,(int)cRam2cd5489c,0x200a09fa,uStack_60);
  return 5;
}



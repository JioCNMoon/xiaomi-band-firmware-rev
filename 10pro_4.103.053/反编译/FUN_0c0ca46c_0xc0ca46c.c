// FUN_0c0ca46c @ 0xc0ca46c  (thumb)

undefined4 *
FUN_0c0ca46c(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  undefined1 uVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int iVar11;
  int iVar12;
  short sVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  code *pcVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 *puVar23;
  int iVar24;
  bool bVar25;
  float extraout_s14;
  float extraout_s14_00;
  float fVar26;
  float extraout_s15;
  float extraout_s15_00;
  float fVar27;
  longlong lVar28;
  undefined8 uVar29;
  longlong lVar30;
  longlong lVar31;
  undefined8 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  uint uStack_58;
  uint uStack_4c;
  undefined4 auStack_34 [2];
  
  iVar24 = (int)cRam2ce47c6c;
  uVar5 = func_0x0c0eec04(param_5,param_6,1000000000,0);
  uVar14 = uVar5;
  uVar6 = func_0x0c0eec04(param_3,param_4,1000000000,0);
  func_0x0c0eeacc(4,0x200a4ac2,0x200a53e4,iVar24,0x200a4ac2,uVar6,uVar14);
  if (param_4 < param_6 || param_6 - param_4 < (uint)(param_3 <= param_5)) {
    func_0x0c0eeacc(4,0x200a4ac2,0x200a53fc,iVar24,0x200a4ac2,uVar6,uVar14);
  }
  else {
    *(uint *)(param_1 + 0x990) = param_3 - param_5;
    *(uint *)(param_1 + 0x994) = (param_4 - param_6) - (uint)(param_3 < param_5);
  }
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(uint *)(param_1 + 0x980) = param_3;
  *(uint *)(param_1 + 0x984) = param_4;
  if (param_5 == 0 && param_6 == 0) {
    if ((*(char *)(param_1 + 0xaaa) == '\0') && (*(char *)(param_1 + 0xde5) == '\0')) {
      FUN_0c0c6dcc(param_1);
    }
  }
  else {
    uVar5 = uVar5 & 0xffff;
    if (0x4af < uVar5) {
      uVar5 = 0x4b0;
    }
    FUN_0c0c1d48(param_1 + 0x4a8,0,0x4b0 - uVar5 & 0xffff);
    pbVar15 = (byte *)(param_1 + 0x958);
    *(undefined4 *)(param_1 + 0x958) = 0;
    *(undefined4 *)(param_1 + 0x95c) = 0;
    *(undefined1 *)(param_1 + 0x960) = 0;
    FUN_0c0c1d48(param_1 + 0x962,0,0x18);
    iVar9 = 0x4af;
    do {
      sVar13 = (short)iVar9;
      if (sVar13 < 0x49c) {
        if (0x473 < sVar13) goto LAB_0c0ca540;
        if (0x437 < sVar13) goto LAB_0c0ca550;
        if (899 < sVar13) goto LAB_0c0ca560;
        if (599 < sVar13) goto LAB_0c0ca572;
        if (299 < sVar13) goto LAB_0c0ca584;
      }
      else {
        *(char *)((uint)pbVar15[-1] + param_1 + 0x958) =
             *(char *)((uint)pbVar15[-1] + param_1 + 0x958) + '\x01';
LAB_0c0ca540:
        *(char *)((uint)pbVar15[-1] + param_1 + 0x95b) =
             *(char *)((uint)pbVar15[-1] + param_1 + 0x95b) + '\x01';
LAB_0c0ca550:
        *(char *)((uint)pbVar15[-1] + param_1 + 0x95e) =
             *(char *)((uint)pbVar15[-1] + param_1 + 0x95e) + '\x01';
LAB_0c0ca560:
        iVar11 = param_1 + (uint)pbVar15[-1] * 2;
        *(short *)(iVar11 + 0x962) = *(short *)(iVar11 + 0x962) + 1;
LAB_0c0ca572:
        iVar11 = param_1 + (uint)pbVar15[-1] * 2;
        *(short *)(iVar11 + 0x968) = *(short *)(iVar11 + 0x968) + 1;
LAB_0c0ca584:
        iVar11 = param_1 + (uint)pbVar15[-1] * 2;
        *(short *)(iVar11 + 0x96e) = *(short *)(iVar11 + 0x96e) + 1;
      }
      pbVar15 = pbVar15 + -1;
      bVar25 = iVar9 != 0;
      iVar9 = iVar9 + -1;
      iVar11 = param_1 + (uint)*pbVar15 * 2;
      *(short *)(iVar11 + 0x974) = *(short *)(iVar11 + 0x974) + 1;
    } while (bVar25);
  }
  *(undefined1 *)(param_1 + 0xaaa) = 0;
  FUN_0c0c923c(param_1);
  pcVar17 = *(code **)(param_1 + 0x20);
  if (pcVar17 != (code *)0x0) {
    lVar28 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0x990),*(undefined4 *)(param_1 + 0x994),
                             0xf8475800,0xd);
    (*pcVar17)((int)(lVar28 * 0x3c),(int)((ulonglong)(lVar28 * 0x3c) >> 0x20));
  }
  FUN_0c0c7fc0(param_1);
  uVar18 = *(uint *)(param_1 + 0x988);
  uVar22 = *(uint *)(param_1 + 0x98c);
  uVar29 = func_0x0c0eec04(uVar18,uVar22,0xf8475800,0xd);
  iVar9 = (int)((ulonglong)uVar29 >> 0x20);
  uVar14 = (uint)uVar29;
  uVar5 = *(uint *)(param_1 + 0x990);
  uVar10 = *(uint *)(param_1 + 0x994);
  if (uVar10 < uVar22 || uVar22 - uVar10 < (uint)(uVar5 <= uVar18)) {
    lVar28 = 0;
    fVar26 = extraout_s14;
    fVar27 = extraout_s15;
  }
  else {
    lVar28 = func_0x0c0eec04(uVar5 - uVar18,(uVar10 - uVar22) - (uint)(uVar5 < uVar18),1000000000,0)
    ;
    fVar26 = extraout_s14_00;
    fVar27 = extraout_s15_00;
  }
  uStack_58 = (uint)((ulonglong)lVar28 >> 0x20);
  uVar10 = (uint)lVar28;
  uVar5 = *(uint *)(param_1 + 0x9c4);
  if (uStack_58 <= (uint)((int)uVar5 >> 0x1f) &&
      (uint)(uVar5 <= uVar10) <= uStack_58 - ((int)uVar5 >> 0x1f)) {
    uVar5 = uVar10;
  }
  if (0 < (int)uVar5) {
    fVar26 = (float)(longlong)(int)uVar5;
    fVar27 = (float)(longlong)*(int *)(param_1 + 0x9cc);
  }
  if ((int)uVar5 < 1) {
    fVar27 = 0.0;
  }
  else {
    fVar27 = fVar27 / fVar26;
  }
  *(uint *)(param_1 + 0x9c4) = uVar5;
  switch(*(byte *)(param_1 + 0xde5)) {
  case 0:
    iVar11 = 600;
    fVar27 = (float)((uint)(599 < (int)uVar5) * 0x3f800000 + (uint)(599 >= (int)uVar5) * (int)fVar27
                    );
    break;
  case 1:
  case 3:
    fVar26 = 0.6;
    iVar11 = 300;
    if ((int)uVar5 < 600) goto LAB_0c0ca81a;
    fVar27 = 1.0;
code_r0x0c0ca822:
    if ((600 < (int)uVar5) && (uStack_58 != 0 || uStack_58 < (0x437 < uVar10))) goto LAB_0c0ca890;
    if (uStack_58 == 0 && (0x30b < uVar10) <= uStack_58) {
LAB_0c0caf92:
      bVar25 = true;
    }
    else {
      uVar18 = *(uint *)(param_1 + 0x998);
      if (uVar18 == 0 && *(int *)(param_1 + 0x99c) == 0) goto LAB_0c0caf92;
      uVar22 = iVar9 - *(int *)(param_1 + 0x99c);
      if (uVar22 == uVar14 < uVar18 && (uint)(5 < uVar14 - uVar18) <= uVar22 - (uVar14 < uVar18)) {
        bVar25 = false;
      }
      else {
        bVar25 = true;
      }
    }
    goto LAB_0c0ca866;
  case 2:
    iVar11 = 0xb4;
    fVar27 = (float)((uint)(599 < (int)uVar5) * 0x3f800000 + (uint)(599 >= (int)uVar5) * (int)fVar27
                    );
    break;
  default:
    fVar26 = 0.0;
    iVar11 = 0;
LAB_0c0ca81a:
    if ((*(byte *)(param_1 + 0xde5) & 0xfd) == 1) goto code_r0x0c0ca822;
    goto LAB_0c0ca890;
  }
  if (uStack_58 == 0 && (899 < uVar10) <= uStack_58) {
    if (uStack_58 != 0 || uStack_58 < (0x293 < uVar10)) {
      uVar18 = *(uint *)(param_1 + 0x998);
      if (uVar18 != 0 || *(int *)(param_1 + 0x99c) != 0) {
        fVar26 = 0.6;
        uVar22 = iVar9 - *(int *)(param_1 + 0x99c);
        bVar2 = uVar22 != uVar14 < uVar18 ||
                uVar22 - (uVar14 < uVar18) < (uint)(5 < uVar14 - uVar18);
        bVar25 = false;
        goto LAB_0c0ca742;
      }
    }
    fVar26 = 0.6;
    bVar25 = false;
    bVar2 = true;
  }
  else {
    fVar26 = 0.6;
LAB_0c0ca890:
    bVar25 = false;
LAB_0c0ca866:
    bVar2 = false;
  }
LAB_0c0ca742:
  iVar12 = *(int *)(param_1 + 0xe88);
  if (iVar12 != 0) {
    func_0x0c0eeacc(4,0x200a4ac2,0x200a5411,iVar24,0x200a4ac2,(int)*(short *)(iVar12 + 0x17d6),
                    (int)*(short *)(iVar12 + 0x17d4),(int)(short)((int)uVar5 / 0x1e),
                    *(undefined4 *)(param_1 + 0xdf4));
  }
  uVar5 = (uint)*(byte *)(param_1 + 0xde4);
  uVar18 = (uint)*(byte *)(param_1 + 0xde3);
  uVar22 = (uint)*(byte *)(param_1 + 0xde2);
  uVar16 = (uint)*(byte *)(param_1 + 0xde1);
  func_0x0c0eeacc(4,0x200a4ac2,0x200a5433,iVar24,0x200a4ac2,uVar16,uVar22,uVar18,uVar5);
  auStack_34[0] = 0;
  FUN_0c0c9ffc(fVar27,param_1,extraout_r1,uVar10,uStack_58,auStack_34);
  uVar21 = *(uint *)(param_1 + 0x9c4);
  puVar23 = (undefined4 *)(param_1 + 0x990);
  if (((((int)uVar21 < iVar11) && ((int)((uint)(fVar27 < fVar26) << 0x1f) < 0)) || (bVar25)) ||
     (bVar2)) {
    uVar29 = func_0x0c0eeb94(fVar27);
    func_0x0c0eeacc(4,0x200a4ac2,0x200a546a,iVar24,0x200a4ac2,uVar21,uVar29,uVar5);
    *(undefined4 *)(param_1 + 0x988) = 0;
    *(undefined4 *)(param_1 + 0x98c) = 0;
    *puVar23 = 0;
    *(undefined4 *)(param_1 + 0x994) = 0;
    auStack_34[0] = 3;
    iVar11 = extraout_r1_00;
  }
  else {
    if ((*(char *)(param_1 + 0xde4) == '\x01') && (iVar11 = *(int *)(param_1 + 0xe88), iVar11 != 0))
    {
      uVar7 = func_0x0c0eec04(uVar10,uStack_58,0x708,0);
      if (7 < uVar7) {
        uVar7 = 8;
      }
      if ((*(uint *)(param_1 + 0xdf4) < uVar7) &&
         ((int)(short)(int)(((float)(longlong)(int)uVar21 * 0.7) / 30.0) <
          (int)*(short *)(iVar11 + 0x17d4))) {
        sVar13 = (short)(int)((float)(longlong)(int)*(short *)(iVar11 + 0x17d4) * 0.48);
        if (sVar13 < 10) {
          sVar13 = 10;
        }
        if (sVar13 <= *(short *)(iVar11 + 0x17d6)) {
          func_0x0c0eeacc(4,0x200a4ac2,0x200a5489,iVar24,0x200a4ac2,uVar16,uVar22,uVar18,uVar5);
          *(undefined4 *)(param_1 + 0x988) = 0;
          *(undefined4 *)(param_1 + 0x98c) = 0;
          *puVar23 = 0;
          *(undefined4 *)(param_1 + 0x994) = 0;
          auStack_34[0] = 4;
          iVar11 = extraout_r1_01;
          goto LAB_0c0ca7fc;
        }
      }
    }
    if (((*(uint *)(param_1 + 0xa14) < 0x2a31) ||
        (fVar26 = (float)(longlong)*(int *)(param_1 + 0x9cc) / (float)(longlong)(int)uVar21,
        fVar26 == 0.99 || fVar26 < 0.99 != NAN(fVar26))) ||
       (uVar21 <= (uint)(*(int *)(param_1 + 0x9d0) * 900))) {
      uVar6 = FUN_0c0d33b4();
      uVar34 = 0x200a46fd;
      func_0x0c0eeacc(4,0x200a4ac2,0x200a54c1,iVar24,0x200a4ac2,0x200a46fd,0x200a5227,0x200a46fd,
                      uVar6);
      iVar12 = (int)cRam2ce47c6a;
      uVar29 = func_0x0c0eeb94(fVar27);
      uVar33 = 0x200a4ac2;
      func_0x0c0eeacc(2,0x200a4ac2,0x200a54d9,iVar12,0x200a4ac2,uVar10,
                      *(undefined4 *)(param_1 + 0x9c4),uVar34,uVar29);
      uVar6 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0x990),*(undefined4 *)(param_1 + 0x994),
                              1000000000,0);
      uVar33 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0x988),*(undefined4 *)(param_1 + 0x98c),
                               1000000000,0,uVar33,uVar10,uVar6);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a54f9,iVar24,0x200a4ac2,uVar33);
      uVar5 = *(int *)(param_1 + 0x98c) + (uint)(0x6eb0ffff < *(uint *)(param_1 + 0x988)) + 0x4e94;
      if ((uVar5 <= *(uint *)(param_1 + 0x994) &&
           (uint)(*(uint *)(param_1 + 0x990) <= *(uint *)(param_1 + 0x988) + 0x914f0000) <=
           uVar5 - *(uint *)(param_1 + 0x994)) ||
         (lVar31 = lVar28 + *(longlong *)(param_1 + 0xed0),
         (uint)((uint)lVar31 < 0x15181) <= (uint)-(int)((ulonglong)lVar31 >> 0x20))) {
        func_0x0c0eeacc(4,0x200a4ac2,0x200a5510,iVar24,0x200a4ac2,uVar33,uVar6,uVar34,uVar29);
        *(undefined4 *)(param_1 + 0x988) = 0;
        *(undefined4 *)(param_1 + 0x98c) = 0;
        *(undefined4 *)(param_1 + 0x990) = 0;
        *(undefined4 *)(param_1 + 0x994) = 0;
        func_0x0c0eeacc(4,0x200a4ac2,0x200a552a,iVar24,0x200a4ac2,*(undefined4 *)(param_1 + 0x9c8));
        auStack_34[0] = 6;
      }
      iVar11 = *(int *)(param_1 + 0x994);
      if (*(int *)(param_1 + 0x990) != 0 || iVar11 != 0) {
        uVar29 = func_0x0c0eec04(*(int *)(param_1 + 0x990),iVar11,0xf8475800,0xd);
        *(undefined8 *)(param_1 + 0x998) = uVar29;
        lVar30 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0x988),*(undefined4 *)(param_1 + 0x98c),
                                 0xf8475800,0xd);
        lVar31 = lVar30 * 60000;
        sVar13 = 2 - (ushort)*(byte *)(param_1 + 0xc);
        iVar11 = *(int *)(param_1 + 0xeb8);
        if (*(char *)(iVar11 + 0xa8) == '\0') {
          FUN_0c0d2c9c(*(undefined4 *)(param_1 + 0x14),2,sVar13,iVar11,lVar31,0,0);
          uVar1 = *(undefined1 *)(param_1 + 0xdf0);
          lVar31 = (ulonglong)*(uint *)(param_1 + 0x998) * 60000;
          uVar6 = (undefined4)lVar31;
          iVar11 = *(int *)(param_1 + 0x99c) * 60000 + (int)((ulonglong)lVar31 >> 0x20);
        }
        else {
          uVar6 = 0;
          uVar33 = 0;
          FUN_0c0d2c9c(*(undefined4 *)(param_1 + 0x14),2,sVar13,iVar11,lVar31,0,0);
          uStack_4c = 0;
          *(undefined1 *)(*(int *)(param_1 + 0xeb8) + 0x150) = 0;
          while( true ) {
            iVar11 = *(int *)(param_1 + 0xeb8);
            uVar5 = uStack_4c & 0xff;
            if (*(byte *)(iVar11 + 0xa8) <= uVar5) break;
            iVar19 = iVar11 + uVar5 * 8;
            uVar16 = *(uint *)(param_1 + 0x990) + 0x7b8a800;
            uVar22 = *(uint *)(iVar19 + 8);
            uVar18 = *(uint *)(iVar19 + 0xc);
            uVar10 = (*(int *)(param_1 + 0x994) + -0xd) -
                     (uint)(*(uint *)(param_1 + 0x990) < 0xf8475800);
            if (uVar18 <= uVar10 && (uint)(uVar16 <= uVar22) <= uVar18 - uVar10) {
              uVar7 = *(uint *)(param_1 + 0x988) + 0xf8475800;
              uVar21 = *(int *)(param_1 + 0x98c) + 0xd +
                       (uint)(0x7b8a7ff < *(uint *)(param_1 + 0x988));
              if (uVar21 <= uVar18 && (uint)(uVar22 <= uVar7) <= uVar21 - uVar18) {
                uVar20 = *(uint *)(iVar19 + 0x5c);
                if ((uVar20 <= uVar10 &&
                     (uint)(uVar16 <= *(uint *)(iVar19 + 0x58)) <= uVar20 - uVar10) &&
                   (uVar21 <= uVar20 && (uint)(*(uint *)(iVar19 + 0x58) <= uVar7) <= uVar21 - uVar20
                   )) {
                  iVar19 = *(byte *)(iVar11 + 0x150) + 0x16;
                  *(uint *)(iVar11 + iVar19 * 8) = uVar22;
                  *(uint *)(iVar11 + iVar19 * 8 + 4) = uVar18;
                  iVar19 = *(int *)(param_1 + 0xeb8);
                  iVar11 = iVar19 + (uint)*(byte *)(iVar19 + 0x150) * 8;
                  puVar23 = (undefined4 *)(iVar19 + (uVar5 + 0xb) * 8);
                  uVar34 = puVar23[1];
                  *(undefined4 *)(iVar11 + 0x100) = *puVar23;
                  *(undefined4 *)(iVar11 + 0x104) = uVar34;
                  *(char *)(*(int *)(param_1 + 0xeb8) + 0x150) =
                       *(char *)(*(int *)(param_1 + 0xeb8) + 0x150) + '\x01';
                  iVar11 = *(int *)(param_1 + 0xeb8) + uVar5 * 8;
                  uVar6 = func_0x0c0eec04(*(undefined4 *)(iVar11 + 0x58),
                                          *(undefined4 *)(iVar11 + 0x5c),1000000000,0,lVar31,uVar6,
                                          uVar33);
                  uVar6 = func_0x0c0eec04(*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc),
                                          1000000000,0,lVar31,uVar6);
                  uVar33 = 0x200a4ac2;
                  func_0x0c0eeacc(4,0x200a4ac2,0x200a5543,iVar24,0x200a4ac2,uVar6);
                  iVar11 = *(int *)(param_1 + 0xeb8) + uVar5 * 8;
                  lVar31 = func_0x0c0eec04(*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc)
                                           ,1000000000,0,uVar33,uVar6,
                                           *(undefined1 *)(param_1 + 0xdf0),0);
                  FUN_0c0d2c9c(*(undefined4 *)(param_1 + 0x14),3,sVar13,
                               (int)((ulonglong)(lVar31 * 1000) >> 0x20),lVar31 * 1000);
                  uVar6 = 0;
                  uVar33 = 0;
                  puVar23 = (undefined4 *)(*(int *)(param_1 + 0xeb8) + (uVar5 + 0xb) * 8);
                  lVar31 = func_0x0c0eec04(*puVar23,puVar23[1],1000000000,0);
                  lVar31 = lVar31 * 1000;
                  FUN_0c0d2c9c(*(undefined4 *)(param_1 + 0x14),2,sVar13);
                }
              }
            }
            uStack_4c = uStack_4c + 1;
          }
          uVar1 = *(undefined1 *)(param_1 + 0xdf0);
          lVar31 = (ulonglong)*(uint *)(param_1 + 0x998) * 60000;
          uVar6 = (undefined4)lVar31;
          iVar11 = *(int *)(param_1 + 0x99c) * 60000 + (int)((ulonglong)lVar31 >> 0x20);
        }
        uVar5 = 1;
        FUN_0c0d2c9c(*(undefined4 *)(param_1 + 0x14),3,sVar13,uVar6,uVar6,iVar11,uVar1,0);
        *(undefined1 *)(param_1 + 0x12) = 1;
        func_0x0c0eeacc(2,0x200a4ac2,0x200a556f,iVar12,0x200a4ac2);
        func_0x0c0eeacc(4,0x200a4ac2,0x200a5581,iVar24,0x200a4ac2,
                        *(undefined1 *)(*(int *)(param_1 + 0xeb8) + 0x150));
        iVar24 = *(int *)(param_1 + 0xeb8);
        if (*(char *)(iVar24 + 0x150) == '\0') {
          uVar6 = *(undefined4 *)(param_1 + 0x998);
          iVar11 = *(int *)(param_1 + 0x99c);
        }
        else {
          uVar6 = func_0x0c0eec04(*(undefined4 *)(iVar24 + 0xb0),*(undefined4 *)(iVar24 + 0xb4),
                                  0xf8475800,0xd);
          func_0x0c0eeacc(2,0x200a4ac2,0x200a5596,iVar12,0x200a4ac2,(int)lVar30,uVar6);
          uVar29 = func_0x0c0eec04(*(undefined4 *)(*(int *)(param_1 + 0xeb8) + 0xb0),
                                   *(undefined4 *)(*(int *)(param_1 + 0xeb8) + 0xb4),0xf8475800,0xd)
          ;
          FUN_0c0c92ac(param_1,(int)((ulonglong)uVar29 >> 0x20),(int)lVar30,
                       (int)((ulonglong)lVar30 >> 0x20),uVar29);
          while( true ) {
            iVar24 = *(int *)(param_1 + 0xeb8);
            if (*(byte *)(iVar24 + 0x150) <= uVar5) break;
            iVar24 = iVar24 + uVar5 * 8;
            uVar6 = func_0x0c0eec04(*(undefined4 *)(iVar24 + 0xb0),*(undefined4 *)(iVar24 + 0xb4),
                                    0xf8475800,0xd);
            uVar33 = func_0x0c0eec04(*(undefined4 *)(iVar24 + 0xf8),*(undefined4 *)(iVar24 + 0xfc),
                                     0xf8475800,0xd);
            func_0x0c0eeacc(2,0x200a4ac2,0x200a55b4,iVar12,0x200a4ac2,uVar5,uVar33,uVar6);
            iVar24 = *(int *)(param_1 + 0xeb8) + uVar5 * 8;
            uVar32 = func_0x0c0eec04(*(undefined4 *)(iVar24 + 0xf8),*(undefined4 *)(iVar24 + 0xfc),
                                     0xf8475800,0xd);
            uVar29 = func_0x0c0eec04(*(undefined4 *)(iVar24 + 0xb0),*(undefined4 *)(iVar24 + 0xb4),
                                     0xf8475800,0xd);
            FUN_0c0c92ac(param_1,(int)((ulonglong)uVar29 >> 0x20),(int)uVar32,
                         (int)((ulonglong)uVar32 >> 0x20),uVar29);
            uVar5 = uVar5 + 1 & 0xff;
          }
          iVar24 = iVar24 + (uint)*(byte *)(iVar24 + 0x150) * 8;
          uVar6 = func_0x0c0eec04(*(undefined4 *)(iVar24 + 0xf8),*(undefined4 *)(iVar24 + 0xfc),
                                  0xf8475800,0xd,uVar29,*(undefined4 *)(param_1 + 0x998));
          func_0x0c0eeacc(2,0x200a4ac2,0x200a55d7,iVar12,0x200a4ac2,uVar6);
          iVar24 = *(int *)(param_1 + 0xeb8) +
                   (uint)*(byte *)(*(int *)(param_1 + 0xeb8) + 0x150) * 8;
          lVar30 = func_0x0c0eec04(*(undefined4 *)(iVar24 + 0xf8),*(undefined4 *)(iVar24 + 0xfc),
                                   0xf8475800,0xd);
          uVar6 = *(undefined4 *)(param_1 + 0x998);
          iVar24 = *(int *)(param_1 + 0x99c);
          iVar11 = iVar24;
        }
        FUN_0c0c92ac(param_1,iVar24,(int)lVar30,(int)((ulonglong)lVar30 >> 0x20),uVar6,iVar11);
        FUN_0c0c9630(*(undefined4 *)(param_1 + 0xeb8));
        iVar11 = extraout_r1_03;
        if (*(int *)(param_1 + 0x990) != 0 || *(int *)(param_1 + 0x994) != 0) goto LAB_0c0cabe0;
      }
    }
    else {
      uVar29 = func_0x0c0eeb94(fVar27);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a549c,iVar24,0x200a4ac2,uVar21,uVar29,uVar5);
      *(undefined4 *)(param_1 + 0x988) = 0;
      *(undefined4 *)(param_1 + 0x98c) = 0;
      *puVar23 = 0;
      *(undefined4 *)(param_1 + 0x994) = 0;
      auStack_34[0] = 5;
      iVar11 = extraout_r1_02;
    }
  }
LAB_0c0ca7fc:
  FUN_0c0c7950(param_1,iVar11,uVar14,iVar9,auStack_34[0]);
LAB_0c0cabe0:
  if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
    (**(code **)(param_1 + 0x2c))(3);
    func_0x0c0eeacc(2,0x200a4ac2,0x200a55fb,(int)cRam2ce47c6a,0x200a4ac2);
  }
  *(undefined4 *)(param_1 + 0x9c4) = 0;
  *(undefined4 *)(param_1 + 0x9c8) = 0;
  *(undefined4 *)(param_1 + 0x9cc) = 0;
  *(undefined4 *)(param_1 + 0xa14) = 0;
  *(undefined1 *)(param_1 + 0xdf0) = 0;
  if (*(int *)(param_1 + 0xe88) != 0) {
    *(undefined2 *)(*(int *)(param_1 + 0xe88) + 0x17d4) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0xe88) + 0x17d6) = 0;
  }
  if (*(int *)(param_1 + 0x990) == 0 && *(int *)(param_1 + 0x994) == 0) {
    FUN_0c0c95c8(*(undefined4 *)(param_1 + 0xe8c));
  }
  else {
    *(int *)(param_1 + 0xecc) = *(int *)(param_1 + 0x994);
    *(int *)(param_1 + 0xec8) = *(int *)(param_1 + 0x990);
    *(longlong *)(param_1 + 0xed0) =
         lVar28 + CONCAT44(*(undefined4 *)(param_1 + 0xed4),*(undefined4 *)(param_1 + 0xed0));
    if (*(int *)(param_1 + 0xec0) == 0 && *(int *)(param_1 + 0xec4) == 0) {
      *(undefined4 *)(param_1 + 0xec0) = *(undefined4 *)(param_1 + 0x988);
      *(undefined4 *)(param_1 + 0xec4) = *(undefined4 *)(param_1 + 0x98c);
    }
  }
  func_0x0c0eea04(param_1 + 0xdf8,0,6);
  func_0x0c0eeab4(0x393ba4b9,0x200a5616,auStack_34[0]);
  *(undefined1 *)(param_1 + 0xa11) = 0;
  *(undefined1 *)(param_1 + 0xa12) = 0;
  *(undefined4 *)(param_1 + 0xb28) = 0;
  *(undefined4 *)(param_1 + 0xb2c) = 0;
  *(undefined4 *)(param_1 + 0xb30) = 0;
  *(undefined4 *)(param_1 + 0xb34) = 0;
  puVar8 = *(undefined1 **)(param_1 + 0xeb8);
  *(undefined4 *)(param_1 + 0xb38) = 0;
  *puVar8 = 0;
  puVar8[0xa8] = 0;
  puVar8[0x150] = 0;
  *(undefined2 *)(puVar8 + 0x152) = 0;
  FUN_0c0c1d48(puVar8 + 8,0,0xa0);
  puVar23 = (undefined4 *)(puVar8 + 0xb0);
  uVar14 = -(int)puVar23 & 3U;
  if (0xa0 < (-(int)puVar23 & 3U)) {
    uVar14 = 0xa0;
  }
  puVar3 = puVar23;
  if ((uVar14 & 2) != 0) {
    *(undefined1 *)puVar23 = 0;
    puVar3 = (undefined4 *)(puVar8 + 0xb2);
    puVar8[0xb1] = 0;
  }
  puVar4 = puVar3;
  if ((int)(uVar14 << 0x1f) < 0) {
    puVar4 = (undefined4 *)((int)puVar3 + 1);
    *(undefined1 *)puVar3 = 0;
  }
  uVar5 = 0xa0 - uVar14;
  if (0xa0 < uVar14 || uVar5 == 0) {
    return puVar23;
  }
  uVar14 = -(int)puVar4 & 0x1c;
  puVar3 = puVar4;
  if (uVar14 != 0) {
    if (uVar5 < uVar14) {
      uVar14 = uVar5 & 0x1c;
    }
    uVar5 = uVar5 - uVar14;
    if ((uVar14 & 0x10) != 0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4 = puVar4 + 4;
    }
    if ((int)(uVar14 << 0x1c) < 0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4 = puVar4 + 2;
    }
    puVar3 = puVar4;
    if ((uVar14 << 0x1c & 0x40000000) != 0) {
      puVar3 = puVar4 + 1;
      *puVar4 = 0;
    }
  }
  uVar5 = uVar5 - 0x20;
  if (-1 < (int)uVar5) {
    do {
      bVar25 = 0x1f < uVar5;
      uVar5 = uVar5 - 0x20;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3 = puVar3 + 8;
    } while (bVar25);
  }
  if ((uVar5 + 0x20 & 0x10) != 0) {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3 = puVar3 + 4;
  }
  if ((int)(uVar5 << 0x1c) < 0) {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3 = puVar3 + 2;
  }
  puVar4 = puVar3;
  if ((uVar5 << 0x1c & 0x40000000) != 0) {
    puVar4 = puVar3 + 1;
    *puVar3 = 0;
  }
  puVar3 = puVar4;
  if ((int)(uVar5 << 0x1e) < 0) {
    puVar3 = (undefined4 *)((int)puVar4 + 2);
    *(undefined2 *)puVar4 = 0;
  }
  if ((uVar5 << 0x1e & 0x40000000) != 0) {
    *(undefined1 *)puVar3 = 0;
  }
  return puVar23;
}



// FUN_0c2fee74 @ 0xc2fee74  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0c2fee74(int *param_1,int param_2,uint param_3,int param_4)

{
  ushort uVar1;
  char cVar2;
  longlong lVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  short sVar13;
  short sVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  uint *puVar20;
  uint *puVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int *piVar30;
  int iVar31;
  bool bVar32;
  int iStack_dc;
  int iStack_d4;
  int iStack_d0;
  undefined4 *puStack_cc;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  uint *puStack_98;
  undefined4 uStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined1 auStack_50 [44];
  
  iVar11 = *param_1;
  iVar15 = param_1[3];
  if (*(ushort *)(iVar11 + 0x122) < param_3) {
    *(short *)(iVar11 + 0x122) = (short)param_3;
  }
  param_1[5] = param_2;
  uStack_bc = 0;
  if (param_1[4] << 0x1f < 0) {
    iStack_d4 = 0x10000;
    iStack_d0 = 0x10000;
    puStack_cc = *(undefined4 **)(*(int *)(iVar11 + 0x80) + 0x34);
    if (puStack_cc != (undefined4 *)0x0) goto LAB_0c2feeba;
LAB_0c2feef0:
    iStack_dc = FUN_0c2f8b40(iVar11,param_2,param_1 + 7);
    iVar18 = param_1[7];
    iVar26 = iStack_dc;
    if (0 < iVar18) goto LAB_0c2ff244;
LAB_0c2fef08:
    iStack_dc = iVar26;
    if (iVar18 == 0) goto LAB_0c2fef0e;
LAB_0c2ff2b6:
    if ((short)param_1[8] == 0) goto LAB_0c2fef0e;
  }
  else {
    iStack_d4 = *(int *)(*(int *)(param_1[1] + 0x2c) + 4);
    iStack_d0 = *(int *)(*(int *)(param_1[1] + 0x2c) + 8);
    puStack_cc = *(undefined4 **)(*(int *)(iVar11 + 0x80) + 0x34);
    if (puStack_cc == (undefined4 *)0x0) goto LAB_0c2feef0;
LAB_0c2feeba:
    uStack_bc = (**(code **)*puStack_cc)(puStack_cc[1],param_2,&uStack_b4);
    if (uStack_bc != 0) {
      return uStack_bc;
    }
    param_1[7] = iStack_b0;
    func_0x0c596e18(auStack_50,0,0x28);
    FUN_0c2dda98(auStack_50,uStack_b4,iStack_b0);
    puStack_cc = (undefined4 *)0x1;
    iVar18 = param_1[7];
    param_1[6] = (int)auStack_50;
    iStack_dc = 0;
    iVar26 = 0;
    if (iVar18 < 1) goto LAB_0c2fef08;
LAB_0c2ff244:
    if ((*(int *)(iVar11 + 0x2d8) == 0) && (*(int *)(*(int *)(iVar11 + 0x80) + 0x34) == 0)) {
      uStack_bc = 8;
      uVar8 = uStack_bc;
      goto LAB_0c2ff1ee;
    }
    uStack_bc = (**(code **)(iVar11 + 0x208))(param_1,param_2,*(int *)(iVar11 + 0x2d8) + iStack_dc);
    uVar8 = uStack_bc;
    if (uStack_bc != 0) goto LAB_0c2ff1ee;
    uStack_bc = (**(code **)(iVar11 + 0x210))(param_1);
    (**(code **)(iVar11 + 0x20c))(param_1);
    uVar8 = uStack_bc;
    if (uStack_bc != 0) goto LAB_0c2ff1ee;
    if (param_1[7] != 0) goto LAB_0c2ff2b6;
LAB_0c2fef0e:
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[9] = 0;
    param_1[0xc] = 0;
  }
  iVar18 = param_1[6];
  iVar26 = *param_1;
  uStack_ac = uStack_ac & 0xffff0000;
  uStack_a4 = uStack_a4 & 0xffff0000;
  uStack_90 = uStack_90 & 0xffff0000;
  uStack_70 = uStack_70 & 0xffff0000;
  uVar7 = FUN_0c2ddb24(iVar18);
  (**(code **)(*(int *)(iVar26 + 0x21c) + 0x9c))(iVar26,0,param_2,&uStack_ac,&uStack_90);
  if (*(char *)(iVar26 + 0x124) == '\0') {
    if (*(short *)(iVar26 + 0x174) == -1) {
      sVar13 = *(short *)(iVar26 + 0xdc);
      uStack_a4 = CONCAT22(uStack_a4._2_2_,sVar13 - (short)param_1[0xc]);
      sVar6 = *(short *)(iVar26 + 0xde);
      if (sVar6 <= sVar13) goto LAB_0c2fef8a;
LAB_0c2ff2ea:
      sVar6 = sVar6 - sVar13;
    }
    else {
      sVar13 = *(short *)(iVar26 + 0x1ba);
      uStack_a4 = CONCAT22(uStack_a4._2_2_,sVar13 - (short)param_1[0xc]);
      sVar6 = *(short *)(iVar26 + 0x1bc);
      if (sVar13 < sVar6) goto LAB_0c2ff2ea;
LAB_0c2fef8a:
      sVar6 = sVar13 - sVar6;
    }
    uStack_70 = CONCAT22(uStack_70._2_2_,sVar6);
    uVar8 = FUN_0c2ddad0(iVar18,uVar7);
  }
  else {
    (**(code **)(*(int *)(iVar26 + 0x21c) + 0x9c))(iVar26,1,param_2,&uStack_a4,&uStack_70);
    uVar8 = FUN_0c2ddad0(iVar18,uVar7);
  }
  if (uVar8 != 0) goto LAB_0c2ff1ee;
  param_1[0xd] = (int)(short)uStack_ac;
  param_1[0x2b] = (int)(short)uStack_a4;
  param_1[0xe] = uStack_90 & 0xffff;
  param_1[0x2c] = uStack_70 & 0xffff;
  if ((*(int *)(*(int *)(iVar26 + 0x80) + 0x34) == 0) && ((char)param_1[0x10] == '\0')) {
    param_1[0xf] = uStack_90 & 0xffff;
    *(undefined1 *)(param_1 + 0x10) = 1;
  }
  uStack_bc = 0;
  uVar8 = uStack_bc;
  if (param_4 != 0) goto LAB_0c2ff1ee;
  iVar26 = 0;
  if ((param_1[7] != 0) && ((short)param_1[8] != 0)) {
    FUN_0c2f8350(param_1,param_2);
    iVar18 = param_1[0xe];
    if (*(int *)(*(int *)(*param_1 + 0x60) + 0x40) == 0x28) {
      iVar28 = param_1[0x27];
      iVar27 = param_1[9] - param_1[0xd];
      iVar16 = iVar27 + iVar18;
      if ((iVar28 == 0) || (cVar2 = *(char *)(iVar28 + 0x26a), *(char *)(iVar28 + 0x265) == '\0'))
      goto LAB_0c2ff356;
      param_1[0x11] = iVar27;
      param_1[0x12] = 0;
      if (cVar2 != '\0') {
        iVar26 = iVar18 / 2;
      }
    }
    else {
LAB_0c2ff356:
      iVar27 = param_1[9] - param_1[0xd];
      iVar16 = iVar27 + iVar18;
      param_1[0x11] = iVar27;
      param_1[0x12] = 0;
    }
    param_1[0x13] = iVar16;
    param_1[0x14] = 0;
    param_1[0x2e] = param_1[0xc] + param_1[0x2b];
    param_1[0x30] = (param_1[0xc] + param_1[0x2b]) - param_1[0x2c];
    param_1[0x2d] = iVar26;
    param_1[0x2f] = iVar26;
    uStack_bc = (**(code **)(iVar11 + 0x208))
                          (param_1,param_2,*(int *)(iVar11 + 0x2d8) + 10 + iStack_dc,
                           param_1[7] + -10);
    uVar8 = uStack_bc;
    if (uStack_bc != 0) goto LAB_0c2ff1ee;
    if ((short)param_1[8] < 1) {
      if ((short)param_1[8] != 0) {
        iVar26 = param_1[0x33];
        uVar7 = *(undefined4 *)(iVar11 + 100);
        piVar17 = param_1 + 0x33;
        *(undefined2 *)(param_1 + 8) = 0xffff;
        if (iVar26 == 0) {
LAB_0c2ff63a:
          iVar26 = FUN_0c2de5b0(piVar17,param_2);
          if (iVar26 == 0) {
            iVar26 = FUN_0c2de024(uVar7,0xc,&uStack_bc);
            if (uStack_bc == 0) {
              *(int *)(iVar26 + 8) = param_2;
              FUN_0c2de5d0(piVar17);
              goto LAB_0c2ff738;
            }
          }
          else {
LAB_0c2ff648:
            uStack_bc = 0x15;
          }
        }
        else {
          uVar8 = param_3;
          iVar18 = iVar26;
          if (param_3 != 0) {
            do {
              iVar26 = *(int *)(iVar26 + 4);
              uVar8 = uVar8 - 1;
              if (iVar26 == 0) goto LAB_0c2ff63a;
              iVar18 = iVar26;
            } while (uVar8 != 0);
          }
          do {
            *(undefined4 *)(iVar26 + 8) = 0xffffffff;
            iVar26 = *(int *)(iVar26 + 4);
          } while (iVar26 != 0);
          iVar26 = FUN_0c2de5b0(piVar17,param_2);
          if (iVar26 != 0) goto LAB_0c2ff648;
          *(int *)(iVar18 + 8) = param_2;
LAB_0c2ff738:
          sVar13 = *(short *)(iVar15 + 0x16);
          uVar10 = (uint)sVar13;
          sVar6 = *(short *)(iVar15 + 0x14);
          uStack_bc = (**(code **)(iVar11 + 0x218))(param_1);
          if (uStack_bc == 0) {
            iVar26 = param_1[0x29];
            (**(code **)(iVar11 + 0x20c))(param_1);
            if (((*(uint *)(iVar11 + 4) & 0x7fff0000) != 0) || (*(int *)(iVar11 + 8) << 0x10 < 0)) {
              uVar8 = *(uint *)(iVar15 + 0x54);
              sVar14 = (short)uVar8;
              sVar4 = sVar14 + 4;
              iVar16 = (int)sVar4;
              uStack_70 = CONCAT22(sVar4,sVar4);
              iStack_6c = 0;
              iStack_68 = 0;
              iStack_64 = 0;
              iVar18 = FUN_0c2de088(uVar7,8,0,iVar16,0,&uStack_bc);
              if ((uStack_bc == 0) &&
                 ((iVar27 = FUN_0c2de088(uVar7,1,0,iVar16,0,&uStack_bc), uStack_bc == 0 &&
                  (iVar28 = FUN_0c2de088(uVar7,2,0,iVar16,0,&uStack_bc), uStack_bc == 0)))) {
                iVar29 = FUN_0c2de088(uVar7,8,0,iVar16,0,&uStack_bc);
                if (uStack_bc == 0) {
                  uVar9 = (uint)sVar14;
                  iVar19 = *(int *)(iVar15 + 0x58);
                  for (iVar31 = 0; (int)(short)iVar31 < (int)uVar9; iVar31 = iVar31 + 1) {
                    *(undefined4 *)(iVar18 + iVar31 * 8) = *(undefined4 *)(iVar19 + 8);
                    *(undefined4 *)(iVar18 + 4 + iVar31 * 8) = *(undefined4 *)(iVar19 + 0xc);
                    *(undefined1 *)(iVar27 + iVar31) = 1;
                    *(short *)(iVar28 + iVar31 * 2) = (short)iVar31;
                    iVar19 = iVar19 + 0x20;
                  }
                  uVar8 = uVar8 & 0xffff;
                  bVar32 = (int)uVar9 < 0;
                  if (bVar32) {
                    sVar14 = 0;
                  }
                  iVar31 = uVar8 << 3;
                  if (bVar32) {
                    iVar31 = 0;
                  }
                  iVar19 = uVar8 << 1;
                  if (bVar32) {
                    uVar8 = 0;
                    iVar19 = 0;
                  }
                  *(int *)(iVar18 + iVar31) = param_1[0x11];
                  *(int *)(iVar31 + iVar18 + 4) = param_1[0x12];
                  *(undefined1 *)(iVar27 + uVar8) = 1;
                  uVar8 = uVar9 & ~((int)uVar9 >> 0x1f);
                  *(short *)(iVar28 + iVar19) = (short)uVar8;
                  sVar4 = (short)uVar8 + 1;
                  iVar31 = (int)sVar4;
                  *(int *)(iVar18 + iVar31 * 8) = param_1[0x13];
                  *(int *)(iVar18 + iVar31 * 8 + 4) = param_1[0x14];
                  *(undefined1 *)(iVar27 + iVar31) = 1;
                  *(short *)(iVar28 + iVar31 * 2) = sVar4;
                  iVar31 = (int)(short)(sVar14 + 2);
                  *(int *)(iVar18 + iVar31 * 8) = param_1[0x2d];
                  iVar19 = (int)(short)(sVar14 + 3);
                  *(int *)(iVar18 + iVar31 * 8 + 4) = param_1[0x2e];
                  *(undefined1 *)(iVar27 + iVar31) = 1;
                  *(short *)(iVar28 + iVar31 * 2) = sVar14 + 2;
                  *(int *)(iVar18 + iVar19 * 8) = param_1[0x2f];
                  *(int *)(iVar18 + iVar19 * 8 + 4) = param_1[0x30];
                  *(undefined1 *)(iVar27 + iVar19) = 1;
                  *(short *)(iVar28 + iVar19 * 2) = sVar14 + 3;
                  iStack_6c = iVar18;
                  iStack_68 = iVar27;
                  iStack_64 = iVar28;
                  uStack_bc = FUN_0c2faae0(iVar11,param_2,&uStack_70,iVar29,iVar16);
                  if (uStack_bc == 0) {
                    iVar28 = *(int *)(iVar15 + 0x58);
                    for (iVar27 = 0; (int)(short)iVar27 < (int)uVar9; iVar27 = iVar27 + 1) {
                      if ((int)((uint)*(ushort *)(iVar28 + 4) << 0x1e) < 0) {
                        *(int *)(iVar28 + 8) = (int)*(short *)(iVar18 + iVar27 * 8);
                        *(int *)(iVar28 + 0xc) = (int)*(short *)(iVar18 + 4 + iVar27 * 8);
                      }
                      iVar28 = iVar28 + 0x20;
                    }
                    iVar27 = uVar8 * 8;
                    param_1[0x11] = *(int *)(iVar18 + uVar8 * 8);
                    param_1[0x12] = *(int *)(iVar18 + uVar8 * 8 + 4);
                    param_1[0x13] = *(int *)(iVar18 + iVar27 + 8);
                    param_1[0x14] = *(int *)(iVar27 + 8 + iVar18 + 4);
                    param_1[0x2d] = *(int *)(iVar18 + iVar27 + 0x10);
                    param_1[0x2e] = *(int *)(iVar27 + 0x10 + iVar18 + 4);
                    param_1[0x2f] = *(int *)(iVar18 + iVar27 + 0x18);
                    param_1[0x30] = *(int *)(iVar27 + 0x18 + iVar18 + 4);
                    iVar18 = *(int *)(iVar11 + 0x2e4);
                    if (-1 < iVar18 << 0x1e) {
                      param_1[0xf] = (*(int *)(iVar29 + (iVar16 + 0x1ffffffd) * 8) -
                                     *(int *)(iVar29 + (iVar16 + 0x1ffffffd) * 8 + -8)) + 0x20 >> 6;
                      iVar18 = *(int *)(iVar11 + 0x2e4);
                    }
                    if (-1 < iVar18 << 0x1b) {
                      param_1[0x2c] =
                           (*(int *)(iVar29 + (iVar16 + 0x1fffffff) * 8) -
                           *(int *)(iVar29 + (iVar16 + 0x1fffffff) * 8 + -8)) + 0x20 >> 6;
                    }
                  }
                }
              }
              else {
                iVar29 = 0;
              }
              FUN_0c2de558(uVar7,iStack_6c);
              FUN_0c2de558(uVar7,iStack_68);
              FUN_0c2de558(uVar7,iStack_64);
              FUN_0c2de558(uVar7,iVar29);
              uVar8 = uStack_bc;
              if (uStack_bc != 0) goto LAB_0c2ff1ee;
            }
            if (-1 < param_1[4] << 0x1f) {
              lVar3 = (longlong)iStack_d4 * (longlong)param_1[0x11] +
                      (ulonglong)
                      ((int)((longlong)iStack_d4 * (longlong)param_1[0x11] >> 0x3f) + 0x8000);
              param_1[0x11] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
              lVar3 = (longlong)iStack_d4 * (longlong)param_1[0x13] +
                      (ulonglong)
                      ((int)((longlong)iStack_d4 * (longlong)param_1[0x13] >> 0x3f) + 0x8000);
              param_1[0x13] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
              lVar3 = (longlong)iStack_d4 * (longlong)param_1[0x2d] +
                      (ulonglong)
                      ((int)((longlong)iStack_d4 * (longlong)param_1[0x2d] >> 0x3f) + 0x8000);
              param_1[0x2d] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
              lVar3 = (longlong)iStack_d0 * (longlong)param_1[0x2e] +
                      (ulonglong)
                      ((int)((longlong)iStack_d0 * (longlong)param_1[0x2e] >> 0x3f) + 0x8000);
              param_1[0x2e] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
              lVar3 = (longlong)iStack_d4 * (longlong)param_1[0x2f] +
                      (ulonglong)
                      ((int)((longlong)iStack_d4 * (longlong)param_1[0x2f] >> 0x3f) + 0x8000);
              param_1[0x2f] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
              lVar3 = (longlong)iStack_d0 * (longlong)param_1[0x30] +
                      (ulonglong)
                      ((int)((longlong)iStack_d0 * (longlong)param_1[0x30] >> 0x3f) + 0x8000);
              param_1[0x30] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
            }
            if ((param_1[4] & 0x400U) != 0) {
              FUN_0c2db400(iVar15);
              *(undefined4 *)(param_1[2] + 0x48) = 0x636f6d70;
              uVar8 = uStack_bc;
              goto LAB_0c2ff1ee;
            }
            iVar28 = param_1[6];
            iVar27 = param_1[7];
            iVar18 = *(int *)(iVar15 + 0x54);
            iVar16 = *(int *)(iVar15 + 0x30);
            FUN_0c2db400(iVar15);
            if (iVar18 == 0) {
              param_1[6] = iVar28;
              param_1[7] = iVar27;
              param_1[0x29] = iVar26;
            }
            else {
              piVar17 = param_1 + 0x13;
              piVar23 = param_1 + 0x2d;
              puVar20 = (uint *)(param_1 + 0x11);
              piVar30 = param_1 + 0x2f;
              iVar16 = iVar16 << 5;
              iStack_dc = 0;
              do {
                iVar29 = param_1[0xf];
                uStack_70 = *puVar20;
                iStack_6c = param_1[0x12];
                iStack_68 = *piVar17;
                iStack_64 = param_1[0x14];
                iStack_60 = *piVar23;
                iStack_5c = param_1[0x2e];
                iStack_58 = *piVar30;
                iStack_54 = param_1[0x30];
                iVar31 = param_1[0x2c];
                sVar4 = *(short *)(iVar15 + 0x16);
                uVar9 = (uint)sVar4;
                uStack_bc = FUN_0c2fee74(param_1,*(undefined4 *)(*(int *)(iVar15 + 0x34) + iVar16),
                                         param_3 + 1,0);
                uVar8 = uStack_bc;
                if (uStack_bc != 0) goto LAB_0c2ff1ee;
                iVar19 = *(int *)(iVar15 + 0x34) + iVar16;
                if (-1 < (int)((uint)*(ushort *)(iVar19 + 4) << 0x16)) {
                  *puVar20 = uStack_70;
                  param_1[0x12] = iStack_6c;
                  *piVar17 = iStack_68;
                  param_1[0x14] = iStack_64;
                  *piVar23 = iStack_60;
                  param_1[0x2e] = iStack_5c;
                  *piVar30 = iStack_58;
                  param_1[0x30] = iStack_54;
                  param_1[0x2c] = iVar31;
                  param_1[0xf] = iVar29;
                }
                sVar14 = *(short *)(iVar15 + 0x16);
                if (uVar9 != (int)sVar14) {
                  iVar29 = param_1[3];
                  iStack_8c = *(int *)(iVar29 + 0x18) + uVar9 * 8;
                  uStack_90 = CONCAT22(*(short *)(iVar29 + 0x16) - sVar4,(undefined2)uStack_90);
                  uVar1 = *(ushort *)(iVar19 + 4);
                  uVar5 = uVar1 & 200;
                  if ((uVar1 & 200) != 0) {
                    FUN_0c2dce70(&uStack_90,iVar19 + 0x10);
                    uVar1 = *(ushort *)(iVar19 + 4);
                  }
                  uVar25 = *(uint *)(iVar19 + 8);
                  uVar8 = *(uint *)(iVar19 + 0xc);
                  if ((int)((uint)uVar1 << 0x1e) < 0) {
                    if (uVar25 != 0 || uVar8 != 0) {
                      if ((uVar5 != 0) && ((int)((uint)uVar1 << 0x14) < 0)) {
                        iVar29 = FUN_0c2daa08(*(undefined4 *)(iVar19 + 0x10),
                                              *(undefined4 *)(iVar19 + 0x14));
                        iVar31 = FUN_0c2daa08(*(undefined4 *)(iVar19 + 0x1c),
                                              *(undefined4 *)(iVar19 + 0x18));
                        lVar3 = (longlong)iVar29 * (longlong)(int)uVar25 +
                                (ulonglong)
                                ((int)((longlong)iVar29 * (longlong)(int)uVar25 >> 0x3f) + 0x8000);
                        uVar25 = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
                        lVar3 = (longlong)iVar31 * (longlong)(int)uVar8 +
                                (ulonglong)
                                ((int)((longlong)iVar31 * (longlong)(int)uVar8 >> 0x3f) + 0x8000);
                        uVar8 = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
                        iVar29 = param_1[4];
                        if (iVar29 << 0x1f < 0) goto LAB_0c2ffb72;
LAB_0c2ffc7c:
                        lVar3 = (longlong)*(int *)(*(int *)(param_1[1] + 0x2c) + 4) *
                                (longlong)(int)uVar25;
                        lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
                        uVar25 = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
                        lVar3 = (longlong)*(int *)(*(int *)(param_1[1] + 0x2c) + 8) *
                                (longlong)(int)uVar8;
                        lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
                        uVar8 = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
                        if ((((int)((uint)*(ushort *)(iVar19 + 4) << 0x1d) < 0) &&
                            (-1 < iVar29 << 0x1e)) &&
                           (uVar8 = uVar8 + 0x20 & 0xffffffc0,
                           *(int *)(*(int *)(*param_1 + 0x60) + 0x40) == 0x23)) {
                          uVar25 = uVar25 + 0x20 & 0xffffffc0;
                        }
                        goto LAB_0c2ffb72;
                      }
                      iVar29 = param_1[4];
                      if (-1 < iVar29 << 0x1f) goto LAB_0c2ffc7c;
                      goto LAB_0c2ffe4e;
                    }
                  }
                  else {
                    uVar24 = uVar25 + uVar10;
                    uVar8 = uVar9 + uVar8;
                    if ((uVar9 <= uVar24) || ((uint)(int)*(short *)(iVar29 + 0x16) <= uVar8)) {
                      uStack_bc = 0x15;
                      uVar8 = uStack_bc;
                      goto LAB_0c2ff1ee;
                    }
                    iVar29 = *(int *)(iVar29 + 0x18);
                    uVar25 = *(int *)(iVar29 + uVar24 * 8) - *(int *)(iVar29 + uVar8 * 8);
                    uVar8 = *(int *)(iVar29 + uVar24 * 8 + 4) - *(int *)(iVar29 + uVar8 * 8 + 4);
LAB_0c2ffb72:
                    if (uVar25 != 0 || uVar8 != 0) {
LAB_0c2ffe4e:
                      FUN_0c2dce34(&uStack_90,uVar25,uVar8);
                      uStack_bc = 0;
                      goto LAB_0c2ffb7e;
                    }
                  }
                  uStack_bc = 0;
                }
LAB_0c2ffb7e:
                iStack_dc = iStack_dc + 1;
                iVar16 = iVar16 + 0x20;
              } while (iVar18 != iStack_dc);
              param_1[0x29] = iVar26;
              param_1[6] = iVar28;
              param_1[7] = iVar27;
              if ((((param_1[4] & 2U) == 0) && ((int)((uint)*(ushort *)(iVar19 + 4) << 0x17) < 0))
                 && (uVar10 < (uint)(int)sVar14)) {
                iVar18 = param_1[3];
                iVar26 = (int)*(short *)(iVar18 + 0x16);
                if (((iVar26 != -4) &&
                    (*(uint *)(iVar18 + 4) < (uint)(*(short *)(iVar18 + 0x3a) + 4 + iVar26 * 2))) &&
                   (uVar8 = FUN_0c2de13c(iVar18,iVar26 + 4,0), uVar8 != 0)) goto LAB_0c2ff1ee;
                uVar8 = param_1[0x12];
                uStack_90 = 0;
                puVar12 = (uint *)(*(int *)(iVar18 + 0x18) + *(short *)(iVar18 + 0x16) * 8);
                *puVar12 = *puVar20;
                puVar12[1] = uVar8;
                piVar22 = (int *)(*(int *)(iVar18 + 0x18) + (*(short *)(iVar18 + 0x16) + 1) * 8);
                iVar26 = param_1[0x14];
                *piVar22 = *piVar17;
                piVar22[1] = iVar26;
                piVar17 = (int *)(*(int *)(iVar18 + 0x18) + (*(short *)(iVar18 + 0x16) + 2) * 8);
                iVar26 = param_1[0x2e];
                *piVar17 = *piVar23;
                piVar17[1] = iVar26;
                piVar17 = (int *)(*(int *)(iVar18 + 0x18) + (*(short *)(iVar18 + 0x16) + 3) * 8);
                iVar26 = param_1[0x30];
                *piVar17 = *piVar30;
                piVar17[1] = iVar26;
                *(undefined1 *)(*(int *)(iVar18 + 0x1c) + (int)*(short *)(iVar18 + 0x16)) = 0;
                *(undefined1 *)(*(int *)(iVar18 + 0x1c) + (int)*(short *)(iVar18 + 0x16) + 1) = 0;
                *(undefined1 *)(*(int *)(iVar18 + 0x1c) + (int)*(short *)(iVar18 + 0x16) + 2) = 0;
                *(undefined1 *)(*(int *)(iVar18 + 0x1c) + (int)*(short *)(iVar18 + 0x16) + 3) = 0;
                iVar26 = param_1[6];
                uStack_90 = FUN_0c2ddad0(iVar26,param_1[0x29]);
                uVar8 = uStack_90;
                if ((uStack_90 == 0) &&
                   (uVar9 = FUN_0c2dde40(iVar26,&uStack_90), uVar8 = uStack_90, uStack_90 == 0)) {
                  if (*(ushort *)(*param_1 + 0x11e) < uVar9) {
                    if (param_1[7] < (int)uVar9) {
                      uStack_bc = 0x16;
                      uVar8 = uStack_bc;
                      goto LAB_0c2ff1ee;
                    }
                    iVar18 = param_1[0x27];
                    uVar8 = *(uint *)(iVar18 + 0x188);
                    if (uVar8 < uVar9) {
                      uVar7 = FUN_0c2de088(*(undefined4 *)(iVar18 + 8),1,uVar8,uVar9,
                                           *(undefined4 *)(iVar18 + 0x18c),&uStack_70);
                      *(undefined4 *)(iVar18 + 0x18c) = uVar7;
                      if (uStack_70 != 0) {
                        uStack_bc = uStack_70;
                        *(uint *)(param_1[0x27] + 0x188) = uVar8;
                        uVar8 = uStack_bc;
                        goto LAB_0c2ff1ee;
                      }
                      iVar18 = param_1[0x27];
                      uVar8 = uVar9;
                    }
                    uStack_90 = 0;
                    *(uint *)(iVar18 + 0x188) = uVar8 & 0xffff;
                  }
                  else if (uVar9 == 0) {
                    uStack_bc = 0;
                    goto LAB_0c2fff38;
                  }
                  uStack_90 = FUN_0c2ddb34(iVar26,*(undefined4 *)(param_1[0x27] + 0x18c),uVar9);
                  uVar8 = uStack_90;
                  if (uStack_90 != 0) goto LAB_0c2ff1ee;
                  *(undefined4 *)(param_1[2] + 0x88) = *(undefined4 *)(param_1[0x27] + 0x18c);
                  *(uint *)(param_1[2] + 0x8c) = uVar9;
                  iVar26 = param_1[3];
                  *(short *)(param_1 + 0x20) = *(short *)(iVar26 + 0x16) - sVar13;
                  *(short *)((int)param_1 + 0x82) = *(short *)(iVar26 + 0x14) - sVar6;
                  param_1[0x21] = *(int *)(iVar26 + 0x28) + uVar10 * 8;
                  param_1[0x22] = *(int *)(iVar26 + 0x18) + uVar10 * 8;
                  param_1[0x23] = *(int *)(iVar26 + 0x2c) + uVar10 * 8;
                  param_1[0x24] = *(int *)(iVar26 + 0x1c) + uVar10;
                  iVar26 = *(int *)(iVar26 + 0x20);
                  *(short *)(param_1 + 0x26) = sVar13;
                  param_1[0x25] = iVar26 + sVar6 * 2;
                  for (uVar8 = 0; uVar8 < *(ushort *)(param_1 + 0x20); uVar8 = uVar8 + 1) {
                    *(byte *)(param_1[0x24] + uVar8) = *(byte *)(param_1[0x24] + uVar8) & 0xe7;
                  }
                  *(ushort *)(param_1 + 0x20) = *(ushort *)(param_1 + 0x20) + 4;
                  uVar8 = FUN_0c2f920c(param_1,1);
                }
                uStack_bc = uVar8;
                if (uVar8 != 0) goto LAB_0c2ff1ee;
              }
            }
LAB_0c2fff38:
            uVar8 = uStack_bc;
            if ((*(int *)(iVar15 + 0x30) != 0) &&
               ((int)((uint)*(ushort *)(*(int *)(iVar15 + 0x34) + 4) << 0x15) < 0)) {
              *(uint *)(iVar15 + 0x24) = *(uint *)(iVar15 + 0x24) | 0x40;
            }
            goto LAB_0c2ff1ee;
          }
        }
      }
    }
    else {
      uVar8 = (**(code **)(iVar11 + 0x214))(param_1);
      uStack_bc = uVar8;
      if (uVar8 == 0) {
        (**(code **)(iVar11 + 0x20c))(param_1);
        iVar16 = param_1[3];
        iVar27 = (int)*(short *)(iVar16 + 0x3a);
        iVar28 = iVar27 * 8;
        piVar17 = (int *)(*(int *)(iVar16 + 0x3c) + iVar27 * 8);
        iVar26 = iVar28 + 0x10;
        uVar7 = *(undefined4 *)(*param_1 + 100);
        iVar18 = param_1[0x12];
        *piVar17 = param_1[0x11];
        piVar17[1] = iVar18;
        piVar17 = (int *)(*(int *)(iVar16 + 0x3c) + iVar28 + 8);
        iVar18 = param_1[0x14];
        *piVar17 = param_1[0x13];
        piVar17[1] = iVar18;
        piVar23 = param_1 + 0x2d;
        piVar17 = (int *)(*(int *)(iVar16 + 0x3c) + iVar26);
        iVar29 = iVar28 + 0x18;
        iVar18 = param_1[0x2e];
        *piVar17 = *piVar23;
        piVar17[1] = iVar18;
        piVar30 = param_1 + 0x2f;
        iVar31 = iVar27 + 4;
        piVar17 = (int *)(*(int *)(iVar16 + 0x3c) + iVar29);
        iVar18 = param_1[0x30];
        *piVar17 = *piVar30;
        piVar17[1] = iVar18;
        *(undefined1 *)(*(int *)(iVar16 + 0x40) + iVar27) = 0;
        *(undefined1 *)(*(int *)(iVar16 + 0x40) + iVar27 + 1) = 0;
        *(undefined1 *)(*(int *)(iVar16 + 0x40) + iVar27 + 2) = 0;
        *(undefined1 *)(*(int *)(iVar16 + 0x40) + iVar27 + 3) = 0;
        iVar18 = *param_1;
        uStack_70 = uVar8;
        if (((*(uint *)(iVar18 + 4) & 0x7fff0000) == 0) && (-1 < *(int *)(iVar18 + 8) << 0x10)) {
          piVar17 = (int *)0x0;
LAB_0c2ff486:
          uVar8 = param_1[4];
          if ((uVar8 & 2) == 0) {
            uVar1 = *(ushort *)(iVar16 + 0x3a);
            *(ushort *)(param_1 + 0x20) = uVar1;
            *(undefined2 *)((int)param_1 + 0x82) = *(undefined2 *)(iVar16 + 0x38);
            param_1[0x21] = *(int *)(iVar16 + 0x4c);
            iVar27 = *(int *)(iVar16 + 0x3c);
            param_1[0x22] = iVar27;
            iVar18 = *(int *)(iVar16 + 0x50);
            param_1[0x23] = iVar18;
            param_1[0x24] = *(int *)(iVar16 + 0x40);
            iVar19 = *(int *)(iVar16 + 0x44);
            *(undefined2 *)(param_1 + 0x26) = 0;
            param_1[0x25] = iVar19;
            func_0x0c595e30(iVar18,iVar27,(uVar1 + 4) * 8);
            uVar8 = param_1[4];
            iVar18 = *param_1;
          }
          if ((uVar8 & 1) == 0) {
            puVar20 = *(uint **)(iVar16 + 0x3c);
            iVar19 = *(int *)(*(int *)(param_1[1] + 0x2c) + 4);
            iVar27 = *(int *)(*(int *)(param_1[1] + 0x2c) + 8);
            puVar12 = puVar20 + iVar31 * 2;
            if (((*(uint *)(iVar18 + 4) & 0x7fff0000) == 0) && (-1 < *(int *)(iVar18 + 8) << 0x10))
            {
              if (puVar20 < puVar12) {
                do {
                  puVar21 = puVar20 + 2;
                  lVar3 = (longlong)iVar19 * (longlong)(int)*puVar20 +
                          (ulonglong)
                          ((int)((longlong)iVar19 * (longlong)(int)*puVar20 >> 0x3f) + 0x8000);
                  *puVar20 = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
                  lVar3 = (longlong)iVar27 * (longlong)(int)puVar20[1] +
                          (ulonglong)
                          ((int)((longlong)iVar27 * (longlong)(int)puVar20[1] >> 0x3f) + 0x8000);
                  puVar20[1] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
                  puVar20 = puVar21;
                } while (puVar21 < puVar12);
LAB_0c2ff554:
                iVar18 = *param_1;
                uVar8 = param_1[4];
              }
            }
            else {
              piVar22 = piVar17;
              if (puVar20 < puVar12) {
                do {
                  lVar3 = (longlong)iVar19 * (longlong)*piVar22 +
                          (ulonglong)((int)((longlong)iVar19 * (longlong)*piVar22 >> 0x3f) + 0x8000)
                  ;
                  *puVar20 = (int)(((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000)
                                  + 0x20) >> 6;
                  lVar3 = (longlong)iVar27 * (longlong)piVar22[1] +
                          (ulonglong)
                          ((int)((longlong)iVar27 * (longlong)piVar22[1] >> 0x3f) + 0x8000);
                  puVar20[1] = (int)(((uint)lVar3 >> 0x10 |
                                     (int)((ulonglong)lVar3 >> 0x20) * 0x10000) + 0x20) >> 6;
                  puVar20 = puVar20 + 2;
                  piVar22 = piVar22 + 2;
                } while (puVar20 < puVar12);
                goto LAB_0c2ff554;
              }
            }
          }
          else {
            iVar27 = 0;
            iVar19 = 0;
          }
          uVar8 = uVar8 & 2;
          if ((*(int *)(iVar18 + 0x2e4) << 0x1e < 0) && (uVar8 == 0)) {
            lVar3 = (longlong)iVar19 * (longlong)param_1[0x11] +
                    (ulonglong)((int)((longlong)iVar19 * (longlong)param_1[0x11] >> 0x3f) + 0x8000);
            param_1[0x11] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
            lVar3 = (longlong)iVar19 * (longlong)param_1[0x13] +
                    (ulonglong)((int)((longlong)iVar19 * (longlong)param_1[0x13] >> 0x3f) + 0x8000);
            param_1[0x13] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
            if (*(int *)(iVar18 + 0x2e4) << 0x1b < 0) {
LAB_0c2ffdc2:
              lVar3 = (longlong)iVar19 * (longlong)param_1[0x2d] +
                      (ulonglong)
                      ((int)((longlong)iVar19 * (longlong)param_1[0x2d] >> 0x3f) + 0x8000);
              param_1[0x2d] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
              lVar3 = (longlong)iVar27 * (longlong)param_1[0x2e] +
                      (ulonglong)
                      ((int)((longlong)iVar27 * (longlong)param_1[0x2e] >> 0x3f) + 0x8000);
              param_1[0x2e] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
              lVar3 = (longlong)iVar19 * (longlong)param_1[0x2f] +
                      (ulonglong)
                      ((int)((longlong)iVar19 * (longlong)param_1[0x2f] >> 0x3f) + 0x8000);
              param_1[0x2f] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
              lVar3 = (longlong)iVar27 * (longlong)param_1[0x30] +
                      (ulonglong)
                      ((int)((longlong)iVar27 * (longlong)param_1[0x30] >> 0x3f) + 0x8000);
              param_1[0x30] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
            }
            else {
              piVar22 = (int *)(*(int *)(iVar16 + 0x3c) + iVar26);
              iVar26 = piVar22[1];
              *piVar23 = *piVar22;
              param_1[0x2e] = iVar26;
              piVar23 = (int *)(*(int *)(iVar16 + 0x3c) + iVar29);
              iVar26 = piVar23[1];
              *piVar30 = *piVar23;
              param_1[0x30] = iVar26;
            }
LAB_0c2ff5d6:
            *(short *)(param_1 + 0x20) = (short)param_1[0x20] + 4;
            uStack_70 = FUN_0c2f920c(param_1,0);
          }
          else {
            piVar22 = (int *)(*(int *)(iVar16 + 0x3c) + iVar28);
            iVar31 = piVar22[1];
            param_1[0x11] = *piVar22;
            param_1[0x12] = iVar31;
            piVar22 = (int *)(*(int *)(iVar16 + 0x3c) + iVar28 + 8);
            iVar28 = piVar22[1];
            param_1[0x13] = *piVar22;
            param_1[0x14] = iVar28;
            if (*(int *)(iVar18 + 0x2e4) << 0x1b < 0) {
              if (uVar8 == 0) goto LAB_0c2ffdc2;
              piVar22 = (int *)(*(int *)(iVar16 + 0x3c) + iVar26);
              iVar26 = piVar22[1];
              *piVar23 = *piVar22;
              param_1[0x2e] = iVar26;
              piVar23 = (int *)(*(int *)(iVar16 + 0x3c) + iVar29);
              iVar26 = piVar23[1];
              *piVar30 = *piVar23;
              param_1[0x30] = iVar26;
            }
            else {
              piVar22 = (int *)(*(int *)(iVar16 + 0x3c) + iVar26);
              iVar26 = piVar22[1];
              *piVar23 = *piVar22;
              param_1[0x2e] = iVar26;
              piVar23 = (int *)(*(int *)(iVar16 + 0x3c) + iVar29);
              iVar26 = piVar23[1];
              *piVar30 = *piVar23;
              param_1[0x30] = iVar26;
              if (uVar8 == 0) goto LAB_0c2ff5d6;
            }
          }
        }
        else {
          piVar17 = (int *)FUN_0c2de088(uVar7,8,0,iVar31,0,&uStack_70);
          if (uStack_70 == 0) {
            uStack_70 = FUN_0c2faae0(*param_1,param_1[5],iVar16 + 0x38,piVar17,iVar31);
            iVar18 = *param_1;
            iVar19 = *(int *)(iVar18 + 0x2e4);
            if (-1 < iVar19 << 0x1e) {
              param_1[0xf] = (piVar17[iVar27 * 2 + 2] - piVar17[iVar27 * 2]) + 0x20 >> 6;
              iVar19 = *(int *)(iVar18 + 0x2e4);
            }
            if (-1 < iVar19 << 0x1b) {
              param_1[0x2c] =
                   (piVar17[(iVar27 + 0x20000003) * 2] - piVar17[(iVar27 + 0x20000003) * 2 + -2]) +
                   0x20 >> 6;
            }
            if (uStack_70 == 0) goto LAB_0c2ff486;
          }
        }
        FUN_0c2de558(uVar7,piVar17);
        uStack_bc = uStack_70;
        uVar8 = uStack_bc;
        if (uStack_70 == 0) {
          FUN_0c2db400(iVar15);
          uVar8 = uStack_bc;
        }
        goto LAB_0c2ff1ee;
      }
    }
    (**(code **)(iVar11 + 0x20c))(param_1);
    uVar8 = uStack_bc;
    goto LAB_0c2ff1ee;
  }
  FUN_0c2f8350(param_1,param_2);
  iVar15 = param_1[0xe];
  iVar18 = *param_1;
  if (*(int *)(*(int *)(iVar18 + 0x60) + 0x40) == 0x28) {
    iVar27 = param_1[0x27];
    uVar8 = param_1[9] - param_1[0xd];
    iVar16 = uVar8 + iVar15;
    if ((iVar27 == 0) || (cVar2 = *(char *)(iVar27 + 0x26a), *(char *)(iVar27 + 0x265) == '\0'))
    goto LAB_0c2ff002;
    param_1[0x11] = uVar8;
    param_1[0x12] = 0;
    if (cVar2 != '\0') {
      iVar26 = iVar15 / 2;
    }
  }
  else {
LAB_0c2ff002:
    uVar8 = param_1[9] - param_1[0xd];
    param_1[0x11] = uVar8;
    iVar16 = uVar8 + iVar15;
    param_1[0x12] = 0;
  }
  param_1[0x14] = 0;
  iVar15 = param_1[0xc] + param_1[0x2b];
  param_1[0x13] = iVar16;
  iVar27 = iVar15 - param_1[0x2c];
  param_1[0x2d] = iVar26;
  param_1[0x2f] = iVar26;
  param_1[0x2e] = iVar15;
  param_1[0x30] = iVar27;
  if (((*(uint *)(iVar11 + 4) & 0x7fff0000) != 0) ||
     (iVar28 = iVar26, *(int *)(iVar11 + 8) << 0x10 < 0)) {
    uStack_b8 = 0x1010101;
    uStack_ac = 0x10000;
    uStack_a8 = 0x30002;
    func_0x0c596e18(&uStack_70,0,0x20);
    puStack_a0 = &uStack_90;
    puStack_98 = &uStack_ac;
    iStack_8c = 0;
    iStack_84 = 0;
    puStack_9c = &uStack_b8;
    uStack_a4 = 0x40004;
    uStack_90 = uVar8;
    iStack_88 = iVar16;
    iStack_80 = iVar26;
    iStack_7c = iVar15;
    iStack_78 = iVar26;
    iStack_74 = iVar27;
    uVar8 = FUN_0c2faae0(iVar18,param_2,&uStack_a4,&uStack_70,4);
    if (uVar8 != 0) goto LAB_0c2ff1ee;
    param_1[0x12] = iStack_8c;
    param_1[0x13] = iStack_88;
    param_1[0x14] = iStack_84;
    param_1[0x11] = uStack_90;
    param_1[0x2d] = iStack_80;
    param_1[0x2e] = iStack_7c;
    param_1[0x2f] = iStack_78;
    param_1[0x30] = iStack_74;
    iVar18 = *(int *)(*param_1 + 0x2e4);
    if (-1 < iVar18 << 0x1e) {
      param_1[0xf] = (int)((iStack_68 - uStack_70) + 0x20) >> 6;
      iVar18 = *(int *)(*param_1 + 0x2e4);
    }
    iVar26 = iStack_78;
    iVar15 = iStack_7c;
    iVar27 = iStack_74;
    iVar28 = iStack_80;
    if (-1 < iVar18 << 0x1b) {
      param_1[0x2c] = (iStack_58 - iStack_60) + 0x20 >> 6;
    }
  }
  if (-1 < param_1[4] << 0x1f) {
    lVar3 = (longlong)iStack_d4 * (longlong)param_1[0x11] +
            (ulonglong)((int)((longlong)iStack_d4 * (longlong)param_1[0x11] >> 0x3f) + 0x8000);
    param_1[0x11] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    lVar3 = (longlong)iStack_d4 * (longlong)param_1[0x13] +
            (ulonglong)((int)((longlong)iStack_d4 * (longlong)param_1[0x13] >> 0x3f) + 0x8000);
    param_1[0x13] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    lVar3 = (longlong)iStack_d4 * (longlong)iVar28 +
            (ulonglong)((int)((longlong)iStack_d4 * (longlong)iVar28 >> 0x3f) + 0x8000);
    param_1[0x2d] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    lVar3 = (longlong)iStack_d0 * (longlong)iVar15 +
            (ulonglong)((int)((longlong)iStack_d0 * (longlong)iVar15 >> 0x3f) + 0x8000);
    param_1[0x2e] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    lVar3 = (longlong)iStack_d4 * (longlong)iVar26 +
            (ulonglong)((int)((longlong)iStack_d4 * (longlong)iVar26 >> 0x3f) + 0x8000);
    param_1[0x2f] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    lVar3 = (longlong)iStack_d0 * (longlong)iVar27 +
            (ulonglong)((int)((longlong)iStack_d0 * (longlong)iVar27 >> 0x3f) + 0x8000);
    param_1[0x30] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
  }
  uStack_bc = 0;
  uVar8 = uStack_bc;
LAB_0c2ff1ee:
  uStack_bc = uVar8;
  if (puStack_cc != (undefined4 *)0x0) {
    piVar17 = *(int **)(*(int *)(iVar11 + 0x80) + 0x34);
    (**(code **)(*piVar17 + 4))(piVar17[1],&uStack_b4);
  }
  return uStack_bc;
}



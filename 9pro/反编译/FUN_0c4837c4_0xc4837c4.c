// FUN_0c4837c4 @ 0xc4837c4  (thumb)

int FUN_0c4837c4(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  ushort uVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  bool bVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  longlong lVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  uint uStack_58;
  uint uStack_54;
  byte bStack_4d;
  ushort auStack_4c [2];
  ushort uStack_48;
  short sStack_46;
  short sStack_44;
  
  uStack_48 = 0;
  sStack_46 = 0;
  sStack_44 = 0;
  app_hidd_send_report();
  if ((param_2 == 0) || (__index(param_1,0x1003a,1,&bStack_4d), (bStack_4d & 6) != 0)) {
    FUN_0c483748(param_1);
    __index(param_1,0x1003d,2,auStack_4c);
    uStack_54 = (uint)auStack_4c[0];
    if (uStack_54 != 0) {
      if ((uStack_54 < 0x79) && (uStack_54 * 0x10 + 1 < 0x401)) {
        uVar24 = __newindex(param_1);
        uVar19 = 0;
        iVar5 = 0;
        __index(param_1,0x1003a,1,&bStack_4d);
LAB_0c48389a:
        puVar15 = *(undefined1 **)(param_1 + 0x184);
        *puVar15 = 0xbf;
        uVar20 = 0;
        piVar7 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
        (**(code **)(*piVar7 + 4))(piVar7,*(undefined4 *)(*(int *)(param_1 + 0x138) + 8),1);
        piVar7 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
        (**(code **)(*piVar7 + 0x20))(piVar7,puVar15,puVar15,uStack_54 * 0x10 + 2);
        piVar7 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
        (**(code **)(*piVar7 + 4))(piVar7,*(undefined4 *)(*(int *)(param_1 + 0x138) + 8),0);
        uStack_58 = 0;
        uVar17 = 1;
        do {
          iVar6 = *(int *)(param_1 + 0x184);
          uVar9 = (uint)*(byte *)(iVar6 + uVar17);
          uVar12 = uVar17 + 1 & 0xffff;
          if (uVar9 == 0x80) {
            iVar10 = 0;
            pcVar13 = (char *)(uVar12 + iVar6);
            do {
              if (*pcVar13 != '\0') {
                iVar6 = 0;
                goto LAB_0c483914;
              }
              iVar10 = iVar10 + 1;
              pcVar13 = pcVar13 + 1;
            } while (iVar10 != 0xf);
            iVar6 = 1;
LAB_0c483914:
            uVar14 = (short)uVar17 + 0x10;
            uStack_58 = uStack_58 + iVar6 & 0xffff;
LAB_0c48391e:
            uVar12 = (uint)uVar14;
          }
          else {
            if ((int)(uVar9 << 0x18) < 0) goto LAB_0c483826;
            if ((int)(uVar9 << 0x19) < 0) {
              uVar4 = *(undefined1 *)(iVar6 + uVar12 + 1);
              if (*(char *)(param_1 + 0x198) == '\x10') {
                uStack_48 = CONCAT11(*(undefined1 *)(iVar6 + uVar12),uVar4);
                sStack_46 = CONCAT11(*(undefined1 *)(iVar6 + uVar12 + 2),
                                     *(undefined1 *)(iVar6 + uVar12 + 3));
                uVar4 = *(undefined1 *)(iVar6 + uVar12 + 4);
                uVar2 = *(undefined1 *)(iVar6 + uVar12 + 5);
              }
              else {
                uStack_48 = CONCAT11(uVar4,*(undefined1 *)(iVar6 + uVar12));
                sStack_46 = CONCAT11(*(undefined1 *)(iVar6 + uVar12 + 3),
                                     *(undefined1 *)(iVar6 + uVar12 + 2));
                uVar4 = *(undefined1 *)(iVar6 + uVar12 + 5);
                uVar2 = *(undefined1 *)(iVar6 + uVar12 + 4);
              }
              sStack_44 = CONCAT11(uVar4,uVar2);
              FUN_0c044108(&uStack_48,&uStack_48,7);
              fVar25 = 32768.0 / *(float *)(param_1 + 0x54);
              fVar26 = ((float)(longlong)(int)(short)uStack_48 * 9.80665) / fVar25 +
                       *(float *)(param_1 + 0x5c);
              iVar8 = iVar5 * 0x18 + param_1;
              *(float *)(iVar8 + 0x1b8) = fVar26;
              fVar27 = ((float)(longlong)(int)sStack_46 * 9.80665) / fVar25 +
                       *(float *)(param_1 + 0x60);
              *(float *)(iVar8 + 0x1bc) = fVar27;
              fVar25 = ((float)(longlong)(int)sStack_44 * 9.80665) / fVar25 +
                       *(float *)(param_1 + 100);
              iVar10 = (int)fVar26;
              *(float *)(iVar8 + 0x1c0) = fVar25;
              if (iVar10 < 0) {
                iVar10 = -iVar10;
              }
              if (iVar10 < 0xc9) {
                iVar10 = (int)fVar27;
                if (iVar10 < 0) {
                  iVar10 = -iVar10;
                }
                if (200 < iVar10) goto LAB_0c483bb4;
                iVar10 = (int)fVar25;
                if (iVar10 < 0) {
                  iVar10 = -iVar10;
                }
                if (200 < iVar10) goto LAB_0c483bb4;
                sRam200e2910 = sRam200e2910 + 1;
                if (sRam200e2910 == 0x5dc) {
                  uVar29 = FUN_0c486028(fVar26);
                  uVar9 = (uint)uRam200e290c;
                  uVar30 = FUN_0c486028(fVar25);
                  uVar31 = FUN_0c486028(fVar27);
                  FUN_0c06b0e8(6,0x2c79e0df,(int)uVar29,(int)((ulonglong)uVar29 >> 0x20),uVar31,
                               uVar30,uVar9);
                  sRam200e2910 = 0;
                }
                iVar5 = iVar5 + 1;
              }
              else {
LAB_0c483bb4:
                uRam200e290c = uRam200e290c + 1;
                uVar9 = (uint)uRam200e290c;
                uVar29 = FUN_0c486028(fVar26);
                uVar30 = FUN_0c486028(fVar25);
                uVar31 = FUN_0c486028(fVar27);
                FUN_0c06b0e8(3,0x2c79e09a,(int)uVar29,(int)((ulonglong)uVar29 >> 0x20),uVar31,uVar30
                             ,uVar9);
              }
              uVar12 = uVar17 + 7 & 0xffff;
            }
            if ((int)((uint)*(byte *)(iVar6 + uVar17) << 0x1a) < 0) {
              iVar10 = *(int *)(param_1 + 0x184);
              uVar4 = *(undefined1 *)(iVar10 + uVar12 + 1);
              if (*(char *)(param_1 + 0x198) == '\x10') {
                uStack_48 = CONCAT11(*(undefined1 *)(iVar10 + uVar12),uVar4);
                sStack_46 = CONCAT11(*(undefined1 *)(iVar10 + uVar12 + 2),
                                     *(undefined1 *)(iVar10 + uVar12 + 3));
                uVar4 = *(undefined1 *)(iVar10 + uVar12 + 4);
                uVar2 = *(undefined1 *)(iVar10 + uVar12 + 5);
              }
              else {
                uStack_48 = CONCAT11(uVar4,*(undefined1 *)(iVar10 + uVar12));
                sStack_46 = CONCAT11(*(undefined1 *)(iVar10 + uVar12 + 3),
                                     *(undefined1 *)(iVar10 + uVar12 + 2));
                uVar4 = *(undefined1 *)(iVar10 + uVar12 + 5);
                uVar2 = *(undefined1 *)(iVar10 + uVar12 + 4);
              }
              sStack_44 = CONCAT11(uVar4,uVar2);
              FUN_0c044108(&uStack_48,&uStack_48,7);
              fVar25 = 32768.0 / *(float *)(param_1 + 0xbc);
              fVar26 = ((float)(longlong)(int)(short)uStack_48 / fVar25) / 57.0 +
                       *(float *)(param_1 + 0xc4);
              iVar10 = uVar19 * 0x18 + param_1;
              *(float *)(iVar10 + 0xcf8) = fVar26;
              fVar27 = ((float)(longlong)(int)sStack_46 / fVar25) / 57.0 + *(float *)(param_1 + 200)
              ;
              *(float *)(iVar10 + 0xcfc) = fVar27;
              fVar25 = ((float)(longlong)(int)sStack_44 / fVar25) / 57.0 +
                       *(float *)(param_1 + 0xcc);
              *(float *)(iVar10 + 0xd00) = fVar25;
              sRam200e2792 = sRam200e2792 + 1;
              if (sRam200e2792 == 0x5dc) {
                uVar29 = FUN_0c486028(fVar26);
                uVar30 = FUN_0c486028(fVar25);
                uVar31 = FUN_0c486028(fVar27);
                FUN_0c06b0e8(6,0x2c79e123,(int)uVar29,(int)((ulonglong)uVar29 >> 0x20),uVar31,uVar30
                            );
                sRam200e2792 = 0;
              }
              uVar19 = uVar19 + 1;
              uVar12 = uVar12 + 6 & 0xffff;
            }
            bVar1 = *(byte *)(iVar6 + uVar17);
            if ((bVar1 & 0x60) != 0) {
              bVar23 = (int)((uint)bVar1 << 0x1b) < 0;
              if (bVar23) {
                uVar12 = uVar12 + 2;
              }
              uVar14 = (ushort)uVar12;
              if (!bVar23) {
                uVar14 = uVar14 + 1;
              }
              uVar12 = (uint)uVar14;
            }
            if ((bVar1 & 0xc) != 0) {
              bVar1 = *(byte *)(*(int *)(param_1 + 0x184) + uVar12 + 1);
              bVar3 = *(byte *)(*(int *)(param_1 + 0x184) + uVar12);
              uVar17 = (uint)bVar3;
              bVar23 = *(char *)(param_1 + 0x198) != '\x10';
              if (bVar23) {
                uVar17 = (uint)CONCAT11(bVar1,bVar3);
              }
              uStack_48 = (ushort)uVar17;
              if (!bVar23) {
                uStack_48 = (ushort)bVar1 | (ushort)(uVar17 << 8);
              }
              uVar14 = (short)uVar12 + 2;
              goto LAB_0c48391e;
            }
          }
          uVar20 = uVar20 + 1 & 0xffff;
          if (uStack_54 <= uVar20) goto code_r0x0c48392e;
          if ((iVar5 == 0x78) || (uVar17 = uVar12, uVar19 == 0x78)) goto LAB_0c483950;
        } while( true );
      }
      lVar28 = FUN_0c043d90();
      FUN_0c06b0e8(3,0x2c79e069,uStack_54,*(undefined4 *)(param_1 + 0x148),
                   lVar28 - *(longlong *)(param_1 + 0x148));
      FUN_0c478eb2(*(undefined4 *)(param_1 + 0x138));
      __eq(param_1);
      iVar6 = FUN_0c478c68(param_1);
      goto LAB_0c48386e;
    }
LAB_0c483826:
    FUN_0c478c68(param_1);
  }
  iVar5 = FUN_0c478eb2(*(undefined4 *)(param_1 + 0x138));
  return iVar5;
code_r0x0c48392e:
  if (((uStack_58 == 0) || (iVar5 == 0x78)) || (uVar19 == 0x78)) goto LAB_0c483950;
  uStack_54 = uStack_58;
  goto LAB_0c48389a;
LAB_0c483950:
  FUN_0c478c68(param_1);
  iVar6 = FUN_0c478eb2(*(undefined4 *)(param_1 + 0x138));
  if (iVar5 != 0) {
    iVar8 = FUN_0c486a24(*(uint *)(param_1 + 0x148) - *(uint *)(param_1 + 0x140),
                         (*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x144)) -
                         (uint)(*(uint *)(param_1 + 0x148) < *(uint *)(param_1 + 0x140)),iVar5,0);
    iVar18 = 0;
    uVar17 = iVar8 * (iVar5 + -1);
    iVar10 = param_1;
    do {
      uVar20 = uRam200e279c;
      uVar9 = *(uint *)(param_1 + 0x148) - uVar17;
      uVar12 = *(int *)(param_1 + 0x14c) - (uint)(*(uint *)(param_1 + 0x148) < uVar17);
      bVar23 = uVar9 <= uRam200e2798;
      *(uint *)(iVar10 + 0x1c4) = uVar24;
      iVar6 = (uVar20 - uVar12) - (uint)!bVar23;
      *(uint *)(iVar10 + 0x1b0) = uVar9;
      *(uint *)(iVar10 + 0x1b4) = uVar12;
      if (uVar12 < uVar20 || uVar20 - uVar12 < (uint)bVar23) {
        iVar6 = FUN_0c06b0e8(3,0x2c79e156);
      }
      uRam200e2798 = *(uint *)(iVar10 + 0x1b0);
      uRam200e279c = *(uint *)(iVar10 + 0x1b4);
      iVar18 = iVar18 + 1;
      uVar17 = uVar17 - iVar8;
      iVar10 = iVar10 + 0x18;
    } while (iVar5 != iVar18);
    if (param_2 != 0) {
      iVar6 = (**(code **)(param_1 + 0x10))
                        (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x1b0,iVar5 * 0x18);
    }
  }
  uVar17 = *(uint *)(param_1 + 0x148);
  iVar5 = *(int *)(param_1 + 0x14c);
  if (uVar19 != 0) {
    iVar6 = FUN_0c486a24(uVar17 - *(uint *)(param_1 + 0x140),
                         (iVar5 - *(int *)(param_1 + 0x144)) -
                         (uint)(uVar17 < *(uint *)(param_1 + 0x140)),uVar19,0);
    uVar12 = *(uint *)(param_1 + 400);
    uVar9 = *(uint *)(param_1 + 0x194);
    uVar20 = 0;
    uVar22 = 0;
    uStack_54 = iVar6 * (uVar19 - 1);
    puVar21 = (uint *)(param_1 + 0xcf0);
    do {
      puVar21[5] = uVar24;
      uVar16 = uVar17 - uStack_54;
      uVar11 = iVar5 - (uint)(uVar17 < uStack_54);
      *puVar21 = uVar16;
      puVar21[1] = uVar11;
      if ((uVar9 <= uVar11 && (uint)(uVar16 <= uVar12) <= uVar9 - uVar11) &&
         (-((uVar11 - uVar9) - (uint)(uVar16 < uVar12)) < (uint)(uVar16 - uVar12 < 90000))) {
        uVar20 = uVar20 + 1 & 0xff;
      }
      uVar22 = uVar22 + 1;
      uStack_54 = uStack_54 - iVar6;
      puVar21 = puVar21 + 6;
    } while (uVar19 != uVar22);
    if ((param_2 != 0) && (uVar20 < uVar19)) {
      iVar6 = (**(code **)(param_1 + 0x78))
                        (*(undefined4 *)(param_1 + 0x84),uVar20 * 0x18 + param_1 + 0xcf0,
                         (uVar19 - uVar20) * 0x18);
    }
  }
LAB_0c48386e:
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x14c);
  return iVar6;
}



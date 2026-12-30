// FUN_0c5b8fa8 @ 0xc5b8fa8  (thumb)

void FUN_0c5b8fa8(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  uint unaff_r4;
  uint *puVar14;
  byte *pbVar15;
  uint unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  int iVar16;
  uint uVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  bVar1 = *(byte *)(unaff_r4 + 8);
  if ((((param_1 == 0) || (iVar3 = func_0x0c4c9518(), iVar3 == 0)) ||
      (iVar3 = func_0x0c4c9518(), iVar3 == 0)) || (iVar3 = func_0x0c4c9518(), iVar3 == 0)) {
    iVar3 = bVar1 - 2;
    if (iVar3 < 0) {
      FUN_0c130d20(3,0x2cbee570,0x2cbe9948,0x2cd3fe84);
      aod_alarm_cb();
    }
    else {
      sVar11 = (ushort)*(byte *)((uint)bVar1 + *(int *)(unaff_r4 + 0xc) + -1) +
               (ushort)*(byte *)(*(int *)(unaff_r4 + 0xc) + iVar3) * 0x100;
      FUN_0c130d20(4,0x2cbee588,0x2cbe9948,0x2cd3fe84);
      if (sVar11 == 0x100) {
        uVar7 = 1;
      }
      else {
        YUV_TILED_INPUT(0x39393547,0x2cbee5a8,sVar11);
        uVar7 = 2;
      }
      FUN_0c130d20(4,0x2cbee5b8,0x2cbe9948,0x2cd3fe84);
      FUN_0c5b64ac(uVar7);
      aod_alarm_cb();
    }
    goto LAB_0c5b9254;
  }
  FUN_0c130d20(4,0x2cbee53c,0x2cbe9948,0x2cd3fe84);
  FUN_0c5b6f1c(2,*(undefined4 *)(unaff_r4 + 0xc),*(undefined1 *)(unaff_r4 + 8));
  iVar3 = func_0x0c4c9518();
  if ((iVar3 != 0) || (**(char **)(unaff_r4 + 0xc) != -0x1f)) {
    iVar3 = FUN_0c5b1628();
    if (iVar3 < 0) {
      YUV_TILED_INPUT(0x39393546,0x2cbee5d4);
      aod_alarm_cb();
      goto LAB_0c5b9254;
    }
    FUN_0c130d20(4,0x2cbee5f0,0x2cbe9948,0x2cd3fe60);
    FUN_0c130d20(4,0x2cbee60c,0x2cbe9948,0x2cd3fe60);
    FUN_0c130d20(4,0x2cbee630,0x2cbe9948,0x2cd3fe60);
    FUN_0c130d20(4,0x2cbee65c,0x2cbe9948,0x2cd3fe60);
    FUN_0c130d20(4,0x2cbee688,0x2cbe9948,0x2cd3fe60);
    if ((short)unaff_r7[0x1c] != 0) {
      unaff_r7[4] = unaff_r4;
      iVar3 = 0;
      unaff_r7[5] = unaff_r6;
      unaff_r7[6] = (uint)unaff_r8;
      puVar14 = unaff_r7 + 0x1d;
      do {
        while( true ) {
          FUN_0c130d20(4,0x2cbed4f8,0x2cbe9948,0x2cd3fe60);
          FUN_0c130d20(4,0x2cbed544,0x2cbe9948,0x2cd3fe60);
          FUN_0c130d20(4,0x2cbed564,0x2cbe9948,0x2cd3fe60);
          FUN_0c130d20(4,0x2cbed594,0x2cbe9948,0x2cd3fe60);
          if (*(short *)((int)puVar14 + 0x42) != 0) {
            iVar16 = 0;
            do {
              FUN_0c130d20(4,0x2cbee6b4,0x2cbe9948,0x2cd3fe60);
              iVar16 = iVar16 + 1;
            } while (iVar16 < (int)(uint)*(ushort *)((int)puVar14 + 0x42));
          }
          FUN_0c130d20(4,0x2cbed630,0x2cbe9948,0x2cd3fe60);
          if (*(char *)((int)puVar14 + 0x5d) != '\0') {
            FUN_0c130d20(4,0x2cbed664,0x2cbe9948,0x2cd3fe60);
          }
          FUN_0c130d20(4,0x2cbed698,0x2cbe9948,0x2cd3fe60);
          if ((short)puVar14[0x19] != 0) {
            iVar16 = 0;
            do {
              FUN_0c130d20(4,0x2cbee6ec,0x2cbe9948,0x2cd3fe60);
              iVar16 = iVar16 + 1;
            } while (iVar16 < (int)(uint)(ushort)puVar14[0x19]);
          }
          FUN_0c130d20(4,0x2cbed728,0x2cbe9948,0x2cd3fe60);
          if ((char)puVar14[0x21] != '\0') break;
          iVar3 = iVar3 + 1;
          puVar14 = puVar14 + 0x22;
          if ((int)(uint)(ushort)unaff_r7[0x1c] <= iVar3) goto LAB_0c5b962a;
        }
        FUN_0c130d20(4,0x2cbed758,0x2cbe9948,0x2cd3fe60);
        iVar3 = iVar3 + 1;
        puVar14 = puVar14 + 0x22;
      } while (iVar3 < (int)(uint)(ushort)unaff_r7[0x1c]);
LAB_0c5b962a:
      unaff_r6 = unaff_r7[5];
      unaff_r8 = (int *)unaff_r7[6];
      unaff_r4 = unaff_r7[4];
    }
    FUN_0c130d20(4,0x2cbed788,0x2cbe9948,0x2cd3fe60);
    if ((short)unaff_r7[199] != 0) {
      iVar3 = 0;
      do {
        FUN_0c130d20(4,0x2cbed7cc,0x2cbe9948,0x2cd3fe60);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)(ushort)unaff_r7[199]);
    }
    if (*(char *)((int)unaff_r7 + 0x62) == '\0') {
      uVar17 = (uint)(ushort)unaff_r7[0x1c];
      if (uVar17 != 0) {
        puVar14 = unaff_r7 + 0x1d;
        uVar8 = 0;
LAB_0c5b9720:
        iVar3 = func_0x0c4c9518(puVar14,unaff_r6);
        if (iVar3 != 0) {
          bVar18 = uVar8 != uVar17 - 1;
          puVar14 = puVar14 + 0x22;
          uVar8 = uVar8 + 1;
          if (bVar18) goto code_r0x0c5b971a;
          FUN_0c130d20(4,0x2cbee730,0x2cbe9948,0x2cd3fe84);
          iVar3 = func_0x0c4c9518(unaff_r6,0x2cbe9f40);
          if (iVar3 == 0) goto LAB_0c5b98f0;
          goto LAB_0c5b9af6;
        }
        uVar17 = *(uint *)(unaff_r4 + 0xc);
        unaff_r7[5] = (uint)puVar14;
        unaff_r7[6] = uVar17;
        unaff_r7[1] = (uint)(unaff_r7 + uVar8 * 0x22 + 0xc);
        uVar2 = *(ushort *)((int)(unaff_r7 + uVar8 * 0x22 + 0xc) + 0x86);
        uVar17 = (uint)*(byte *)(unaff_r4 + 8);
        unaff_r7[2] = uVar8 * 0x88;
        if (1 < uVar2) {
          uVar4 = FUN_0c5b6fdc(unaff_r7 + uVar8 * 0x22 + 0x2e);
          uVar5 = FUN_0c5b6fdc((int)unaff_r7 + unaff_r7[2] + 0xbd);
          unaff_r7[4] = uVar5;
          uVar5 = func_0x0c4c9518(unaff_r7[5],0x2cbee484);
          unaff_r7[3] = uVar5;
          if ((uVar5 != 0) && (iVar3 = func_0x0c4c9518(unaff_r7[5],0x2cbe9dec), iVar3 != 0)) {
            uVar5 = 0;
            if (uVar17 != 0) goto LAB_0c5b97a8;
            goto LAB_0c5b9b20;
          }
          if (uVar17 == 0) goto LAB_0c5b9b20;
          uVar5 = 0;
          goto LAB_0c5b9c04;
        }
        uVar4 = FUN_0c5b6fdc(unaff_r7 + uVar8 * 0x22 + 0x2e);
        unaff_r7[4] = uVar4;
        if (0xfefe < uVar4 - 0x100) {
          if (uVar17 != 0) {
            uVar4 = 0;
            uVar5 = 0;
            do {
              if (unaff_r7[4] == (uint)*(byte *)(unaff_r7[6] + uVar5)) {
                if (*(int *)(unaff_r7[1] + 0xa4) == 0) {
                  uVar4 = FUN_0c5b65fc(unaff_r7[6],0,uVar5 & 0xffff,2);
                }
                else {
                  uVar4 = FUN_0c5b65fc(unaff_r7[6],*(int *)(unaff_r7[1] + 0xa4),uVar5 & 0xffff,1);
                }
              }
              uVar5 = uVar5 + 1;
            } while ((uVar5 & 0xffff) < uVar17);
            unaff_r7[6] = uVar4;
            goto LAB_0c5b9b24;
          }
          goto LAB_0c5b9b20;
        }
        if (uVar17 == 0) goto LAB_0c5b9b20;
        *unaff_r7 = unaff_r7[4] >> 8;
        unaff_r7[3] = unaff_r7[6];
        uVar4 = 0;
        uVar5 = 0;
        do {
          bVar1 = *(byte *)unaff_r7[3];
          unaff_r7[3] = (uint)((byte *)unaff_r7[3] + 1);
          if (((uint)bVar1 == *unaff_r7) && (*(char *)unaff_r7[3] == (char)unaff_r7[4])) {
            uVar4 = FUN_0c5b65fc(unaff_r7[6],*(undefined4 *)(unaff_r7[1] + 0xa4),uVar5,3);
          }
          uVar5 = uVar5 + 1 & 0xffff;
        } while (uVar5 != uVar17);
        unaff_r7[6] = uVar4;
        goto LAB_0c5b9b24;
      }
LAB_0c5b9af6:
      uVar17 = 0;
      unaff_r7[6] = 0;
    }
    else {
LAB_0c5b98f0:
      iVar12 = *(int *)(unaff_r4 + 0xc);
      iVar16 = iVar12 + unaff_r7[0x1a];
      iVar3 = iVar12 + unaff_r7[0x1b];
      uVar17 = (uint)*(byte *)(iVar12 + unaff_r7[0x1b]) << 0x18 | (uint)*(byte *)(iVar3 + 1) << 0x10
               | (uint)*(byte *)(iVar3 + 3) | (uint)*(byte *)(iVar3 + 2) << 8;
      unaff_r7[6] = (uint)*(byte *)(iVar12 + unaff_r7[0x1a]) << 0x18 |
                    (uint)*(byte *)(iVar16 + 1) << 0x10 | (uint)*(byte *)(iVar16 + 3) |
                    (uint)*(byte *)(iVar16 + 2) << 8;
    }
    goto LAB_0c5b992c;
  }
  goto LAB_0c5b9a56;
code_r0x0c5b971a:
  if (uVar8 == uVar17) goto LAB_0c5b9af6;
  goto LAB_0c5b9720;
  while (uVar5 = uVar5 + 1, (uVar5 & 0xffff) < uVar17) {
LAB_0c5b97a8:
    if (uVar4 == *(byte *)(unaff_r7[6] + uVar5)) {
      uVar5 = uVar5 & 0xffff;
      goto LAB_0c5b9c5c;
    }
  }
  uVar5 = 0;
LAB_0c5b9c5c:
  uVar4 = uVar5 + 1 & 0xffff;
  if (uVar17 <= uVar4) goto LAB_0c5b9b20;
LAB_0c5b9c66:
  unaff_r7[3] = unaff_r7[6] + uVar4;
  iVar3 = func_0x0c4c9518(unaff_r7[5],0x2cbe9dec);
  pbVar15 = (byte *)(unaff_r7[3] + 1);
  uVar5 = (uint)*(byte *)(unaff_r7[6] + uVar4);
  if (iVar3 == 0) {
    while( true ) {
      pbVar10 = pbVar15;
      if (unaff_r7[4] != uVar5) {
        do {
          uVar4 = uVar4 + 1 & 0xffff;
          if (uVar4 == uVar17) goto LAB_0c5b9b20;
          pbVar15 = pbVar10 + 1;
          bVar1 = *pbVar10;
          pbVar10 = pbVar15;
        } while (unaff_r7[4] != (uint)bVar1);
      }
      uVar5 = (uint)*pbVar15;
      if (uVar5 == 4) goto LAB_0c5b9c4a;
      uVar4 = uVar4 + 1 & 0xffff;
      if (uVar4 == uVar17) break;
      pbVar15 = pbVar15 + 1;
    }
    goto LAB_0c5b9b20;
  }
  while (unaff_r7[4] != uVar5) {
    uVar4 = uVar4 + 1 & 0xffff;
    if (uVar4 == uVar17) goto LAB_0c5b9b20;
    uVar5 = (uint)*pbVar15;
    pbVar15 = pbVar15 + 1;
  }
LAB_0c5b9c4a:
  uVar17 = FUN_0c5b65fc(unaff_r7[6],0,uVar4,2);
  unaff_r7[6] = uVar17;
  goto LAB_0c5b9b24;
  while (uVar5 = uVar5 + 1, (uVar5 & 0xffff) < uVar17) {
LAB_0c5b9c04:
    if ((unaff_r7[uVar8 * 0x22 + 0x2a] < uVar5) && (uVar4 == *(byte *)(unaff_r7[6] + uVar5))) {
      sVar11 = (short)uVar5;
      goto LAB_0c5b9c1c;
    }
  }
  sVar11 = 0;
LAB_0c5b9c1c:
  uVar4 = (uint)(ushort)(sVar11 + 1);
  if (uVar4 < uVar17) {
    if (unaff_r7[3] != 0) goto LAB_0c5b9c66;
    pbVar15 = (byte *)(unaff_r7[6] + uVar4);
    do {
      if ((unaff_r7[4] == (uint)*pbVar15) && (pbVar15[1] == 4)) goto LAB_0c5b9c4a;
      uVar4 = uVar4 + 1 & 0xffff;
      pbVar15 = pbVar15 + 1;
    } while (uVar4 != uVar17);
  }
LAB_0c5b9b20:
  unaff_r7[6] = 0;
LAB_0c5b9b24:
  FUN_0c130d20(4,0x2cbee71c,0x2cbe9948,0x2cd3fe48);
  pbVar15 = *(byte **)(unaff_r4 + 0xc);
  uVar17 = 0;
  if (pbVar15 != (byte *)0x0) {
    iVar3 = (int)unaff_r7 + unaff_r7[2] + 0xda;
    if ((ushort)unaff_r7[uVar8 * 0x22 + 0x36] < 2) {
      unaff_r7[5] = (uint)*(byte *)(unaff_r4 + 8);
      uVar17 = FUN_0c5b6fdc(iVar3);
      uVar4 = unaff_r7[5];
      if (uVar17 - 0x100 < 0xfeff) {
        if (uVar4 != 0) {
          uVar5 = 0;
          pbVar10 = pbVar15;
          do {
            if (((uint)*pbVar10 == uVar17 >> 8) && ((uint)pbVar10[1] == (uVar17 & 0xff))) {
              uVar17 = unaff_r7[uVar8 * 0x22 + 0x3d];
              uVar7 = 3;
              goto LAB_0c5b9e90;
            }
            uVar5 = uVar5 + 1 & 0xffff;
            pbVar10 = pbVar10 + 1;
          } while (uVar5 != uVar4);
        }
        goto LAB_0c5b9bec;
      }
      uVar13 = 0;
      do {
        uVar5 = uVar13 & 0xffff;
        if (uVar4 <= uVar5) goto LAB_0c5b9bec;
        pbVar10 = pbVar15 + uVar13;
        uVar13 = uVar13 + 1;
      } while (uVar17 != *pbVar10);
      uVar17 = unaff_r7[uVar8 * 0x22 + 0x3d];
      if (uVar17 == 0) {
        uVar17 = FUN_0c5b65fc(pbVar15,0,uVar5,1);
      }
      else {
        uVar7 = 2;
LAB_0c5b9e90:
        uVar17 = FUN_0c5b65fc(pbVar15,uVar17,uVar5,uVar7);
      }
    }
    else {
      unaff_r7[4] = (uint)*(byte *)(unaff_r4 + 8);
      uVar17 = FUN_0c5b6fdc(iVar3);
      uVar4 = FUN_0c5b6fdc((int)unaff_r7 + unaff_r7[2] + 0xdf);
      uVar5 = func_0x0c4c9518(unaff_r7[5],0x2cbee484);
      uVar13 = unaff_r7[4];
      if (uVar5 == 0) {
LAB_0c5b9cb2:
        if (uVar13 != 0) {
          uVar9 = 0;
          do {
            if ((unaff_r7[uVar8 * 0x22 + 0x2a] < uVar9) && (uVar17 == pbVar15[uVar9])) {
              sVar11 = (short)uVar9;
              goto LAB_0c5b9cde;
            }
            uVar9 = uVar9 + 1;
          } while ((uVar9 & 0xffff) < uVar13);
          sVar11 = 0;
LAB_0c5b9cde:
          uVar17 = (uint)(ushort)(sVar11 + 1);
          if (uVar17 < uVar13) {
            if (uVar5 != 0) goto LAB_0c5b9bba;
            pbVar10 = pbVar15 + uVar17;
            do {
              if ((uVar4 == *pbVar10) && (pbVar10[1] == 4)) goto LAB_0c5b9d10;
              uVar17 = uVar17 + 1 & 0xffff;
              pbVar10 = pbVar10 + 1;
            } while (uVar17 != uVar13);
          }
        }
      }
      else {
        unaff_r7[3] = uVar5;
        unaff_r7[4] = uVar13;
        iVar3 = func_0x0c4c9518(unaff_r7[5],0x2cbe9dec);
        uVar5 = unaff_r7[3];
        uVar13 = unaff_r7[4];
        if (iVar3 == 0) goto LAB_0c5b9cb2;
        uVar8 = 0;
        do {
          uVar5 = uVar8 & 0xffff;
          if (uVar13 <= uVar5) {
            uVar5 = 0;
            break;
          }
          pbVar10 = pbVar15 + uVar8;
          uVar8 = uVar8 + 1;
        } while (uVar17 != *pbVar10);
        uVar17 = uVar5 + 1 & 0xffff;
        if (uVar13 <= uVar17) goto LAB_0c5b9bec;
LAB_0c5b9bba:
        unaff_r7[4] = uVar13;
        iVar3 = func_0x0c4c9518(unaff_r7[5],0x2cbe9dec);
        uVar8 = (uint)pbVar15[uVar17];
        uVar5 = unaff_r7[4];
        pbVar10 = pbVar15 + uVar17 + 1;
        if (iVar3 != 0) {
          while (uVar8 != uVar4) {
            uVar17 = uVar17 + 1 & 0xffff;
            if (uVar17 == uVar5) goto LAB_0c5b9bec;
            uVar8 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
          }
LAB_0c5b9d10:
          uVar17 = FUN_0c5b65fc(pbVar15,0,uVar17,2);
          goto LAB_0c5b9d1e;
        }
        while( true ) {
          uVar13 = uVar17 + 1;
          uVar2 = (ushort)uVar13;
          while (uVar4 != uVar8) {
            uVar17 = uVar13 & 0xffff;
            if (uVar17 == uVar5) goto LAB_0c5b9bec;
            uVar13 = uVar17 + 1;
            uVar2 = (ushort)uVar13;
            uVar8 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
          }
          uVar8 = (uint)*pbVar10;
          if (uVar8 == 4) goto LAB_0c5b9d10;
          uVar17 = (uint)uVar2;
          if (uVar17 == uVar5) break;
          pbVar10 = pbVar10 + 1;
        }
      }
LAB_0c5b9bec:
      uVar17 = 0;
    }
LAB_0c5b9d1e:
    FUN_0c130d20(4,0x2cbee71c,0x2cbe9948,0x2cd3fe1c);
  }
LAB_0c5b992c:
  FUN_0c130d20(4,0x2cbee750,0x2cbe9948,0x2cd3fe84);
  FUN_0c130d20(4,0x2cbee770,0x2cbe9948,0x2cd3fe84);
  uVar8 = unaff_r7[6];
  uVar19 = FUN_0c67ddb8(uVar8 % 100,uVar8,(int)((ulonglong)uVar8 * 0x51eb851f >> 0x20),
                        (int)((ulonglong)uVar8 * 0x51eb851f));
  uVar19 = _fusion_async_cb((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x47ae147b,0x3f847ae1);
  *(undefined8 *)(unaff_r7 + 6) = uVar19;
  uVar19 = FUN_0c67ddb8(uVar8 / 100);
  uVar19 = fusion_center_subscribe_all
                     (unaff_r7[6],unaff_r7[7],(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
  *(undefined8 *)(unaff_r7 + 6) = uVar19;
  uVar19 = FUN_0c67ddd8((int)uVar17 % 100,(int)((ulonglong)uVar19 >> 0x20),uVar17 * 0x51eb851f);
  uVar19 = _fusion_async_cb((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar20 = FUN_0c67ddd8((int)uVar17 / 100);
  uVar19 = fusion_center_subscribe_all
                     ((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar20,
                      (int)((ulonglong)uVar20 >> 0x20));
  FUN_0c130d20(4,0x2cbee794,0x2cbe9948,0x2cd3fe84);
  FUN_0c130d20(4,0x2cbee7b8,0x2cbe9948,0x2cd3fe84);
  iVar3 = FUN_0c5b27d0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),unaff_r6);
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3fe84);
    aod_alarm_cb(unaff_r6);
  }
  else {
    *(undefined8 *)(unaff_r8 + 6) = *(undefined8 *)(unaff_r7 + 6);
    *(undefined8 *)(unaff_r8 + 4) = uVar19;
    FUN_0c5b63d8(unaff_r8);
    puVar6 = (undefined4 *)async_complete_screen_state_change(1,0x28);
    uVar7 = FUN_0c1306b4(*unaff_r8);
    *puVar6 = uVar7;
    iVar3 = unaff_r8[5];
    puVar6[4] = unaff_r8[4];
    puVar6[5] = iVar3;
    puVar6[9] = unaff_r8[9];
    uVar7 = FUN_0c1306b4(unaff_r8[1]);
    puVar6[1] = uVar7;
    uVar7 = FUN_0c1306b4(unaff_r8[2]);
    puVar6[2] = uVar7;
    *(char *)(puVar6 + 8) = (char)unaff_r8[8];
    FUN_0c981584(0x2bfffe,puVar6,0);
LAB_0c5b9a56:
    aod_alarm_cb(unaff_r6);
  }
LAB_0c5b9254:
  if (*unaff_r8 != 0) {
    aod_alarm_cb();
  }
  if (unaff_r8[1] != 0) {
    aod_alarm_cb();
  }
  if (unaff_r8[2] != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(unaff_r8);
  if (*(int *)(unaff_r4 + 4) != 0) {
    aod_alarm_cb();
  }
  if (*(int *)(unaff_r4 + 0xc) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(unaff_r4);
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3fe84);
  return;
}



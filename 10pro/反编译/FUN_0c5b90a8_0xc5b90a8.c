// FUN_0c5b90a8 @ 0xc5b90a8  (thumb)

void FUN_0c5b90a8(undefined1 *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  char cVar12;
  byte *pbVar13;
  uint uVar14;
  short sVar15;
  int iVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  byte *pbVar19;
  undefined1 *puVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  byte *pbStack_43c;
  uint uStack_430;
  undefined1 auStack_418 [50];
  char cStack_3e6;
  undefined4 uStack_3e4;
  int iStack_3e0;
  int iStack_3dc;
  ushort uStack_3d8;
  undefined1 auStack_3d4 [52];
  uint auStack_3a0 [3];
  ushort uStack_392;
  undefined1 auStack_390 [5];
  undefined1 auStack_38b [23];
  int iStack_374;
  ushort uStack_370;
  undefined1 auStack_36e [5];
  undefined1 auStack_369 [21];
  int aiStack_354 [138];
  ushort uStack_12c;
  
  FUN_0c130d20(4,0x2cb86680,0x2cbe9948,0x2cd3fe84);
  func_0x0c4c8980(auStack_418,0,1000);
  if (param_1 == (undefined1 *)0x0) {
    uVar3 = 0x2cbee110;
LAB_0c5b92aa:
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3fe84,uVar3);
    return;
  }
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0x2cbee11c;
    goto LAB_0c5b92aa;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar3 = 0x2cbee2d4;
    goto LAB_0c5b92aa;
  }
  FUN_0c5b6f1c(2,*(int *)(param_1 + 4),*param_1);
  iVar2 = FUN_0c5b13e4(0,*(undefined4 *)(param_1 + 4),*param_1,1);
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2cbee37c,0x2cbe9948,0x2cd3fe84);
    YUV_TILED_INPUT(0x39393546,0x2cbee3a0);
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3fe84,0x2cbee3b8);
    goto LAB_0c5b9278;
  }
  uVar3 = func_0x0c4c85b0();
  FUN_0c130d20(4,0x2cbee2ec,0x2cbe9948,0x2cd3fe84,iVar2,uVar3);
  FUN_0c130d20(4,0x2cbee310,0x2cbe9948,0x2cd3fe84,0x2cbec3e4,0x1c);
  uVar26 = (ulonglong)CONCAT14(param_1[8],*(undefined4 *)(param_1 + 0xc));
  FUN_0c130d20(4,0x2cbee33c,0x2cbe9948,0x2cd3fe84,*(undefined4 *)(param_1 + 0xc),param_1[8]);
  iVar4 = func_0x0c4c9518(0x2cbec3e4,iVar2);
  if (iVar4 == 0) {
    FUN_0c130d20(4,0x2cbee3c0,0x2cbe9948,0x2cd3fe84,uVar26);
    iVar4 = *(int *)(param_1 + 0xc);
    FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd3fe70);
    uVar21 = (uint)*(byte *)(iVar4 + 2);
    uVar3 = 0;
    if (3 < uVar21) {
      iVar16 = 3;
      do {
        while( true ) {
          cVar12 = *(char *)(iVar4 + iVar16);
          if ((cVar12 == -0x77) || (cVar12 == -0x7d)) break;
          if (cVar12 == '\x0e') {
            cVar12 = *(char *)(iVar4 + iVar16 + 1);
            if ((cVar12 != '\0') && (cVar12 == '\x02')) {
              sVar15 = *(short *)(iVar4 + iVar16 + 2);
              if (sVar15 == 0x200) {
                uVar3 = 1;
              }
              else if (sVar15 == 0x100) {
                uVar3 = 1;
              }
              else {
                uVar3 = 2;
              }
            }
            goto LAB_0c5b922a;
          }
          if ((int)uVar21 <= iVar16) goto LAB_0c5b922a;
        }
        iVar16 = iVar16 + *(byte *)(iVar4 + iVar16 + 1) + 2;
      } while (iVar16 < (int)uVar21);
    }
LAB_0c5b922a:
    FUN_0c130d20(4,0x2cbee3dc,0x2cbe9948,0x2cd3fe70,uVar3);
    FUN_0c5b64ac(uVar3);
    aod_alarm_cb(iVar2);
    goto LAB_0c5b9278;
  }
  piVar5 = (int *)FUN_0c5b1bd4(iVar2);
  if (piVar5 == (int *)0x0) {
    FUN_0c130d20(4,0x2cbee3f0,0x2cbe9948,0x2cd3fe84,uVar26);
    iVar4 = func_0x0c4c9518(0x2cbee43c,iVar2);
    if (iVar4 == 0) {
      FUN_0c130ab8(iVar2,0x2cbe9fac,0x21);
    }
    else {
      iVar4 = func_0x0c4c9518(0x2cbee460,iVar2);
      if (iVar4 == 0) {
        FUN_0c130ab8(iVar2,0x2cbe9f64,0x21);
      }
      else {
        iVar4 = func_0x0c4c9518(0x2cbee484,iVar2);
        if (iVar4 == 0) {
          FUN_0c130ab8(iVar2,0x2cbe9dec,0x21);
        }
        else {
          iVar4 = func_0x0c4c9518(0x2cbee4a8,iVar2);
          if (iVar4 == 0) {
            FUN_0c130ab8(iVar2,0x2cbe9f40,0x21);
          }
          else {
            iVar4 = func_0x0c4c9518(0x2cbe9da4,iVar2);
            if (iVar4 == 0) {
              FUN_0c130ab8(iVar2,0x2cbe9f88,0x21);
            }
          }
        }
      }
    }
    piVar5 = (int *)FUN_0c5b1bd4(iVar2);
    if (piVar5 == (int *)0x0) {
      YUV_TILED_INPUT(0x39393546,0x2cbee4cc,iVar2);
      aod_alarm_cb(iVar2);
      goto LAB_0c5b9278;
    }
  }
  uVar3 = (undefined4)(uVar26 >> 0x20);
  iVar4 = FUN_0c5b1304(piVar5);
  if (iVar4 < 0) {
    uVar3 = 0x2cbee4e8;
    goto LAB_0c5b942e;
  }
  iVar4 = func_0x0c4c9518(0x2cbe9d18,iVar2);
  if (iVar4 != 0) {
    iVar4 = FUN_0c130c48(iVar2,0x2cbe9d2c,0x1e);
    if ((iVar4 == 0) || (iVar4 = FUN_0c130c48(iVar2,0x2cbe9d50,0x1e), iVar4 == 0)) {
      FUN_0c130d20(4,0x2cbee504,0x2cbe9948,0x2cd3fe84);
      aod_alarm_cb(iVar2);
      goto LAB_0c5b9254;
    }
    iVar4 = func_0x0c4c9518(0x2cbe9d88,iVar2);
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_1 + 0xc);
      if (*(char *)(iVar4 + 7) == '\0') {
        iVar16 = 8;
        cVar12 = *(char *)(iVar4 + 8);
      }
      else {
        if (*(char *)(iVar4 + 8) == 'P') {
          uVar21 = (uint)*(byte *)(iVar4 + 9);
          if (uVar21 == 0) {
            iVar16 = 9;
          }
          else {
            FUN_0c5b6f1c(2,iVar4 + 10,uVar21);
            iVar16 = 10;
            iVar4 = *(int *)(param_1 + 0xc);
          }
          iVar16 = iVar16 + uVar21;
        }
        else {
          iVar16 = 8;
        }
        cVar12 = *(char *)(iVar4 + iVar16);
        if (cVar12 == 'M') {
          iVar16 = iVar16 + 1 + *(byte *)(iVar4 + iVar16 + 1) + 1;
          cVar12 = *(char *)(iVar4 + iVar16);
        }
      }
      uVar18 = 0;
      if (cVar12 == -0x72) {
        cVar12 = *(char *)(iVar4 + iVar16 + 1);
        FUN_0c5b6f1c(2,iVar4 + iVar16 + 2,cVar12);
        if (cVar12 == '\x04') {
          cVar12 = *(char *)(*(int *)(param_1 + 0xc) + iVar16 + 2);
          if (cVar12 == '\0') {
            uVar18 = 2;
          }
          else if (cVar12 == '\x01') {
            uVar18 = 1;
          }
          else {
            uVar18 = 3;
          }
        }
      }
      uVar10 = 0x2cbee520;
      uVar23 = CONCAT44(uVar3,uVar18);
LAB_0c5b91c6:
      FUN_0c130d20(4,uVar10,0x2cbe9948,0x2cd3fe84,uVar23);
      FUN_0c5b64ac(uVar18);
      aod_alarm_cb(iVar2);
      goto LAB_0c5b9254;
    }
    iVar4 = func_0x0c4c9518(iVar2,0x2cbedb4c);
    uVar21 = (uint)(byte)param_1[8];
    if ((((iVar4 == 0) || (iVar4 = func_0x0c4c9518(iVar2,0x2cbedb70), iVar4 == 0)) ||
        (iVar4 = func_0x0c4c9518(iVar2,0x2cbedb94), iVar4 == 0)) ||
       (iVar4 = func_0x0c4c9518(iVar2,0x2cbedbb8), iVar4 == 0)) {
      if ((int)(uVar21 - 2) < 0) {
        FUN_0c130d20(3,0x2cbee570,0x2cbe9948,0x2cd3fe84);
        aod_alarm_cb(iVar2);
        goto LAB_0c5b9254;
      }
      sVar15 = (ushort)*(byte *)(uVar21 + *(int *)(param_1 + 0xc) + -1) +
               (ushort)*(byte *)(*(int *)(param_1 + 0xc) + (uVar21 - 2)) * 0x100;
      FUN_0c130d20(4,0x2cbee588,0x2cbe9948,0x2cd3fe84,sVar15);
      if (sVar15 == 0x100) {
        uVar18 = 1;
      }
      else {
        YUV_TILED_INPUT(0x39393547,0x2cbee5a8,sVar15);
        uVar18 = 2;
      }
      uVar10 = 0x2cbee5b8;
      uVar23 = CONCAT44(uVar3,uVar18);
      goto LAB_0c5b91c6;
    }
    FUN_0c130d20(4,0x2cbee53c,0x2cbe9948,0x2cd3fe84,uVar21,**(undefined1 **)(param_1 + 0xc));
    FUN_0c5b6f1c(2,*(undefined4 *)(param_1 + 0xc),param_1[8]);
    iVar4 = func_0x0c4c9518(iVar2,0x2cbe9eb0);
    if ((iVar4 != 0) || (**(char **)(param_1 + 0xc) != -0x1f)) {
      iVar4 = FUN_0c5b1628(iVar2,auStack_418);
      if (iVar4 < 0) {
        YUV_TILED_INPUT(0x39393546,0x2cbee5d4,iVar2);
        aod_alarm_cb(iVar2);
        goto LAB_0c5b9254;
      }
      FUN_0c130d20(4,0x2cbee5f0,0x2cbe9948,0x2cd3fe60,auStack_418);
      FUN_0c130d20(4,0x2cbee60c,0x2cbe9948,0x2cd3fe60,cStack_3e6);
      FUN_0c130d20(4,0x2cbee630,0x2cbe9948,0x2cd3fe60,uStack_3e4);
      FUN_0c130d20(4,0x2cbee65c,0x2cbe9948,0x2cd3fe60,iStack_3e0);
      FUN_0c130d20(4,0x2cbee688,0x2cbe9948,0x2cd3fe60,iStack_3dc);
      if (uStack_3d8 != 0) {
        iVar4 = 0;
        puVar17 = auStack_3d4;
        do {
          while( true ) {
            FUN_0c130d20(4,0x2cbed4f8,0x2cbe9948,0x2cd3fe60,iVar4);
            FUN_0c130d20(4,0x2cbed544,0x2cbe9948,0x2cd3fe60,puVar17);
            FUN_0c130d20(4,0x2cbed564,0x2cbe9948,0x2cd3fe60,*(undefined4 *)(puVar17 + 0x34));
            FUN_0c130d20(4,0x2cbed594,0x2cbe9948,0x2cd3fe60,*(undefined2 *)(puVar17 + 0x42));
            if (*(short *)(puVar17 + 0x42) != 0) {
              iVar16 = 0;
              puVar20 = puVar17 + 0x44;
              do {
                FUN_0c130d20(4,0x2cbee6b4,0x2cbe9948,0x2cd3fe60,puVar20);
                iVar16 = iVar16 + 1;
                puVar20 = puVar20 + 5;
              } while (iVar16 < (int)(uint)*(ushort *)(puVar17 + 0x42));
            }
            FUN_0c130d20(4,0x2cbed630,0x2cbe9948,0x2cd3fe60,puVar17[0x5d]);
            if (puVar17[0x5d] != '\0') {
              FUN_0c130d20(4,0x2cbed664,0x2cbe9948,0x2cd3fe60,*(undefined4 *)(puVar17 + 0x60));
            }
            FUN_0c130d20(4,0x2cbed698,0x2cbe9948,0x2cd3fe60,*(undefined2 *)(puVar17 + 100));
            if (*(short *)(puVar17 + 100) != 0) {
              iVar16 = 0;
              puVar20 = puVar17 + 0x66;
              do {
                FUN_0c130d20(4,0x2cbee6ec,0x2cbe9948,0x2cd3fe60,puVar20);
                iVar16 = iVar16 + 1;
                puVar20 = puVar20 + 5;
              } while (iVar16 < (int)(uint)*(ushort *)(puVar17 + 100));
            }
            FUN_0c130d20(4,0x2cbed728,0x2cbe9948,0x2cd3fe60,puVar17[0x84]);
            if (puVar17[0x84] != '\0') break;
            iVar4 = iVar4 + 1;
            puVar17 = puVar17 + 0x88;
            if ((int)(uint)uStack_3d8 <= iVar4) goto LAB_0c5b9630;
          }
          FUN_0c130d20(4,0x2cbed758,0x2cbe9948,0x2cd3fe60,*(undefined4 *)(puVar17 + 0x80));
          iVar4 = iVar4 + 1;
          puVar17 = puVar17 + 0x88;
        } while (iVar4 < (int)(uint)uStack_3d8);
      }
LAB_0c5b9630:
      FUN_0c130d20(4,0x2cbed788,0x2cbe9948,0x2cd3fe60,uStack_12c);
      if (uStack_12c != 0) {
        iVar4 = 0;
        do {
          FUN_0c130d20(4,0x2cbed7cc,0x2cbe9948,0x2cd3fe60,iVar4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)uStack_12c);
      }
      if (cStack_3e6 == '\0') {
        uVar21 = (uint)uStack_3d8;
        if (uVar21 != 0) {
          puVar17 = auStack_3d4;
          uVar11 = 0;
LAB_0c5b9720:
          iVar4 = func_0x0c4c9518(puVar17,iVar2);
          if (iVar4 != 0) {
            bVar22 = uVar11 != uVar21 - 1;
            puVar17 = puVar17 + 0x88;
            uVar11 = uVar11 + 1;
            if (bVar22) goto code_r0x0c5b971a;
            FUN_0c130d20(4,0x2cbee730,0x2cbe9948,0x2cd3fe84);
            iVar4 = func_0x0c4c9518(iVar2,0x2cbe9f40);
            if (iVar4 == 0) goto LAB_0c5b98f0;
            goto LAB_0c5b9af6;
          }
          pbVar13 = *(byte **)(param_1 + 0xc);
          iVar4 = uVar11 * 0x88;
          uVar21 = (uint)(byte)param_1[8];
          if (1 < (&uStack_392)[uVar11 * 0x44]) {
            uVar6 = FUN_0c5b6fdc(auStack_390 + iVar4);
            uVar7 = FUN_0c5b6fdc(auStack_38b + iVar4);
            iVar16 = func_0x0c4c9518(puVar17,0x2cbee484);
            if ((iVar16 != 0) && (iVar8 = func_0x0c4c9518(puVar17,0x2cbe9dec), iVar8 != 0)) {
              uVar14 = 0;
              if (uVar21 != 0) goto LAB_0c5b97a8;
              goto LAB_0c5b9b20;
            }
            if (uVar21 == 0) goto LAB_0c5b9b20;
            uVar14 = 0;
            goto LAB_0c5b9c04;
          }
          uVar6 = FUN_0c5b6fdc(auStack_390 + iVar4);
          if (0xfefe < uVar6 - 0x100) {
            if (uVar21 != 0) {
              uStack_430 = 0;
              uVar7 = 0;
              do {
                if (uVar6 == pbVar13[uVar7]) {
                  if ((&iStack_374)[uVar11 * 0x22] == 0) {
                    uStack_430 = FUN_0c5b65fc(pbVar13,0,uVar7 & 0xffff,2);
                  }
                  else {
                    uStack_430 = FUN_0c5b65fc(pbVar13,(&iStack_374)[uVar11 * 0x22],uVar7 & 0xffff,1)
                    ;
                  }
                }
                uVar7 = uVar7 + 1;
              } while ((uVar7 & 0xffff) < uVar21);
              goto LAB_0c5b9b24;
            }
            goto LAB_0c5b9b20;
          }
          if (uVar21 == 0) goto LAB_0c5b9b20;
          uStack_430 = 0;
          uVar7 = 0;
          pbStack_43c = pbVar13;
          do {
            if (((uint)*pbStack_43c == uVar6 >> 8) && ((uint)pbStack_43c[1] == (uVar6 & 0xff))) {
              uStack_430 = FUN_0c5b65fc(pbVar13,(&iStack_374)[uVar11 * 0x22],uVar7,3);
            }
            uVar7 = uVar7 + 1 & 0xffff;
            pbStack_43c = pbStack_43c + 1;
          } while (uVar7 != uVar21);
          goto LAB_0c5b9b24;
        }
LAB_0c5b9af6:
        pbVar19 = (byte *)0x0;
        uStack_430 = 0;
        pbVar13 = pbVar19;
      }
      else {
LAB_0c5b98f0:
        iVar8 = *(int *)(param_1 + 0xc);
        iVar16 = iVar8 + iStack_3e0;
        iVar4 = iVar8 + iStack_3dc;
        pbVar19 = (byte *)((uint)*(byte *)(iVar8 + iStack_3dc) << 0x18 |
                           (uint)*(byte *)(iVar4 + 1) << 0x10 | (uint)*(byte *)(iVar4 + 3) |
                          (uint)*(byte *)(iVar4 + 2) << 8);
        uStack_430 = (uint)*(byte *)(iVar8 + iStack_3e0) << 0x18 |
                     (uint)*(byte *)(iVar16 + 1) << 0x10 | (uint)*(byte *)(iVar16 + 3) |
                     (uint)*(byte *)(iVar16 + 2) << 8;
        pbVar13 = pbVar19;
      }
      goto LAB_0c5b992c;
    }
    goto LAB_0c5b9a56;
  }
  FUN_0c5b63d8(piVar5);
  aod_alarm_cb(iVar2);
  goto LAB_0c5b9254;
code_r0x0c5b971a:
  if (uVar11 == uVar21) goto LAB_0c5b9af6;
  goto LAB_0c5b9720;
  while (uVar14 = uVar14 + 1, (uVar14 & 0xffff) < uVar21) {
LAB_0c5b97a8:
    if (uVar6 == pbVar13[uVar14]) {
      uVar14 = uVar14 & 0xffff;
      goto LAB_0c5b9c5c;
    }
  }
  uVar14 = 0;
LAB_0c5b9c5c:
  uVar6 = uVar14 + 1 & 0xffff;
  if (uVar21 <= uVar6) goto LAB_0c5b9b20;
LAB_0c5b9c66:
  iVar16 = func_0x0c4c9518(puVar17,0x2cbe9dec);
  pbVar19 = pbVar13 + uVar6 + 1;
  uVar14 = (uint)pbVar13[uVar6];
  if (iVar16 == 0) {
    while( true ) {
      while (uVar7 != uVar14) {
        uVar6 = uVar6 + 1 & 0xffff;
        if (uVar6 == uVar21) goto LAB_0c5b9b20;
        uVar14 = (uint)*pbVar19;
        pbVar19 = pbVar19 + 1;
      }
      uVar14 = (uint)*pbVar19;
      if (uVar14 == 4) goto LAB_0c5b9c4a;
      uVar6 = uVar6 + 1 & 0xffff;
      if (uVar6 == uVar21) break;
      pbVar19 = pbVar19 + 1;
    }
    goto LAB_0c5b9b20;
  }
  while (uVar7 != uVar14) {
    uVar6 = uVar6 + 1 & 0xffff;
    if (uVar6 == uVar21) goto LAB_0c5b9b20;
    uVar14 = (uint)*pbVar19;
    pbVar19 = pbVar19 + 1;
  }
LAB_0c5b9c4a:
  uStack_430 = FUN_0c5b65fc(pbVar13,0,uVar6,2);
  goto LAB_0c5b9b24;
  while (uVar14 = uVar14 + 1, (uVar14 & 0xffff) < uVar21) {
LAB_0c5b9c04:
    if ((auStack_3a0[uVar11 * 0x22] < uVar14) && (uVar6 == pbVar13[uVar14])) {
      sVar15 = (short)uVar14;
      goto LAB_0c5b9c1c;
    }
  }
  sVar15 = 0;
LAB_0c5b9c1c:
  uVar6 = (uint)(ushort)(sVar15 + 1);
  if (uVar6 < uVar21) {
    if (iVar16 != 0) goto LAB_0c5b9c66;
    pbVar19 = pbVar13 + uVar6;
    do {
      if ((uVar7 == *pbVar19) && (pbVar19[1] == 4)) goto LAB_0c5b9c4a;
      uVar6 = uVar6 + 1 & 0xffff;
      pbVar19 = pbVar19 + 1;
    } while (uVar6 != uVar21);
  }
LAB_0c5b9b20:
  uStack_430 = 0;
LAB_0c5b9b24:
  FUN_0c130d20(4,0x2cbee71c,0x2cbe9948,0x2cd3fe48,uStack_430);
  pbVar19 = *(byte **)(param_1 + 0xc);
  pbVar13 = (byte *)0x0;
  if (pbVar19 != (byte *)0x0) {
    uVar21 = (uint)(byte)param_1[8];
    if ((&uStack_370)[uVar11 * 0x44] < 2) {
      uVar6 = FUN_0c5b6fdc(auStack_36e + iVar4);
      if (uVar6 - 0x100 < 0xfeff) {
        if (uVar21 != 0) {
          uVar7 = 0;
          pbVar13 = pbVar19;
          do {
            if (((uint)*pbVar13 == uVar6 >> 8) && ((uint)pbVar13[1] == (uVar6 & 0xff))) {
              iVar4 = aiStack_354[uVar11 * 0x22];
              uVar3 = 3;
              goto LAB_0c5b9e90;
            }
            uVar7 = uVar7 + 1 & 0xffff;
            pbVar13 = pbVar13 + 1;
          } while (uVar7 != uVar21);
        }
        goto LAB_0c5b9bec;
      }
      uVar14 = 0;
      do {
        uVar7 = uVar14 & 0xffff;
        if (uVar21 <= uVar7) goto LAB_0c5b9bec;
        pbVar13 = pbVar19 + uVar14;
        uVar14 = uVar14 + 1;
      } while (uVar6 != *pbVar13);
      iVar4 = aiStack_354[uVar11 * 0x22];
      if (iVar4 == 0) {
        pbVar19 = (byte *)FUN_0c5b65fc(pbVar19,0,uVar7,1);
      }
      else {
        uVar3 = 2;
LAB_0c5b9e90:
        pbVar19 = (byte *)FUN_0c5b65fc(pbVar19,iVar4,uVar7,uVar3);
      }
    }
    else {
      uVar6 = FUN_0c5b6fdc(auStack_36e + iVar4);
      uVar7 = FUN_0c5b6fdc(auStack_369 + iVar4);
      iVar4 = func_0x0c4c9518(puVar17,0x2cbee484);
      if ((iVar4 == 0) || (iVar16 = func_0x0c4c9518(puVar17,0x2cbe9dec), iVar16 == 0)) {
        if (uVar21 != 0) {
          uVar14 = 0;
          do {
            if ((auStack_3a0[uVar11 * 0x22] < uVar14) && (uVar6 == pbVar19[uVar14])) {
              sVar15 = (short)uVar14;
              goto LAB_0c5b9cde;
            }
            uVar14 = uVar14 + 1;
          } while ((uVar14 & 0xffff) < uVar21);
          sVar15 = 0;
LAB_0c5b9cde:
          uVar11 = (uint)(ushort)(sVar15 + 1);
          if (uVar11 < uVar21) {
            if (iVar4 != 0) goto LAB_0c5b9bba;
            pbVar13 = pbVar19 + uVar11;
            do {
              if ((uVar7 == *pbVar13) && (pbVar13[1] == 4)) goto LAB_0c5b9d10;
              uVar11 = uVar11 + 1 & 0xffff;
              pbVar13 = pbVar13 + 1;
            } while (uVar11 != uVar21);
          }
        }
      }
      else {
        uVar11 = 0;
        do {
          uVar14 = uVar11 & 0xffff;
          if (uVar21 <= uVar14) {
            uVar14 = 0;
            break;
          }
          pbVar13 = pbVar19 + uVar11;
          uVar11 = uVar11 + 1;
        } while (uVar6 != *pbVar13);
        uVar11 = uVar14 + 1 & 0xffff;
        if (uVar11 < uVar21) {
LAB_0c5b9bba:
          iVar4 = func_0x0c4c9518(puVar17,0x2cbe9dec);
          uVar6 = (uint)pbVar19[uVar11];
          pbVar13 = pbVar19 + uVar11 + 1;
          if (iVar4 != 0) {
            while (uVar6 != uVar7) {
              uVar11 = uVar11 + 1 & 0xffff;
              if (uVar11 == uVar21) goto LAB_0c5b9bec;
              uVar6 = (uint)*pbVar13;
              pbVar13 = pbVar13 + 1;
            }
LAB_0c5b9d10:
            pbVar19 = (byte *)FUN_0c5b65fc(pbVar19,0,uVar11,2);
            goto LAB_0c5b9d1e;
          }
          while( true ) {
            uVar14 = uVar11 + 1;
            uVar1 = (ushort)uVar14;
            while (uVar7 != uVar6) {
              uVar11 = uVar14 & 0xffff;
              if (uVar11 == uVar21) goto LAB_0c5b9bec;
              uVar14 = uVar11 + 1;
              uVar1 = (ushort)uVar14;
              uVar6 = (uint)*pbVar13;
              pbVar13 = pbVar13 + 1;
            }
            uVar6 = (uint)*pbVar13;
            if (uVar6 == 4) goto LAB_0c5b9d10;
            uVar11 = (uint)uVar1;
            if (uVar11 == uVar21) break;
            pbVar13 = pbVar13 + 1;
          }
        }
      }
LAB_0c5b9bec:
      pbVar19 = (byte *)0x0;
    }
LAB_0c5b9d1e:
    FUN_0c130d20(4,0x2cbee71c,0x2cbe9948,0x2cd3fe1c,pbVar19);
    pbVar13 = pbVar19;
  }
LAB_0c5b992c:
  FUN_0c130d20(4,0x2cbee750,0x2cbe9948,0x2cd3fe84,uStack_430);
  FUN_0c130d20(4,0x2cbee770,0x2cbe9948,0x2cd3fe84,pbVar19);
  uVar23 = FUN_0c67ddb8(uStack_430 % 100,uStack_430,
                        (int)((ulonglong)uStack_430 * 0x51eb851f >> 0x20),
                        (int)((ulonglong)uStack_430 * 0x51eb851f));
  uVar23 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar24 = FUN_0c67ddb8(uStack_430 / 100);
  uVar23 = fusion_center_subscribe_all
                     ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                      (int)((ulonglong)uVar24 >> 0x20));
  uVar24 = FUN_0c67ddd8((int)pbVar13 % 100,(int)((ulonglong)uVar23 >> 0x20),
                        (int)pbVar13 * 0x51eb851f);
  uVar24 = _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar25 = FUN_0c67ddd8((int)pbVar13 / 100);
  uVar24 = fusion_center_subscribe_all
                     ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar25,
                      (int)((ulonglong)uVar25 >> 0x20));
  FUN_0c130d20(4,0x2cbee794,0x2cbe9948,0x2cd3fe84,uVar23);
  FUN_0c130d20(4,0x2cbee7b8,0x2cbe9948,0x2cd3fe84,uVar24);
  iVar4 = FUN_0c5b27d0((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),iVar2);
  if (iVar4 < 0) {
    uVar3 = 0x2cbee7dc;
LAB_0c5b942e:
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3fe84,uVar3);
    aod_alarm_cb(iVar2);
  }
  else {
    *(undefined8 *)(piVar5 + 6) = uVar23;
    *(undefined8 *)(piVar5 + 4) = uVar24;
    FUN_0c5b63d8(piVar5);
    puVar9 = (undefined4 *)async_complete_screen_state_change(1,0x28);
    uVar3 = FUN_0c1306b4(*piVar5);
    *puVar9 = uVar3;
    iVar4 = piVar5[5];
    puVar9[4] = piVar5[4];
    puVar9[5] = iVar4;
    puVar9[9] = piVar5[9];
    uVar3 = FUN_0c1306b4(piVar5[1]);
    puVar9[1] = uVar3;
    uVar3 = FUN_0c1306b4(piVar5[2]);
    puVar9[2] = uVar3;
    *(char *)(puVar9 + 8) = (char)piVar5[8];
    FUN_0c981584(0x2bfffe,puVar9,0);
LAB_0c5b9a56:
    aod_alarm_cb(iVar2);
  }
LAB_0c5b9254:
  if (*piVar5 != 0) {
    aod_alarm_cb();
  }
  if (piVar5[1] != 0) {
    aod_alarm_cb();
  }
  if (piVar5[2] != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(piVar5);
LAB_0c5b9278:
  if (*(int *)(param_1 + 4) != 0) {
    aod_alarm_cb();
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1);
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3fe84);
  return;
}



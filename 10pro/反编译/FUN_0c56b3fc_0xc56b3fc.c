// FUN_0c56b3fc @ 0xc56b3fc  (thumb)

/* WARNING: Instruction at (ram,0x0c56b458) overlaps instruction at (ram,0x0c56b456)
    */

void FUN_0c56b3fc(int param_1,byte *param_2,undefined2 *param_3,byte *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  bool bVar5;
  byte bVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  byte bVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  int iStack_480;
  uint uStack_47c;
  uint uStack_460;
  uint uStack_45c;
  uint uStack_458;
  uint uStack_454;
  byte bStack_449;
  int iStack_448;
  uint uStack_444;
  undefined1 auStack_440 [256];
  undefined1 auStack_340 [772];
  
  if (*(char *)(param_1 + 0xc) == -0x47) {
    FUN_0c130d20(6,0x2cb97b18,0x2cbda5b4,0x2cd37c28);
    if (*(int *)(iRam2011d110 + 0x2c) != 0) {
      FUN_0c990924();
    }
    return;
  }
  if (*(char *)(param_1 + 0xc) == -0x47) {
    uRam2011d108 = 1;
    FUN_0c981584(0x40002,0);
    FUN_0c981584(0x40001,0);
    return;
  }
  FUN_0c5fcf88(param_4[0xc] + 0xc,auStack_440);
  if (param_3 != (undefined2 *)0x0) {
    uStack_444 = 0;
    iVar8 = FUN_0c5fd550(auStack_340,&uStack_444);
    uVar15 = uStack_444;
    if (-1 < iVar8) {
      *param_3 = *(undefined2 *)(uStack_444 + 0x6f);
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(uStack_444 + 8);
      *(undefined4 *)(param_3 + 3) = *(undefined4 *)(uStack_444 + 0xc);
      uVar12 = *(undefined4 *)(uStack_444 + 0x10);
      *(undefined4 *)(param_3 + 5) = uVar12;
      uVar9 = *(undefined4 *)(uStack_444 + 0x14);
      *(undefined4 *)(param_3 + 7) = uVar9;
      param_3[9] = *(undefined2 *)(uStack_444 + 0x18);
      *(undefined4 *)(param_3 + 0xe) = *(undefined4 *)(uStack_444 + 0x1e);
      *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(uStack_444 + 0x23);
      *(undefined1 *)((int)param_3 + 0x2b) = *(undefined1 *)(uStack_444 + 0x24);
      *(undefined1 *)(param_3 + 0x16) = *(undefined1 *)(uStack_444 + 0x25);
      *(undefined4 *)((int)param_3 + 0x2d) = *(undefined4 *)(uStack_444 + 0x26);
      *(undefined4 *)((int)param_3 + 0x31) = *(undefined4 *)(uStack_444 + 0x2a);
      *(undefined4 *)((int)param_3 + 0x35) = *(undefined4 *)(uStack_444 + 0x2e);
      *(undefined4 *)((int)param_3 + 0x39) = *(undefined4 *)(uStack_444 + 0x32);
      *(undefined4 *)((int)param_3 + 0x3d) = *(undefined4 *)(uStack_444 + 0x36);
      *(undefined4 *)((int)param_3 + 0x85) = *(undefined4 *)(uStack_444 + 0x3a);
      *(undefined1 *)((int)param_3 + 0x8d) = *(undefined1 *)(uStack_444 + 0x3f);
      *(undefined1 *)(param_3 + 0x47) = *(undefined1 *)(uStack_444 + 0x41);
      *(undefined2 *)((int)param_3 + 0x8f) = *(undefined2 *)(uStack_444 + 0x42);
      *(undefined4 *)((int)param_3 + 0x41) = *(undefined4 *)(uStack_444 + 0x44);
      *(undefined4 *)((int)param_3 + 0x45) = *(undefined4 *)(uStack_444 + 0x48);
      *(undefined4 *)((int)param_3 + 0x49) = *(undefined4 *)(uStack_444 + 0x4c);
      *(undefined4 *)((int)param_3 + 0x4d) = *(undefined4 *)(uStack_444 + 0x50);
      *(undefined4 *)((int)param_3 + 0x51) = *(undefined4 *)(uStack_444 + 0x54);
      *(undefined2 *)((int)param_3 + 0x57) = *(undefined2 *)(uStack_444 + 0x5f);
      *(undefined4 *)((int)param_3 + 0x61) = *(undefined4 *)(uStack_444 + 0x61);
      *(undefined4 *)((int)param_3 + 0x91) = *(undefined4 *)(uStack_444 + 0x65);
      *(uint *)(param_3 + 0x71) = (uint)*(ushort *)(uStack_444 + 0x5d);
      *(uint *)(param_3 + 0x73) = (uint)*(byte *)(uStack_444 + 0x22);
      *(undefined4 *)(param_3 + 0x75) = *(undefined4 *)(uStack_444 + 0x61);
      *(undefined4 *)(param_3 + 0xeb) = *(undefined4 *)(uStack_444 + 0x73);
      param_3[0xed] = *(undefined2 *)(uStack_444 + 0x77);
      *(undefined4 *)(param_3 + 0xee) = *(undefined4 *)(uStack_444 + 0x79);
      param_3[0xf6] = *(undefined2 *)(uStack_444 + 0x7d);
      *(uint *)((int)param_3 + 0x89) = (uint)*(byte *)(uStack_444 + 0x3e);
      *(uint *)((int)param_3 + 0x95) = (uint)*(byte *)(uStack_444 + 0x69);
      *(undefined2 *)((int)param_3 + 0x99) = *(undefined2 *)(uStack_444 + 0x7f);
      *(uint *)((int)param_3 + 0x9f) = (uint)*(byte *)(uStack_444 + 0x82);
      *(undefined4 *)(param_3 + 0x77) = *(undefined4 *)(uStack_444 + 0x1a);
      uVar9 = FUN_0c5fd818(uVar9,uVar12,1000);
      *(undefined4 *)((int)param_3 + 0x7d) = uVar9;
      *(undefined4 *)((int)param_3 + 0x81) = *(undefined4 *)(uVar15 + 0x1a);
      *(undefined1 *)((int)param_3 + 0x55) = *(undefined1 *)(uVar15 + 0x72);
      *(undefined1 *)(param_3 + 0x5b) = *(undefined1 *)(uVar15 + 0x58);
      *(undefined1 *)((int)param_3 + 0xb7) = *(undefined1 *)(uVar15 + 0x59);
      *(undefined1 *)(param_3 + 0x5c) = *(undefined1 *)(uVar15 + 0x5a);
      *(undefined1 *)((int)param_3 + 0xb9) = *(undefined1 *)(uVar15 + 0x5b);
      *(undefined1 *)(param_3 + 0x5d) = *(undefined1 *)(uVar15 + 0x5c);
      *(undefined4 *)((int)param_3 + 0xb1) = *(undefined4 *)(uVar15 + 0x6a);
      *(undefined1 *)((int)param_3 + 0xb5) = *(undefined1 *)(uVar15 + 0x6e);
      param_3[0x6a] = *(undefined2 *)(uVar15 + 0x84);
      *(undefined1 *)(param_3 + 0xf7) = *(undefined1 *)(uVar15 + 0x83);
      lv_dropdown_get_selected_str(uStack_444);
    }
  }
  if (param_2 == (byte *)0x0) {
    return;
  }
  iStack_448 = 0;
  iVar10 = FUN_0c5fd550(auStack_440,&iStack_448);
  iVar8 = iStack_448;
  if (iVar10 < 0) {
    return;
  }
  iVar10 = iVar10 + -4;
  iVar13 = iStack_448 + 4;
  if (iVar10 < 1) {
    bStack_449 = 0;
    uStack_444 = 0;
    FUN_0c5fd4d4(0,&bStack_449,&uStack_444);
    *param_4 = 0;
  }
  else {
    iVar11 = *(int *)(iStack_448 + 9);
    iVar17 = iVar11 * 6;
    while( true ) {
      iVar17 = iVar17 + 0x1a;
      if ((iVar17 < 0) || (iVar10 < iVar17)) {
        FUN_0c130d20(3,0x2cc02924,0x2cbb0254,0x2cd45778,iVar17);
        return;
      }
      if (iVar10 <= iVar17) break;
      iVar18 = *(int *)(iVar13 + iVar17 + 5);
      iVar17 = iVar17 + iVar18 * 6;
      iVar11 = iVar11 + iVar18;
    }
    bStack_449 = 0;
    uStack_444 = 0;
    FUN_0c5fd4d4(iVar11,&bStack_449,&uStack_444);
    uVar15 = uStack_444;
    bVar22 = bStack_449;
    uVar25 = (uint)bStack_449;
    uStack_47c = uStack_444;
    *param_4 = 0;
    if (uVar25 != 0) {
      fVar29 = 2.1474836e+09;
      fVar27 = -2.1474836e+09;
      iStack_480 = 0;
      uVar21 = 0;
      uVar23 = 0;
      bVar19 = 0;
      uVar24 = 0;
      uStack_45c = 0;
      uStack_458 = 0;
      uStack_460 = 0;
      uStack_454 = 0;
      bVar7 = false;
      fVar28 = fVar27;
      fVar30 = fVar29;
      do {
        iVar17 = iVar13 + iStack_480;
        iVar11 = iStack_480 + 0x1a;
        FUN_0c5fd674(*(undefined4 *)(iVar17 + 1),0,0,1);
        if (*(char *)(iVar13 + iStack_480) == '\x01') {
          bVar6 = *param_4;
          uVar20 = (uint)bVar6;
          if (uVar20 < 100) {
            *(int *)(param_4 + uVar20 * 4 + 4) = *(int *)(param_4 + uVar20 * 4 + 4) + 1;
            uVar14 = *(int *)(iVar17 + 5) + *(int *)(param_4 + uVar20 * 4 + 0x194);
            *(uint *)(param_4 + uVar20 * 4 + 0x194) = uVar14;
            uVar16 = *(int *)(iVar17 + 0x11) + *(int *)(param_4 + uVar20 * 4 + 0x324);
            *(uint *)(param_4 + uVar20 * 4 + 0x324) = uVar16;
            if (uVar16 < 2) {
              fVar26 = 0.0;
            }
            else {
              fVar26 = ((float)uVar14 * 1000.0) / (float)uVar16;
            }
            *(float *)(param_4 + uVar20 * 4 + 0x964) = fVar26;
            uVar31 = FUN_0c67ddd8(*(undefined2 *)(iVar17 + 0x17));
            _fusion_async_cb((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0x9999999a,0x3fb99999);
            uVar9 = FUN_0c67e49c();
            *(undefined4 *)(param_4 + uVar20 * 4 + 0x7d4) = uVar9;
            *param_4 = bVar6 + 1;
          }
        }
        if ((*(int *)(iVar17 + 5) != 0) && (uVar23 < uVar25)) {
          uVar20 = 0;
          iVar18 = iStack_480 + 0x1e + iVar8;
          do {
            uVar14 = uVar20;
            uVar16 = uVar21;
            while( true ) {
              fVar26 = (float)FUN_0c5fd674(0,*(byte *)(iVar18 + 2) & 0x7f,*(byte *)(iVar18 + 2) >> 7
                                           ,0);
              bVar1 = fVar26 < fVar27;
              bVar2 = fVar26 != fVar27;
              bVar3 = NAN(fVar27);
              iVar4 = (uint)(fVar26 < fVar29) << 0x1f;
              bVar5 = bVar1 == (NAN(fVar26) || bVar3);
              fVar27 = (float)((uint)(bVar2 && bVar5) * (int)fVar26 +
                              (uint)(!bVar2 || !bVar5) * (int)fVar27);
              if (bVar2 && bVar1 == (NAN(fVar26) || bVar3)) {
                uVar24 = uVar16;
              }
              *(float *)(param_2 + (short)uVar23 * 4 + 4) = fVar26;
              if (iVar4 < 0) {
                uStack_458 = uVar16;
              }
              if (iVar4 < 0) {
                fVar29 = fVar26;
              }
              uVar31 = FUN_0c67ddd8(*(undefined2 *)(iVar18 + 4));
              _fusion_center_update_image((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0,0x40240000)
              ;
              fVar26 = (float)FUN_0c67e49c();
              bVar1 = fVar26 < fVar28;
              bVar2 = fVar26 != fVar28;
              bVar3 = NAN(fVar28);
              *(float *)(param_2 + (short)uVar23 * 4 + 0xfc) = fVar26;
              bVar6 = *(byte *)(iVar18 + 1);
              bVar5 = bVar1 == (NAN(fVar26) || bVar3);
              fVar28 = (float)((uint)(bVar2 && bVar5) * (int)fVar26 +
                              (uint)(!bVar2 || !bVar5) * (int)fVar28);
              param_2[uVar23 + 0x1f1] = bVar6;
              if (bVar2 && bVar1 == (NAN(fVar26) || bVar3)) {
                uStack_45c = uVar16;
              }
              if ((int)((uint)(fVar26 < fVar30) << 0x1f) < 0) {
                uStack_460 = uVar16;
                fVar30 = fVar26;
              }
              if (bVar19 < bVar6) {
                uStack_454 = uVar16;
                bVar19 = bVar6;
              }
              if ((bVar7) || (uVar16 == uVar15 * (uVar16 / uVar15))) break;
              uVar21 = uVar16 + 1;
              iVar18 = iVar18 + 6;
              if (*(uint *)(iVar17 + 5) <= uVar14 + 1) goto LAB_0c601470;
              uVar14 = uVar14 + 1;
              uVar16 = uVar21;
              if (uVar25 <= uVar23) goto LAB_0c60131a;
            }
            uVar23 = uVar23 + 1 & 0xff;
            if (uVar25 <= uVar23) {
              uVar23 = uVar25 - 1 & 0xff;
              bVar7 = true;
            }
            uVar20 = uVar14 + 1;
            uVar21 = uVar16 + 1;
            iVar18 = iVar18 + 6;
          } while (uVar20 < *(uint *)(iVar17 + 5));
LAB_0c601470:
          uVar21 = uVar16 + 1;
          iVar11 = iVar11 + (uVar14 + 1) * 6;
        }
        iStack_480 = iVar11;
      } while ((iStack_480 < iVar10) && (uVar23 < uVar25));
      if (!bVar7) {
LAB_0c60131a:
        bVar22 = (byte)uVar23;
      }
      goto LAB_0c60131c;
    }
  }
  uVar21 = 0;
  fVar29 = 2.1474836e+09;
  fVar27 = -2.1474836e+09;
  uVar24 = 0;
  bVar19 = 0;
  bVar22 = 0;
  uStack_45c = 0;
  uStack_458 = 0;
  uStack_460 = 0;
  uStack_454 = 0;
  fVar28 = fVar27;
  fVar30 = fVar29;
  uStack_47c = uStack_444;
LAB_0c60131c:
  param_2[0x1f0] = bVar22;
  *param_2 = bVar22;
  param_2[0xf8] = bVar22;
  param_2[0x234] = 0xff;
  *(uint *)(param_2 + 0x230) = uVar21;
  *(uint *)(param_2 + 0xf4) = uVar21;
  *(uint *)(param_2 + 0x1ec) = uVar21;
  FUN_0c5fd878(param_2 + 0x1f0,uStack_47c,uStack_454,bVar19);
  uVar15 = uVar24 / uStack_47c & 0xff;
  if (0x3a < uVar15) {
    uVar15 = 0x3b;
  }
  *(float *)(param_2 + uVar15 * 4 + 4) = fVar27;
  FUN_0c67ddfc(fVar27);
  FUN_0c130d20(6,0x2cc02c3c,0x2cb3d264,0x2cd4576c,uVar24);
  uVar15 = uStack_458 / uStack_47c & 0xff;
  if (0x3a < uVar15) {
    uVar15 = 0x3b;
  }
  *(float *)(param_2 + uVar15 * 4 + 4) = fVar29;
  FUN_0c67ddfc(fVar29);
  FUN_0c130d20(6,0x2cc02c70,0x2cb3d264,0x2cd4576c,uStack_458);
  uVar15 = uStack_45c / uStack_47c & 0xff;
  if (0x3a < uVar15) {
    uVar15 = 0x3b;
  }
  *(float *)(param_2 + uVar15 * 4 + 0xfc) = fVar28;
  FUN_0c67ddfc(fVar28);
  FUN_0c130d20(6,0x2cc02ca4,0x2cb3d264,0x2cd4576c,uStack_45c);
  uVar15 = uStack_460 / uStack_47c & 0xff;
  if (0x3a < uVar15) {
    uVar15 = 0x3b;
  }
  *(float *)(param_2 + uVar15 * 4 + 0xfc) = fVar30;
  FUN_0c67ddfc(fVar30);
  FUN_0c130d20(6,0x2cc02cd4,0x2cb3d264,0x2cd4576c,uStack_460);
  lv_dropdown_get_selected_str(iStack_448);
  return;
}



// FUN_0c092fc0 @ 0xc092fc0  (thumb)

void FUN_0c092fc0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  if (*(byte *)(param_2 + 0x28) < 3) {
    return;
  }
  if (*(int *)(param_2 + 0x24) == 0) {
    return;
  }
  if ((*(byte *)(param_2 + 0x29) & 0x1f) == 0) {
    return;
  }
  iVar1 = FUN_0c0a7814(auStack_a8,param_3,*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    return;
  }
  fVar12 = (float)(longlong)*(int *)(param_2 + 0x1c);
  iVar10 = (param_3[2] - *param_3) + 1;
  iVar1 = (param_3[3] - param_3[1]) + 1;
  if (*(int *)(param_2 + 0x1c) == 0) {
    fVar17 = (float)(longlong)iVar10;
    fVar15 = (float)(longlong)iVar1;
  }
  else {
    if (param_3[2] - *param_3 < param_3[3] - param_3[1]) {
      fVar19 = (float)(longlong)iVar10;
      fVar15 = (float)(longlong)iVar1;
      fVar17 = fVar19;
    }
    else {
      fVar19 = (float)(longlong)iVar1;
      fVar17 = (float)(longlong)iVar10;
      fVar15 = fVar19;
    }
    if (-1 < (int)((uint)(fVar12 < fVar19 * 0.5) << 0x1f)) {
      fVar12 = fVar19 * 0.5;
    }
  }
  uVar2 = FUN_0c097d60(param_1,3);
  if (*(int *)(param_2 + 0x1c) == 0) {
    uVar5 = 3;
  }
  else {
    uVar5 = 0;
  }
  FUN_0c097f30(uVar2,uVar5);
  FUN_0c097e90(uVar2,auStack_a8);
  FUN_0c098e70((float)(longlong)*param_3,(float)(longlong)param_3[1],fVar17,fVar15,fVar12,uVar2);
  iVar11 = *(int *)(param_2 + 0x24);
  fVar19 = fVar15 * 0.5;
  if ((int)((uint)(fVar17 * 0.5 < fVar15 * 0.5) << 0x1f) < 0) {
    fVar19 = fVar17 * 0.5;
  }
  fVar17 = (float)(longlong)iVar11;
  if (fVar17 < fVar19 != (NAN(fVar17) || NAN(fVar19))) {
    iVar7 = *param_3;
    iVar9 = param_3[1];
    uVar6 = (uint)*(byte *)(param_2 + 0x29);
    fVar15 = fVar12 - fVar17;
    if ((uVar6 & 0x1f) == 0xf) {
      if ((int)((uint)(fVar15 < 0.0) << 0x1f) < 0) {
        fVar15 = 0.0;
      }
      FUN_0c098e70((float)(longlong)(iVar7 + iVar11),(float)(longlong)(iVar9 + iVar11),
                   (float)(longlong)(iVar10 + iVar11 * -2),(float)(longlong)(iVar1 + iVar11 * -2),
                   fVar15,uVar2);
    }
    else {
      if (0 < *(int *)(param_2 + 0x1c)) {
        FUN_0c097e30(uVar2,3);
        FUN_0c097f30(uVar2,0);
        fVar25 = (float)(longlong)iVar7;
        fVar26 = (float)(longlong)iVar9;
        fVar23 = (float)(longlong)(iVar10 + iVar7);
        fVar24 = (float)(longlong)(iVar1 + iVar9);
        fVar19 = fVar12 + fVar25;
        fVar20 = fVar12 + fVar26;
        fVar21 = fVar23 - fVar12;
        fVar22 = fVar24 - fVar12;
        iVar10 = (iVar10 + iVar7) - iVar11;
        iVar1 = (iVar1 + iVar9) - iVar11;
        if (fVar15 <= 0.0) {
          uVar6 = (uint)*(byte *)(param_2 + 0x29);
          if ((int)(uVar6 << 0x1f) < 0) {
            fVar12 = (float)(longlong)iVar1;
            FUN_0c098048(fVar25,fVar12,uVar2);
            t1CF(fVar23,fVar12,uVar2);
            t1CF(fVar23,fVar22,uVar2);
            FUN_0c099290(fVar23,fVar22,fVar21,fVar22,fVar21,fVar24,uVar2);
            t1CF(fVar19,fVar24,uVar2);
            FUN_0c099290(fVar19,fVar24,fVar19,fVar22,fVar25,fVar22,uVar2);
            RFIF0F(uVar2);
            uVar6 = (uint)*(byte *)(param_2 + 0x29);
          }
          uVar6 = uVar6 & 0x1f;
          if ((int)(uVar6 << 0x1e) < 0) {
            fVar12 = (float)(longlong)(iVar9 + iVar11);
            FUN_0c098048(fVar25,fVar12,uVar2);
            t1CF(fVar25,fVar20,uVar2);
            FUN_0c099290(fVar25,fVar20,fVar19,fVar20,fVar19,fVar26,uVar2);
            t1CF(fVar21,fVar26,uVar2);
            FUN_0c099290(fVar21,fVar26,fVar21,fVar20,fVar23,fVar20,uVar2);
            t1CF(fVar23,fVar12,uVar2);
            RFIF0F(uVar2);
            uVar6 = *(byte *)(param_2 + 0x29) & 0x1f;
          }
          if ((int)(uVar6 << 0x1d) < 0) {
            fVar12 = (float)(longlong)(iVar7 + iVar11);
            FUN_0c098048(fVar12,fVar26,uVar2);
            t1CF(fVar12,fVar24,uVar2);
            t1CF(fVar19,fVar24,uVar2);
            FUN_0c099290(fVar19,fVar24,fVar19,fVar22,fVar25,fVar22,uVar2);
            t1CF(fVar25,fVar20,uVar2);
            FUN_0c099290(fVar25,fVar20,fVar19,fVar20,fVar19,fVar26,uVar2);
            RFIF0F(uVar2);
            uVar6 = *(byte *)(param_2 + 0x29) & 0x1f;
          }
          if ((int)(uVar6 << 0x1c) < 0) {
            fVar12 = (float)(longlong)iVar10;
            FUN_0c098048(fVar12,fVar26,uVar2);
            t1CF(fVar21,fVar26,uVar2);
            FUN_0c099290(fVar21,fVar26,fVar21,fVar20,fVar23,fVar20,uVar2);
            t1CF(fVar23,fVar22,uVar2);
            FUN_0c099290(fVar23,fVar22,fVar21,fVar22,fVar21,fVar24,uVar2);
            t1CF(fVar12,fVar24,uVar2);
            RFIF0F(uVar2);
          }
        }
        else {
          fVar17 = fVar17 * (-fVar17 + fVar12 * 2.0);
          if ((int)((uint)(fVar17 < 0.0) << 0x1f) < 0) {
            fVar17 = (float)func_0x0c0c78b0(fVar17);
          }
          else {
            fVar17 = SQRT(fVar17);
          }
          fVar15 = (float)func_0x0c0c7c88(fVar15 / fVar12);
          fVar18 = (float)(longlong)(iVar9 + iVar11);
          fVar15 = fVar15 * 57.29578;
          fVar14 = (float)(longlong)iVar10;
          uVar6 = (uint)*(byte *)(param_2 + 0x29);
          fVar16 = (float)(longlong)(iVar7 + iVar11);
          fVar13 = (float)(longlong)iVar1;
          fVar27 = 90.0 - fVar15;
          if ((int)(uVar6 << 0x1f) < 0) {
            FUN_0c098048(fVar19 - fVar17,fVar13,uVar2);
            t1CF(fVar17 + fVar21,fVar13,uVar2);
            FUN_0c099634(fVar21,fVar22,fVar12,fVar27,fVar15,uVar2,0);
            t1CF(fVar19,fVar24,uVar2);
            FUN_0c099634(fVar19,fVar22,fVar12,0x42b40000,fVar15,uVar2,0);
            RFIF0F(uVar2);
            uVar6 = (uint)*(byte *)(param_2 + 0x29);
          }
          uVar6 = uVar6 & 0x1f;
          if ((int)(uVar6 << 0x1e) < 0) {
            FUN_0c098048(fVar19 - fVar17,fVar18,uVar2);
            FUN_0c099634(fVar19,fVar20,fVar12,270.0 - fVar15,fVar15,uVar2,0);
            t1CF(fVar21,fVar26,uVar2);
            FUN_0c099634(fVar21,fVar20,fVar12,0x43870000,fVar15,uVar2,0);
            RFIF0F(uVar2);
            uVar6 = *(byte *)(param_2 + 0x29) & 0x1f;
          }
          if ((int)(uVar6 << 0x1d) < 0) {
            FUN_0c098048(fVar16,fVar20 - fVar17,uVar2);
            t1CF(fVar16,fVar17 + fVar22,uVar2);
            FUN_0c099634(fVar19,fVar22,fVar12,fVar27 + 90.0,fVar15,uVar2,0);
            t1CF(fVar25,fVar20,uVar2);
            FUN_0c099634(fVar19,fVar20,fVar12,0x43340000,fVar15,uVar2,0);
            RFIF0F(uVar2);
            uVar6 = (uint)*(byte *)(param_2 + 0x29);
            if ((int)(uVar6 << 0x1c) < 0) goto LAB_0c09354e;
            if ((uVar6 & 6) == 6) goto LAB_0c0935bc;
            if ((uVar6 & 5) != 5) goto LAB_0c0931c8;
LAB_0c093722:
            FUN_0c098048(fVar19,fVar24,uVar2);
            FUN_0c099290(fVar19,fVar24,fVar19,fVar22,fVar25,fVar22,uVar2);
            t1CF(fVar16,fVar22,uVar2);
            FUN_0c099290(fVar16,fVar22,fVar19,fVar22,fVar19,fVar13,uVar2);
            RFIF0F(uVar2);
            uVar6 = *(byte *)(param_2 + 0x29) & 0x1f;
          }
          else {
            if ((int)(uVar6 << 0x1c) < 0) {
LAB_0c09354e:
              FUN_0c098048(fVar14,fVar20 - fVar17,uVar2);
              FUN_0c099634(fVar21,fVar20,fVar12,fVar27 + 270.0,fVar15,uVar2,0);
              t1CF(fVar23,fVar22,uVar2);
              FUN_0c099634(fVar21,fVar22,fVar12,0,fVar15,uVar2,0);
              RFIF0F(uVar2);
              uVar8 = (uint)*(byte *)(param_2 + 0x29);
              if ((uVar8 & 6) == 6) {
LAB_0c0935bc:
                FUN_0c098048(fVar25,fVar20,uVar2);
                FUN_0c099290(fVar25,fVar20,fVar19,fVar20,fVar19,fVar26,uVar2);
                t1CF(fVar19,fVar18,uVar2);
                FUN_0c099290(fVar19,fVar18,fVar19,fVar20,fVar16,fVar20,uVar2);
                RFIF0F(uVar2);
                uVar8 = (uint)*(byte *)(param_2 + 0x29);
              }
              uVar6 = uVar8 & 0x1f;
              if ((uVar8 & 10) == 10) {
                FUN_0c098048(fVar21,fVar26,uVar2);
                FUN_0c099290(fVar21,fVar26,fVar21,fVar20,fVar23,fVar20,uVar2);
                t1CF(fVar14,fVar20,uVar2);
                FUN_0c099290(fVar14,fVar20,fVar21,fVar20,fVar21,fVar18,uVar2);
                RFIF0F(uVar2);
                uVar6 = *(byte *)(param_2 + 0x29) & 0x1f;
              }
            }
            if ((uVar6 & 5) == 5) goto LAB_0c093722;
          }
          if ((uVar6 & 9) == 9) {
            FUN_0c098048(fVar23,fVar22,uVar2);
            FUN_0c099290(fVar23,fVar22,fVar21,fVar22,fVar21,fVar24,uVar2);
            t1CF(fVar21,fVar13,uVar2);
            FUN_0c099290(fVar21,fVar13,fVar21,fVar22,fVar14,fVar22,uVar2);
            RFIF0F(uVar2);
          }
        }
LAB_0c0931c8:
        uVar5 = 0x1901;
        uStack_ac = 0x1901;
        goto LAB_0c0931d0;
      }
      uVar8 = uVar6 & 0x1f;
      if ((int)(uVar6 << 0x1e) < 0) {
        iVar1 = iVar1 - iVar11;
        iVar9 = iVar9 + iVar11;
      }
      if ((int)(uVar8 << 0x1d) < 0) {
        iVar10 = iVar10 - iVar11;
        iVar7 = iVar7 + iVar11;
      }
      if ((int)(uVar8 << 0x1f) < 0) {
        iVar1 = iVar1 - iVar11;
      }
      if ((int)(uVar8 << 0x1c) < 0) {
        iVar10 = iVar10 - iVar11;
      }
      FUN_0c098e70((float)(longlong)iVar7,(float)(longlong)iVar9,(float)(longlong)iVar10,
                   (float)(longlong)iVar1,0,uVar2);
    }
  }
  uVar5 = 0x1900;
  uStack_ac = 0x1900;
LAB_0c0931d0:
  FUN_0c098a78(uVar2);
  uStack_98 = *(undefined4 *)(param_1 + 0xe8);
  uStack_94 = *(undefined4 *)(param_1 + 0xec);
  uStack_90 = *(undefined4 *)(param_1 + 0xf0);
  uStack_8c = *(undefined4 *)(param_1 + 0xf4);
  uStack_88 = *(undefined4 *)(param_1 + 0xf8);
  uStack_84 = *(undefined4 *)(param_1 + 0xfc);
  uStack_80 = *(undefined4 *)(param_1 + 0x100);
  uStack_7c = *(undefined4 *)(param_1 + 0x104);
  uStack_78 = *(undefined4 *)(param_1 + 0x108);
  uStack_74 = *(undefined4 *)(param_1 + 0x10c);
  uStack_70 = *(undefined4 *)(param_1 + 0x110);
  uStack_6c = *(undefined4 *)(param_1 + 0x114);
  uVar3 = FUN_0c097e68(uVar2);
  uVar4 = FUN_0c09bb78(*(undefined4 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x28),1);
  iVar1 = func_0x0c0c8070(param_1 + 0x38,uVar3,uVar5,&uStack_98,1,uVar4);
  if (iVar1 != 0) {
    FUN_0c0a9fa0(3,0x2cb356a8,0xc2,0x2cce0ae4,0x2cb357d8,iVar1);
    FUN_0c09a7c8(iVar1);
    FUN_0c09b05c(param_1 + 0x38);
    FUN_0c09ae28(uVar3);
    FUN_0c0a9fa0(3,0x2cb356a8,0xcd,0x2cce0ae4,0x2cb35790,uStack_ac);
    FUN_0c09b128(&uStack_98);
    FUN_0c0a9fa0(3,0x2cb356a8,0xcf,0x2cce0ae4,0x2cb357a4,1);
    FUN_0c09b194(uVar4);
  }
  FUN_0c097ddc(param_1,uVar2);
  return;
}



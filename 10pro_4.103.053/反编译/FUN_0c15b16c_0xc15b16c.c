// FUN_0c15b16c @ 0xc15b16c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c15b16c(int param_1,int param_2,int *param_3)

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
  iVar1 = FUN_0c172e1c(auStack_a8,param_3,*(undefined4 *)(param_1 + 8));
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
  uVar2 = FUN_0c161518(param_1,3);
  if (*(int *)(param_2 + 0x1c) == 0) {
    uVar5 = 3;
  }
  else {
    uVar5 = 0;
  }
  FUN_0c1616e8(uVar2,uVar5);
  FUN_0c161648(uVar2,auStack_a8);
  FUN_0c162628((float)(longlong)*param_3,(float)(longlong)param_3[1],fVar17,fVar15,fVar12,uVar2);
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
      FUN_0c162628((float)(longlong)(iVar7 + iVar11),(float)(longlong)(iVar9 + iVar11),
                   (float)(longlong)(iVar10 + iVar11 * -2),(float)(longlong)(iVar1 + iVar11 * -2),
                   fVar15,uVar2);
    }
    else {
      if (0 < *(int *)(param_2 + 0x1c)) {
        FUN_0c1615e8(uVar2,3);
        FUN_0c1616e8(uVar2,0);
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
            FUN_0c161800(fVar25,fVar12,uVar2);
            FUN_0c1619cc(fVar23,fVar12,uVar2);
            FUN_0c1619cc(fVar23,fVar22,uVar2);
            FUN_0c162a4c(fVar23,fVar22,fVar21,fVar22,fVar21,fVar24,uVar2);
            FUN_0c1619cc(fVar19,fVar24,uVar2);
            FUN_0c162a4c(fVar19,fVar24,fVar19,fVar22,fVar25,fVar22,uVar2);
            FUN_0c162154(uVar2);
            uVar6 = (uint)*(byte *)(param_2 + 0x29);
          }
          uVar6 = uVar6 & 0x1f;
          if ((int)(uVar6 << 0x1e) < 0) {
            fVar12 = (float)(longlong)(iVar9 + iVar11);
            FUN_0c161800(fVar25,fVar12,uVar2);
            FUN_0c1619cc(fVar25,fVar20,uVar2);
            FUN_0c162a4c(fVar25,fVar20,fVar19,fVar20,fVar19,fVar26,uVar2);
            FUN_0c1619cc(fVar21,fVar26,uVar2);
            FUN_0c162a4c(fVar21,fVar26,fVar21,fVar20,fVar23,fVar20,uVar2);
            FUN_0c1619cc(fVar23,fVar12,uVar2);
            FUN_0c162154(uVar2);
            uVar6 = *(byte *)(param_2 + 0x29) & 0x1f;
          }
          if ((int)(uVar6 << 0x1d) < 0) {
            fVar12 = (float)(longlong)(iVar7 + iVar11);
            FUN_0c161800(fVar12,fVar26,uVar2);
            FUN_0c1619cc(fVar12,fVar24,uVar2);
            FUN_0c1619cc(fVar19,fVar24,uVar2);
            FUN_0c162a4c(fVar19,fVar24,fVar19,fVar22,fVar25,fVar22,uVar2);
            FUN_0c1619cc(fVar25,fVar20,uVar2);
            FUN_0c162a4c(fVar25,fVar20,fVar19,fVar20,fVar19,fVar26,uVar2);
            FUN_0c162154(uVar2);
            uVar6 = *(byte *)(param_2 + 0x29) & 0x1f;
          }
          if ((int)(uVar6 << 0x1c) < 0) {
            fVar12 = (float)(longlong)iVar10;
            FUN_0c161800(fVar12,fVar26,uVar2);
            FUN_0c1619cc(fVar21,fVar26,uVar2);
            FUN_0c162a4c(fVar21,fVar26,fVar21,fVar20,fVar23,fVar20,uVar2);
            FUN_0c1619cc(fVar23,fVar22,uVar2);
            FUN_0c162a4c(fVar23,fVar22,fVar21,fVar22,fVar21,fVar24,uVar2);
            FUN_0c1619cc(fVar12,fVar24,uVar2);
            FUN_0c162154(uVar2);
          }
        }
        else {
          fVar17 = fVar17 * (-fVar17 + fVar12 * 2.0);
          if ((int)((uint)(fVar17 < 0.0) << 0x1f) < 0) {
            fVar17 = (float)func_0x0c195aec(fVar17);
          }
          else {
            fVar17 = SQRT(fVar17);
          }
          fVar15 = (float)func_0x0c195c74(fVar15 / fVar12);
          fVar18 = (float)(longlong)(iVar9 + iVar11);
          fVar15 = fVar15 * 57.29578;
          fVar14 = (float)(longlong)iVar10;
          uVar6 = (uint)*(byte *)(param_2 + 0x29);
          fVar16 = (float)(longlong)(iVar7 + iVar11);
          fVar13 = (float)(longlong)iVar1;
          fVar27 = 90.0 - fVar15;
          if ((int)(uVar6 << 0x1f) < 0) {
            FUN_0c161800(fVar19 - fVar17,fVar13,uVar2);
            FUN_0c1619cc(fVar17 + fVar21,fVar13,uVar2);
            FUN_0c162df0(fVar21,fVar22,fVar12,fVar27,fVar15,uVar2,0);
            FUN_0c1619cc(fVar19,fVar24,uVar2);
            FUN_0c162df0(fVar19,fVar22,fVar12,0x42b40000,fVar15,uVar2,0);
            FUN_0c162154(uVar2);
            uVar6 = (uint)*(byte *)(param_2 + 0x29);
          }
          uVar6 = uVar6 & 0x1f;
          if ((int)(uVar6 << 0x1e) < 0) {
            FUN_0c161800(fVar19 - fVar17,fVar18,uVar2);
            FUN_0c162df0(fVar19,fVar20,fVar12,270.0 - fVar15,fVar15,uVar2,0);
            FUN_0c1619cc(fVar21,fVar26,uVar2);
            FUN_0c162df0(fVar21,fVar20,fVar12,0x43870000,fVar15,uVar2,0);
            FUN_0c162154(uVar2);
            uVar6 = *(byte *)(param_2 + 0x29) & 0x1f;
          }
          if ((int)(uVar6 << 0x1d) < 0) {
            FUN_0c161800(fVar16,fVar20 - fVar17,uVar2);
            FUN_0c1619cc(fVar16,fVar17 + fVar22,uVar2);
            FUN_0c162df0(fVar19,fVar22,fVar12,fVar27 + 90.0,fVar15,uVar2,0);
            FUN_0c1619cc(fVar25,fVar20,uVar2);
            FUN_0c162df0(fVar19,fVar20,fVar12,0x43340000,fVar15,uVar2,0);
            FUN_0c162154(uVar2);
            uVar6 = (uint)*(byte *)(param_2 + 0x29);
            if ((int)(uVar6 << 0x1c) < 0) goto LAB_0c15b766;
            if ((uVar6 & 6) == 6) goto LAB_0c15b7d4;
            if ((uVar6 & 5) != 5) goto LAB_0c15b378;
LAB_0c15b93a:
            FUN_0c161800(fVar19,fVar24,uVar2);
            FUN_0c162a4c(fVar19,fVar24,fVar19,fVar22,fVar25,fVar22,uVar2);
            FUN_0c1619cc(fVar16,fVar22,uVar2);
            FUN_0c162a4c(fVar16,fVar22,fVar19,fVar22,fVar19,fVar13,uVar2);
            FUN_0c162154(uVar2);
            uVar6 = *(byte *)(param_2 + 0x29) & 0x1f;
          }
          else {
            if ((int)(uVar6 << 0x1c) < 0) {
LAB_0c15b766:
              FUN_0c161800(fVar14,fVar20 - fVar17,uVar2);
              FUN_0c162df0(fVar21,fVar20,fVar12,fVar27 + 270.0,fVar15,uVar2,0);
              FUN_0c1619cc(fVar23,fVar22,uVar2);
              FUN_0c162df0(fVar21,fVar22,fVar12,0,fVar15,uVar2,0);
              FUN_0c162154(uVar2);
              uVar8 = (uint)*(byte *)(param_2 + 0x29);
              if ((uVar8 & 6) == 6) {
LAB_0c15b7d4:
                FUN_0c161800(fVar25,fVar20,uVar2);
                FUN_0c162a4c(fVar25,fVar20,fVar19,fVar20,fVar19,fVar26,uVar2);
                FUN_0c1619cc(fVar19,fVar18,uVar2);
                FUN_0c162a4c(fVar19,fVar18,fVar19,fVar20,fVar16,fVar20,uVar2);
                FUN_0c162154(uVar2);
                uVar8 = (uint)*(byte *)(param_2 + 0x29);
              }
              uVar6 = uVar8 & 0x1f;
              if ((uVar8 & 10) == 10) {
                FUN_0c161800(fVar21,fVar26,uVar2);
                FUN_0c162a4c(fVar21,fVar26,fVar21,fVar20,fVar23,fVar20,uVar2);
                FUN_0c1619cc(fVar14,fVar20,uVar2);
                FUN_0c162a4c(fVar14,fVar20,fVar21,fVar20,fVar21,fVar18,uVar2);
                FUN_0c162154(uVar2);
                uVar6 = *(byte *)(param_2 + 0x29) & 0x1f;
              }
            }
            if ((uVar6 & 5) == 5) goto LAB_0c15b93a;
          }
          if ((uVar6 & 9) == 9) {
            FUN_0c161800(fVar23,fVar22,uVar2);
            FUN_0c162a4c(fVar23,fVar22,fVar21,fVar22,fVar21,fVar24,uVar2);
            FUN_0c1619cc(fVar21,fVar13,uVar2);
            FUN_0c162a4c(fVar21,fVar13,fVar21,fVar22,fVar14,fVar22,uVar2);
            FUN_0c162154(uVar2);
          }
        }
LAB_0c15b378:
        uVar5 = 0x1901;
        uStack_ac = 0x1901;
        goto LAB_0c15b380;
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
      FUN_0c162628((float)(longlong)iVar7,(float)(longlong)iVar9,(float)(longlong)iVar10,
                   (float)(longlong)iVar1,0,uVar2);
    }
  }
  uVar5 = 0x1900;
  uStack_ac = 0x1900;
LAB_0c15b380:
  FUN_0c162230(uVar2);
  uStack_98 = *(undefined4 *)(param_1 + 0x1a0);
  uStack_94 = *(undefined4 *)(param_1 + 0x1a4);
  uStack_90 = *(undefined4 *)(param_1 + 0x1a8);
  uStack_8c = *(undefined4 *)(param_1 + 0x1ac);
  uStack_88 = *(undefined4 *)(param_1 + 0x1b0);
  uStack_84 = *(undefined4 *)(param_1 + 0x1b4);
  uStack_80 = *(undefined4 *)(param_1 + 0x1b8);
  uStack_7c = *(undefined4 *)(param_1 + 0x1bc);
  uStack_78 = *(undefined4 *)(param_1 + 0x1c0);
  uStack_74 = *(undefined4 *)(param_1 + 0x1c4);
  uStack_70 = *(undefined4 *)(param_1 + 0x1c8);
  uStack_6c = *(undefined4 *)(param_1 + 0x1cc);
  uVar3 = FUN_0c161620(uVar2);
  uVar4 = FUN_0c165564(*(undefined4 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x28),1);
  iVar10 = param_1 + 0x40;
  iVar1 = FUN_0c165cd0();
  if (iVar1 != 0) {
    FUN_0c175ce8(4,0x2cbdb4c0,0xf9,0x2cd817a4,0x2cbdb694);
    FUN_0c164b08(iVar10);
    FUN_0c1648c8(uVar3);
    FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd817a4,_FUN_0c15b658,uStack_ac);
    FUN_0c164bd4(&uStack_98);
    FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd817a4,_FUN_0c15b660,1);
    FUN_0c164c40(uVar4);
  }
  iVar1 = func_0x0c19640c(iVar10,uVar3,uVar5,&uStack_98,1,uVar4);
  if (iVar1 != 0) {
    FUN_0c175ce8(3,0x2cbdb4c0,0xf9,0x2cd817a4,0x2cbdb6e4,iVar1);
    FUN_0c164264(iVar1);
    FUN_0c164b08(iVar10);
    FUN_0c1648c8(uVar3);
    FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd817a4,_FUN_0c15b658,uStack_ac);
    FUN_0c164bd4(&uStack_98);
    FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd817a4,_FUN_0c15b660,1);
    FUN_0c164c40(uVar4);
  }
  FUN_0c161594(param_1,uVar2);
  return;
}



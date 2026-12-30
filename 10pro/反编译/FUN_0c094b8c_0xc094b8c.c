// FUN_0c094b8c @ 0xc094b8c  (thumb)

void FUN_0c094b8c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float in_s14;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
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
  
  if (*(byte *)(param_2 + 0x3c) < 3) {
    return;
  }
  iVar4 = *(int *)(param_2 + 0x30);
  if (iVar4 != 0) {
    fVar11 = *(float *)(param_2 + 0x1c);
    fVar10 = *(float *)(param_2 + 0x24);
    fVar20 = *(float *)(param_2 + 0x20);
    fVar18 = *(float *)(param_2 + 0x28);
    if (fVar11 == fVar10) {
      if (fVar20 == fVar18) {
        return;
      }
      fVar8 = (float)FixedToFP(iVar4,0x20,0x20,1,0,0);
      iStack_a8 = (int)(fVar10 - fVar8);
      in_s14 = fVar10;
    }
    else {
      fVar8 = (float)FixedToFP(iVar4,0x20,0x20,1,0,0);
      if (fVar10 <= fVar11) {
        if (fVar11 != fVar10) {
          in_s14 = fVar11;
        }
        iStack_a8 = (int)(fVar10 - fVar8);
        if (fVar11 == fVar10) {
          in_s14 = fVar10;
        }
      }
      else {
        iStack_a8 = (int)(fVar11 - fVar8);
        in_s14 = fVar10;
      }
    }
    iStack_a0 = (int)(in_s14 + fVar8);
    fVar12 = fVar18;
    fVar9 = fVar20;
    if ((fVar18 <= fVar20) && (fVar12 = fVar20, fVar9 = fVar18, fVar20 == fVar18)) {
      fVar12 = fVar18;
    }
    iStack_a4 = (int)(fVar9 - fVar8);
    iStack_9c = (int)(fVar12 + fVar8);
    iVar4 = FUN_0c0a7814(&iStack_a8,&iStack_a8,*(undefined4 *)(param_1 + 8));
    if (iVar4 != 0) {
      iVar4 = *(int *)(param_2 + 0x34);
      fVar13 = fVar18 - fVar20;
      fVar12 = fVar10 - fVar11;
      iVar6 = iVar4 + *(int *)(param_2 + 0x38);
      fVar8 = (float)FUN_0c097b38(fVar13 * fVar13 + fVar12 * fVar12);
      fVar19 = (float)(longlong)*(int *)(param_2 + 0x30) * fVar13 * fVar8 * 0.5;
      fVar9 = (float)(longlong)*(int *)(param_2 + 0x30) * fVar12 * fVar8 * 0.5;
      if ((iVar4 == 0) ||
         (fVar15 = (float)(longlong)iVar6, -1 < (int)((uint)(fVar15 * fVar8 < 1.0) << 0x1f))) {
        iVar7 = 0;
      }
      else {
        iVar7 = (int)(((1.0 / fVar8 + fVar15) - 1.0) / fVar15);
      }
      uVar1 = FUN_0c097d60(param_1,3);
      FUN_0c097e90(uVar1,&iStack_a8);
      fVar15 = fVar11 + fVar19;
      fVar14 = fVar20 - fVar9;
      FUN_0c098048(fVar15,fVar14,uVar1);
      fVar16 = fVar11 - fVar19;
      fVar17 = fVar20 + fVar9;
      if ((int)((uint)*(byte *)(param_2 + 0x3d) << 0x1d) < 0) {
        FUN_0c099290(fVar15,fVar14,fVar11,fVar20,fVar11 - fVar9,fVar20 - fVar19,uVar1);
        FUN_0c099290(fVar11 - fVar9,fVar20 - fVar19,fVar11,fVar20,fVar16,fVar17,uVar1);
      }
      else {
        t1CF(fVar16,fVar17,uVar1);
      }
      t1CF(fVar10 - fVar19,fVar18 + fVar9,uVar1);
      if ((int)((uint)*(byte *)(param_2 + 0x3d) << 0x1c) < 0) {
        FUN_0c099290(fVar10 - fVar19,fVar18 + fVar9,fVar10,fVar18,fVar10 + fVar9,fVar18 + fVar19,
                     uVar1);
        FUN_0c099290(fVar10 + fVar9,fVar18 + fVar19,fVar10,fVar18,fVar10 + fVar19,fVar18 - fVar9,
                     uVar1);
      }
      else {
        t1CF(fVar10 + fVar19,fVar18 - fVar9,uVar1);
      }
      t1CF(fVar15,fVar14,uVar1);
      if (0 < iVar7) {
        iVar5 = 0;
        do {
          fVar11 = (float)(longlong)iVar4 * fVar12;
          fVar10 = (float)(longlong)iVar4 * fVar13;
          fVar18 = fVar16 + fVar11 * fVar8;
          fVar20 = fVar17 + fVar10 * fVar8;
          FUN_0c098048(fVar18,fVar20,uVar1);
          iVar5 = iVar5 + 1;
          t1CF(fVar15 + fVar11 * fVar8,fVar14 + fVar10 * fVar8,uVar1);
          fVar11 = (float)(longlong)iVar5 * fVar12 * (float)(longlong)iVar6;
          fVar10 = (float)(longlong)iVar5 * fVar13 * (float)(longlong)iVar6;
          t1CF(fVar15 + fVar11 * fVar8,fVar14 + fVar10 * fVar8,uVar1);
          t1CF(fVar16 + fVar11 * fVar8,fVar17 + fVar10 * fVar8,uVar1);
          t1CF(fVar18,fVar20,uVar1);
          iVar4 = iVar4 + iVar6;
        } while (iVar5 != iVar7);
      }
      FUN_0c098a78(uVar1);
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
      uVar2 = FUN_0c097e68(uVar1);
      uVar3 = FUN_0c09bb78(*(undefined4 *)(param_2 + 0x2c),*(undefined1 *)(param_2 + 0x3c),1);
      iVar4 = func_0x0c0c8070(param_1 + 0x38,uVar2,0x1900,&uStack_98,1,uVar3);
      if (iVar4 != 0) {
        FUN_0c0a9fa0(3,0x2cb356a8,0xc2,0x2cce0bd4,0x2cb357d8,iVar4);
        FUN_0c09a7c8(iVar4);
        FUN_0c09b05c(param_1 + 0x38);
        FUN_0c09ae28(uVar2);
        FUN_0c0a9fa0(3,0x2cb356a8,0xcd,0x2cce0bd4,0x2cb35790,0x1900);
        FUN_0c09b128(&uStack_98);
        FUN_0c0a9fa0(3,0x2cb356a8,0xcf,0x2cce0bd4,0x2cb357a4,1);
        FUN_0c09b194(uVar3);
      }
      FUN_0c097ddc(param_1,uVar1);
    }
  }
  return;
}



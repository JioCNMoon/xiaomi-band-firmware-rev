// FUN_0c094ba2 @ 0xc094ba2  (thumb)

void FUN_0c094ba2(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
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
  int iStack00000018;
  int iStack0000001c;
  int iStack00000020;
  int iStack00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  
  if (param_4 != 0) {
    fVar11 = *(float *)(param_2 + 0x1c);
    fVar10 = *(float *)(param_2 + 0x24);
    fVar20 = *(float *)(param_2 + 0x20);
    fVar18 = *(float *)(param_2 + 0x28);
    if (fVar11 == fVar10) {
      if (fVar20 == fVar18) {
        return;
      }
      fVar8 = (float)FixedToFP(param_4,0x20,0x20,1,0,0);
      iStack00000018 = (int)(fVar10 - fVar8);
      in_s14 = fVar10;
    }
    else {
      fVar8 = (float)FixedToFP(param_4,0x20,0x20,1,0,0);
      if (fVar10 <= fVar11) {
        if (fVar11 != fVar10) {
          in_s14 = fVar11;
        }
        iStack00000018 = (int)(fVar10 - fVar8);
        if (fVar11 == fVar10) {
          in_s14 = fVar10;
        }
      }
      else {
        iStack00000018 = (int)(fVar11 - fVar8);
        in_s14 = fVar10;
      }
    }
    iStack00000020 = (int)(in_s14 + fVar8);
    fVar12 = fVar18;
    fVar9 = fVar20;
    if ((fVar18 <= fVar20) && (fVar12 = fVar20, fVar9 = fVar18, fVar20 == fVar18)) {
      fVar12 = fVar18;
    }
    iStack0000001c = (int)(fVar9 - fVar8);
    iStack00000024 = (int)(fVar12 + fVar8);
    iVar1 = FUN_0c0a7814(&stack0x00000018,&stack0x00000018,*(undefined4 *)(param_1 + 8));
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_2 + 0x34);
      fVar13 = fVar18 - fVar20;
      fVar12 = fVar10 - fVar11;
      iVar6 = iVar1 + *(int *)(param_2 + 0x38);
      fVar8 = (float)FUN_0c097b38(fVar13 * fVar13 + fVar12 * fVar12);
      fVar19 = (float)(longlong)*(int *)(param_2 + 0x30) * fVar13 * fVar8 * 0.5;
      fVar9 = (float)(longlong)*(int *)(param_2 + 0x30) * fVar12 * fVar8 * 0.5;
      if ((iVar1 == 0) ||
         (fVar15 = (float)(longlong)iVar6, -1 < (int)((uint)(fVar15 * fVar8 < 1.0) << 0x1f))) {
        iVar7 = 0;
      }
      else {
        iVar7 = (int)(((1.0 / fVar8 + fVar15) - 1.0) / fVar15);
      }
      uVar2 = FUN_0c097d60(param_1,3);
      FUN_0c097e90(uVar2,&stack0x00000018);
      fVar15 = fVar11 + fVar19;
      fVar14 = fVar20 - fVar9;
      FUN_0c098048(fVar15,fVar14,uVar2);
      fVar16 = fVar11 - fVar19;
      fVar17 = fVar20 + fVar9;
      if ((int)((uint)*(byte *)(param_2 + 0x3d) << 0x1d) < 0) {
        FUN_0c099290(fVar15,fVar14,fVar11,fVar20,fVar11 - fVar9,fVar20 - fVar19,uVar2);
        FUN_0c099290(fVar11 - fVar9,fVar20 - fVar19,fVar11,fVar20,fVar16,fVar17,uVar2);
      }
      else {
        t1CF(fVar16,fVar17,uVar2);
      }
      t1CF(fVar10 - fVar19,fVar18 + fVar9,uVar2);
      if ((int)((uint)*(byte *)(param_2 + 0x3d) << 0x1c) < 0) {
        FUN_0c099290(fVar10 - fVar19,fVar18 + fVar9,fVar10,fVar18,fVar10 + fVar9,fVar18 + fVar19,
                     uVar2);
        FUN_0c099290(fVar10 + fVar9,fVar18 + fVar19,fVar10,fVar18,fVar10 + fVar19,fVar18 - fVar9,
                     uVar2);
      }
      else {
        t1CF(fVar10 + fVar19,fVar18 - fVar9,uVar2);
      }
      t1CF(fVar15,fVar14,uVar2);
      if (0 < iVar7) {
        iVar5 = 0;
        do {
          fVar11 = (float)(longlong)iVar1 * fVar12;
          fVar10 = (float)(longlong)iVar1 * fVar13;
          fVar18 = fVar16 + fVar11 * fVar8;
          fVar20 = fVar17 + fVar10 * fVar8;
          FUN_0c098048(fVar18,fVar20,uVar2);
          iVar5 = iVar5 + 1;
          t1CF(fVar15 + fVar11 * fVar8,fVar14 + fVar10 * fVar8,uVar2);
          fVar11 = (float)(longlong)iVar5 * fVar12 * (float)(longlong)iVar6;
          fVar10 = (float)(longlong)iVar5 * fVar13 * (float)(longlong)iVar6;
          t1CF(fVar15 + fVar11 * fVar8,fVar14 + fVar10 * fVar8,uVar2);
          t1CF(fVar16 + fVar11 * fVar8,fVar17 + fVar10 * fVar8,uVar2);
          t1CF(fVar18,fVar20,uVar2);
          iVar1 = iVar1 + iVar6;
        } while (iVar5 != iVar7);
      }
      FUN_0c098a78(uVar2);
      in_stack_00000028 = *(undefined4 *)(param_1 + 0xe8);
      in_stack_0000002c = *(undefined4 *)(param_1 + 0xec);
      in_stack_00000030 = *(undefined4 *)(param_1 + 0xf0);
      in_stack_00000034 = *(undefined4 *)(param_1 + 0xf4);
      in_stack_00000038 = *(undefined4 *)(param_1 + 0xf8);
      in_stack_0000003c = *(undefined4 *)(param_1 + 0xfc);
      in_stack_00000040 = *(undefined4 *)(param_1 + 0x100);
      in_stack_00000044 = *(undefined4 *)(param_1 + 0x104);
      in_stack_00000048 = *(undefined4 *)(param_1 + 0x108);
      in_stack_0000004c = *(undefined4 *)(param_1 + 0x10c);
      in_stack_00000050 = *(undefined4 *)(param_1 + 0x110);
      in_stack_00000054 = *(undefined4 *)(param_1 + 0x114);
      uVar3 = FUN_0c097e68(uVar2);
      uVar4 = FUN_0c09bb78(*(undefined4 *)(param_2 + 0x2c),*(undefined1 *)(param_2 + 0x3c),1);
      iVar1 = func_0x0c0c8070(param_1 + 0x38,uVar3,0x1900,&stack0x00000028);
      if (iVar1 != 0) {
        FUN_0c0a9fa0(3,0x2cb356a8,0xc2,0x2cce0bd4);
        FUN_0c09a7c8(iVar1);
        FUN_0c09b05c(param_1 + 0x38);
        FUN_0c09ae28(uVar3);
        FUN_0c0a9fa0(3,0x2cb356a8,0xcd,0x2cce0bd4);
        FUN_0c09b128(&stack0x00000028);
        FUN_0c0a9fa0(3,0x2cb356a8,0xcf,0x2cce0bd4);
        FUN_0c09b194(uVar4);
      }
      FUN_0c097ddc(param_1,uVar2);
    }
  }
  return;
}



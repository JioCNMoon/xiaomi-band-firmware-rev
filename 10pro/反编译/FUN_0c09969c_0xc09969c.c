// FUN_0c09969c @ 0xc09969c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c09969c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int unaff_r5;
  undefined4 unaff_r7;
  int unaff_r9;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar16;
  float fVar17;
  undefined8 unaff_d10;
  float fVar18;
  float unaff_s22;
  float fVar19;
  float fVar20;
  
  iVar1 = func_0x0c0c7dd8();
  fVar19 = -1.0;
  if (-1 < (int)((uint)((float)unaff_d8 < 0.0) << 0x1f)) {
    fVar19 = 1.0;
  }
  fVar11 = (float)func_0x0c0c7fc8();
  if ((int)((uint)(ABS(fVar11) < 1.1920929e-07) << 0x1f) < 0) {
    fVar11 = fVar19 * (float)((ulonglong)unaff_d8 >> 0x20);
  }
  fVar12 = (float)func_0x0c0c7a60();
  fVar13 = (float)func_0x0c0c7fb8();
  fVar17 = (float)unaff_d10;
  fVar18 = (float)((ulonglong)unaff_d10 >> 0x20);
  if (unaff_r9 == 0) {
    if (iVar1 < 1) {
      return;
    }
  }
  else {
    FUN_0c098048();
    t1CF(fVar12 * unaff_s22 + fVar17,fVar13 * unaff_s22 + fVar18);
    if (iVar1 < 1) goto LAB_0c09981e;
  }
  iVar10 = 0;
  fVar12 = fVar12 * unaff_s22;
  fVar13 = fVar13 * unaff_s22;
  do {
    fVar16 = fVar11;
    if (iVar10 != iVar1 + -1) {
      fVar16 = fVar19 * 1.5707964;
    }
    fVar16 = (float)((ulonglong)unaff_d9 >> 0x20) + fVar16;
    fVar14 = (float)func_0x0c0c7a60(fVar16);
    fVar15 = (float)func_0x0c0c7fb8(fVar16);
    fVar15 = fVar15 * unaff_s22;
    fVar14 = fVar14 * unaff_s22;
    unaff_d9 = CONCAT44(fVar16,fVar14);
    fVar16 = fVar13 * fVar13 + fVar12 * fVar12;
    fVar20 = fVar15 * fVar13 + fVar14 * fVar12 + fVar16;
    fVar16 = (fVar16 + fVar16) * fVar20;
    if ((int)((uint)(fVar16 < 0.0) << 0x1f) < 0) {
      fVar16 = (float)func_0x0c0c78b0();
    }
    else {
      fVar16 = SQRT(fVar16);
    }
    fVar16 = ((fVar16 - fVar20) / (-(fVar13 * fVar14) + fVar15 * fVar12)) * 1.3333334;
    iVar10 = iVar10 + 1;
    FUN_0c098660(fVar12 + -fVar16 * fVar13 + fVar17,fVar13 + fVar16 * fVar12 + fVar18,
                 fVar14 + fVar15 * fVar16 + fVar17,fVar15 + -fVar14 * fVar16 + fVar18,
                 fVar17 + fVar14,fVar18 + fVar15);
    fVar12 = fVar14;
    fVar13 = fVar15;
  } while (iVar10 < iVar1);
  if (unaff_r9 == 0) {
    return;
  }
LAB_0c09981e:
  iVar1 = *(int *)(unaff_r5 + 0x28);
  uVar8 = (uint)*(byte *)(unaff_r5 + 0x80);
  uVar2 = *(uint *)(unaff_r5 + 0x7c);
  uVar6 = iVar1 + 0x58 + uVar8;
  if (uVar2 < uVar6) {
    if (uVar8 < 0x80) {
      uVar8 = 0x80;
    }
    uVar5 = uVar8 * 3 >> 1;
    do {
      uVar3 = uVar2;
      if ((uVar2 == 0) &&
         ((uVar2 = uVar8, uVar6 <= uVar8 || (uVar3 = uVar5, uVar2 = uVar5, uVar6 <= uVar5)))) break;
      uVar2 = uVar3 * 3 >> 1;
    } while (uVar3 * 3 >> 1 < uVar6);
    *(uint *)(unaff_r5 + 0x7c) = uVar2;
    iVar4 = FUN_0c0adaa8();
    iVar10 = (iVar4 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(unaff_r5 + 0x2c) != 0) {
      FUN_0c0ada18(iVar10,*(int *)(unaff_r5 + 0x2c),*(undefined4 *)(unaff_r5 + 0x28));
    }
    if (*(int *)(unaff_r5 + 0x78) != 0) {
      FUN_0c0adae4();
    }
    iVar1 = *(int *)(unaff_r5 + 0x28);
    *(int *)(unaff_r5 + 0x2c) = iVar10;
    *(int *)(unaff_r5 + 0x78) = iVar4;
  }
  else {
    iVar10 = *(int *)(unaff_r5 + 0x2c);
  }
  uVar2 = (uint)*(byte *)(unaff_r5 + 0x11);
  if (uVar2 == 1) {
    *(ushort *)(iVar10 + iVar1) = (ushort)*(byte *)(unaff_r5 + 0x11);
    *(int *)(unaff_r5 + 0x28) = *(int *)(unaff_r5 + 0x28) + 2;
  }
  else if (uVar2 < 2) {
    *(undefined1 *)(iVar10 + iVar1) = 1;
    *(int *)(unaff_r5 + 0x28) = *(int *)(unaff_r5 + 0x28) + 1;
  }
  else {
    if (1 < uVar2 - 2) {
      uVar7 = 0x16f;
      puVar9 = (undefined4 *)0x2cce0f00;
      FUN_0c0a9fa0(3,0x2cb3641c);
      FUN_0c0a8480();
      *puVar9 = uVar7;
      puVar9[1] = ~uVar2 & 0x2cb36460;
      puVar9[2] = 0x2cb96a90;
      puVar9[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(undefined4 *)(iVar10 + iVar1) = 1;
    *(int *)(unaff_r5 + 0x28) = *(int *)(unaff_r5 + 0x28) + 4;
  }
  return;
}



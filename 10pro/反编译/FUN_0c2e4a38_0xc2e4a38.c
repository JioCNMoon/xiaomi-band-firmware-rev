// FUN_0c2e4a38 @ 0xc2e4a38  (thumb)

float FUN_0c2e4a38(float param_1)

{
  byte bVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *piVar8;
  int *unaff_r9;
  undefined1 unaff_r10;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float in_s15;
  undefined4 unaff_s16;
  undefined8 unaff_d9;
  float unaff_s20;
  
code_r0x0c2e4a38:
  param_1 = param_1 + in_s15;
  *(float *)(unaff_r7 + 0x40) = param_1;
LAB_0c2e4a40:
  if (NAN(param_1)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
LAB_0c2e4a4e:
  *(undefined1 *)(unaff_r7 + 0x3e) = uVar3;
  piVar8 = unaff_r9;
LAB_0c2e47e0:
  FUN_0c2dfac0(unaff_r4);
  FUN_0c2dfac0(unaff_r4);
  iVar6 = unaff_r4 + (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + unaff_r6) * 8;
  fVar14 = *(float *)(iVar6 + 0x20c);
  cVar5 = *(char *)(iVar6 + 0x210);
  if ((cVar5 == '\x03') || (cVar5 == '\0')) {
LAB_0c2e48c4:
    uVar2 = *(uint *)(unaff_r4 + 0x18) << 0x10;
    if ((*(uint *)(unaff_r4 + 0x18) & 0xe000) == 0) {
      uVar2 = *(int *)(unaff_r8 + 0x18) << 0x13;
    }
    if ((uVar2 >> 0x1d != 4) ||
       (FUN_0c2ddf04(unaff_r7 + 0x48,unaff_r4), *(char *)(unaff_r7 + 0x4c) == '\x03'))
    goto LAB_0c2e482a;
    FUN_0c2ddfe8(unaff_r7 + 0x50,unaff_r4);
    bVar1 = *(byte *)(unaff_r8 + 0x120);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
    uVar3 = *(undefined1 *)(unaff_r7 + 0x3e);
    uVar4 = *(undefined1 *)(unaff_r7 + 0x3f);
  }
  else {
    if (cVar5 == '\x01') {
      if ((!NAN(fVar14)) && ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0)) goto LAB_0c2e48c4;
    }
    else if (((cVar5 == '\x02') && (!NAN(fVar14))) &&
            (((int)((uint)(fVar14 < 0.0) << 0x1f) < 0 || (NAN(unaff_s20))))) goto LAB_0c2e48c4;
LAB_0c2e482a:
    bVar1 = *(byte *)(unaff_r8 + 0x120);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
    uVar3 = *(undefined1 *)(unaff_r7 + 0x3e);
    uVar4 = *(undefined1 *)(unaff_r7 + 0x3f);
  }
  FUN_0c2e33c4(uVar10,uVar12,unaff_s16,unaff_r4,bVar1 & 3,uVar3,uVar4);
  FUN_0c2ddcbc();
  fVar14 = (float)((ulonglong)unaff_d9 >> 0x20);
  if (*(int **)(unaff_r7 + 0x28) == piVar8) {
    return fVar14;
  }
  unaff_r9 = piVar8 + 1;
  unaff_r4 = *piVar8;
  fVar9 = (float)FUN_0c2dff98(*(undefined4 *)(unaff_r4 + 0x128),unaff_r4);
  fVar13 = *(float *)(*(int *)(unaff_r7 + 0x34) + 0x20);
  fVar11 = fVar9;
  if (!NAN(fVar13)) {
    if (fVar13 < 0.0) {
      fVar13 = (float)FUN_0c2de520();
      fVar13 = -(fVar13 * fVar9);
      if (fVar13 != 0.0) {
        fVar11 = *(float *)(*(int *)(unaff_r7 + 0x34) + 0xc);
        if (fVar11 != 0.0) {
          fVar13 = fVar13 * (*(float *)(*(int *)(unaff_r7 + 0x34) + 0x20) / fVar11);
        }
        goto LAB_0c2e49ac;
      }
    }
    else if ((fVar13 != 0.0) && (fVar13 = (float)FUN_0c2de4d8(), fVar13 != 0.0)) {
      fVar13 = (*(float *)(*(int *)(unaff_r7 + 0x34) + 0x20) /
               *(float *)(*(int *)(unaff_r7 + 0x34) + 8)) * fVar13;
LAB_0c2e49ac:
      uVar10 = FUN_0c2dff98(fVar9 + fVar13,unaff_r4);
      fVar11 = (float)FUN_0c2dea60(unaff_s16);
      fVar13 = (float)FUN_0c2debe0(unaff_s16,unaff_r4);
      fVar11 = (float)FUN_0c2dc5a0(uVar10,fVar13 + fVar11);
    }
  }
  fVar13 = (float)FUN_0c2dd720(unaff_s16,unaff_r4);
  unaff_d9 = CONCAT44(fVar14 + (fVar11 - fVar9),fVar13);
  param_1 = (float)FUN_0c2dd720(unaff_s16,unaff_r4);
  fVar14 = *(float *)(unaff_r4 + 0xd4);
  *(float *)(unaff_r7 + 0x44) = fVar13 + fVar11;
  *(undefined1 *)(unaff_r7 + 0x3f) = unaff_r10;
  piVar8 = unaff_r9;
  if (!NAN(fVar14)) {
    *(float *)(unaff_r7 + 0x40) = param_1 + fVar14 * ((fVar13 + fVar11) - fVar13);
    *(undefined1 *)(unaff_r7 + 0x3e) = unaff_r10;
    goto LAB_0c2e47e0;
  }
  iVar6 = unaff_r4 + (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + unaff_r6) * 8;
  fVar14 = *(float *)(iVar6 + 0x20c);
  cVar5 = *(char *)(iVar6 + 0x210);
  if (!NAN(unaff_s20)) {
    if ((cVar5 != '\x03') && (cVar5 != '\0')) {
      if (cVar5 == '\x01') {
        if ((!NAN(fVar14)) && ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0)) {
          if (*(int *)(unaff_r7 + 0x14) == 1) goto LAB_0c2e4dbe;
          goto LAB_0c2e4f3c;
        }
LAB_0c2e4f52:
        param_1 = param_1 + fVar14;
        *(float *)(unaff_r7 + 0x40) = param_1;
        goto LAB_0c2e4a40;
      }
      if (cVar5 != '\x02') goto LAB_0c2e4a34;
      if (NAN(fVar14)) goto LAB_0c2e4e7a;
      if (((int)((uint)(fVar14 < 0.0) << 0x1f) < 0) && (*(int *)(unaff_r7 + 0x14) == 1))
      goto LAB_0c2e4dbe;
LAB_0c2e4e58:
      if (NAN(fVar14)) goto LAB_0c2e4e7a;
      if ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0) goto LAB_0c2e4de8;
      if (!NAN(unaff_s20)) goto LAB_0c2e4e7a;
      cVar5 = '\0';
      goto LAB_0c2e4df8;
    }
    if (*(int *)(unaff_r7 + 0x14) != 1) goto LAB_0c2e4de8;
LAB_0c2e4dbe:
    if (((*(uint *)(unaff_r7 + 0x10) & 0xc0000) != 0) && (*(int *)(unaff_r7 + 0xc) != 0))
    goto LAB_0c2e4de2;
    uVar2 = *(uint *)(unaff_r4 + 0x18) << 0x10;
    if ((*(uint *)(unaff_r4 + 0x18) & 0xe000) == 0) {
      uVar2 = *(int *)(unaff_r8 + 0x18) << 0x13;
    }
    if (uVar2 >> 0x1d == 4) {
      *(float *)(unaff_r7 + 4) = param_1;
      *(int *)(unaff_r7 + 8) = iVar6 + 0x20c;
      FUN_0c2ddf04(unaff_r7 + 0x48,unaff_r4);
      param_1 = *(float *)(unaff_r7 + 4);
      iVar7 = *(int *)(unaff_r7 + 8);
      if (*(char *)(unaff_r7 + 0x4c) != '\x03') {
        FUN_0c2ddfe8(unaff_r7 + 0x50,unaff_r4);
        param_1 = *(float *)(unaff_r7 + 4);
        iVar7 = *(int *)(unaff_r7 + 8);
        if (*(char *)(unaff_r7 + 0x54) != '\x03') {
          *(float *)(unaff_r7 + 0x40) = unaff_s20;
          uVar3 = 1;
          goto LAB_0c2e4a4e;
        }
      }
      fVar14 = *(float *)(iVar6 + 0x20c);
      cVar5 = *(char *)(iVar7 + 4);
    }
  }
LAB_0c2e4de2:
  if ((cVar5 != '\x03') && (cVar5 != '\0')) {
    if (cVar5 != '\x01') {
      if (cVar5 == '\x02') goto LAB_0c2e4e58;
LAB_0c2e4a34:
      in_s15 = NAN;
      goto code_r0x0c2e4a38;
    }
LAB_0c2e4f3c:
    if ((NAN(fVar14)) || (-1 < (int)((uint)(fVar14 < 0.0) << 0x1f))) goto LAB_0c2e4f52;
  }
LAB_0c2e4de8:
  cVar5 = !NAN(unaff_s20) << 1;
LAB_0c2e4df8:
  *(float *)(unaff_r7 + 0x40) = unaff_s20;
  *(char *)(unaff_r7 + 0x3e) = cVar5;
  goto LAB_0c2e47e0;
LAB_0c2e4e7a:
  param_1 = param_1 + unaff_s20 * fVar14 * 0.01;
  *(float *)(unaff_r7 + 0x40) = param_1;
  if (*(int *)(unaff_r7 + 0x14) == 1) goto LAB_0c2e4a40;
  uVar3 = 0;
  goto LAB_0c2e4a4e;
}



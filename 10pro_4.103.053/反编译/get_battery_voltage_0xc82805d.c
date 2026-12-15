// get_battery_voltage @ 0xc82805d  (thumb)

/* WARNING: Possible PIC construction at 0x0c88cbba: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c88cbbe) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_battery_voltage(float param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  undefined4 unaff_r5;
  uint uVar8;
  undefined4 unaff_r6;
  int iVar9;
  undefined1 *unaff_r7;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined4 unaff_lr;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  uint uVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  int iVar18;
  undefined4 auStack_28 [2];
  undefined1 auStack_20 [4];
  uint uStack_1c;
  
  if (((int *)*_LAB_0c828084 == (int *)0x0) || (iVar1 = *(int *)*_LAB_0c828084, iVar1 == 0)) {
    return;
  }
  iVar18 = (int)param_1;
  if (iVar18 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x4c) == 0) {
    return;
  }
  iVar9 = iVar1 + 0x50;
  if (iVar18 < 0) {
    piVar2 = (int *)func_0x0c597628(iVar9);
    uVar7 = (uint)*(byte *)(iVar1 + 0x5d);
    if (uVar7 != 0) goto LAB_0c88d1d0;
LAB_0c88d250:
    if (piVar2 == (int *)0x0) {
      return;
    }
  }
  else {
    piVar2 = (int *)func_0x0c596278();
    uVar7 = (uint)*(byte *)(iVar1 + 0x5d);
    if (uVar7 == 0) goto LAB_0c88d250;
LAB_0c88d1d0:
    if (piVar2 == (int *)0x0) {
      fVar12 = (float)VectorSignedToFloat(iVar18,(byte)(in_fpscr >> 0x16) & 3);
      fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0x44),(byte)(in_fpscr >> 0x16) & 3
                                         );
      fVar17 = (float)VectorSignedToFloat((int)*(short *)(iVar1 + 0x6a),(byte)(in_fpscr >> 0x16) & 3
                                         );
      fVar16 = *(float *)(iVar1 + 0x6c);
      fVar12 = (*(float *)(iVar1 + 0x70) + -(fVar12 / fVar13) * fVar17) - fVar16;
      if (iVar18 < 1) {
        if (fVar12 != 0.0 && fVar12 >= 0.0) {
          return;
        }
LAB_0c88d3a0:
        if (-fVar12 <= fVar17 * fRam0c88d3c4) goto LAB_0c88d328;
        fVar13 = -(fVar17 * fRam0c88d3c4);
      }
      else {
        if (fVar12 < 0.0) {
          return;
        }
        fVar13 = fVar17 * fRam0c88d3c4;
        if (fVar12 == 0.0) goto LAB_0c88d3a0;
        if (fVar12 <= fVar13) goto LAB_0c88d328;
      }
      fVar12 = (fVar16 + fVar13) - fVar16;
LAB_0c88d328:
      fVar16 = fVar16 + fVar12 * fRam0c88d3c8;
      *(float *)(iVar1 + 0x6c) = fVar16;
      *(float *)(iVar1 + 0x84) = fVar16;
      piVar2 = (int *)func_0x0c597308(iVar9);
      if (piVar2 == (int *)0x0) {
        return;
      }
      iVar18 = 0;
      do {
        while (*piVar2 != 0) {
          func_0x0c88c950(iVar1,*piVar2,iVar18);
          piVar2 = (int *)func_0x0c597628(iVar9,piVar2);
          iVar18 = iVar18 + 1;
          if (piVar2 == (int *)0x0) {
            return;
          }
        }
        piVar2 = (int *)func_0x0c597628(iVar9,piVar2);
      } while (piVar2 != (int *)0x0);
      return;
    }
  }
  iVar6 = *piVar2;
  if (iVar6 == 0) {
    return;
  }
  if (**(int **)(iVar1 + 0x4c) == 0) {
    return;
  }
  *(int *)(iVar1 + 0x38) = iVar6;
  iVar3 = **(int **)(iVar1 + 0x4c);
  *(int *)(iVar1 + 0x34) = iVar3;
  if (uVar7 == 0) {
    if (iVar3 == 0) {
      iVar9 = 0;
    }
    else {
      uStack_1c = uVar7;
      iVar9 = func_0x0c596de8();
      iVar6 = *(int *)(iVar1 + 0x38);
      iVar9 = iVar9 >> 1;
      uVar7 = uStack_1c;
      if (iVar6 == 0) goto LAB_0c88d202;
    }
    iVar6 = func_0x0c596de8(iVar6);
    uVar7 = iVar6 >> 1;
LAB_0c88d202:
    uVar4 = *(uint *)(iVar1 + 100);
    uVar7 = iVar9 + *(int *)(iVar1 + 0x40) + uVar7;
    if ((int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) <
        (int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f))) {
      uVar8 = (int)(uVar7 * iVar18) / *(int *)(iVar1 + 0x44);
      uVar14 = uVar7;
      if (((int)uVar8 <= (int)uVar7) && (uVar14 = -uVar7, (int)-uVar7 < (int)uVar8)) {
        uVar14 = uVar8;
      }
      func_0x0c596530(iVar1,uVar14 - uVar4,0);
      *(uint *)(iVar1 + 100) = uVar14;
    }
    return;
  }
  fVar12 = (float)VectorSignedToFloat(iVar18,(byte)(in_fpscr >> 0x16) & 3);
  fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0x44),(byte)(in_fpscr >> 0x16) & 3);
  fVar16 = (float)VectorSignedToFloat((int)*(short *)(iVar1 + 0x6a),(byte)(in_fpscr >> 0x16) & 3);
  fVar12 = *(float *)(iVar1 + 0x70) + -(fVar12 / fVar13) * fVar16;
  *(int *)(iVar1 + 100) = iVar18;
  *(float *)(iVar1 + 0x6c) = fVar12;
  *(float *)(iVar1 + 0x84) = fVar12;
  piVar2 = (int *)func_0x0c597308(iVar9);
  iVar18 = 0;
  while (piVar2 != (int *)0x0) {
    while (*piVar2 == 0) {
      piVar2 = (int *)func_0x0c597628(iVar9,piVar2);
      if (piVar2 == (int *)0x0) goto LAB_0c88d2b8;
    }
    func_0x0c88c950(iVar1,*piVar2,iVar18);
    piVar2 = (int *)func_0x0c597628(iVar9,piVar2);
    iVar18 = iVar18 + 1;
  }
LAB_0c88d2b8:
  if (*(int *)(iVar1 + 0x80) == 0) {
    return;
  }
  puVar11 = auStack_28;
  puVar10 = auStack_20;
  iVar18 = func_0x0c595b18(iVar1 + 0x50);
  uVar15 = _DAT_0c885e00;
  if (iVar18 < 1) {
    return;
  }
  fVar13 = *(float *)(iVar1 + 0x84);
  fVar16 = (float)VectorSignedToFloat((int)*(short *)(iVar1 + 0x6a),(byte)(in_fpscr >> 0x16) & 3);
  uVar7 = iVar18 - 1;
  fVar12 = fVar13 / fVar16;
  if (fVar13 / fVar16 < 0.0) {
    fVar12 = fRam0c88cc38;
  }
  fVar16 = (float)VectorSignedToFloat(uVar7,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
  if (fVar12 <= fVar16) {
    fVar16 = fVar12;
  }
  uVar14 = (uint)fVar16;
  fVar12 = (float)VectorSignedToFloat(uVar14,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
  uVar4 = uVar14 + 1;
  fVar16 = fVar16 - fVar12;
  fVar12 = *(float *)(iVar1 + 0x70);
  if ((int)uVar4 < iVar18) {
    iVar9 = *(int *)(iVar1 + 0x80);
    uVar7 = uVar4;
    if (fVar13 < fVar12) goto LAB_0c88cb82;
LAB_0c88cbf2:
    if (fVar16 < fRam0c88cc3c) {
LAB_0c88cba6:
      uVar7 = uVar14;
    }
    else if (fVar16 <= fRam0c88cc40) {
      uVar15 = VectorFloatToSignedFixed(fVar16,0x20,0xf);
      auStack_28[0] = 1;
      func_0x0c886508(iVar9,uVar15,uVar7);
      return;
    }
  }
  else {
    iVar9 = *(int *)(iVar1 + 0x80);
    uVar4 = uVar7;
    if ((int)uVar14 < iVar18) {
      if (fVar12 > fVar13) goto LAB_0c88cb82;
      goto LAB_0c88cbf2;
    }
    uVar14 = uVar7;
    if (fVar12 <= fVar13) goto LAB_0c88cbf2;
LAB_0c88cb82:
    uVar7 = uVar4;
    if (fRam0c88cc3c <= 1.0 - fVar16) {
      if (1.0 - fVar16 <= fRam0c88cc40) {
        unaff_lr = 0xc88cbbf;
        uStack_1c = uVar14;
        goto SUB_0c885d70;
      }
      goto LAB_0c88cba6;
    }
  }
  uVar4 = uVar7;
  iVar1 = unaff_r4;
  puVar10 = unaff_r7;
  puVar11 = (undefined4 *)register0x00000054;
SUB_0c885d70:
  *(undefined4 *)((int)puVar11 + -4) = unaff_lr;
  *(undefined1 **)((int)puVar11 + -8) = puVar10;
  *(undefined4 *)((int)puVar11 + -0xc) = unaff_r6;
  *(undefined4 *)((int)puVar11 + -0x10) = unaff_r5;
  *(int *)((int)puVar11 + -0x14) = iVar1;
  uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
  if (*(int *)(iVar9 + 0x5c) <= (int)uVar4) {
    uVar4 = *(int *)(iVar9 + 0x5c) - 1;
  }
  *(uint *)(iVar9 + 0x60) = uVar4;
  *(undefined1 *)(iVar9 + 0x90) = 1;
  *(undefined4 *)(iVar9 + 100) = 0xffffffff;
  *(undefined4 *)(iVar9 + 0x74) = 0;
  func_0x0c5966b0(iVar9,uVar15);
  if (((*(byte *)(iVar9 + 0x90) & 0xfd) == 1) && (*(char *)(iVar9 + 0x78) != '\0')) {
    func_0x0c595d30((undefined1 *)((int)puVar11 + -0x90));
    *(undefined4 *)((int)puVar11 + -100) = 0xcf000000;
    iVar1 = *(int *)(iVar9 + 0x84);
    *(undefined4 *)((int)puVar11 + -0x68) = 0;
    uVar5 = *(undefined4 *)(iVar9 + 0x7c);
    *(undefined4 *)((int)puVar11 + -0x84) = _DAT_0c885e04;
    *(undefined4 *)((int)puVar11 + -0x5c) = uVar5;
    *(int *)((int)puVar11 + -0x58) = -iVar1;
    *(int *)((int)puVar11 + -0x90) = iVar9;
    *(undefined4 *)((int)puVar11 + -0x60) = 0x47000000;
    *(undefined4 *)((int)puVar11 + -0x8c) = uVar15;
    func_0x0c597680((undefined1 *)((int)puVar11 + -0x90));
  }
                    /* WARNING: Could not recover jumptable at 0x0c596820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596824)(iVar9);
  return;
}



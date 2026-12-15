// get_battery_voltage @ 0xc82805c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void get_battery_voltage(float param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  int iStack_90;
  undefined *puStack_8c;
  undefined *puStack_84;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_28;
  uint uStack_1c;
  
  if ((piRam20115724 == (int *)0x0) || (iVar1 = *piRam20115724, iVar1 == 0)) {
    return;
  }
  iVar12 = (int)param_1;
  if (iVar12 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x4c) == 0) {
    return;
  }
  iVar8 = iVar1 + 0x50;
  if (iVar12 < 0) {
    piVar2 = (int *)func_0x0c597628(iVar8);
    uVar6 = (uint)*(byte *)(iVar1 + 0x5d);
    if (uVar6 != 0) goto LAB_0c88d1d0;
LAB_0c88d250:
    if (piVar2 == (int *)0x0) {
      return;
    }
  }
  else {
    piVar2 = (int *)func_0x0c596278();
    uVar6 = (uint)*(byte *)(iVar1 + 0x5d);
    if (uVar6 == 0) goto LAB_0c88d250;
LAB_0c88d1d0:
    if (piVar2 == (int *)0x0) {
      fVar10 = (float)(longlong)(int)*(short *)(iVar1 + 0x6a);
      fVar15 = *(float *)(iVar1 + 0x6c);
      fVar13 = (*(float *)(iVar1 + 0x70) +
               -((float)(longlong)iVar12 / (float)(longlong)*(int *)(iVar1 + 0x44)) * fVar10) -
               fVar15;
      if (iVar12 < 1) {
        if (fVar13 != 0.0 && fVar13 < 0.0 == NAN(fVar13)) {
          return;
        }
LAB_0c88d3a0:
        fVar11 = fVar10 * 0.3;
        fVar10 = -fVar13;
        if (fVar10 == fVar11 || fVar10 < fVar11 != (NAN(fVar10) || NAN(fVar11))) goto LAB_0c88d328;
        fVar11 = -fVar11;
      }
      else {
        if (fVar13 < 0.0) {
          return;
        }
        fVar11 = fVar10 * 0.3;
        if (fVar13 == 0.0) goto LAB_0c88d3a0;
        if (fVar13 == fVar11 || fVar13 < fVar11 != (NAN(fVar13) || NAN(fVar11))) goto LAB_0c88d328;
      }
      fVar13 = (fVar15 + fVar11) - fVar15;
LAB_0c88d328:
      fVar15 = fVar15 + fVar13 * 0.4;
      *(float *)(iVar1 + 0x6c) = fVar15;
      *(float *)(iVar1 + 0x84) = fVar15;
      piVar2 = (int *)func_0x0c597308(iVar8);
      if (piVar2 == (int *)0x0) {
        return;
      }
      iVar12 = 0;
      do {
        while (*piVar2 != 0) {
          FUN_0c88c950(iVar1,*piVar2,iVar12);
          piVar2 = (int *)func_0x0c597628(iVar8,piVar2);
          iVar12 = iVar12 + 1;
          if (piVar2 == (int *)0x0) {
            return;
          }
        }
        piVar2 = (int *)func_0x0c597628(iVar8,piVar2);
      } while (piVar2 != (int *)0x0);
      return;
    }
  }
  iVar5 = *piVar2;
  if (iVar5 == 0) {
    return;
  }
  if (**(int **)(iVar1 + 0x4c) == 0) {
    return;
  }
  *(int *)(iVar1 + 0x38) = iVar5;
  iVar3 = **(int **)(iVar1 + 0x4c);
  *(int *)(iVar1 + 0x34) = iVar3;
  if (uVar6 != 0) {
    fVar15 = *(float *)(iVar1 + 0x70) +
             -((float)(longlong)iVar12 / (float)(longlong)*(int *)(iVar1 + 0x44)) *
             (float)(longlong)(int)*(short *)(iVar1 + 0x6a);
    *(int *)(iVar1 + 100) = iVar12;
    *(float *)(iVar1 + 0x6c) = fVar15;
    *(float *)(iVar1 + 0x84) = fVar15;
    piVar2 = (int *)func_0x0c597308(iVar8);
    iVar12 = 0;
    while (piVar2 != (int *)0x0) {
      while (*piVar2 == 0) {
        piVar2 = (int *)func_0x0c597628(iVar8,piVar2);
        if (piVar2 == (int *)0x0) goto LAB_0c88d2b8;
      }
      FUN_0c88c950(iVar1,*piVar2,iVar12);
      piVar2 = (int *)func_0x0c597628(iVar8,piVar2);
      iVar12 = iVar12 + 1;
    }
LAB_0c88d2b8:
    if (*(int *)(iVar1 + 0x80) == 0) {
      return;
    }
    iVar12 = func_0x0c595b18(iVar1 + 0x50);
    if (0 < iVar12) {
      fVar15 = *(float *)(iVar1 + 0x84);
      fVar10 = fVar15 / (float)(longlong)(int)*(short *)(iVar1 + 0x6a);
      uVar6 = iVar12 - 1;
      if ((int)((uint)(fVar10 < 0.0) << 0x1f) < 0) {
        fVar10 = 0.0;
      }
      fVar13 = (float)(longlong)(int)uVar6;
      if (-1 < (int)((uint)((float)(longlong)(int)uVar6 < fVar10) << 0x1f)) {
        fVar13 = fVar10;
      }
      uVar4 = (uint)fVar13;
      fVar13 = fVar13 - (float)(longlong)(int)uVar4;
      if ((int)(uVar4 + 1) < iVar12) {
        iVar8 = (uint)(fVar15 < *(float *)(iVar1 + 0x70)) << 0x1f;
        iVar5 = *(int *)(iVar1 + 0x80);
        uVar6 = uVar4 + 1;
        uStack_1c = uVar4;
      }
      else {
        iVar8 = (uint)(fVar15 < *(float *)(iVar1 + 0x70)) << 0x1f;
        iVar5 = *(int *)(iVar1 + 0x80);
        uStack_1c = uVar6;
        if ((int)uVar4 < iVar12) {
          uStack_1c = uVar4;
        }
      }
      if (iVar8 < 0) {
        fVar13 = 1.0 - fVar13;
        uVar4 = uVar6;
        if ((-1 < (int)((uint)(fVar13 < 0.02) << 0x1f)) &&
           (uVar4 = uStack_1c, fVar13 == 0.98 || fVar13 < 0.98 != NAN(fVar13))) {
          FUN_0c885d70();
          uVar14 = FPToFixed(fVar13,0x20,0x20,0xf,0,3);
          uStack_28 = 1;
          FUN_0c886508(*(undefined4 *)(iVar1 + 0x80),uVar14,uStack_1c);
          return;
        }
      }
      else {
        uVar4 = uStack_1c;
        if ((-1 < (int)((uint)(fVar13 < 0.02) << 0x1f)) &&
           (uVar4 = uVar6, fVar13 == 0.98 || fVar13 < 0.98 != NAN(fVar13))) {
          uVar14 = FPToFixed(fVar13,0x20,0x20,0xf,0,3);
          uStack_28 = 1;
          FUN_0c886508(iVar5,uVar14,uVar6);
          return;
        }
      }
      uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
      if (*(int *)(iVar5 + 0x5c) <= (int)uVar4) {
        uVar4 = *(int *)(iVar5 + 0x5c) - 1;
      }
      *(uint *)(iVar5 + 0x60) = uVar4;
      *(undefined1 *)(iVar5 + 0x90) = 1;
      *(undefined4 *)(iVar5 + 100) = 0xffffffff;
      *(undefined4 *)(iVar5 + 0x74) = 0;
      func_0x0c5966b0(iVar5,&UNK_0c880c45);
      if (((*(byte *)(iVar5 + 0x90) & 0xfd) == 1) && (*(char *)(iVar5 + 0x78) != '\0')) {
        func_0x0c595d30(&iStack_90);
        uStack_64 = 0xcf000000;
        uStack_68 = 0;
        uStack_5c = *(undefined4 *)(iVar5 + 0x7c);
        puStack_84 = &UNK_0c880abd;
        iStack_58 = -*(int *)(iVar5 + 0x84);
        uStack_60 = 0x47000000;
        puStack_8c = &UNK_0c880c45;
        iStack_90 = iVar5;
        func_0x0c597680(&iStack_90);
      }
      (*(code *)0x1c02b969)(iVar5);
      return;
    }
    return;
  }
  if (iVar3 == 0) {
    iVar8 = 0;
  }
  else {
    uStack_1c = uVar6;
    iVar8 = func_0x0c596de8();
    iVar5 = *(int *)(iVar1 + 0x38);
    iVar8 = iVar8 >> 1;
    uVar6 = uStack_1c;
    if (iVar5 == 0) goto LAB_0c88d202;
  }
  iVar5 = func_0x0c596de8(iVar5);
  uVar6 = iVar5 >> 1;
LAB_0c88d202:
  uVar4 = *(uint *)(iVar1 + 100);
  uVar6 = iVar8 + *(int *)(iVar1 + 0x40) + uVar6;
  if ((int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) <
      (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f))) {
    uVar7 = (int)(uVar6 * iVar12) / *(int *)(iVar1 + 0x44);
    uVar9 = uVar6;
    if (((int)uVar7 <= (int)uVar6) && (uVar9 = -uVar6, (int)-uVar6 < (int)uVar7)) {
      uVar9 = uVar7;
    }
    func_0x0c596530(iVar1,uVar9 - uVar4,0);
    *(uint *)(iVar1 + 100) = uVar9;
  }
  return;
}



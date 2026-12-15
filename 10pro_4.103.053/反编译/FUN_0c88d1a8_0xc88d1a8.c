// FUN_0c88d1a8 @ 0xc88d1a8  (thumb)

void FUN_0c88d1a8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_28;
  uint uStack_1c;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    return;
  }
  iVar7 = param_1 + 0x50;
  if (param_2 < 0) {
    piVar1 = (int *)func_0x0c597628(iVar7);
    uVar5 = (uint)*(byte *)(param_1 + 0x5d);
    if (uVar5 != 0) goto LAB_0c88d1d0;
LAB_0c88d250:
    if (piVar1 == (int *)0x0) {
      return;
    }
  }
  else {
    piVar1 = (int *)func_0x0c596278();
    uVar5 = (uint)*(byte *)(param_1 + 0x5d);
    if (uVar5 == 0) goto LAB_0c88d250;
LAB_0c88d1d0:
    if (piVar1 == (int *)0x0) {
      fVar9 = (float)(longlong)(int)*(short *)(param_1 + 0x6a);
      fVar13 = *(float *)(param_1 + 0x6c);
      fVar11 = (*(float *)(param_1 + 0x70) +
               -((float)(longlong)param_2 / (float)(longlong)*(int *)(param_1 + 0x44)) * fVar9) -
               fVar13;
      if (param_2 < 1) {
        if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
          return;
        }
LAB_0c88d3a0:
        fVar10 = fVar9 * 0.3;
        fVar9 = -fVar11;
        if (fVar9 == fVar10 || fVar9 < fVar10 != (NAN(fVar9) || NAN(fVar10))) goto LAB_0c88d328;
        fVar10 = -fVar10;
      }
      else {
        if (fVar11 < 0.0) {
          return;
        }
        fVar10 = fVar9 * 0.3;
        if (fVar11 == 0.0) goto LAB_0c88d3a0;
        if (fVar11 == fVar10 || fVar11 < fVar10 != (NAN(fVar11) || NAN(fVar10))) goto LAB_0c88d328;
      }
      fVar11 = (fVar13 + fVar10) - fVar13;
LAB_0c88d328:
      fVar13 = fVar13 + fVar11 * 0.4;
      *(float *)(param_1 + 0x6c) = fVar13;
      *(float *)(param_1 + 0x84) = fVar13;
      piVar1 = (int *)func_0x0c597308(iVar7);
      if (piVar1 == (int *)0x0) {
        return;
      }
      iVar4 = 0;
      do {
        while (*piVar1 != 0) {
          FUN_0c88c950(param_1,*piVar1,iVar4);
          piVar1 = (int *)func_0x0c597628(iVar7,piVar1);
          iVar4 = iVar4 + 1;
          if (piVar1 == (int *)0x0) {
            return;
          }
        }
        piVar1 = (int *)func_0x0c597628(iVar7,piVar1);
      } while (piVar1 != (int *)0x0);
      return;
    }
  }
  iVar4 = *piVar1;
  if (iVar4 == 0) {
    return;
  }
  if (**(int **)(param_1 + 0x4c) == 0) {
    return;
  }
  *(int *)(param_1 + 0x38) = iVar4;
  iVar2 = **(int **)(param_1 + 0x4c);
  *(int *)(param_1 + 0x34) = iVar2;
  if (uVar5 != 0) {
    fVar13 = *(float *)(param_1 + 0x70) +
             -((float)(longlong)param_2 / (float)(longlong)*(int *)(param_1 + 0x44)) *
             (float)(longlong)(int)*(short *)(param_1 + 0x6a);
    *(int *)(param_1 + 100) = param_2;
    *(float *)(param_1 + 0x6c) = fVar13;
    *(float *)(param_1 + 0x84) = fVar13;
    piVar1 = (int *)func_0x0c597308(iVar7);
    iVar4 = 0;
    while (piVar1 != (int *)0x0) {
      while (*piVar1 == 0) {
        piVar1 = (int *)func_0x0c597628(iVar7,piVar1);
        if (piVar1 == (int *)0x0) goto LAB_0c88d2b8;
      }
      FUN_0c88c950(param_1,*piVar1,iVar4);
      piVar1 = (int *)func_0x0c597628(iVar7,piVar1);
      iVar4 = iVar4 + 1;
    }
LAB_0c88d2b8:
    if (*(int *)(param_1 + 0x80) == 0) {
      return;
    }
    iVar7 = func_0x0c595b18(param_1 + 0x50);
    if (0 < iVar7) {
      fVar13 = *(float *)(param_1 + 0x84);
      fVar9 = fVar13 / (float)(longlong)(int)*(short *)(param_1 + 0x6a);
      uVar5 = iVar7 - 1;
      if ((int)((uint)(fVar9 < 0.0) << 0x1f) < 0) {
        fVar9 = 0.0;
      }
      fVar11 = (float)(longlong)(int)uVar5;
      if (-1 < (int)((uint)((float)(longlong)(int)uVar5 < fVar9) << 0x1f)) {
        fVar11 = fVar9;
      }
      uVar3 = (uint)fVar11;
      fVar11 = fVar11 - (float)(longlong)(int)uVar3;
      if ((int)(uVar3 + 1) < iVar7) {
        iVar4 = (uint)(fVar13 < *(float *)(param_1 + 0x70)) << 0x1f;
        iVar2 = *(int *)(param_1 + 0x80);
        uVar5 = uVar3 + 1;
        uStack_1c = uVar3;
      }
      else {
        iVar4 = (uint)(fVar13 < *(float *)(param_1 + 0x70)) << 0x1f;
        iVar2 = *(int *)(param_1 + 0x80);
        uStack_1c = uVar5;
        if ((int)uVar3 < iVar7) {
          uStack_1c = uVar3;
        }
      }
      if (iVar4 < 0) {
        fVar11 = 1.0 - fVar11;
        uVar3 = uVar5;
        if ((-1 < (int)((uint)(fVar11 < 0.02) << 0x1f)) &&
           (uVar3 = uStack_1c, fVar11 == 0.98 || fVar11 < 0.98 != NAN(fVar11))) {
          FUN_0c885d70();
          uVar12 = FPToFixed(fVar11,0x20,0x20,0xf,0,3);
          uStack_28 = 1;
          FUN_0c886508(*(undefined4 *)(param_1 + 0x80),uVar12,uStack_1c);
          return;
        }
      }
      else {
        uVar3 = uStack_1c;
        if ((-1 < (int)((uint)(fVar11 < 0.02) << 0x1f)) &&
           (uVar3 = uVar5, fVar11 == 0.98 || fVar11 < 0.98 != NAN(fVar11))) {
          uVar12 = FPToFixed(fVar11,0x20,0x20,0xf,0,3);
          uStack_28 = 1;
          FUN_0c886508(iVar2,uVar12,uVar5);
          return;
        }
      }
      uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
      if (*(int *)(iVar2 + 0x5c) <= (int)uVar3) {
        uVar3 = *(int *)(iVar2 + 0x5c) - 1;
      }
      *(uint *)(iVar2 + 0x60) = uVar3;
      *(undefined1 *)(iVar2 + 0x90) = 1;
      *(undefined4 *)(iVar2 + 100) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x74) = 0;
      func_0x0c5966b0(iVar2,0xc880c45);
      if (((*(byte *)(iVar2 + 0x90) & 0xfd) == 1) && (*(char *)(iVar2 + 0x78) != '\0')) {
        func_0x0c595d30(&iStack_90);
        uStack_64 = 0xcf000000;
        uStack_68 = 0;
        uStack_5c = *(undefined4 *)(iVar2 + 0x7c);
        uStack_84 = 0xc880abd;
        iStack_58 = -*(int *)(iVar2 + 0x84);
        uStack_60 = 0x47000000;
        uStack_8c = 0xc880c45;
        iStack_90 = iVar2;
        func_0x0c597680(&iStack_90);
      }
      (*(code *)0x1c02b969)(iVar2);
      return;
    }
    return;
  }
  if (iVar2 == 0) {
    iVar7 = 0;
  }
  else {
    uStack_1c = uVar5;
    iVar7 = func_0x0c596de8();
    iVar4 = *(int *)(param_1 + 0x38);
    iVar7 = iVar7 >> 1;
    uVar5 = uStack_1c;
    if (iVar4 == 0) goto LAB_0c88d202;
  }
  iVar4 = func_0x0c596de8(iVar4);
  uVar5 = iVar4 >> 1;
LAB_0c88d202:
  uVar3 = *(uint *)(param_1 + 100);
  uVar5 = iVar7 + *(int *)(param_1 + 0x40) + uVar5;
  if ((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) <
      (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f))) {
    uVar6 = (int)(uVar5 * param_2) / *(int *)(param_1 + 0x44);
    uVar8 = uVar5;
    if (((int)uVar6 <= (int)uVar5) && (uVar8 = -uVar5, (int)-uVar5 < (int)uVar6)) {
      uVar8 = uVar6;
    }
    func_0x0c596530(param_1,uVar8 - uVar3,0);
    *(uint *)(param_1 + 100) = uVar8;
  }
  return;
}



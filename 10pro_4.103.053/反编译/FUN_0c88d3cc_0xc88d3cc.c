// FUN_0c88d3cc @ 0xc88d3cc  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c88d3cc(int param_1,uint param_2)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_40;
  
  iVar10 = param_1 + 0x50;
  uVar7 = func_0x0c595b18(iVar10);
  if ((uVar7 <= param_2) || (piVar8 = (int *)func_0x0c597308(iVar10), piVar8 == (int *)0x0)) {
LAB_0c88d40e:
    *(undefined4 *)(param_1 + 100) = 0;
    return;
  }
  if (param_2 != 0) {
    uVar7 = 0;
    do {
      piVar8 = (int *)func_0x0c597628(iVar10,piVar8);
      uVar7 = uVar7 + 1;
      if (piVar8 == (int *)0x0) goto LAB_0c88d40e;
    } while (param_2 != uVar7);
  }
  if (*(char *)(param_1 + 0x5d) == '\0') {
    func_0x0c5960e0(*piVar8,1);
    *(int **)(param_1 + 0x4c) = piVar8;
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x38);
    *(int *)(param_1 + 0x38) = *piVar8;
  }
  else {
    *(float *)(param_1 + 0x70) = (float)(param_2 * (int)*(short *)(param_1 + 0x6a));
    *(int **)(param_1 + 0x4c) = piVar8;
    func_0x0c5966b0(param_1,0xc88cf65);
    fVar18 = *(float *)(param_1 + 0x6c);
    fVar17 = *(float *)(param_1 + 0x70);
    fVar14 = fVar17 - fVar18;
    if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
      fVar14 = -fVar14;
    }
    *(float *)(param_1 + 0x78) = fVar18;
    if (((int)((uint)(fVar14 < 0.5) << 0x1f) < 0) || (fVar18 == 0.0)) {
      *(float *)(param_1 + 0x6c) = fVar17;
      *(float *)(param_1 + 0x84) = fVar17;
      piVar8 = (int *)func_0x0c597308(iVar10);
      iVar4 = 0;
      for (; piVar8 != (int *)0x0; piVar8 = (int *)func_0x0c597628(iVar10,piVar8)) {
        while (*piVar8 != 0) {
          FUN_0c88c950(param_1,*piVar8,iVar4);
          piVar8 = (int *)func_0x0c597628(iVar10,piVar8);
          iVar4 = iVar4 + 1;
          if (piVar8 == (int *)0x0) goto LAB_0c88d4ce;
        }
      }
LAB_0c88d4ce:
      if (*(int *)(param_1 + 0x80) != 0) {
        FUN_0c88cb04(param_1);
      }
    }
    else {
      if (*piVar8 != 0) {
        FUN_0c87ca40(*piVar8,0);
      }
      func_0x0c595d30(&iStack_98);
      uStack_70 = 0;
      uStack_6c = 0xcf000000;
      uStack_88 = 0;
      uStack_68 = 0x3f800000;
      uStack_64 = 400;
      uStack_78 = 0x1c05e5c1;
      uStack_94 = 0xc88cf65;
      iStack_98 = param_1;
      func_0x0c597680(&iStack_98);
    }
  }
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  if (*(char *)(param_1 + 0x5d) != '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x5d) == '\0') {
    if (*(int *)(param_1 + 0x34) == 0) {
      iVar4 = *(int *)(param_1 + 0x38);
      iVar10 = 0;
    }
    else {
      iVar10 = func_0x0c596de8();
      iVar10 = iVar10 >> 1;
      iVar4 = *(int *)(param_1 + 0x38);
    }
    if (iVar4 != 0) {
      iVar4 = func_0x0c596de8();
      iVar4 = iVar4 >> 1;
    }
    iVar9 = *(int *)(param_1 + 0x40);
    for (piVar8 = (int *)func_0x0c597308(param_1 + 0x50); piVar8 != (int *)0x0;
        piVar8 = (int *)func_0x0c597628(param_1 + 0x50,piVar8)) {
      iVar5 = *piVar8;
      if (iVar5 != 0) {
        if ((iVar5 == *(int *)(param_1 + 0x38)) || (iVar5 == *(int *)(param_1 + 0x34))) {
          iVar11 = *(int *)(iVar5 + 0x1c);
          iVar5 = func_0x0c596de8();
          iVar12 = *(int *)(param_1 + 0x1c);
          iVar6 = func_0x0c596de8(param_1);
          iVar5 = (iVar11 + (iVar5 >> 1)) - (iVar12 + (iVar6 >> 1));
          uStack_40 = 0xff;
          if (iVar5 < 0) {
            iVar5 = -iVar5;
          }
          uVar2 = func_0x0c596828(iVar5,iVar10 + iVar9 + iVar4,0,0x7f);
          iVar5 = *piVar8;
        }
        else {
          uVar2 = 0x7f;
        }
        func_0x0c596868(iVar5,uVar2,0);
      }
    }
  }
  else {
    piVar8 = (int *)func_0x0c597308(param_1 + 0x50);
    if (piVar8 != (int *)0x0) {
      iVar10 = 0;
      do {
        if (*piVar8 != 0) {
          iVar4 = (int)*(short *)(param_1 + 0x6a);
          fVar14 = 270.0;
          fVar17 = (float)(longlong)(iVar10 * iVar4);
          fVar18 = fVar17 - *(float *)(param_1 + 0x6c);
          if (fVar18 == 0.0 || fVar18 < 0.0 != NAN(fVar18)) {
            if (fVar18 != -0.5 && fVar18 < -0.5 == NAN(fVar18)) goto LAB_0c88cdc0;
            fVar16 = -fVar18;
LAB_0c88cd2c:
            if ((int)((uint)(fVar16 < (float)(longlong)iVar4) << 0x1f) < 0) {
              uStack_40 = 0;
              cVar3 = func_0x0c596828((int)(fVar16 * 10.0),10,iVar4 * 10,0xff);
              FUN_0c87ca40(*piVar8,cVar3);
              if (cVar3 == '\0') goto LAB_0c88cd44;
              fVar14 = fVar18 + 270.0;
              goto LAB_0c88cdd4;
            }
            FUN_0c87ca40(*piVar8,0);
          }
          else {
            fVar16 = fVar18;
            if (-1 < (int)((uint)(fVar18 < 0.5) << 0x1f)) goto LAB_0c88cd2c;
LAB_0c88cdc0:
            *(float *)(param_1 + 0x6c) = fVar17;
            *(float *)(param_1 + 0x84) = fVar17;
            FUN_0c87ca40(*piVar8,0xff);
LAB_0c88cdd4:
            FUN_0c87cba8(*piVar8,(int)(short)(int)(fVar14 - (float)(longlong)
                                                                   (int)(short)(*(short *)(param_1 +
                                                                                          0x6a) / 2
                                                                               + 5)));
          }
LAB_0c88cd44:
          iVar10 = iVar10 + 1;
        }
        piVar8 = (int *)func_0x0c597628(param_1 + 0x50,piVar8);
      } while (piVar8 != (int *)0x0);
    }
    if (*(int *)(param_1 + 0x80) != 0) {
      iVar10 = func_0x0c595b18(param_1 + 0x50);
      if (iVar10 < 1) {
        return;
      }
      fVar17 = *(float *)(param_1 + 0x84);
      fVar18 = fVar17 / (float)(longlong)(int)*(short *)(param_1 + 0x6a);
      uVar7 = iVar10 - 1;
      if ((int)((uint)(fVar18 < 0.0) << 0x1f) < 0) {
        fVar18 = 0.0;
      }
      fVar14 = (float)(longlong)(int)uVar7;
      if (-1 < (int)((uint)((float)(longlong)(int)uVar7 < fVar18) << 0x1f)) {
        fVar14 = fVar18;
      }
      uVar13 = (uint)fVar14;
      fVar14 = fVar14 - (float)(longlong)(int)uVar13;
      if ((int)(uVar13 + 1) < iVar10) {
        iVar4 = (uint)(fVar17 < *(float *)(param_1 + 0x70)) << 0x1f;
        iVar9 = *(int *)(param_1 + 0x80);
        uVar7 = uVar13 + 1;
        uVar1 = uVar13;
      }
      else {
        iVar4 = (uint)(fVar17 < *(float *)(param_1 + 0x70)) << 0x1f;
        iVar9 = *(int *)(param_1 + 0x80);
        uVar1 = uVar7;
        if ((int)uVar13 < iVar10) {
          uVar1 = uVar13;
        }
      }
      if (iVar4 < 0) {
        fVar14 = 1.0 - fVar14;
        uVar13 = uVar7;
        if ((-1 < (int)((uint)(fVar14 < 0.02) << 0x1f)) &&
           (uVar13 = uVar1, fVar14 == 0.98 || fVar14 < 0.98 != NAN(fVar14))) {
          FUN_0c885d70();
          uVar15 = FPToFixed(fVar14,0x20,0x20,0xf,0,3);
          FUN_0c886508(*(undefined4 *)(param_1 + 0x80),uVar15,uVar1);
          return;
        }
      }
      else {
        uVar13 = uVar1;
        if ((-1 < (int)((uint)(fVar14 < 0.02) << 0x1f)) &&
           (uVar13 = uVar7, fVar14 == 0.98 || fVar14 < 0.98 != NAN(fVar14))) {
          uVar15 = FPToFixed(fVar14,0x20,0x20,0xf,0,3);
          FUN_0c886508(iVar9,uVar15,uVar7);
          return;
        }
      }
      uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
      if (*(int *)(iVar9 + 0x5c) <= (int)uVar13) {
        uVar13 = *(int *)(iVar9 + 0x5c) - 1;
      }
      *(uint *)(iVar9 + 0x60) = uVar13;
      *(undefined1 *)(iVar9 + 0x90) = 1;
      *(undefined4 *)(iVar9 + 100) = 0xffffffff;
      *(undefined4 *)(iVar9 + 0x74) = 0;
      func_0x0c5966b0(iVar9,0xc880c45);
      if (((*(byte *)(iVar9 + 0x90) & 0xfd) == 1) && (*(char *)(iVar9 + 0x78) != '\0')) {
        func_0x0c595d30(&iStack_90);
        uStack_64 = 0xcf000000;
        uStack_68 = 0;
        uStack_5c = *(undefined4 *)(iVar9 + 0x7c);
        uStack_84 = 0xc880abd;
        iStack_58 = -*(int *)(iVar9 + 0x84);
        uStack_60 = 0x47000000;
        uStack_8c = 0xc880c45;
        iStack_90 = iVar9;
        func_0x0c597680(&iStack_90);
      }
      (*(code *)0x1c02b969)(iVar9);
      return;
    }
  }
  return;
}



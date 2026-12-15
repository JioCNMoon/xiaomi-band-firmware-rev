// FUN_0c88cc44 @ 0xc88cc44  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c88cc44(int param_1)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int aiStack_90 [3];
  undefined4 uStack_84;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_40;
  
  if (*(char *)(param_1 + 0x5d) == '\0') {
    if (*(int *)(param_1 + 0x34) == 0) {
      iVar5 = *(int *)(param_1 + 0x38);
      iVar4 = 0;
    }
    else {
      iVar4 = func_0x0c596de8();
      iVar4 = iVar4 >> 1;
      iVar5 = *(int *)(param_1 + 0x38);
    }
    if (iVar5 != 0) {
      iVar5 = func_0x0c596de8();
      iVar5 = iVar5 >> 1;
    }
    iVar10 = *(int *)(param_1 + 0x40);
    for (piVar6 = (int *)func_0x0c597308(param_1 + 0x50); piVar6 != (int *)0x0;
        piVar6 = (int *)func_0x0c597628(param_1 + 0x50,piVar6)) {
      iVar7 = *piVar6;
      if (iVar7 != 0) {
        if ((iVar7 == *(int *)(param_1 + 0x38)) || (iVar7 == *(int *)(param_1 + 0x34))) {
          iVar11 = *(int *)(iVar7 + 0x1c);
          iVar7 = func_0x0c596de8();
          iVar12 = *(int *)(param_1 + 0x1c);
          iVar8 = func_0x0c596de8(param_1);
          iVar7 = (iVar11 + (iVar7 >> 1)) - (iVar12 + (iVar8 >> 1));
          uStack_40 = 0xff;
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          uVar2 = func_0x0c596828(iVar7,iVar4 + iVar10 + iVar5,0,0x7f);
          iVar7 = *piVar6;
        }
        else {
          uVar2 = 0x7f;
        }
        func_0x0c596868(iVar7,uVar2,0);
      }
    }
  }
  else {
    piVar6 = (int *)func_0x0c597308(param_1 + 0x50);
    if (piVar6 != (int *)0x0) {
      iVar4 = 0;
      do {
        if (*piVar6 != 0) {
          iVar5 = (int)*(short *)(param_1 + 0x6a);
          fVar14 = 270.0;
          fVar17 = (float)(longlong)(iVar4 * iVar5);
          fVar18 = fVar17 - *(float *)(param_1 + 0x6c);
          if (fVar18 == 0.0 || fVar18 < 0.0 != NAN(fVar18)) {
            if (fVar18 == -0.5 || fVar18 < -0.5 != NAN(fVar18)) {
              fVar16 = -fVar18;
              goto LAB_0c88cd2c;
            }
LAB_0c88cdc0:
            *(float *)(param_1 + 0x6c) = fVar17;
            *(float *)(param_1 + 0x84) = fVar17;
            FUN_0c87ca40(*piVar6,0xff);
LAB_0c88cdd4:
            FUN_0c87cba8(*piVar6,(int)(short)(int)(fVar14 - (float)(longlong)
                                                                   (int)(short)(*(short *)(param_1 +
                                                                                          0x6a) / 2
                                                                               + 5)));
          }
          else {
            fVar16 = fVar18;
            if ((int)((uint)(fVar18 < 0.5) << 0x1f) < 0) goto LAB_0c88cdc0;
LAB_0c88cd2c:
            if ((int)((uint)(fVar16 < (float)(longlong)iVar5) << 0x1f) < 0) {
              uStack_40 = 0;
              cVar3 = func_0x0c596828((int)(fVar16 * 10.0),10,iVar5 * 10,0xff);
              FUN_0c87ca40(*piVar6,cVar3);
              if (cVar3 != '\0') {
                fVar14 = fVar18 + 270.0;
                goto LAB_0c88cdd4;
              }
            }
            else {
              FUN_0c87ca40(*piVar6,0);
            }
          }
          iVar4 = iVar4 + 1;
        }
        piVar6 = (int *)func_0x0c597628(param_1 + 0x50,piVar6);
      } while (piVar6 != (int *)0x0);
    }
    if (*(int *)(param_1 + 0x80) != 0) {
      iVar4 = func_0x0c595b18(param_1 + 0x50);
      if (iVar4 < 1) {
        return;
      }
      fVar17 = *(float *)(param_1 + 0x84);
      fVar18 = fVar17 / (float)(longlong)(int)*(short *)(param_1 + 0x6a);
      uVar9 = iVar4 - 1;
      if ((int)((uint)(fVar18 < 0.0) << 0x1f) < 0) {
        fVar18 = 0.0;
      }
      fVar14 = (float)(longlong)(int)uVar9;
      if (-1 < (int)((uint)((float)(longlong)(int)uVar9 < fVar18) << 0x1f)) {
        fVar14 = fVar18;
      }
      uVar13 = (uint)fVar14;
      fVar14 = fVar14 - (float)(longlong)(int)uVar13;
      if ((int)(uVar13 + 1) < iVar4) {
        iVar5 = (uint)(fVar17 < *(float *)(param_1 + 0x70)) << 0x1f;
        iVar10 = *(int *)(param_1 + 0x80);
        uVar9 = uVar13 + 1;
        uVar1 = uVar13;
      }
      else {
        iVar5 = (uint)(fVar17 < *(float *)(param_1 + 0x70)) << 0x1f;
        iVar10 = *(int *)(param_1 + 0x80);
        uVar1 = uVar9;
        if ((int)uVar13 < iVar4) {
          uVar1 = uVar13;
        }
      }
      if (iVar5 < 0) {
        fVar14 = 1.0 - fVar14;
        uVar13 = uVar9;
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
           (uVar13 = uVar9, fVar14 == 0.98 || fVar14 < 0.98 != NAN(fVar14))) {
          uVar15 = FPToFixed(fVar14,0x20,0x20,0xf,0,3);
          FUN_0c886508(iVar10,uVar15,uVar9);
          return;
        }
      }
      uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
      if (*(int *)(iVar10 + 0x5c) <= (int)uVar13) {
        uVar13 = *(int *)(iVar10 + 0x5c) - 1;
      }
      *(uint *)(iVar10 + 0x60) = uVar13;
      *(undefined1 *)(iVar10 + 0x90) = 1;
      *(undefined4 *)(iVar10 + 100) = 0xffffffff;
      *(undefined4 *)(iVar10 + 0x74) = 0;
      func_0x0c5966b0(iVar10,0xc880c45);
      if (((*(byte *)(iVar10 + 0x90) & 0xfd) == 1) && (*(char *)(iVar10 + 0x78) != '\0')) {
        func_0x0c595d30(aiStack_90);
        uStack_64 = 0xcf000000;
        uStack_68 = 0;
        uStack_5c = *(undefined4 *)(iVar10 + 0x7c);
        uStack_84 = 0xc880abd;
        iStack_58 = -*(int *)(iVar10 + 0x84);
        uStack_60 = 0x47000000;
        aiStack_90[1] = 0xc880c45;
        aiStack_90[0] = iVar10;
        func_0x0c597680(aiStack_90);
      }
      (*(code *)0x1c02b969)(iVar10);
      return;
    }
  }
  return;
}



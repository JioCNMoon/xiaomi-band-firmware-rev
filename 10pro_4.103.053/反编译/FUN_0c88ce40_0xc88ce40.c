// FUN_0c88ce40 @ 0xc88ce40  (thumb)

/* WARNING: Possible PIC construction at 0x0c88cc98: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c88ceda: Changing call to branch */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c88ce40(undefined4 param_1,undefined4 param_2)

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
  
  iVar7 = func_0x0c595ce0(0x2cdfa6ac);
  if (iVar7 == 1) {
    iVar7 = func_0x0c596998(param_2);
    iVar8 = func_0x0c5971f8(param_2);
    if (iVar7 == 0xe) {
      if (*(char *)(iVar8 + 0x5d) == '\0') {
        if (*(char *)(iVar8 + 0x5c) == '\0') {
          uVar15 = func_0x0c595f78();
          *(undefined4 *)(iVar8 + 0x60) = uVar15;
          *(undefined1 *)(iVar8 + 0x5c) = 1;
          if (*(int *)(iVar8 + 0x34) == 0) {
            iVar7 = 0;
          }
          else {
            iVar7 = func_0x0c596de8(*(int *)(iVar8 + 0x34));
            iVar7 = iVar7 >> 1;
          }
          iVar4 = *(int *)(iVar8 + 0x38);
          if (iVar4 != 0) {
            iVar4 = func_0x0c596de8();
            iVar4 = iVar4 >> 1;
          }
          *(int *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x40) + iVar7 + iVar4;
        }
        func_0x0c595f78(iVar8);
        if (*(int *)(iVar8 + 0x34) == 0) {
          if (*(int *)(iVar8 + 0x38) == 0) {
            return;
          }
          uVar15 = *(undefined4 *)(iVar8 + 0x48);
          iVar5 = *(int *)(*(int *)(iVar8 + 0x38) + 0x1c);
          iVar7 = func_0x0c596de8();
          iVar10 = *(int *)(iVar8 + 0x1c);
          iVar4 = func_0x0c596de8(iVar8);
          iVar7 = (iVar5 + (iVar7 >> 1)) - (iVar10 + (iVar4 >> 1));
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          uVar2 = func_0x0c596828(iVar7,uVar15,0,0x7f);
          iVar7 = *(int *)(iVar8 + 0x38);
        }
        else {
          uVar15 = *(undefined4 *)(iVar8 + 0x48);
          iVar5 = *(int *)(*(int *)(iVar8 + 0x34) + 0x1c);
          iVar7 = func_0x0c596de8();
          iVar10 = *(int *)(iVar8 + 0x1c);
          iVar4 = func_0x0c596de8(iVar8);
          iVar7 = (iVar5 + (iVar7 >> 1)) - (iVar10 + (iVar4 >> 1));
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          uVar2 = func_0x0c596828(iVar7,uVar15,0,0x7f);
          iVar7 = *(int *)(iVar8 + 0x34);
        }
SUB_0c596868:
        (*(code *)0x2c5be1)(iVar7,uVar2,0);
        return;
      }
    }
    else if (iVar7 == 0xd) {
      if (*(char *)(iVar8 + 0x5d) == '\0') {
        if (*(int *)(iVar8 + 0x34) == 0) {
          iVar5 = *(int *)(iVar8 + 0x38);
          iVar4 = 0;
        }
        else {
          iVar4 = func_0x0c596de8();
          iVar4 = iVar4 >> 1;
          iVar5 = *(int *)(iVar8 + 0x38);
        }
        if (iVar5 != 0) {
          iVar5 = func_0x0c596de8();
          iVar5 = iVar5 >> 1;
        }
        iVar10 = *(int *)(iVar8 + 0x40);
        for (piVar6 = (int *)func_0x0c597308(iVar8 + 0x50); piVar6 != (int *)0x0;
            piVar6 = (int *)func_0x0c597628(iVar8 + 0x50,piVar6)) {
          iVar7 = *piVar6;
          if (iVar7 != 0) {
            if ((iVar7 == *(int *)(iVar8 + 0x38)) || (iVar7 == *(int *)(iVar8 + 0x34))) {
              iVar11 = *(int *)(iVar7 + 0x1c);
              iVar7 = func_0x0c596de8();
              iVar12 = *(int *)(iVar8 + 0x1c);
              iVar8 = func_0x0c596de8(iVar8);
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
            goto SUB_0c596868;
          }
        }
      }
      else {
        piVar6 = (int *)func_0x0c597308(iVar8 + 0x50);
        if (piVar6 != (int *)0x0) {
          iVar7 = 0;
          do {
            if (*piVar6 != 0) {
              iVar4 = (int)*(short *)(iVar8 + 0x6a);
              fVar14 = 270.0;
              fVar17 = (float)(longlong)(iVar7 * iVar4);
              fVar18 = fVar17 - *(float *)(iVar8 + 0x6c);
              if (fVar18 == 0.0 || fVar18 < 0.0 != NAN(fVar18)) {
                if (fVar18 == -0.5 || fVar18 < -0.5 != NAN(fVar18)) {
                  fVar16 = -fVar18;
                  goto LAB_0c88cd2c;
                }
LAB_0c88cdc0:
                *(float *)(iVar8 + 0x6c) = fVar17;
                *(float *)(iVar8 + 0x84) = fVar17;
                FUN_0c87ca40(*piVar6,0xff);
LAB_0c88cdd4:
                FUN_0c87cba8(*piVar6,(int)(short)(int)(fVar14 - (float)(longlong)
                                                                       (int)(short)(*(short *)(iVar8
                                                                                              + 0x6a
                                                  ) / 2 + 5)));
              }
              else {
                fVar16 = fVar18;
                if ((int)((uint)(fVar18 < 0.5) << 0x1f) < 0) goto LAB_0c88cdc0;
LAB_0c88cd2c:
                if ((int)((uint)(fVar16 < (float)(longlong)iVar4) << 0x1f) < 0) {
                  uStack_40 = 0;
                  cVar3 = func_0x0c596828((int)(fVar16 * 10.0),10,iVar4 * 10,0xff);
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
              iVar7 = iVar7 + 1;
            }
            piVar6 = (int *)func_0x0c597628(iVar8 + 0x50,piVar6);
          } while (piVar6 != (int *)0x0);
        }
        if (*(int *)(iVar8 + 0x80) != 0) {
          iVar7 = func_0x0c595b18(iVar8 + 0x50);
          if (iVar7 < 1) {
            return;
          }
          fVar17 = *(float *)(iVar8 + 0x84);
          fVar18 = fVar17 / (float)(longlong)(int)*(short *)(iVar8 + 0x6a);
          uVar9 = iVar7 - 1;
          if ((int)((uint)(fVar18 < 0.0) << 0x1f) < 0) {
            fVar18 = 0.0;
          }
          fVar14 = (float)(longlong)(int)uVar9;
          if (-1 < (int)((uint)((float)(longlong)(int)uVar9 < fVar18) << 0x1f)) {
            fVar14 = fVar18;
          }
          uVar13 = (uint)fVar14;
          fVar14 = fVar14 - (float)(longlong)(int)uVar13;
          if ((int)(uVar13 + 1) < iVar7) {
            iVar4 = (uint)(fVar17 < *(float *)(iVar8 + 0x70)) << 0x1f;
            iVar5 = *(int *)(iVar8 + 0x80);
            uVar9 = uVar13 + 1;
            uVar1 = uVar13;
          }
          else {
            iVar4 = (uint)(fVar17 < *(float *)(iVar8 + 0x70)) << 0x1f;
            iVar5 = *(int *)(iVar8 + 0x80);
            uVar1 = uVar9;
            if ((int)uVar13 < iVar7) {
              uVar1 = uVar13;
            }
          }
          if (iVar4 < 0) {
            fVar14 = 1.0 - fVar14;
            uVar13 = uVar9;
            if ((-1 < (int)((uint)(fVar14 < 0.02) << 0x1f)) &&
               (uVar13 = uVar1, fVar14 == 0.98 || fVar14 < 0.98 != NAN(fVar14))) {
              FUN_0c885d70();
              uVar15 = FPToFixed(fVar14,0x20,0x20,0xf,0,3);
              FUN_0c886508(*(undefined4 *)(iVar8 + 0x80),uVar15,uVar1);
              return;
            }
          }
          else {
            uVar13 = uVar1;
            if ((-1 < (int)((uint)(fVar14 < 0.02) << 0x1f)) &&
               (uVar13 = uVar9, fVar14 == 0.98 || fVar14 < 0.98 != NAN(fVar14))) {
              uVar15 = FPToFixed(fVar14,0x20,0x20,0xf,0,3);
              FUN_0c886508(iVar5,uVar15,uVar9);
              return;
            }
          }
          uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
          if (*(int *)(iVar5 + 0x5c) <= (int)uVar13) {
            uVar13 = *(int *)(iVar5 + 0x5c) - 1;
          }
          *(uint *)(iVar5 + 0x60) = uVar13;
          *(undefined1 *)(iVar5 + 0x90) = 1;
          *(undefined4 *)(iVar5 + 100) = 0xffffffff;
          *(undefined4 *)(iVar5 + 0x74) = 0;
          func_0x0c5966b0(iVar5,0xc880c45);
          if (((*(byte *)(iVar5 + 0x90) & 0xfd) == 1) && (*(char *)(iVar5 + 0x78) != '\0')) {
            func_0x0c595d30(aiStack_90);
            uStack_64 = 0xcf000000;
            uStack_68 = 0;
            uStack_5c = *(undefined4 *)(iVar5 + 0x7c);
            uStack_84 = 0xc880abd;
            iStack_58 = -*(int *)(iVar5 + 0x84);
            uStack_60 = 0x47000000;
            aiStack_90[1] = 0xc880c45;
            aiStack_90[0] = iVar5;
            func_0x0c597680(aiStack_90);
          }
          (*(code *)0x1c02b969)(iVar5);
          return;
        }
      }
      return;
    }
  }
  return;
}



// FUN_0c1f0948 @ 0xc1f0948  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0c1f0948(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                      undefined8 *param_6)

{
  longlong lVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  bool bVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  longlong lVar21;
  undefined8 in_stack_ffffff40;
  undefined4 uVar22;
  undefined8 *puStack_98;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  int *piStack_70;
  undefined4 uStack_6c;
  int iStack_64;
  int *piStack_60;
  int iStack_5c;
  undefined8 uStack_58;
  int *piStack_50;
  int iStack_4c;
  int *piStack_48;
  uint uStack_44;
  int *piStack_40;
  uint uStack_3c;
  
  piStack_48 = (int *)0x0;
  uStack_44 = 3;
  piStack_40 = (int *)0x0;
  uStack_3c = 3;
  piVar13 = *(int **)param_6;
  uVar12 = *(uint *)((int)param_6 + 4);
  uVar16 = *param_6;
  if (param_5 < 2) {
    bVar14 = false;
    uStack_8c = 3;
    uStack_88 = 0;
    iStack_84 = 3;
    iStack_80 = 0;
  }
  else {
    iStack_84 = *(int *)((int)param_6 + 0xc);
    iStack_80 = *(int *)(param_6 + 1);
    if (iStack_84 == 3) {
      uStack_8c = 3;
      uStack_88 = 0;
      bVar14 = false;
    }
    else {
      if (iStack_84 != -1) goto LAB_0c1f0d9e;
      uVar7 = (uint)*(ushort *)(iStack_80 + 6);
      if (uVar7 != 0xd) {
        if (uVar7 == 0x29) {
          if (*(char *)(*(int *)(iStack_80 + 0x20) + 0x10) == '\0') {
LAB_0c1f0d9e:
            ActResBP(param_1,0x2cb3a944);
            return 0x600000000;
          }
        }
        else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar7 * 0x18 + 0x10) == 0)
        goto LAB_0c1f0d9e;
      }
      bVar14 = true;
      if (param_5 == 2) {
        uStack_8c = 3;
        uStack_88 = 0;
      }
      else {
        uStack_88 = *(undefined4 *)(param_6 + 2);
        uStack_8c = *(undefined4 *)((int)param_6 + 0x14);
        bVar14 = true;
      }
    }
  }
  uVar18 = CONCAT44((int)((ulonglong)in_stack_ffffff40 >> 0x20),200);
  uVar22 = 0;
  uVar15 = FUN_0c1c7794(param_1,param_6,piVar13,uVar12,200);
  iVar5 = (int)(uVar15 >> 0x20);
  piVar11 = (int *)uVar15;
  if (iVar5 == 6) {
    return 0x600000000;
  }
  if (iVar5 != 3) {
    if ((0xfffffff4ffffffff < uVar15) && (iVar8 = *piVar11, *piVar11 = iVar8 + -1, iVar8 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar5,piVar11,iVar5);
    }
    if ((param_4 == -1) && ((int)((uint)*(byte *)(param_3 + 5) << 0x1b) < 0)) {
      uVar15 = FUN_0c1e2318(param_1,0,param_3,0xffffffff,param_3,0xffffffff,0,0,2);
    }
    else {
      **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
      uVar15 = FUN_0c1f02fc(param_1);
    }
    iVar5 = (int)(uVar15 >> 0x20);
    piStack_78 = (int *)uVar15;
    if (iVar5 == 6) {
      return 0x600000000;
    }
    if (0xfffffff4 < uVar12) {
      *piVar13 = *piVar13 + 1;
    }
    piStack_48 = piVar13;
    uStack_44 = uVar12;
    uVar16 = FUN_0c1e3b44(param_1,&piStack_40,0);
    uVar12 = uStack_44;
    piVar13 = piStack_48;
    uVar22 = (undefined4)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 == 0) {
      uVar16 = CONCAT44(uStack_3c,piStack_40);
      if (bVar14) {
        piVar11 = (int *)0x0;
        iVar8 = 0;
        while( true ) {
          uVar18 = uVar16;
          uVar17 = FUN_0c1ccf80(param_1,uVar22,piVar13,uVar12,uVar16,&iStack_64);
          uVar7 = (uint)(uVar17 >> 0x20);
          piVar2 = (int *)uVar17;
          iVar4 = (int)((ulonglong)uVar18 >> 0x20);
          if (uVar7 == 6) break;
          piStack_60 = piVar11;
          if (iStack_64 != 0) goto LAB_0c1f0f38;
          iStack_4c = iStack_64;
          piStack_50 = piVar11;
          uStack_58 = uVar17;
          uVar18 = FUN_0c1bf0a8(param_1,2,iStack_80,iStack_84,uStack_88,uStack_8c,0x300000000,2,
                                &uStack_58,2);
          iVar9 = (int)((ulonglong)uVar18 >> 0x20);
          iVar4 = iVar9;
          if ((0xfffffff4ffffffff < uVar17) &&
             (iVar10 = *piVar2, *piVar2 = iVar10 + -1, iVar10 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar9,piVar2,uVar7);
            iVar4 = extraout_r1;
          }
          if (iVar9 == 6) break;
          piVar2 = piVar11;
          iVar9 = iVar8;
          if (iVar8 != (int)piVar11 >> 0x1f) {
            uVar19 = FUN_0c67de50(piVar11,iVar8);
            uVar7 = (uint)((ulonglong)uVar19 >> 0x20);
            piVar2 = (int *)uVar19;
            uVar3 = uVar7 & 0x7fffffff;
            iVar4 = (0x7ff00000 - uVar3) - (uint)(piVar2 != (int *)0x0);
            if (uVar3 < 0x7ff00000 || 0x7ff00000 - uVar3 < (uint)(piVar2 == (int *)0x0)) {
              iVar9 = uVar7 + 0x8007fff4;
            }
            else {
              piVar2 = (int *)0x0;
              iVar9 = -0xc;
            }
          }
          uVar18 = FUN_0c1c9408(param_1,iVar4,piStack_78,iVar5,piVar2,iVar9,uVar18,0x4007);
          uVar22 = (undefined4)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 < 0) break;
          bVar14 = (int *)0xfffffffe < piVar11;
          piVar11 = (int *)((int)piVar11 + 1);
          iVar8 = iVar8 + (uint)bVar14;
        }
      }
      else {
        iVar8 = 0;
        piVar11 = (int *)0x0;
        while( true ) {
          uVar18 = uVar16;
          uVar19 = FUN_0c1ccf80(param_1,uVar22,piVar13,uVar12,uVar16,&iStack_64);
          uVar7 = (uint)((ulonglong)uVar19 >> 0x20);
          iVar4 = (int)((ulonglong)uVar18 >> 0x20);
          if (uVar7 == 6) break;
          piStack_60 = piVar11;
          if (iStack_64 != 0) goto LAB_0c1f0f38;
          piVar2 = piVar11;
          iVar4 = iVar8;
          if (iVar8 != (int)piVar11 >> 0x1f) {
            uVar18 = FUN_0c67de50();
            uVar7 = (uint)((ulonglong)uVar18 >> 0x20);
            piVar2 = (int *)uVar18;
            uVar3 = uVar7 & 0x7fffffff;
            if (uVar3 < 0x7ff00000 || 0x7ff00000 - uVar3 < (uint)(piVar2 == (int *)0x0)) {
              iVar4 = uVar7 + 0x8007fff4;
            }
            else {
              iVar4 = -0xc;
              piVar2 = (int *)0x0;
            }
          }
          uVar18 = FUN_0c1c9408(param_1,iVar4,piStack_78,iVar5,piVar2,iVar4,uVar19,0x4007);
          uVar22 = (undefined4)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 < 0) break;
          bVar14 = (int *)0xfffffffe < piVar11;
          piVar11 = (int *)((int)piVar11 + 1);
          iVar8 = iVar8 + (uint)bVar14;
        }
      }
      if (uVar12 != 3) {
        FUN_0c1ca420(param_1,1,piVar13,uVar12,1);
      }
    }
    if ((0xfffffff4ffffffff < uVar15) &&
       (iVar8 = *piStack_78, *piStack_78 = iVar8 + -1, iVar8 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar5,piStack_78,iVar5);
    }
    uVar15 = 0x600000000;
    goto LAB_0c1f0bf2;
  }
  uVar17 = FUN_0c1e452c(param_1,3,piVar13,uVar12,uVar18,uVar16,uVar22);
  iVar5 = (int)(uVar17 >> 0x20);
  uVar22 = (undefined4)uVar17;
  iVar4 = (int)((ulonglong)uVar18 >> 0x20);
  if (iVar5 == 6) {
    return 0x600000000;
  }
  uVar16 = FUN_0c1c7df4(param_1,&piStack_60,uVar22,iVar5);
  uVar7 = (uint)((ulonglong)uVar16 >> 0x20);
  if (-1 < (int)uVar16) {
    if (iStack_5c == (int)piStack_60 >> 0x1f) {
      uStack_90 = 0;
      piVar13 = piStack_60;
    }
    else {
      uVar16 = FUN_0c67de50(piStack_60,iStack_5c);
      uStack_90 = (uint)((ulonglong)uVar16 >> 0x20);
      piVar13 = (int *)uVar16;
      uVar12 = uStack_90 & 0x7fffffff;
      if (uVar12 < _FUN_0c1f0fd8 || _FUN_0c1f0fd8 - uVar12 < (uint)(piVar13 == (int *)0x0)) {
        uStack_90 = uStack_90 + 0x8007fff4;
      }
      else {
        piVar13 = (int *)0x0;
        uStack_90 = 0xfffffff4;
      }
    }
    uStack_58._0_4_ = piVar13;
    uStack_58._4_4_ = uStack_90;
    if ((param_4 == -1) && ((int)((uint)*(byte *)(param_3 + 5) << 0x1b) < 0)) {
      iVar4 = -1;
      uVar15 = FUN_0c1e2318(param_1,&uStack_58,param_3,0xffffffff,param_3,0xffffffff,1,&uStack_58,2)
      ;
    }
    else {
      uVar15 = FUN_0c1eacb8(param_1,&uStack_58);
    }
    uVar12 = (uint)(uVar15 >> 0x20);
    piStack_78 = (int *)uVar15;
    puStack_98 = &uStack_58;
    uVar7 = uVar12;
    if ((0xfffffff4 < uStack_90) && (iVar8 = *piVar13, *piVar13 = iVar8 + -1, iVar8 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar12,piVar13,uStack_90);
      uVar7 = extraout_r1_01;
    }
    if (uVar12 != 6) {
      if ((int)(uint)(piStack_60 == (int *)0x0) <= iStack_5c) {
        if (bVar14) {
          piVar13 = (int *)0x0;
          iVar8 = 0;
          do {
            uVar20 = FUN_0c1d6dc8(param_1,uVar7,uVar22,iVar5,piVar13);
            uVar3 = (uint)(uVar20 >> 0x20);
            piVar11 = (int *)uVar20;
            uVar7 = uVar3;
            if (uVar3 == 6) goto LAB_0c1f0d4e;
            iStack_4c = 0;
            piStack_50 = piVar13;
            uStack_58 = uVar20;
            uVar16 = FUN_0c1bf0a8(param_1,uVar3,iStack_80,iStack_84,uStack_88,uStack_8c,0x300000000,
                                  2,puStack_98,2);
            uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
            uVar7 = uVar6;
            if ((0xfffffff4ffffffff < uVar20) &&
               (iVar4 = *piVar11, *piVar11 = iVar4 + -1, iVar4 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar6,piVar11,uVar3);
              uVar7 = extraout_r1_00;
            }
            if (uVar6 == 6) goto LAB_0c1f0d4e;
            piVar11 = piVar13;
            iVar4 = iVar8;
            if (iVar8 != (int)piVar13 >> 0x1f) {
              uVar18 = FUN_0c67de50(piVar13,iVar8);
              uVar3 = (uint)((ulonglong)uVar18 >> 0x20);
              piVar11 = (int *)uVar18;
              uVar6 = uVar3 & 0x7fffffff;
              uVar7 = (_FUN_0c1f0fd8 - uVar6) - (uint)(piVar11 != (int *)0x0);
              if (uVar6 < _FUN_0c1f0fd8 || _FUN_0c1f0fd8 - uVar6 < (uint)(piVar11 == (int *)0x0)) {
                iVar4 = uVar3 + 0x8007fff4;
              }
              else {
                piVar11 = (int *)0x0;
                iVar4 = -0xc;
              }
            }
            uVar16 = FUN_0c1c9408(param_1,uVar7,piStack_78,uVar12,piVar11,iVar4,uVar16,0x4007);
            uVar7 = (uint)((ulonglong)uVar16 >> 0x20);
            if ((int)uVar16 < 0) goto LAB_0c1f0d4e;
            bVar14 = (int *)0xfffffffe < piVar13;
            piVar13 = (int *)((int)piVar13 + 1);
            iVar8 = iVar8 + (uint)bVar14;
          } while (iStack_5c != iVar8 || piStack_60 != piVar13);
        }
        else {
          piVar13 = (int *)0x0;
          iVar8 = 0;
          do {
            uVar16 = FUN_0c1d6dc8(param_1,uVar7,uVar22,iVar5,piVar13);
            uVar7 = (uint)((ulonglong)uVar16 >> 0x20);
            if (uVar7 == 6) goto LAB_0c1f0d4e;
            piVar11 = piVar13;
            iVar4 = iVar8;
            if (iVar8 != (int)piVar13 >> 0x1f) {
              uVar18 = FUN_0c67de50();
              uVar7 = (uint)((ulonglong)uVar18 >> 0x20);
              piVar11 = (int *)uVar18;
              uVar3 = uVar7 & 0x7fffffff;
              if (uVar3 < _FUN_0c1f0fd8 || _FUN_0c1f0fd8 - uVar3 < (uint)(piVar11 == (int *)0x0)) {
                iVar4 = uVar7 + 0x8007fff4;
              }
              else {
                piVar11 = (int *)0x0;
                iVar4 = -0xc;
              }
            }
            uVar16 = FUN_0c1c9408(param_1,iVar4,piStack_78,uVar12,piVar11,iVar4,uVar16,0x4007);
            uVar7 = (uint)((ulonglong)uVar16 >> 0x20);
            if ((int)uVar16 < 0) goto LAB_0c1f0d4e;
            bVar14 = (int *)0xfffffffe < piVar13;
            piVar13 = (int *)((int)piVar13 + 1);
            iVar8 = iVar8 + (uint)bVar14;
          } while (iStack_5c != iVar8 || piStack_60 != piVar13);
        }
        goto LAB_0c1f0f44;
      }
      iVar5 = 0;
      lVar1 = (ulonglong)uVar7 << 0x20;
      goto LAB_0c1f0f4e;
    }
  }
  if (uVar17 < 0xfffffff500000000) {
    return 0x600000000;
  }
  uVar15 = 0x600000000;
  goto LAB_0c1f0d72;
LAB_0c1f0f38:
  uVar17 = 0x300000000;
LAB_0c1f0f44:
  if ((int)piStack_60 < 0) {
    lVar21 = FUN_0c67ddb8();
    uVar12 = (uint)((ulonglong)lVar21 >> 0x20);
    lVar1 = (ulonglong)uVar12 << 0x20;
    if ((uVar12 & 0x7fffffff) < 0x7ff00000 ||
        0x7ff00000 - (uVar12 & 0x7fffffff) < (uint)((int)lVar21 == 0)) {
      iVar5 = uVar12 + 0x8007fff4;
      lVar1 = lVar21;
    }
    else {
      iVar5 = -0xc;
    }
  }
  else {
    iVar5 = 0;
    lVar1 = CONCAT44(uVar7,piStack_60);
  }
LAB_0c1f0f4e:
  uStack_6c = (undefined4)(uVar15 >> 0x20);
  piStack_78 = (int *)uVar15;
  uVar16 = FUN_0c1df45c(param_1,(int)((ulonglong)lVar1 >> 0x20),piStack_78,uStack_6c,0x32,iVar4,
                        (int)lVar1,iVar5,0x4000);
  uVar7 = (uint)((ulonglong)uVar16 >> 0x20);
  if ((int)uVar16 < 0) {
LAB_0c1f0d4e:
    uStack_6c = (undefined4)(uVar15 >> 0x20);
    piStack_78 = (int *)uVar15;
    if ((0xfffffff4ffffffff < uVar15) &&
       (iVar5 = *piStack_78, *piStack_78 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar7,piStack_78,uStack_6c);
      uVar7 = extraout_r1_02;
    }
    uVar15 = 0x600000000;
  }
  if (uVar17 < 0xfffffff500000000) goto LAB_0c1f0bf2;
LAB_0c1f0d72:
  uStack_7c = (undefined4)(uVar17 >> 0x20);
  piStack_70 = (int *)uVar17;
  iVar5 = *piStack_70;
  *piStack_70 = iVar5 + -1;
  if (iVar5 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar7,piStack_70,uStack_7c);
  }
LAB_0c1f0bf2:
  if ((0xfffffff4 < uStack_44) && (iVar5 = *piStack_48, *piStack_48 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
  }
  if ((0xfffffff4 < uStack_3c) && (iVar5 = *piStack_40, *piStack_40 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
  }
  return uVar15;
}



// FUN_0c1e2cc8 @ 0xc1e2cc8  (thumb)

int * FUN_0c1e2cc8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                  ulonglong *param_6)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int *piVar8;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined4 uVar20;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  piVar14 = *(int **)param_6;
  uVar12 = *(uint *)((int)param_6 + 4);
  uVar7 = *param_6;
  uVar18 = *param_6;
  uVar2 = *param_6;
  puVar1 = param_6 + 1;
  piVar15 = *(int **)puVar1;
  uVar13 = *(uint *)((int)param_6 + 0xc);
  uVar6 = *puVar1;
  uVar19 = *puVar1;
  uVar5 = *puVar1;
  uVar4 = *puVar1;
  uVar3 = *puVar1;
  uStack_34 = param_3;
  iStack_2c = param_4;
  if (uVar12 == 0xffffffff) {
    uVar16 = FUN_0c1c7794(param_1,param_6,piVar14,0xffffffff,0xc9);
    iVar9 = (int)((ulonglong)uVar16 >> 0x20);
    if (iVar9 == 6) {
      return (int *)0x0;
    }
    if (iVar9 == 3) {
      if (*(short *)((int)piVar14 + 6) != 0x12) {
        param_6 = (ulonglong *)0x3;
        if (param_4 == 3) {
          iVar9 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
          uStack_34 = *(undefined4 *)(iVar9 + 8);
          iStack_2c = *(int *)(iVar9 + 0xc);
          goto LAB_0c1e2f7c;
        }
        goto LAB_0c1e2de8;
      }
      if (param_4 == 3) {
        iVar9 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
        uStack_34 = *(undefined4 *)(iVar9 + 8);
        iStack_2c = *(int *)(iVar9 + 0xc);
        param_6 = (ulonglong *)0x3;
        goto LAB_0c1e300c;
      }
LAB_0c1e2ee8:
      piVar15 = (int *)piVar14[8];
      *piVar15 = *piVar15 + 1;
      if (uVar13 != 3) {
LAB_0c1e2f00:
        uVar18 = CONCAT44(0xfffffff9,piVar15);
        uVar16 = FUN_0c1bdc28(param_1,0,(int)uVar6,(int)(uVar6 >> 0x20),0);
        iVar9 = (int)((ulonglong)uVar16 >> 0x20);
        if (iVar9 == 6) goto LAB_0c1e2f18;
        goto LAB_0c1e2d1e;
      }
    }
    else {
      uVar16 = FUN_0c1b9610(param_1,iVar9,(int)uVar16,iVar9);
      param_6 = (ulonglong *)((ulonglong)uVar16 >> 0x20);
      iVar9 = (int)uVar16;
      if (iVar9 < 0) {
        return (int *)0x0;
      }
      if (param_4 != 3) {
        if (*(short *)((int)piVar14 + 6) != 0x12) {
          if (iVar9 == 0) goto LAB_0c1e2de8;
          uVar18 = FUN_0c1c7794(param_1,param_6,piVar14,0xffffffff,0x6e);
          if ((int)(uVar18 >> 0x20) == 6) {
            return (int *)0x0;
          }
          if (uVar13 == 3) {
LAB_0c1e30e4:
            uVar12 = (uint)(uVar18 >> 0x20);
            uVar19 = FUN_0c1c7794(param_1,uVar12,piVar14,0xffffffff,0x6f);
            param_6 = (ulonglong *)(uVar19 >> 0x20);
            if (param_6 == (ulonglong *)0x6) {
              if (uVar12 < 0xfffffff5) {
                return (int *)0x0;
              }
              iVar9 = 6;
              goto LAB_0c1e2f18;
            }
          }
          else {
LAB_0c1e2fca:
            param_6 = (ulonglong *)(uVar18 >> 0x20);
            uVar19 = uVar4;
            if (0xfffffff4 < uVar13) {
              *piVar15 = *piVar15 + 1;
              uVar19 = uVar5;
            }
          }
          goto LAB_0c1e2cfa;
        }
        goto LAB_0c1e2ee8;
      }
      iVar10 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
      uStack_34 = *(undefined4 *)(iVar10 + 8);
      iStack_2c = *(int *)(iVar10 + 0xc);
      if (iVar9 == 0) {
LAB_0c1e2f7c:
        if (*(short *)((int)piVar14 + 6) != 0x12) goto LAB_0c1e2de8;
        goto LAB_0c1e2ee8;
      }
LAB_0c1e300c:
      if (uVar13 != 3) {
        if (*(short *)((int)piVar14 + 6) != 0x12) {
          uVar18 = FUN_0c1c7794(param_1,param_6,piVar14,0xffffffff,0x6e);
          if ((int)(uVar18 >> 0x20) == 6) {
            return (int *)0x0;
          }
          goto LAB_0c1e2fca;
        }
        goto LAB_0c1e312e;
      }
      uVar20 = 0;
      piVar15 = piVar14;
      uVar18 = FUN_0c1c7794(param_1,param_6,piVar14,0xffffffff,0x3e);
      iVar9 = (int)(uVar18 >> 0x20);
      piVar8 = (int *)uVar18;
      if (iVar9 == 6) {
        return piVar8;
      }
      iVar10 = iStack_2c;
      uVar16 = FUN_0c1b9850(param_1,iVar9,piVar8,iVar9,uStack_34,iStack_2c,piVar15,uVar12,uVar20);
      if ((0xfffffff4ffffffff < uVar18) &&
         (iVar11 = *piVar8, *piVar8 = iVar11 + -1, iVar11 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar16 >> 0x20),piVar8,iVar9);
      }
      if ((int)uVar16 != 0) {
        *piVar14 = *piVar14 + 1;
        return piVar14;
      }
      if (*(short *)((int)piVar14 + 6) != 0x12) {
        uVar18 = FUN_0c1c7794(param_1,0x6e,piVar14,0xffffffff,0x6e,iVar10,piVar14,0xffffffff,0);
        if ((int)(uVar18 >> 0x20) == 6) {
          return (int *)0x0;
        }
        goto LAB_0c1e30e4;
      }
      piVar15 = (int *)piVar14[8];
      *piVar15 = *piVar15 + 1;
    }
    uStack_30 = 0xfffffff9;
    piVar14 = (int *)piVar14[9];
    uVar16 = CONCAT44(0xfffffff9,piVar14);
    *piVar14 = *piVar14 + 1;
LAB_0c1e2e92:
    uVar17 = FUN_0c1e1988(param_1,0x12,uStack_34,iStack_2c,0x12);
    iVar9 = (int)((ulonglong)uVar17 >> 0x20);
    piVar14 = (int *)uVar17;
    if (iVar9 != 6) {
      piVar14[8] = (int)piVar15;
      piVar14[9] = (int)uVar16;
      FUN_0c1c86a8(param_1,0x2702,piVar14,iVar9,0x57);
      return piVar14;
    }
    iVar9 = 6;
    uVar13 = 0xfffffff9;
LAB_0c1e2d68:
    piVar14 = (int *)uVar16;
    iVar10 = *piVar14;
    *piVar14 = iVar10 + -1;
    if (iVar10 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar9,piVar14,(int)((ulonglong)uVar16 >> 0x20));
      iVar9 = extraout_r1_01;
    }
  }
  else {
    if (param_4 == 3) {
      iVar9 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
      uStack_34 = *(undefined4 *)(iVar9 + 8);
      iStack_2c = *(int *)(iVar9 + 0xc);
    }
    if (uVar12 < 0xfffffff5) {
      uVar18 = *param_6;
      uVar19 = *puVar1;
      if (0xfffffff4 < uVar13) {
        *piVar15 = *piVar15 + 1;
        uVar18 = uVar2;
        uVar19 = uVar3;
      }
LAB_0c1e2cfa:
      iVar9 = (int)(uVar19 >> 0x20);
      iStack_38 = (int)(uVar18 >> 0x20);
      piVar14 = (int *)uVar18;
      uVar16 = CONCAT44(param_6,(int)uVar19);
      if (iStack_38 != 3) {
LAB_0c1e2e06:
        iStack_38 = (int)(uVar18 >> 0x20);
        uVar16 = FUN_0c1bdc28(param_1,param_6,(int)uVar18,iStack_38,0);
        uStack_30 = (uint)((ulonglong)uVar16 >> 0x20);
        uVar7 = uVar18;
        if (0xfffffff4ffffffff < uVar18) goto LAB_0c1e2f42;
        goto LAB_0c1e2e20;
      }
      if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) < 0x32) {
        FUN_0c124180(0x2cb3a3ec,0xca6,0);
        uVar6 = uVar19;
LAB_0c1e312e:
        piVar15 = (int *)piVar14[8];
        *piVar15 = *piVar15 + 1;
        goto LAB_0c1e2f00;
      }
      piVar15 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
      *piVar15 = *piVar15 + 1;
LAB_0c1e2d1e:
      uVar19 = CONCAT44(iVar9,(int)uVar16);
      uStack_30 = 0xfffffff9;
      uVar16 = FUN_0c1da218(param_1,(int)((ulonglong)uVar16 >> 0x20),piVar15,0xfffffff9,(int)uVar16,
                            iVar9);
      iVar9 = (int)((ulonglong)uVar16 >> 0x20);
      if (iVar9 == 6) {
LAB_0c1e2e44:
        iVar10 = *piVar15;
        *piVar15 = iVar10 + -1;
        if (iVar10 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar9,piVar15,uStack_30);
          iVar9 = extraout_r1_03;
        }
LAB_0c1e2e50:
        piVar14 = (int *)uVar19;
        if (uVar19 < 0xfffffff500000000) {
          return (int *)0x0;
        }
        iVar10 = *piVar14;
        *piVar14 = iVar10 + -1;
        if (0 < iVar10 + -1) {
          return (int *)0x0;
        }
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar9,piVar14,(int)(uVar19 >> 0x20));
        return (int *)0x0;
      }
    }
    else {
LAB_0c1e2de8:
      *piVar14 = *piVar14 + 1;
      if (0xfffffff4 < uVar13) {
        *piVar15 = *piVar15 + 1;
        goto LAB_0c1e2e06;
      }
      uVar16 = FUN_0c1bdc28(param_1,param_6,piVar14,uVar12,0);
      uVar19 = uVar6;
LAB_0c1e2f42:
      piVar14 = (int *)uVar7;
      uStack_30 = (uint)((ulonglong)uVar16 >> 0x20);
      iVar9 = *piVar14;
      *piVar14 = iVar9 + -1;
      if (iVar9 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uStack_30,piVar14,(int)(uVar7 >> 0x20));
        uVar16 = CONCAT44(extraout_r1_00,(int)uVar16);
      }
LAB_0c1e2e20:
      iVar9 = (int)((ulonglong)uVar16 >> 0x20);
      piVar15 = (int *)uVar16;
      if (uStack_30 == 6) goto LAB_0c1e2e50;
      uVar16 = FUN_0c1da218(param_1,iVar9,piVar15,uStack_30,uVar19);
      if ((int)((ulonglong)uVar16 >> 0x20) == 6) {
        iVar9 = 6;
        if (uStack_30 < 0xfffffff5) goto LAB_0c1e2e50;
        goto LAB_0c1e2e44;
      }
    }
    piVar14 = (int *)uVar19;
    uVar12 = (uint)((ulonglong)uVar16 >> 0x20);
    if ((0xfffffff4ffffffff < uVar19) && (iVar9 = *piVar14, *piVar14 = iVar9 + -1, iVar9 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar12,piVar14,(int)(uVar19 >> 0x20));
    }
    uVar13 = uStack_30;
    if (uVar12 == 0xfffffff9) {
      if (uStack_30 == 0xfffffff9) goto LAB_0c1e2e92;
      ActResBP(param_1,0x2cb3b68c);
      iVar9 = extraout_r1;
      goto LAB_0c1e2d68;
    }
    ActResBP(param_1,0x2cb3b68c);
    iVar9 = extraout_r1_02;
    if (0xfffffff4 < uVar12) goto LAB_0c1e2d68;
  }
  uVar18 = CONCAT44(uStack_30,piVar15);
  if (uVar13 < 0xfffffff5) {
    return (int *)0x0;
  }
LAB_0c1e2f18:
  uStack_30 = (uint)(uVar18 >> 0x20);
  piVar14 = (int *)uVar18;
  iVar10 = *piVar14;
  *piVar14 = iVar10 + -1;
  if (iVar10 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar9,piVar14,uStack_30);
  }
  return (int *)0x0;
}



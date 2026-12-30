// FUN_0c1ea340 @ 0xc1ea340  (thumb)

int * FUN_0c1ea340(int param_1)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int extraout_r1;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  ulonglong *in_stack_00000004;
  uint in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 uVar18;
  int *piStack_38;
  uint uStack_34;
  undefined8 uStack_30;
  
  if (0xfffffff4 < (uint)in_stack_0000000c[1]) {
    *(int *)*in_stack_0000000c = *(int *)*in_stack_0000000c + 1;
  }
  iVar3 = FUN_0c1b9610(param_1);
  piStack_38 = (int *)in_stack_0000000c[4];
  uStack_34 = in_stack_0000000c[5];
  uVar10 = in_stack_0000000c[6];
  uVar12 = in_stack_0000000c[7];
  puVar1 = (ulonglong *)(in_stack_0000000c + 2);
  uVar2 = *puVar1;
  uVar4 = in_stack_0000000c[8];
  uVar5 = in_stack_0000000c[9];
  uVar16 = *puVar1;
  if (0xfffffff4 < (uint)in_stack_0000000c[3]) {
    **(int **)puVar1 = **(int **)puVar1 + 1;
    uVar16 = uVar2;
  }
  while( true ) {
    iVar13 = (int)(uVar16 >> 0x20);
    uVar11 = (uint)uVar16;
    uVar6 = iVar13 + 0xb;
    uVar17 = CONCAT44(uVar6,uVar11);
    if (0x11 < uVar6) break;
    if (uVar16 < 0x400000000) goto LAB_0c1ea3da;
    uVar16 = FUN_0c1c4fdc(param_1);
    if ((int)(uVar16 >> 0x20) == 6) {
      return (int *)0x0;
    }
  }
  uVar15 = iVar13 + 0x7ff8000c;
  uVar6 = uVar15 * 2 >> 0x15;
  if (uVar6 < 0x41e) {
    uVar17 = FUN_0c67e40c(uVar11,uVar15);
  }
  else if (uVar6 < 0x453) {
    uVar9 = (uVar15 & 0xfffff | 0x100000) << (uVar6 - 0x413 & 0xff) |
            uVar11 << (uVar6 - 0x433 & 0xff);
    uVar6 = uVar9 | uVar11 >> (0x20 - (uVar6 - 0x413) & 0xff);
    uVar17 = CONCAT44(uVar9,uVar6);
    if ((int)uVar15 < 0) {
      uVar17 = CONCAT44(uVar9,-uVar6);
    }
  }
  else {
    uVar17 = 0x45200000000;
  }
LAB_0c1ea3da:
  iVar13 = (int)uVar17;
  if (iVar3 != 0) {
    return (int *)0x0;
  }
  *in_stack_0000000c = 1;
  in_stack_0000000c[1] = 1;
  if ((in_stack_00000008 & 3) != 1) {
    uVar2 = *in_stack_00000004;
    uVar16 = *in_stack_00000004;
    if (0xfffffff4 < *(uint *)((int)in_stack_00000004 + 4)) {
      **(int **)in_stack_00000004 = **(int **)in_stack_00000004 + 1;
      uVar16 = uVar2;
    }
LAB_0c1ea402:
    uVar6 = uStack_34;
    piVar14 = piStack_38;
    if (iVar13 < 0) {
      uVar17 = FUN_0c67ddb8(iVar13);
      uVar11 = (uint)((ulonglong)uVar17 >> 0x20);
      iVar13 = 0;
      uVar15 = uVar11 & 0x7fffffff;
      if (uVar15 < 0x7ff00000 || 0x7ff00000 - uVar15 < (uint)((int)uVar17 == 0)) {
        iVar3 = uVar11 + 0x8007fff4;
        iVar13 = (int)uVar17;
      }
      else {
        iVar3 = -0xc;
      }
    }
    else {
      iVar3 = iVar13 >> 0x1f;
    }
    uVar17 = FUN_0c1c9408(param_1,7,piVar14,uVar6,iVar13,iVar3,uVar16,7);
    if ((int)uVar17 < 0) {
      return (int *)0x0;
    }
    uVar17 = FUN_0c1c7bf8(param_1,(int)((ulonglong)uVar17 >> 0x20),uVar4,uVar5,0,0);
    iVar3 = (int)((ulonglong)uVar17 >> 0x20);
    if (iVar3 == 6) {
      return (int *)0x0;
    }
    iVar3 = FUN_0c1c5414(param_1,&uStack_30,(int)uVar17,iVar3);
    if (iVar3 == 0) {
      uVar18 = 0;
      iVar3 = (int)(int *)uStack_30 + -1;
      uVar17 = FUN_0c1df9b0(param_1,0x4000,uVar4,uVar5,0,0,iVar3,0,0x4000);
      uVar6 = uStack_34;
      piVar14 = piStack_38;
      if ((int)uVar17 < 0) {
        return (int *)0x0;
      }
      if (iVar3 == 0) {
        if ((in_stack_00000008 & 3) == 2) {
          uStack_30 = FUN_0c1e167c(param_1,(int)((ulonglong)uVar17 >> 0x20),
                                   *(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x94),3
                                  );
          iVar3 = (int)(uStack_30 >> 0x20);
          if (iVar3 == 6) {
            return (int *)0x0;
          }
          if (0xfffffff4 < uVar6) {
            *piVar14 = *piVar14 + 1;
          }
          FUN_0c1c8f68(param_1,iVar3,(int)uStack_30,iVar3,0x36,uVar18,piVar14,uVar6,3);
          uVar16 = FUN_0c1bf0a8(param_1,1,uVar10,uVar12,0,3,0,3,1,&uStack_30,2);
          if ((0xfffffff4ffffffff < uStack_30) &&
             (iVar3 = *(int *)uStack_30, *(int *)uStack_30 = iVar3 + -1, iVar3 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
          }
        }
        else {
          uVar16 = FUN_0c1bf0a8(param_1,&piStack_38,uVar10,uVar12,0,3,0,3,1,&piStack_38,2);
        }
        iVar3 = (int)(uVar16 >> 0x20);
        piVar14 = (int *)uVar16;
        if (iVar3 == 6) {
          return piVar14;
        }
        if ((0xfffffff4ffffffff < uVar16) &&
           (iVar13 = *piVar14, *piVar14 = iVar13 + -1, iVar13 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,piVar14,iVar3);
        }
      }
      return (int *)0x0;
    }
    return (int *)0x0;
  }
  uVar16 = FUN_0c1e167c(param_1,(int)((ulonglong)uVar17 >> 0x20),
                        *(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc),1);
  iVar3 = (int)(uVar16 >> 0x20);
  piVar14 = (int *)uVar16;
  if (iVar3 == 6) {
    return (int *)0x0;
  }
  uVar6 = in_stack_00000008 & 4;
  if (uVar6 == 0) {
    uVar18 = 9;
  }
  else {
    uVar18 = 8;
  }
  uVar7 = 0x2cb3b7fc;
  if (uVar6 != 0) {
    uVar7 = 0x2cc930a4;
  }
  FUN_0c1d4b50(param_1,uVar7,uVar18);
  iVar8 = extraout_r1;
  if (extraout_r1 != 6) {
    uVar17 = FUN_0c1c8f68(param_1,extraout_r1,piVar14,iVar3,0x8a);
    iVar8 = (int)((ulonglong)uVar17 >> 0x20);
    if (-1 < (int)uVar17) {
      if (uVar6 == 0) {
        uVar18 = 0x42;
      }
      else {
        uVar18 = 0x8b;
      }
      if (0xfffffff4 < *(uint *)((int)in_stack_00000004 + 4)) {
        iVar8 = **(int **)in_stack_00000004 + 1;
        **(int **)in_stack_00000004 = iVar8;
      }
      uVar17 = FUN_0c1c8f68(param_1,iVar8,piVar14,iVar3,uVar18);
      iVar8 = (int)((ulonglong)uVar17 >> 0x20);
      if (-1 < (int)uVar17) goto LAB_0c1ea402;
    }
  }
  if (uVar16 < 0xfffffff500000000) {
    return (int *)0x0;
  }
  iVar13 = *piVar14;
  *piVar14 = iVar13 + -1;
  if (0 < iVar13 + -1) {
    return (int *)0x0;
  }
  FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar8,piVar14,iVar3);
  return (int *)0x0;
}



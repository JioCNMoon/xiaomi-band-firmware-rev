// FUN_0c244e58 @ 0xc244e58  (thumb)

int * FUN_0c244e58(int param_1)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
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
  iVar3 = FUN_0c215e58(param_1);
  piStack_38 = (int *)in_stack_0000000c[4];
  uStack_34 = in_stack_0000000c[5];
  uVar10 = in_stack_0000000c[6];
  uVar12 = in_stack_0000000c[7];
  puVar1 = (ulonglong *)(in_stack_0000000c + 2);
  uVar2 = *puVar1;
  uVar4 = in_stack_0000000c[8];
  uVar6 = in_stack_0000000c[9];
  uVar16 = *puVar1;
  if (0xfffffff4 < (uint)in_stack_0000000c[3]) {
    **(int **)puVar1 = **(int **)puVar1 + 1;
    uVar16 = uVar2;
  }
  while( true ) {
    iVar13 = (int)(uVar16 >> 0x20);
    uVar11 = (uint)uVar16;
    uVar7 = iVar13 + 0xb;
    uVar17 = CONCAT44(uVar7,uVar11);
    if (0x11 < uVar7) break;
    if (uVar16 < 0x400000000) goto LAB_0c244ef2;
    uVar16 = FUN_0c2217d4(param_1);
    if ((int)(uVar16 >> 0x20) == 6) {
      return (int *)0x0;
    }
  }
  uVar15 = iVar13 + 0x7ff8000c;
  uVar7 = uVar15 * 2 >> 0x15;
  if (uVar7 < 0x41e) {
    uVar17 = FUN_0ca9d96c(uVar11,uVar15);
  }
  else if (uVar7 < 0x453) {
    uVar9 = (uVar15 & 0xfffff | 0x100000) << (uVar7 - 0x413 & 0xff) |
            uVar11 << (uVar7 - 0x433 & 0xff);
    uVar7 = uVar9 | uVar11 >> (0x20 - (uVar7 - 0x413) & 0xff);
    uVar17 = CONCAT44(uVar9,uVar7);
    if ((int)uVar15 < 0) {
      uVar17 = CONCAT44(uVar9,-uVar7);
    }
  }
  else {
    uVar17 = 0x45200000000;
  }
LAB_0c244ef2:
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
LAB_0c244f1a:
    uVar7 = uStack_34;
    piVar14 = piStack_38;
    if (iVar13 < 0) {
      uVar17 = FUN_0ca9d318(iVar13);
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
    uVar17 = FUN_0c225a80(param_1,7,piVar14,uVar7,iVar13,iVar3,uVar16,7);
    if ((int)uVar17 < 0) {
      return (int *)0x0;
    }
    uVar17 = FUN_0c2242c0(param_1,(int)((ulonglong)uVar17 >> 0x20),uVar4,uVar6,0,0);
    iVar3 = (int)((ulonglong)uVar17 >> 0x20);
    if (iVar3 == 6) {
      return (int *)0x0;
    }
    iVar3 = FUN_0c221c0c(param_1,&uStack_30,(int)uVar17,iVar3);
    if (iVar3 == 0) {
      uVar18 = 0;
      iVar3 = (int)(int *)uStack_30 + -1;
      uVar17 = FUN_0c23b740(param_1,0x4000,uVar4,uVar6,0,0,iVar3,0,0x4000);
      uVar7 = uStack_34;
      piVar14 = piStack_38;
      if ((int)uVar17 < 0) {
        return (int *)0x0;
      }
      if (iVar3 == 0) {
        if ((in_stack_00000008 & 3) == 2) {
          uStack_30 = FUN_0c23c92c(param_1,(int)((ulonglong)uVar17 >> 0x20),
                                   *(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x94),3
                                  );
          iVar3 = (int)(uStack_30 >> 0x20);
          if (iVar3 == 6) {
            return (int *)0x0;
          }
          if (0xfffffff4 < uVar7) {
            *piVar14 = *piVar14 + 1;
          }
          FUN_0c2255e8(param_1,iVar3,(int)uStack_30,iVar3,0x36,uVar18,piVar14,uVar7,3);
          uVar16 = FUN_0c21b9d8(param_1,1,uVar10,uVar12,0,3,0,3,1,&uStack_30,2);
          if ((0xfffffff4ffffffff < uStack_30) &&
             (iVar3 = *(int *)uStack_30, *(int *)uStack_30 = iVar3 + -1, iVar3 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
          }
        }
        else {
          uVar16 = FUN_0c21b9d8(param_1,&piStack_38,uVar10,uVar12,0,3,0,3,1,&piStack_38,2);
        }
        iVar3 = (int)(uVar16 >> 0x20);
        piVar14 = (int *)uVar16;
        if (iVar3 == 6) {
          return piVar14;
        }
        if ((0xfffffff4ffffffff < uVar16) &&
           (iVar13 = *piVar14, *piVar14 = iVar13 + -1, iVar13 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar3,piVar14,iVar3);
        }
      }
      return (int *)0x0;
    }
    return (int *)0x0;
  }
  uVar16 = FUN_0c23c92c(param_1,(int)((ulonglong)uVar17 >> 0x20),
                        *(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc),1);
  iVar3 = (int)(uVar16 >> 0x20);
  piVar14 = (int *)uVar16;
  if (iVar3 == 6) {
    return (int *)0x0;
  }
  if ((in_stack_00000008 & 4) == 0) {
    uVar18 = 0x2cbe2b30;
  }
  else {
    uVar18 = 0x2cd002a4;
  }
  uVar5 = func_0x0c5975d8(uVar18);
  FUN_0c2310e4(param_1,uVar18,uVar5);
  iVar8 = extraout_r1;
  if (extraout_r1 != 6) {
    uVar17 = FUN_0c2255e8(param_1,extraout_r1,piVar14,iVar3,0x8a);
    iVar8 = (int)((ulonglong)uVar17 >> 0x20);
    if (-1 < (int)uVar17) {
      if ((in_stack_00000008 & 4) == 0) {
        uVar18 = 0x42;
      }
      else {
        uVar18 = 0x8b;
      }
      if (0xfffffff4 < *(uint *)((int)in_stack_00000004 + 4)) {
        iVar8 = **(int **)in_stack_00000004 + 1;
        **(int **)in_stack_00000004 = iVar8;
      }
      uVar17 = FUN_0c2255e8(param_1,iVar8,piVar14,iVar3,uVar18);
      iVar8 = (int)((ulonglong)uVar17 >> 0x20);
      if (-1 < (int)uVar17) goto LAB_0c244f1a;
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
  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar8,piVar14,iVar3);
  return (int *)0x0;
}



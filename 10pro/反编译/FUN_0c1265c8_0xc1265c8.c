// FUN_0c1265c8 @ 0xc1265c8  (thumb)

int * FUN_0c1265c8(int *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *unaff_r5;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  uint in_stack_00000228;
  int in_stack_00000230;
  int in_stack_00000238;
  int *in_stack_00000248;
  int *in_stack_00000258;
  undefined4 **ppuStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar13 = CONCAT44(param_2,param_1);
  uStack_28 = param_4;
  if (param_1 == (int *)0x0) {
    param_3 = param_1;
    uVar13 = FUN_0c124180(0x2cb299a0,0x203);
  }
  else {
    unaff_r5 = param_3;
    if (param_2 != 0) {
      piVar5 = (int *)param_1[1];
      if (piVar5 == (int *)0x0) {
        return (int *)0x0;
      }
      if (piVar5 < param_3) {
        iVar8 = (int)param_3 - (int)piVar5;
        param_2 = param_2 + iVar8;
        piVar3 = piVar5;
      }
      else {
        iVar8 = 0;
        piVar3 = param_3;
      }
      iVar9 = param_1[2];
      uVar7 = iVar8 + iVar9;
      iVar1 = uVar7 - (int)piVar5 * (uVar7 / (uint)piVar5);
      piVar6 = (int *)((int)piVar5 - iVar1);
      if (piVar3 <= (int *)((int)piVar5 - iVar1)) {
        piVar6 = piVar3;
      }
      if ((int *)(((int)piVar5 + param_1[3]) - iVar9) < piVar3) {
        unaff_r5 = (int *)((int)param_3 + (iVar9 - ((int)piVar5 + param_1[3])));
      }
      else {
        unaff_r5 = (int *)0x0;
      }
      iVar8 = param_2 + (int)piVar6;
      iVar9 = (int)piVar3 - (int)piVar6;
      piVar5 = unaff_r5;
      goto LAB_0c126622;
    }
  }
  param_2 = (int)((ulonglong)uVar13 >> 0x20);
  if (param_3 != (int *)0x0) {
    uVar10 = 0xc12668f;
    piVar3 = (int *)FUN_0c124180(0x2cb299a0,0x204,param_2);
    puStack_40 = &uStack_38;
    if (piVar3 != (int *)0x0) {
      iVar9 = (piVar3[1] + piVar3[3]) - piVar3[2];
      *in_stack_00000258 = iVar9;
      uVar2 = piVar3[1];
      iVar8 = piVar3[2] - uVar2 * ((uint)piVar3[2] / uVar2);
      if (uVar2 < (uint)(iVar9 + iVar8)) {
        *in_stack_00000258 = uVar2 - iVar8;
      }
      return (int *)(iVar8 + *piVar3);
    }
    uVar11 = 0xc1266cf;
    uStack_38 = param_4;
    piStack_34 = param_1;
    puStack_30 = &uStack_28;
    uStack_2c = uVar10;
    piVar3 = (int *)FUN_0c124180(0x2cb299a0,0x23b);
    puStack_50 = &uStack_48;
    if (piVar3 != (int *)0x0) {
      iVar1 = piVar3[2];
      iVar8 = piVar3[3];
      *in_stack_00000248 = iVar1 - iVar8;
      uVar2 = piVar3[1];
      iVar9 = piVar3[3] - uVar2 * ((uint)piVar3[3] / uVar2);
      if (uVar2 < (uint)((iVar1 - iVar8) + iVar9)) {
        *in_stack_00000248 = uVar2 - iVar9;
      }
      return (int *)(*piVar3 + iVar9);
    }
    uVar10 = 0xc12670b;
    uStack_48 = param_4;
    piStack_44 = param_1;
    uStack_3c = uVar11;
    piVar3 = (int *)FUN_0c124180(0x2cb299a0,0x25a,0);
    if (piVar3 != (int *)0x0) {
      piVar3[2] = piVar3[2] + in_stack_00000238;
      return piVar3;
    }
    uVar11 = 0xc12672b;
    uStack_4c = uVar10;
    piVar3 = (int *)FUN_0c124180(0x2cb299a0,0x276,0);
    if (piVar3 != (int *)0x0) {
      piVar3[3] = piVar3[3] + in_stack_00000230;
      return piVar3;
    }
    uVar12 = 0xc12674b;
    ppuStack_58 = &puStack_50;
    uStack_54 = uVar11;
    uVar10 = FUN_0c124180(0x2cb299a0,0x28a,0);
    uVar2 = in_stack_00000228 & 0xf000;
    if (uVar2 == 0x4000) {
      piVar3 = (int *)FUN_0c1105e8(uVar10,in_stack_00000228 & 0xffff0fff,in_stack_00000228,0x4000,
                                   &ppuStack_58,uVar12);
      return piVar3;
    }
    if (uVar2 == 0x8000) {
      piVar3 = (int *)FUN_0c110a98(uVar10,0x26,in_stack_00000228 & 0xffff0fff);
      if (-1 < (int)piVar3) {
        piVar3 = (int *)FUN_0c0f9e48();
        return piVar3;
      }
    }
    else {
      if (uVar2 != 0x1000) {
        puVar4 = (undefined4 *)FUN_0c1245bc();
        *puVar4 = 0x16;
        return (int *)0xffffffff;
      }
      piVar3 = (int *)FUN_0c126d6c(uVar10,in_stack_00000228 & 0xffff0fff);
    }
    return piVar3;
  }
  uVar2 = *(uint *)((int)uVar13 + 4);
  if (uVar2 == 0) {
    return (int *)0x0;
  }
  uVar7 = param_1[2];
  iVar1 = uVar7 - uVar2 * (uVar7 / uVar2);
  piVar3 = (int *)0x0;
  iVar8 = 0;
  iVar9 = 0;
  piVar5 = (int *)0x0;
LAB_0c126622:
  param_1[2] = uVar7;
  func_0x0c4c8db0(iVar1 + *param_1,param_2);
  func_0x0c4c8db0(*param_1,iVar8,iVar9);
  param_1[2] = param_1[2] + (int)piVar3;
  param_1[3] = param_1[3] + (int)unaff_r5;
  return piVar5;
}



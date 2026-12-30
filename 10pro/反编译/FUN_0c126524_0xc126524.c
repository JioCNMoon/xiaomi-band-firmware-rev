// FUN_0c126524 @ 0xc126524  (thumb)

int * FUN_0c126524(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *extraout_r1;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *unaff_r8;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  uint in_stack_00000208;
  int in_stack_00000210;
  int in_stack_00000218;
  int *in_stack_00000228;
  int *in_stack_00000238;
  int in_stack_00000260;
  int *in_stack_00000278;
  undefined4 **ppuStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(param_1[2] - param_1[3]);
    if (param_2 <= piVar1) {
      piVar1 = param_2;
    }
    param_1[3] = param_1[3] + (int)piVar1;
    return piVar1;
  }
  piVar1 = (int *)FUN_0c124180(0x2cb299a0,0x1a1);
  if (piVar1 == (int *)0x0) {
    param_1 = piVar1;
    FUN_0c124180(0x2cb299a0,0x1c9);
    in_stack_00000278 = extraout_r1;
  }
  else {
    unaff_r8 = in_stack_00000278;
    if (in_stack_00000278 != (int *)0x0) goto LAB_0c12655a;
  }
  if (param_1 == (int *)0x0) {
LAB_0c12655a:
    uVar7 = piVar1[1];
    if (uVar7 == 0) {
      return (int *)0x0;
    }
    uVar2 = piVar1[2];
    piVar9 = (int *)((piVar1[3] + uVar7) - uVar2);
    if (param_1 <= piVar9) {
      piVar9 = param_1;
    }
    iVar3 = uVar2 - uVar7 * (uVar2 / uVar7);
    piVar8 = (int *)(uVar7 - iVar3);
    if (piVar9 <= piVar8) {
      piVar8 = piVar9;
    }
    func_0x0c4c8db0(iVar3 + *piVar1,unaff_r8,piVar8);
    func_0x0c4c8db0(*piVar1,(int)unaff_r8 + (int)piVar8,(int)piVar9 - (int)piVar8);
    piVar1[2] = piVar1[2] + (int)piVar9;
    return piVar9;
  }
  piVar9 = (int *)FUN_0c124180(0x2cb299a0,0x1ca);
  uStack_48 = param_4;
  if (piVar9 == (int *)0x0) {
    in_stack_00000278 = piVar9;
    uVar14 = FUN_0c124180(0x2cb299a0,0x203);
    in_stack_00000260 = (int)((ulonglong)uVar14 >> 0x20);
    piVar8 = (int *)uVar14;
  }
  else {
    piVar8 = piVar9;
    piVar1 = in_stack_00000278;
    if (in_stack_00000260 != 0) {
      piVar1 = (int *)piVar9[1];
      if (piVar1 == (int *)0x0) {
        return (int *)0x0;
      }
      if (piVar1 < in_stack_00000278) {
        iVar3 = (int)in_stack_00000278 - (int)piVar1;
        in_stack_00000260 = in_stack_00000260 + iVar3;
        piVar8 = piVar1;
      }
      else {
        iVar3 = 0;
        piVar8 = in_stack_00000278;
      }
      iVar10 = piVar9[2];
      uVar2 = iVar3 + iVar10;
      iVar4 = uVar2 - (int)piVar1 * (uVar2 / (uint)piVar1);
      piVar6 = (int *)((int)piVar1 - iVar4);
      if (piVar8 <= (int *)((int)piVar1 - iVar4)) {
        piVar6 = piVar8;
      }
      if ((int *)(((int)piVar1 + piVar9[3]) - iVar10) < piVar8) {
        piVar1 = (int *)((int)in_stack_00000278 + (iVar10 - ((int)piVar1 + piVar9[3])));
      }
      else {
        piVar1 = (int *)0x0;
      }
      iVar3 = in_stack_00000260 + (int)piVar6;
      iVar10 = (int)piVar8 - (int)piVar6;
      piVar6 = piVar1;
      goto LAB_0c126622;
    }
  }
  if (in_stack_00000278 != (int *)0x0) {
    uVar11 = 0xc12668f;
    piVar1 = (int *)FUN_0c124180(0x2cb299a0,0x204,in_stack_00000260);
    puStack_60 = &uStack_58;
    if (piVar1 != (int *)0x0) {
      iVar10 = (piVar1[1] + piVar1[3]) - piVar1[2];
      *in_stack_00000238 = iVar10;
      uVar7 = piVar1[1];
      iVar3 = piVar1[2] - uVar7 * ((uint)piVar1[2] / uVar7);
      if (uVar7 < (uint)(iVar10 + iVar3)) {
        *in_stack_00000238 = uVar7 - iVar3;
      }
      return (int *)(iVar3 + *piVar1);
    }
    uVar12 = 0xc1266cf;
    uStack_58 = param_4;
    piStack_54 = piVar9;
    puStack_50 = &uStack_48;
    uStack_4c = uVar11;
    piVar1 = (int *)FUN_0c124180(0x2cb299a0,0x23b);
    puStack_70 = &uStack_68;
    if (piVar1 != (int *)0x0) {
      iVar4 = piVar1[2];
      iVar3 = piVar1[3];
      *in_stack_00000228 = iVar4 - iVar3;
      uVar7 = piVar1[1];
      iVar10 = piVar1[3] - uVar7 * ((uint)piVar1[3] / uVar7);
      if (uVar7 < (uint)((iVar4 - iVar3) + iVar10)) {
        *in_stack_00000228 = uVar7 - iVar10;
      }
      return (int *)(*piVar1 + iVar10);
    }
    uVar11 = 0xc12670b;
    uStack_68 = param_4;
    piStack_64 = piVar9;
    uStack_5c = uVar12;
    piVar1 = (int *)FUN_0c124180(0x2cb299a0,0x25a,0);
    if (piVar1 != (int *)0x0) {
      piVar1[2] = piVar1[2] + in_stack_00000218;
      return piVar1;
    }
    uVar12 = 0xc12672b;
    uStack_6c = uVar11;
    piVar1 = (int *)FUN_0c124180(0x2cb299a0,0x276,0);
    if (piVar1 != (int *)0x0) {
      piVar1[3] = piVar1[3] + in_stack_00000210;
      return piVar1;
    }
    uVar13 = 0xc12674b;
    ppuStack_78 = &puStack_70;
    uStack_74 = uVar12;
    uVar11 = FUN_0c124180(0x2cb299a0,0x28a,0);
    uVar7 = in_stack_00000208 & 0xf000;
    if (uVar7 == 0x4000) {
      piVar1 = (int *)FUN_0c1105e8(uVar11,in_stack_00000208 & 0xffff0fff,in_stack_00000208,0x4000,
                                   &ppuStack_78,uVar13);
      return piVar1;
    }
    if (uVar7 == 0x8000) {
      piVar1 = (int *)FUN_0c110a98(uVar11,0x26,in_stack_00000208 & 0xffff0fff);
      if (-1 < (int)piVar1) {
        piVar1 = (int *)FUN_0c0f9e48();
        return piVar1;
      }
    }
    else {
      if (uVar7 != 0x1000) {
        puVar5 = (undefined4 *)FUN_0c1245bc();
        *puVar5 = 0x16;
        return (int *)0xffffffff;
      }
      piVar1 = (int *)FUN_0c126d6c(uVar11,in_stack_00000208 & 0xffff0fff);
    }
    return piVar1;
  }
  uVar7 = piVar8[1];
  if (uVar7 == 0) {
    return (int *)0x0;
  }
  uVar2 = piVar9[2];
  iVar4 = uVar2 - uVar7 * (uVar2 / uVar7);
  piVar8 = (int *)0x0;
  iVar3 = 0;
  iVar10 = 0;
  piVar6 = (int *)0x0;
LAB_0c126622:
  piVar9[2] = uVar2;
  func_0x0c4c8db0(iVar4 + *piVar9,in_stack_00000260);
  func_0x0c4c8db0(*piVar9,iVar3,iVar10);
  piVar9[2] = piVar9[2] + (int)piVar8;
  piVar9[3] = piVar9[3] + (int)piVar1;
  return piVar6;
}



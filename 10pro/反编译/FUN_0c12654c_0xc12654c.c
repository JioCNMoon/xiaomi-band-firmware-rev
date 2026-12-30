// FUN_0c12654c @ 0xc12654c  (thumb)

int * FUN_0c12654c(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *extraout_r1;
  int *piVar5;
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
  uint in_stack_00000210;
  int in_stack_00000218;
  int in_stack_00000220;
  int *in_stack_00000230;
  int *in_stack_00000240;
  int in_stack_00000268;
  undefined4 **ppuStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (param_1 == (int *)0x0) {
    param_3 = param_1;
    FUN_0c124180(0x2cb299a0,0x1c9);
    param_2 = extraout_r1;
  }
  else {
    unaff_r8 = param_2;
    if (param_2 != (int *)0x0) goto LAB_0c12655a;
  }
  if (param_3 == (int *)0x0) {
LAB_0c12655a:
    uVar7 = param_1[1];
    if (uVar7 == 0) {
      return (int *)0x0;
    }
    uVar1 = param_1[2];
    piVar9 = (int *)((param_1[3] + uVar7) - uVar1);
    if (param_3 <= piVar9) {
      piVar9 = param_3;
    }
    iVar2 = uVar1 - uVar7 * (uVar1 / uVar7);
    piVar8 = (int *)(uVar7 - iVar2);
    if (piVar9 <= piVar8) {
      piVar8 = piVar9;
    }
    func_0x0c4c8db0(iVar2 + *param_1,unaff_r8,piVar8);
    func_0x0c4c8db0(*param_1,(int)unaff_r8 + (int)piVar8,(int)piVar9 - (int)piVar8);
    param_1[2] = param_1[2] + (int)piVar9;
    return piVar9;
  }
  piVar9 = (int *)FUN_0c124180(0x2cb299a0,0x1ca);
  uStack_40 = param_4;
  if (piVar9 == (int *)0x0) {
    param_2 = piVar9;
    uVar14 = FUN_0c124180(0x2cb299a0,0x203);
    in_stack_00000268 = (int)((ulonglong)uVar14 >> 0x20);
    piVar8 = (int *)uVar14;
  }
  else {
    piVar8 = piVar9;
    param_1 = param_2;
    if (in_stack_00000268 != 0) {
      piVar5 = (int *)piVar9[1];
      if (piVar5 == (int *)0x0) {
        return (int *)0x0;
      }
      if (piVar5 < param_2) {
        iVar2 = (int)param_2 - (int)piVar5;
        in_stack_00000268 = in_stack_00000268 + iVar2;
        piVar8 = piVar5;
      }
      else {
        iVar2 = 0;
        piVar8 = param_2;
      }
      iVar10 = piVar9[2];
      uVar1 = iVar2 + iVar10;
      iVar3 = uVar1 - (int)piVar5 * (uVar1 / (uint)piVar5);
      piVar6 = (int *)((int)piVar5 - iVar3);
      if (piVar8 <= (int *)((int)piVar5 - iVar3)) {
        piVar6 = piVar8;
      }
      if ((int *)(((int)piVar5 + piVar9[3]) - iVar10) < piVar8) {
        param_1 = (int *)((int)param_2 + (iVar10 - ((int)piVar5 + piVar9[3])));
      }
      else {
        param_1 = (int *)0x0;
      }
      iVar2 = in_stack_00000268 + (int)piVar6;
      iVar10 = (int)piVar8 - (int)piVar6;
      piVar5 = param_1;
      goto LAB_0c126622;
    }
  }
  if (param_2 != (int *)0x0) {
    uVar11 = 0xc12668f;
    piVar8 = (int *)FUN_0c124180(0x2cb299a0,0x204,in_stack_00000268);
    puStack_58 = &uStack_50;
    if (piVar8 != (int *)0x0) {
      iVar10 = (piVar8[1] + piVar8[3]) - piVar8[2];
      *in_stack_00000240 = iVar10;
      uVar7 = piVar8[1];
      iVar2 = piVar8[2] - uVar7 * ((uint)piVar8[2] / uVar7);
      if (uVar7 < (uint)(iVar10 + iVar2)) {
        *in_stack_00000240 = uVar7 - iVar2;
      }
      return (int *)(iVar2 + *piVar8);
    }
    uVar12 = 0xc1266cf;
    uStack_50 = param_4;
    piStack_4c = piVar9;
    puStack_48 = &uStack_40;
    uStack_44 = uVar11;
    piVar8 = (int *)FUN_0c124180(0x2cb299a0,0x23b);
    puStack_68 = &uStack_60;
    if (piVar8 != (int *)0x0) {
      iVar3 = piVar8[2];
      iVar2 = piVar8[3];
      *in_stack_00000230 = iVar3 - iVar2;
      uVar7 = piVar8[1];
      iVar10 = piVar8[3] - uVar7 * ((uint)piVar8[3] / uVar7);
      if (uVar7 < (uint)((iVar3 - iVar2) + iVar10)) {
        *in_stack_00000230 = uVar7 - iVar10;
      }
      return (int *)(*piVar8 + iVar10);
    }
    uVar11 = 0xc12670b;
    uStack_60 = param_4;
    piStack_5c = piVar9;
    uStack_54 = uVar12;
    piVar9 = (int *)FUN_0c124180(0x2cb299a0,0x25a,0);
    if (piVar9 != (int *)0x0) {
      piVar9[2] = piVar9[2] + in_stack_00000220;
      return piVar9;
    }
    uVar12 = 0xc12672b;
    uStack_64 = uVar11;
    piVar9 = (int *)FUN_0c124180(0x2cb299a0,0x276,0);
    if (piVar9 != (int *)0x0) {
      piVar9[3] = piVar9[3] + in_stack_00000218;
      return piVar9;
    }
    uVar13 = 0xc12674b;
    ppuStack_70 = &puStack_68;
    uStack_6c = uVar12;
    uVar11 = FUN_0c124180(0x2cb299a0,0x28a,0);
    uVar7 = in_stack_00000210 & 0xf000;
    if (uVar7 == 0x4000) {
      piVar9 = (int *)FUN_0c1105e8(uVar11,in_stack_00000210 & 0xffff0fff,in_stack_00000210,0x4000,
                                   &ppuStack_70,uVar13);
      return piVar9;
    }
    if (uVar7 == 0x8000) {
      piVar9 = (int *)FUN_0c110a98(uVar11,0x26,in_stack_00000210 & 0xffff0fff);
      if (-1 < (int)piVar9) {
        piVar9 = (int *)FUN_0c0f9e48();
        return piVar9;
      }
    }
    else {
      if (uVar7 != 0x1000) {
        puVar4 = (undefined4 *)FUN_0c1245bc();
        *puVar4 = 0x16;
        return (int *)0xffffffff;
      }
      piVar9 = (int *)FUN_0c126d6c(uVar11,in_stack_00000210 & 0xffff0fff);
    }
    return piVar9;
  }
  uVar7 = piVar8[1];
  if (uVar7 == 0) {
    return (int *)0x0;
  }
  uVar1 = piVar9[2];
  iVar3 = uVar1 - uVar7 * (uVar1 / uVar7);
  piVar8 = (int *)0x0;
  iVar2 = 0;
  iVar10 = 0;
  piVar5 = (int *)0x0;
LAB_0c126622:
  piVar9[2] = uVar1;
  func_0x0c4c8db0(iVar3 + *piVar9,in_stack_00000268);
  func_0x0c4c8db0(*piVar9,iVar2,iVar10);
  piVar9[2] = piVar9[2] + (int)piVar8;
  piVar9[3] = piVar9[3] + (int)param_1;
  return piVar5;
}



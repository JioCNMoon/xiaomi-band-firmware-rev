// FUN_0c1264a8 @ 0xc1264a8  (thumb)

int * FUN_0c1264a8(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *extraout_r1;
  int *extraout_r1_00;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *unaff_r8;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  uint in_stack_000001f0;
  int in_stack_000001f8;
  int in_stack_00000200;
  int *in_stack_00000210;
  int *in_stack_00000220;
  int in_stack_00000248;
  int *in_stack_00000260;
  int *in_stack_00000268;
  undefined4 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  int *piStack_58;
  
  if (param_1 == (int *)0x0) {
    param_3 = param_1;
    FUN_0c124180(0x2cb299a0,0x181);
    param_2 = extraout_r1;
  }
  else {
    unaff_r8 = param_2;
    if (param_2 != (int *)0x0) goto LAB_0c1264b6;
  }
  if (param_3 == (int *)0x0) {
LAB_0c1264b6:
    uVar6 = param_1[1];
    uVar7 = param_1[3];
    if (uVar6 != 0) {
      iVar4 = uVar7 - uVar6 * (uVar7 / uVar6);
      piVar1 = (int *)(param_1[2] - uVar7);
      if (param_3 <= (int *)(param_1[2] - uVar7)) {
        piVar1 = param_3;
      }
      piVar8 = (int *)(uVar6 - iVar4);
      if (piVar1 <= piVar8) {
        piVar8 = piVar1;
      }
      func_0x0c4c8db0(unaff_r8,iVar4 + *param_1,piVar8);
      func_0x0c4c8db0((int)unaff_r8 + (int)piVar8,*param_1,(int)piVar1 - (int)piVar8);
      param_1[3] = param_1[3] + (int)piVar1;
      return piVar1;
    }
    param_1[3] = uVar7;
    return (int *)0x0;
  }
  piVar1 = (int *)FUN_0c124180(0x2cb299a0,0x182,param_2);
  if (piVar1 != (int *)0x0) {
    piVar8 = (int *)(piVar1[2] - piVar1[3]);
    if (in_stack_00000268 <= piVar8) {
      piVar8 = in_stack_00000268;
    }
    piVar1[3] = piVar1[3] + (int)piVar8;
    return piVar8;
  }
  piVar8 = (int *)FUN_0c124180(0x2cb299a0,0x1a1);
  if (piVar8 == (int *)0x0) {
    piVar1 = piVar8;
    FUN_0c124180(0x2cb299a0,0x1c9);
    in_stack_00000260 = extraout_r1_00;
  }
  else {
    unaff_r8 = in_stack_00000260;
    if (in_stack_00000260 != (int *)0x0) goto LAB_0c12655a;
  }
  if (piVar1 == (int *)0x0) {
LAB_0c12655a:
    uVar6 = piVar8[1];
    if (uVar6 == 0) {
      return (int *)0x0;
    }
    uVar7 = piVar8[2];
    piVar9 = (int *)((piVar8[3] + uVar6) - uVar7);
    if (piVar1 <= piVar9) {
      piVar9 = piVar1;
    }
    iVar4 = uVar7 - uVar6 * (uVar7 / uVar6);
    piVar1 = (int *)(uVar6 - iVar4);
    if (piVar9 <= piVar1) {
      piVar1 = piVar9;
    }
    func_0x0c4c8db0(iVar4 + *piVar8,unaff_r8,piVar1);
    func_0x0c4c8db0(*piVar8,(int)unaff_r8 + (int)piVar1,(int)piVar9 - (int)piVar1);
    piVar8[2] = piVar8[2] + (int)piVar9;
    return piVar9;
  }
  piVar1 = (int *)FUN_0c124180(0x2cb299a0,0x1ca);
  uStack_60 = param_4;
  piStack_5c = param_1;
  piStack_58 = piVar8;
  if (piVar1 == (int *)0x0) {
    in_stack_00000260 = piVar1;
    uVar14 = FUN_0c124180(0x2cb299a0,0x203);
    in_stack_00000248 = (int)((ulonglong)uVar14 >> 0x20);
    piVar9 = (int *)uVar14;
  }
  else {
    piVar9 = piVar1;
    piVar8 = in_stack_00000260;
    if (in_stack_00000248 != 0) {
      piVar8 = (int *)piVar1[1];
      if (piVar8 == (int *)0x0) {
        return (int *)0x0;
      }
      if (piVar8 < in_stack_00000260) {
        iVar4 = (int)in_stack_00000260 - (int)piVar8;
        in_stack_00000248 = in_stack_00000248 + iVar4;
        piVar9 = piVar8;
      }
      else {
        iVar4 = 0;
        piVar9 = in_stack_00000260;
      }
      iVar10 = piVar1[2];
      uVar7 = iVar4 + iVar10;
      iVar2 = uVar7 - (int)piVar8 * (uVar7 / (uint)piVar8);
      piVar5 = (int *)((int)piVar8 - iVar2);
      if (piVar9 <= (int *)((int)piVar8 - iVar2)) {
        piVar5 = piVar9;
      }
      if ((int *)(((int)piVar8 + piVar1[3]) - iVar10) < piVar9) {
        piVar8 = (int *)((int)in_stack_00000260 + (iVar10 - ((int)piVar8 + piVar1[3])));
      }
      else {
        piVar8 = (int *)0x0;
      }
      iVar4 = in_stack_00000248 + (int)piVar5;
      iVar10 = (int)piVar9 - (int)piVar5;
      piVar5 = piVar8;
      goto LAB_0c126622;
    }
  }
  if (in_stack_00000260 != (int *)0x0) {
    uVar11 = 0xc12668f;
    piVar8 = (int *)FUN_0c124180(0x2cb299a0,0x204,in_stack_00000248);
    puStack_78 = &uStack_70;
    if (piVar8 != (int *)0x0) {
      iVar10 = (piVar8[1] + piVar8[3]) - piVar8[2];
      *in_stack_00000220 = iVar10;
      uVar6 = piVar8[1];
      iVar4 = piVar8[2] - uVar6 * ((uint)piVar8[2] / uVar6);
      if (uVar6 < (uint)(iVar10 + iVar4)) {
        *in_stack_00000220 = uVar6 - iVar4;
      }
      return (int *)(iVar4 + *piVar8);
    }
    uVar12 = 0xc1266cf;
    uStack_70 = param_4;
    piStack_6c = piVar1;
    puStack_68 = &uStack_60;
    uStack_64 = uVar11;
    piVar8 = (int *)FUN_0c124180(0x2cb299a0,0x23b);
    puStack_88 = &uStack_80;
    if (piVar8 != (int *)0x0) {
      iVar2 = piVar8[2];
      iVar4 = piVar8[3];
      *in_stack_00000210 = iVar2 - iVar4;
      uVar6 = piVar8[1];
      iVar10 = piVar8[3] - uVar6 * ((uint)piVar8[3] / uVar6);
      if (uVar6 < (uint)((iVar2 - iVar4) + iVar10)) {
        *in_stack_00000210 = uVar6 - iVar10;
      }
      return (int *)(*piVar8 + iVar10);
    }
    uVar11 = 0xc12670b;
    uStack_80 = param_4;
    piStack_7c = piVar1;
    uStack_74 = uVar12;
    piVar1 = (int *)FUN_0c124180(0x2cb299a0,0x25a,0);
    if (piVar1 != (int *)0x0) {
      piVar1[2] = piVar1[2] + in_stack_00000200;
      return piVar1;
    }
    uVar12 = 0xc12672b;
    uStack_84 = uVar11;
    piVar1 = (int *)FUN_0c124180(0x2cb299a0,0x276,0);
    if (piVar1 != (int *)0x0) {
      piVar1[3] = piVar1[3] + in_stack_000001f8;
      return piVar1;
    }
    uVar13 = 0xc12674b;
    ppuStack_90 = &puStack_88;
    uStack_8c = uVar12;
    uVar11 = FUN_0c124180(0x2cb299a0,0x28a,0);
    uVar6 = in_stack_000001f0 & 0xf000;
    if (uVar6 == 0x4000) {
      piVar1 = (int *)FUN_0c1105e8(uVar11,in_stack_000001f0 & 0xffff0fff,in_stack_000001f0,0x4000,
                                   &ppuStack_90,uVar13);
      return piVar1;
    }
    if (uVar6 == 0x8000) {
      piVar1 = (int *)FUN_0c110a98(uVar11,0x26,in_stack_000001f0 & 0xffff0fff);
      if (-1 < (int)piVar1) {
        piVar1 = (int *)FUN_0c0f9e48();
        return piVar1;
      }
    }
    else {
      if (uVar6 != 0x1000) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        *puVar3 = 0x16;
        return (int *)0xffffffff;
      }
      piVar1 = (int *)FUN_0c126d6c(uVar11,in_stack_000001f0 & 0xffff0fff);
    }
    return piVar1;
  }
  uVar6 = piVar9[1];
  if (uVar6 == 0) {
    return (int *)0x0;
  }
  uVar7 = piVar1[2];
  iVar2 = uVar7 - uVar6 * (uVar7 / uVar6);
  piVar9 = (int *)0x0;
  iVar4 = 0;
  iVar10 = 0;
  piVar5 = (int *)0x0;
LAB_0c126622:
  piVar1[2] = uVar7;
  func_0x0c4c8db0(iVar2 + *piVar1,in_stack_00000248);
  func_0x0c4c8db0(*piVar1,iVar4,iVar10);
  piVar1[2] = piVar1[2] + (int)piVar9;
  piVar1[3] = piVar1[3] + (int)piVar8;
  return piVar5;
}



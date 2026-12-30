// FUN_0c126694 @ 0xc126694  (thumb)

int FUN_0c126694(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint in_stack_00000250;
  int in_stack_00000258;
  int in_stack_00000260;
  int *in_stack_00000270;
  undefined4 **ppuStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (param_1 != (int *)0x0) {
    iVar4 = (param_1[1] + param_1[3]) - param_1[2];
    *param_2 = iVar4;
    uVar6 = param_1[1];
    iVar1 = param_1[2] - uVar6 * ((uint)param_1[2] / uVar6);
    if (uVar6 < (uint)(iVar4 + iVar1)) {
      *param_2 = uVar6 - iVar1;
    }
    return iVar1 + *param_1;
  }
  piVar2 = (int *)FUN_0c124180(0x2cb299a0,0x23b);
  puStack_28 = &uStack_20;
  if (piVar2 != (int *)0x0) {
    iVar5 = piVar2[2];
    iVar1 = piVar2[3];
    *in_stack_00000270 = iVar5 - iVar1;
    uVar6 = piVar2[1];
    iVar4 = piVar2[3] - uVar6 * ((uint)piVar2[3] / uVar6);
    if (uVar6 < (uint)((iVar5 - iVar1) + iVar4)) {
      *in_stack_00000270 = uVar6 - iVar4;
    }
    return *piVar2 + iVar4;
  }
  uVar7 = 0xc12670b;
  uStack_20 = param_4;
  iVar1 = FUN_0c124180(0x2cb299a0,0x25a,0);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + in_stack_00000260;
    return iVar1;
  }
  uVar8 = 0xc12672b;
  uStack_24 = uVar7;
  iVar1 = FUN_0c124180(0x2cb299a0,0x276,0);
  if (iVar1 == 0) {
    uVar9 = 0xc12674b;
    ppuStack_30 = &puStack_28;
    uStack_2c = uVar8;
    uVar7 = FUN_0c124180(0x2cb299a0,0x28a,0);
    uVar6 = in_stack_00000250 & 0xf000;
    if (uVar6 == 0x4000) {
      iVar1 = FUN_0c1105e8(uVar7,in_stack_00000250 & 0xffff0fff,in_stack_00000250,0x4000,
                           &ppuStack_30,uVar9);
      return iVar1;
    }
    if (uVar6 == 0x8000) {
      iVar1 = FUN_0c110a98(uVar7,0x26,in_stack_00000250 & 0xffff0fff);
      if (-1 < iVar1) {
        iVar1 = FUN_0c0f9e48();
        return iVar1;
      }
    }
    else {
      if (uVar6 != 0x1000) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        *puVar3 = 0x16;
        return -1;
      }
      iVar1 = FUN_0c126d6c(uVar7,in_stack_00000250 & 0xffff0fff);
    }
    return iVar1;
  }
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + in_stack_00000258;
  return iVar1;
}



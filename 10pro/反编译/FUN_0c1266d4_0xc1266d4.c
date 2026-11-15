// FUN_0c1266d4 @ 0xc1266d4  (FUN_0c3a2658)

int FUN_0c1266d4(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint in_stack_00000260;
  int in_stack_00000268;
  int in_stack_00000270;
  undefined4 **ppuStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (param_1 != (int *)0x0) {
    iVar4 = param_1[2];
    iVar2 = param_1[3];
    *param_2 = iVar4 - iVar2;
    uVar5 = param_1[1];
    iVar3 = param_1[3] - uVar5 * ((uint)param_1[3] / uVar5);
    if (uVar5 < (uint)((iVar4 - iVar2) + iVar3)) {
      *param_2 = uVar5 - iVar3;
    }
    return *param_1 + iVar3;
  }
  uVar6 = 0xc12670b;
  uStack_10 = param_4;
  iVar2 = func_0x0c124180(0x2cb299a0,0x25a,0);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + in_stack_00000270;
    return iVar2;
  }
  uVar7 = 0xc12672b;
  puStack_18 = &uStack_10;
  uStack_14 = uVar6;
  iVar2 = func_0x0c124180(0x2cb299a0,0x276,0);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + in_stack_00000268;
    return iVar2;
  }
  uVar8 = 0xc12674b;
  ppuStack_20 = &puStack_18;
  uStack_1c = uVar7;
  uVar6 = func_0x0c124180(0x2cb299a0,0x28a,0);
  uVar5 = in_stack_00000260 & 0xf000;
  if (uVar5 == 0x4000) {
    iVar2 = func_0x0c1105e8(uVar6,in_stack_00000260 & 0xffff0fff,in_stack_00000260,0x4000,
                            &ppuStack_20,uVar8);
    return iVar2;
  }
  if (uVar5 == 0x8000) {
    iVar2 = func_0x0c110a98(uVar6,0x26,in_stack_00000260 & 0xffff0fff);
    if (-1 < iVar2) {
      iVar2 = func_0x0c0f9e48();
      return iVar2;
    }
  }
  else {
    if (uVar5 != 0x1000) {
      puVar1 = (undefined4 *)func_0x0c1245bc();
      *puVar1 = 0x16;
      return -1;
    }
    iVar2 = func_0x0c126d6c(uVar6,in_stack_00000260 & 0xffff0fff);
  }
  return iVar2;
}



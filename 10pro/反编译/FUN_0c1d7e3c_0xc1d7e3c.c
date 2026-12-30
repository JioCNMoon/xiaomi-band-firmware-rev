// FUN_0c1d7e3c @ 0xc1d7e3c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1d7f76) */
/* WARNING: Removing unreachable block (ram,0x0c1d7f9c) */
/* WARNING: Removing unreachable block (ram,0x0c1d7f9e) */
/* WARNING: Removing unreachable block (ram,0x0c1d7fa0) */
/* WARNING: Removing unreachable block (ram,0x0c1d7faa) */
/* WARNING: Removing unreachable block (ram,0x0c1d7fae) */
/* WARNING: Removing unreachable block (ram,0x0c1d7fb0) */
/* WARNING: Removing unreachable block (ram,0x0c1d7fb4) */
/* WARNING: Removing unreachable block (ram,0x0c1d7fbc) */
/* WARNING: Removing unreachable block (ram,0x0c1d7fcc) */
/* WARNING: Removing unreachable block (ram,0x0c1d7fd6) */
/* WARNING: Removing unreachable block (ram,0x0c1d8114) */
/* WARNING: Removing unreachable block (ram,0x0c1d812c) */
/* WARNING: Removing unreachable block (ram,0x0c1d8166) */
/* WARNING: Removing unreachable block (ram,0x0c1d7ffa) */
/* WARNING: Removing unreachable block (ram,0x0c1d8006) */
/* WARNING: Removing unreachable block (ram,0x0c1d8008) */
/* WARNING: Removing unreachable block (ram,0x0c1d800a) */
/* WARNING: Removing unreachable block (ram,0x0c1d8014) */
/* WARNING: Removing unreachable block (ram,0x0c1d8018) */
/* WARNING: Removing unreachable block (ram,0x0c1d8020) */
/* WARNING: Removing unreachable block (ram,0x0c1d8030) */
/* WARNING: Removing unreachable block (ram,0x0c1d803a) */
/* WARNING: Removing unreachable block (ram,0x0c1d813e) */
/* WARNING: Removing unreachable block (ram,0x0c1d8154) */
/* WARNING: Removing unreachable block (ram,0x0c1d8184) */
/* WARNING: Removing unreachable block (ram,0x0c1d805c) */
/* WARNING: Removing unreachable block (ram,0x0c1d8066) */
/* WARNING: Removing unreachable block (ram,0x0c1d8068) */
/* WARNING: Removing unreachable block (ram,0x0c1d806a) */
/* WARNING: Removing unreachable block (ram,0x0c1d806e) */
/* WARNING: Removing unreachable block (ram,0x0c1d808c) */
/* WARNING: Removing unreachable block (ram,0x0c1d808e) */
/* WARNING: Removing unreachable block (ram,0x0c1d8090) */
/* WARNING: Removing unreachable block (ram,0x0c1d809a) */
/* WARNING: Removing unreachable block (ram,0x0c1d809e) */
/* WARNING: Removing unreachable block (ram,0x0c1d80c2) */
/* WARNING: Removing unreachable block (ram,0x0c1d80c4) */
/* WARNING: Removing unreachable block (ram,0x0c1d80c6) */
/* WARNING: Removing unreachable block (ram,0x0c1d80ca) */
/* WARNING: Removing unreachable block (ram,0x0c1d80ce) */
/* WARNING: Removing unreachable block (ram,0x0c1d80ea) */
/* WARNING: Removing unreachable block (ram,0x0c1d80ec) */
/* WARNING: Removing unreachable block (ram,0x0c1d80ee) */
/* WARNING: Removing unreachable block (ram,0x0c1d80f4) */
/* WARNING: Removing unreachable block (ram,0x0c1d80f8) */
/* WARNING: Removing unreachable block (ram,0x0c1d8108) */

undefined8 FUN_0c1d7e3c(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  undefined4 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  int *in_stack_00000004;
  undefined1 auStack_a0 [68];
  int iStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [64];
  
  iVar2 = *(int *)(param_1 + 0x10);
  if ((in_stack_00000004[1] + 0xbU < 0x12) && (in_stack_00000004[1] == -1)) {
    uVar3 = (uint)*(ushort *)(*in_stack_00000004 + 6);
    if (uVar3 == 0x29) {
      if (*(char *)(*(int *)(*in_stack_00000004 + 0x20) + 0x10) == '\0') {
        iVar4 = 0x3d8;
      }
      else {
        iVar4 = 0x138;
      }
    }
    else {
      iVar4 = uVar3 * 0x18;
    }
    uVar3 = *(uint *)(*(int *)(iVar2 + 0x44) + iVar4 + 4);
    if ((int)uVar3 < 0) {
      FUN_0c12a8bc(auStack_50,0x40,0x2cb76660,uVar3 & 0x7fffffff);
      uVar5 = func_0x0c4c85b0(auStack_50);
      uVar7 = FUN_0c1d4b50(param_1,auStack_50,uVar5);
      return uVar7;
    }
  }
  else {
    uVar3 = 0x31;
    param_1 = unaff_r4;
  }
  if (uVar3 < *(uint *)(iVar2 + 0x2c)) {
    piVar1 = *(int **)(*(int *)(iVar2 + 0x38) + uVar3 * 4);
    if (((*(byte *)((int)piVar1 + 0xb) & 0xc0) != 0x40) && (piVar1[1] == -0x80000000)) {
      piVar1 = *(int **)(*(int *)(iVar2 + 0x38) + 0xc4);
    }
    *piVar1 = *piVar1 + 1;
    return CONCAT44(0xfffffff9,piVar1);
  }
  uVar5 = 0xc1d7ee5;
  lVar6 = FUN_0c124180(0x2cb3a3ec,0xca6,0);
  uVar3 = (uint)((ulonglong)lVar6 >> 0x20);
  iVar2 = (int)lVar6;
  *(int *)(param_1 + 100) = iVar2;
  iStack_5c = param_1;
  uStack_54 = uVar5;
  if (lVar6 < 0) {
    puStack_58 = auStack_50;
    FUN_0c12a8bc(auStack_a0,0x40,0x2cb76660,uVar3 & 0x7fffffff);
    uVar5 = func_0x0c4c85b0(auStack_a0);
    uVar7 = FUN_0c1d4b50(iVar2,auStack_a0,uVar5);
    return uVar7;
  }
  if (uVar3 < *(uint *)(*(int *)(iVar2 + 0x10) + 0x2c)) {
    piVar1 = *(int **)(*(int *)(*(int *)(iVar2 + 0x10) + 0x38) + uVar3 * 4);
    if ((*(byte *)((int)piVar1 + 0xb) & 0xc0) == 0x40) {
      uVar5 = 0xfffffff9;
    }
    else {
      uVar5 = 0xfffffff8;
    }
    *piVar1 = *piVar1 + 1;
    return CONCAT44(uVar5,piVar1);
  }
  puStack_58 = auStack_50;
  uVar5 = FUN_0c124180(0x2cb3a3ec,0xca6);
  *(undefined4 *)(iVar2 + 100) = uVar5;
  uVar7 = ActResBP(uVar5,0x2cb3bc8c);
  return uVar7;
}



// FUN_0c423210 @ 0xc423210  (thumb)

undefined4 FUN_0c423210(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int aiStack_38 [4];
  int *piStack_28;
  
  iVar1 = FUN_0c43cc8c();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *param_3;
  puVar7 = (uint *)param_3[1];
  uVar8 = *puVar7;
  uVar9 = puVar7[1];
  if (uVar8 != 0x20000 || uVar9 != 0) {
    if ((int)uVar9 < (int)(uint)(uVar8 < 0x20001)) {
      if (uVar8 != 0x10000 || uVar9 != 0) {
        return 1;
      }
      piVar5 = (int *)puVar7[2];
      iVar3 = *(int *)(param_3[2] + 8);
      iVar2 = *piVar5;
      iVar4 = piVar5[1];
      iVar6 = piVar5[2];
      piStack_28 = (int *)0x0;
      piStack_28 = (int *)FUN_0c9c1e5c(0x18);
      if (piStack_28 != (int *)0x0) {
        *piStack_28 = 0x2cdac7d8;
        piStack_28[1] = iVar1;
        piStack_28[2] = iVar3;
        piStack_28[3] = iVar2;
        piStack_28[4] = iVar4;
        piStack_28[5] = iVar6;
      }
      FUN_0c402560(param_2,iVar1,aiStack_38);
      if (piStack_28 == aiStack_38) goto LAB_0c42331c;
      goto LAB_0c4232b0;
    }
    if (((uVar8 != 0x80000 || uVar9 != 0) && (uVar8 != 0x100000 || uVar9 != 0)) &&
       (uVar8 != 0x40000 || uVar9 != 0)) {
      return 1;
    }
  }
  iVar2 = *(int *)(param_3[2] + 8);
  piStack_28 = (int *)0x0;
  piStack_28 = (int *)FUN_0c9c1e5c(0x18);
  if (piStack_28 != (int *)0x0) {
    piStack_28[2] = iVar1;
    piStack_28[3] = iVar2;
    piStack_28[4] = uVar8;
    piStack_28[5] = uVar9;
    *piStack_28 = 0x2cdac7fc;
  }
  FUN_0c402560(param_2,iVar1,aiStack_38);
  if (piStack_28 == aiStack_38) {
LAB_0c42331c:
    (**(code **)(aiStack_38[0] + 0x10))();
    return 0;
  }
LAB_0c4232b0:
  if (piStack_28 != (int *)0x0) {
    (**(code **)(*piStack_28 + 0x14))();
  }
  return 0;
}



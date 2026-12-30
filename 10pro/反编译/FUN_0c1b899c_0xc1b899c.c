// FUN_0c1b899c @ 0xc1b899c  (thumb)

void FUN_0c1b899c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  uVar4 = *(uint *)(*(int *)(param_1 + 0x10) + 0x40);
  if (uVar4 <= param_2) {
    uVar7 = FUN_0c124180(0x2cb3a3ec,0x90f,0);
    iVar2 = (int)((ulonglong)uVar7 >> 0x20);
    iVar1 = (int)uVar7;
    if (0xfffffff4 < *(uint *)(iVar2 + 0xc)) {
      iVar3 = **(int **)(iVar2 + 8) + -1;
      **(int **)(iVar2 + 8) = iVar3;
      if (iVar3 < 1) {
        FUN_0c1b81e0();
      }
    }
    if (0xfffffff4 < *(uint *)(iVar2 + 0x14)) {
      iVar3 = **(int **)(iVar2 + 0x10) + -1;
      **(int **)(iVar2 + 0x10) = iVar3;
      if (iVar3 < 1) {
        FUN_0c1b81e0(iVar1);
      }
    }
    piVar5 = *(int **)(iVar2 + 0x18);
    if (0xfffffff4 < *(uint *)(iVar2 + 0x1c)) {
      iVar3 = *piVar5;
      *piVar5 = iVar3 + -1;
      if (iVar3 + -1 < 1) {
        FUN_0c1b81e0(iVar1);
        (**(code **)(iVar1 + 4))(iVar1 + 0x10,iVar2);
        return;
      }
    }
    (**(code **)(iVar1 + 4))(iVar1 + 0x10,iVar2,piVar5,*(code **)(iVar1 + 4),uVar4);
    return;
  }
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0x28) + param_2 * 8);
  piVar5 = *(int **)(*(int *)(param_1 + 0x28) + param_2 * 8);
  uVar4 = puVar6[1];
  *puVar6 = param_3;
  puVar6[1] = param_4;
  if (0xfffffff4 < uVar4) {
    iVar1 = *piVar5 + -1;
    *piVar5 = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar1,piVar5,uVar4);
      return;
    }
  }
  return;
}



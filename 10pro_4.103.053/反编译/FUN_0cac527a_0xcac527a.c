// FUN_0cac527a @ 0xcac527a  (thumb)

void FUN_0cac527a(uint param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = *param_4;
  if (iVar1 == 0) {
    return;
  }
  if (param_1 == 0) {
    return;
  }
  if (param_1 < *(uint *)(iVar1 + 0x20)) {
    return;
  }
  if (*(uint *)(iVar1 + 0x24) <= param_1) {
    return;
  }
  uVar3 = *(uint *)(param_1 - 4);
  iVar5 = param_1 - 8;
  if (-1 < (int)(uVar3 << 0x1e)) {
    return;
  }
  iVar6 = iVar5 + (uVar3 >> 2);
  uVar2 = *(uint *)(iVar6 + 4);
  if (*(int *)(iVar1 + 0x1c) == iVar6) {
    uVar3 = uVar3 + uVar2;
    *(uint *)(param_1 - 4) = uVar3;
    if ((int)(uVar3 * -0x80000000) < 0) {
      *(uint *)(param_1 - 4) = uVar3 & 0xfffffffc;
      *(int *)(iVar1 + 0x1c) = iVar5;
      return;
    }
    iVar5 = iVar5 - *(int *)(param_1 - 8);
    iVar1 = FUN_0cac50ce(iVar1,iVar5,0x400 < (*(uint *)(iVar5 + 4) >> 2) - 8);
    *(uint *)(iVar5 + 4) = *(int *)(iVar5 + 4) + *(int *)(param_1 - 4) & 0xfffffffc;
    *(int *)(iVar1 + 0x1c) = iVar5;
    return;
  }
  if ((uVar3 & 1) == 0) {
    if ((uVar2 & 2) == 0) goto LAB_0cac532a;
  }
  else {
    if ((uVar2 & 2) != 0) {
      *(uint *)(param_1 - 4) = uVar3 & 0xfffffffd;
      FUN_0cac5088(iVar1,iVar5,0x400 < (uVar3 >> 2) - 8);
      *(uint *)(iVar5 + (uVar3 >> 2)) = *(uint *)(param_1 - 4) >> 2;
      *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 0xfffffffe;
      return;
    }
LAB_0cac532a:
    iVar1 = FUN_0cac50ce(iVar1,iVar6,0x400 < (uVar2 >> 2) - 8);
    iVar4 = *(int *)(param_1 - 4);
    *(uint *)(param_1 - 4) = iVar4 + (*(uint *)(iVar6 + 4) & 0xfffffffc);
    if (iVar4 * -0x80000000 < 0) goto LAB_0cac5376;
  }
  iVar5 = iVar5 - *(int *)(param_1 - 8);
  iVar1 = FUN_0cac50ce(iVar1,iVar5,0x400 < (*(uint *)(iVar5 + 4) >> 2) - 8);
  *(uint *)(iVar5 + 4) = *(int *)(iVar5 + 4) + (*(uint *)(param_1 - 4) & 0xfffffffc);
LAB_0cac5376:
  uVar3 = *(uint *)(iVar5 + 4);
  *(uint *)(iVar5 + 4) = uVar3 & 0xfffffffd;
  FUN_0cac5088(iVar1,iVar5,0x400 < (uVar3 >> 2) - 8);
  uVar3 = *(uint *)(iVar5 + 4) >> 2;
  iVar1 = iVar5 + (*(uint *)(iVar5 + 4) >> 2);
  *(uint *)(iVar5 + uVar3) = uVar3;
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
  return;
}



// FUN_0c0d9e92 @ 0xc0d9e92  (thumb)

void FUN_0c0d9e92(int param_1,int param_2,int *param_3,undefined4 param_4,int param_5,int *param_6,
                 int param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0x1c4);
  if (*(int *)(param_1 + 0x138) <= *(int *)(iVar3 + 0x5c)) {
    iVar2 = *(int *)(param_1 + 0xd8);
    iVar6 = iVar3 + 0x30;
    for (iVar4 = 0; iVar4 < *(int *)(param_1 + 0x24); iVar4 = iVar4 + 1) {
      (**(code **)(iVar6 + 4))
                (param_1,iVar4 * 0x54 + iVar2,
                 *(int *)(param_2 + iVar4 * 4) + *(int *)(iVar6 + 0x34) * *param_3 * 4,iVar6 + -0x24
                );
      iVar6 = iVar6 + 4;
    }
    *(undefined4 *)(iVar3 + 0x5c) = 0;
  }
  uVar5 = param_7 - *param_6;
  if (*(uint *)(iVar3 + 0x60) <= uVar5) {
    uVar5 = *(uint *)(iVar3 + 0x60);
  }
  uVar1 = *(int *)(param_1 + 0x138) - *(int *)(iVar3 + 0x5c);
  if (uVar1 <= uVar5) {
    uVar5 = uVar1;
  }
  (**(code **)(*(int *)(param_1 + 0x1c8) + 4))
            (param_1,iVar3 + 0xc,*(int *)(iVar3 + 0x5c),param_5 + *param_6 * 4,uVar5);
  *param_6 = *param_6 + uVar5;
  *(uint *)(iVar3 + 0x60) = *(int *)(iVar3 + 0x60) - uVar5;
  iVar6 = uVar5 + *(int *)(iVar3 + 0x5c);
  *(int *)(iVar3 + 0x5c) = iVar6;
  if (*(int *)(param_1 + 0x138) <= iVar6) {
    *param_3 = *param_3 + 1;
  }
  return;
}



// FUN_0c0d9bd0 @ 0xc0d9bd0  (thumb)

void FUN_0c0d9bd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int *param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x1b0);
  if (*(int *)(iVar2 + 0x18) == 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x1c))
                      (param_1,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x14),
                       *(undefined4 *)(iVar2 + 0x10),1);
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
  }
  uVar3 = *(uint *)(iVar2 + 0x18);
  (**(code **)(*(int *)(param_1 + 0x1c4) + 4))
            (param_1,param_2,param_3,param_4,*(undefined4 *)(iVar2 + 0xc),iVar2 + 0x18,
             *(undefined4 *)(iVar2 + 0x10));
  if (uVar3 < *(uint *)(iVar2 + 0x18)) {
    iVar4 = *(uint *)(iVar2 + 0x18) - uVar3;
    (**(code **)(*(int *)(param_1 + 0x1cc) + 4))(param_1,*(int *)(iVar2 + 0xc) + uVar3 * 4,0,iVar4);
    *param_6 = *param_6 + iVar4;
  }
  if (*(uint *)(iVar2 + 0x10) <= *(uint *)(iVar2 + 0x18)) {
    *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + *(uint *)(iVar2 + 0x10);
    *(undefined4 *)(iVar2 + 0x18) = 0;
  }
  return;
}



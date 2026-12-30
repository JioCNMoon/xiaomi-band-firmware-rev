// FUN_0c2ae064 @ 0xc2ae064  (thumb)

void FUN_0c2ae064(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x1a8);
  if (*(int *)(iVar2 + 0x30) == 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x1ac) + 0xc))(param_1,iVar2 + 8);
    if (iVar1 == 0) {
      return;
    }
    *(undefined4 *)(iVar2 + 0x30) = 1;
  }
  uVar3 = *(uint *)(param_1 + 0x13c);
  (**(code **)(*(int *)(param_1 + 0x1b0) + 4))
            (param_1,iVar2 + 8,iVar2 + 0x34,uVar3,param_2,param_3,param_4);
  if (uVar3 <= *(uint *)(iVar2 + 0x34)) {
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
  }
  return;
}



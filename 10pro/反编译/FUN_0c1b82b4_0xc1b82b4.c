// FUN_0c1b82b4 @ 0xc1b82b4  (thumb)

void FUN_0c1b82b4(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  iVar2 = *(int *)(param_3 + 0x24);
  uVar1 = *(uint *)(param_3 + 0x28);
  if (uVar1 != 0) {
    uVar4 = 0;
    do {
      piVar3 = *(int **)(iVar2 + uVar4 * 8);
      if (0xfffffff4 < *(uint *)(iVar2 + uVar4 * 8 + 4)) {
        iVar2 = *piVar3 + -1;
        *piVar3 = iVar2;
        if (iVar2 < 1) {
          FUN_0c1b81e0(param_1);
        }
        iVar2 = *(int *)(param_3 + 0x24);
        uVar1 = *(uint *)(param_3 + 0x28);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  (**(code **)(param_1 + 4))(param_1 + 0x10);
  return;
}



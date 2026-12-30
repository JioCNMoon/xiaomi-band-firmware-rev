// FUN_0c47d4dc @ 0xc47d4dc  (thumb)

void FUN_0c47d4dc(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_1c [4];
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x148) + 0xc);
  auStack_1c[0] = param_2;
  (**(code **)*puVar1)(puVar1,1);
  iVar2 = FUN_0c04b958(param_1);
  if (iVar2 < 0) {
    FUN_0c06b0e8(3,0x2c5dc032,0x2c79ec6a);
  }
  else {
    piVar3 = *(int **)(*(int *)(param_1 + 0x148) + 0xc);
    (**(code **)(*piVar3 + 4))(piVar3,*(undefined4 *)(*(int *)(param_1 + 0x148) + 0x10),1);
    piVar3 = *(int **)(*(int *)(param_1 + 0x148) + 0x18);
    (**(code **)(*piVar3 + 8))(piVar3,*(undefined1 *)(*(int *)(param_1 + 0x148) + 0x14),0);
    piVar3 = *(int **)(*(int *)(param_1 + 0x148) + 0xc);
    (**(code **)(*piVar3 + 0x20))(piVar3,auStack_1c,auStack_1c,1);
    piVar3 = *(int **)(*(int *)(param_1 + 0x148) + 0xc);
    (**(code **)(*piVar3 + 0x20))(piVar3,param_3,param_3,param_4);
    piVar3 = *(int **)(*(int *)(param_1 + 0x148) + 0x18);
    (**(code **)(*piVar3 + 8))(piVar3,*(undefined1 *)(*(int *)(param_1 + 0x148) + 0x14),1);
    piVar3 = *(int **)(*(int *)(param_1 + 0x148) + 0xc);
    (**(code **)(*piVar3 + 4))(piVar3,*(undefined4 *)(*(int *)(param_1 + 0x148) + 0x10),0);
  }
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x148) + 0xc);
  (**(code **)*puVar1)(puVar1,0);
  return;
}



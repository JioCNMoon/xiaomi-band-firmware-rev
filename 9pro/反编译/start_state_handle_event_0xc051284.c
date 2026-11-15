// start_state_handle_event @ 0xc051284  (thumb)

void start_state_handle_event(byte param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_19 [5];
  byte abStack_14 [4];
  
  iVar1 = iRam200b4858;
  abStack_14[0] = param_1 | 0x80;
  puVar2 = *(undefined4 **)(*(int *)(iRam200b4858 + 0x148) + 0xc);
  auStack_19[0] = param_2;
  (**(code **)*puVar2)(puVar2,1);
  iVar3 = FUN_0c04b958(iVar1);
  if (iVar3 < 0) {
    func_0x0c06b0e8(3,0x2c5dc032,0x2c5dcf57);
  }
  else {
    piVar4 = *(int **)(*(int *)(iVar1 + 0x148) + 0xc);
    (**(code **)(*piVar4 + 4))(piVar4,*(undefined4 *)(*(int *)(iVar1 + 0x148) + 0x10),1);
    piVar4 = *(int **)(*(int *)(iVar1 + 0x148) + 0x18);
    (**(code **)(*piVar4 + 8))(piVar4,*(undefined1 *)(*(int *)(iVar1 + 0x148) + 0x14),0);
    piVar4 = *(int **)(*(int *)(iVar1 + 0x148) + 0xc);
    (**(code **)(*piVar4 + 0x20))(piVar4,abStack_14,abStack_14,1);
    piVar4 = *(int **)(*(int *)(iVar1 + 0x148) + 0xc);
    (**(code **)(*piVar4 + 0x20))(piVar4,auStack_19,auStack_19,1);
    piVar4 = *(int **)(*(int *)(iVar1 + 0x148) + 0x18);
    (**(code **)(*piVar4 + 8))(piVar4,*(undefined1 *)(*(int *)(iVar1 + 0x148) + 0x14),1);
    piVar4 = *(int **)(*(int *)(iVar1 + 0x148) + 0xc);
    (**(code **)(*piVar4 + 4))(piVar4,*(undefined4 *)(*(int *)(iVar1 + 0x148) + 0x10),0);
  }
  puVar2 = *(undefined4 **)(*(int *)(iVar1 + 0x148) + 0xc);
  (**(code **)*puVar2)(puVar2,0);
  return;
}



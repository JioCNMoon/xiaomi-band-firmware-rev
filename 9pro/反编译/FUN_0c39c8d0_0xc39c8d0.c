//  @ 0xc39c8d0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c39c8d0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int aiStack_34 [3];
  undefined1 uStack_28;
  int *piStack_20;
  
  aiStack_34[0] = *(int *)(param_1 + 4) + 0x150;
  func_0x0c06b56e();
  if (param_2 != 0) {
    for (iVar3 = *(int *)(param_1 + 0x3c); param_1 + 0x38 != iVar3; iVar3 = *(int *)(iVar3 + 4)) {
      *(undefined1 *)(*(int *)(iVar3 + 8) + 0x248) = 0;
    }
  }
  if (*(char *)(param_1 + 0x248) != '\0') {
    aiStack_34[2] = *(undefined4 *)(param_1 + 0x240);
    piVar1 = aiStack_34 + 1;
    aiStack_34[1] = 0x2c745ed4;
    uStack_28 = (undefined1)param_2;
    piStack_20 = piVar1;
    func_0x0c3a09c8(*(int *)(param_1 + 4) + 4,piVar1);
    func_0x0c37de68(piVar1);
    *(undefined1 *)(param_1 + 0x248) = 0;
  }
  uVar2 = func_0x0c382c56(param_1,param_2);
  system_is_in_dnd_mode(aiStack_34);
  return uVar2;
}



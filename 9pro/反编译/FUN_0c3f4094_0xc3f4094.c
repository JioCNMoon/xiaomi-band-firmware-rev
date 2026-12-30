// FUN_0c3f4094 @ 0xc3f4094  (thumb)

undefined4 FUN_0c3f4094(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int aiStack_20 [2];
  
  aiStack_20[0] = param_1 + 0x18;
  aiStack_20[1] = 2;
  uVar1 = FUN_0c3efdc0(aiStack_20);
  if (1 < uVar1) {
    if ((uint)(*(int *)(param_1 + 0x18) << 0x13) >> 0x1d == 5) {
      return 1;
    }
    iVar3 = *(int *)(param_1 + 0x1fc);
    iVar4 = *(int *)(param_1 + 0x200);
    for (iVar5 = 0; iVar4 - iVar3 >> 2 != iVar5; iVar5 = iVar5 + 1) {
      iVar2 = app_launcher_hidden(param_1,iVar5);
      aiStack_20[0] = iVar2 + 0x18;
      aiStack_20[1] = 0x10;
      uVar6 = FUN_0c3efdc0(aiStack_20,iVar2);
      if (((int)uVar6 != 2) &&
         ((uint)(*(int *)((int)((ulonglong)uVar6 >> 0x20) + 0x18) << 0x10) >> 0x1d == 5)) {
        return 1;
      }
    }
  }
  return 0;
}



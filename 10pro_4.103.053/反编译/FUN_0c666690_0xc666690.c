// FUN_0c666690 @ 0xc666690  (thumb)

void FUN_0c666690(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  int aiStack_30 [7];
  
  if (param_2 != 5) {
    if ((*(char *)(param_1 + 0x1fc) != '\0') &&
       (iVar2 = *(int *)(param_1 + 0x1f8), iVar2 == param_2)) {
      uVar3 = FUN_0c8fadf4();
      *(undefined1 *)(param_1 + 0x1fc) = 0;
      uVar1 = (uint)uVar3 - *(uint *)(param_1 + 0x1f0);
      if ((int)(uint)(uVar1 < 3) <=
          (int)(((int)((ulonglong)uVar3 >> 0x20) - *(int *)(param_1 + 500)) -
               (uint)((uint)uVar3 < *(uint *)(param_1 + 0x1f0)))) {
        aiStack_30[1] = 0;
        aiStack_30[2] = 0;
        aiStack_30[3] = 0;
        aiStack_30[4] = 0;
        aiStack_30[5] = 0;
        aiStack_30[0] = iVar2;
        FUN_0c8fa7bc(0x20,6,*(undefined4 *)(param_1 + 0x1e8),*(undefined4 *)(param_1 + 0x1ec),uVar1,
                     aiStack_30,6);
      }
    }
    return;
  }
  aiStack_30[1] = 0;
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  aiStack_30[4] = 0;
  aiStack_30[5] = 0;
  aiStack_30[0] = param_2;
  uVar3 = FUN_0ca4fa14();
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  FUN_0c8fa7bc(0x20,iVar2,(uint)uVar3 - 3,iVar2 - (uint)((uint)uVar3 < 3),3,aiStack_30,6);
  return;
}



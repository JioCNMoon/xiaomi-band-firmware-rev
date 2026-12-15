// activities_complete_reminder @ 0xc38c2b8  (thumb)

void activities_complete_reminder(int param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != *(int *)(param_1 + 0x20)) {
    uVar4 = 0;
    do {
      *(undefined2 *)(iVar2 + uVar4 * 0xc) = param_2;
      iVar2 = iVar2 + uVar4 * 0xc;
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 0xc);
      pcVar3 = *(code **)(*(int *)(param_1 + -0x10) + 0x60);
      if (pcVar3 == (code *)0xc38beed) {
        uVar1 = *(undefined4 *)(param_1 + 0x14);
      }
      else {
        uVar1 = (*pcVar3)(param_1 + -0x10);
      }
      FUN_0c382054(uVar1,iVar2,param_3);
      iVar2 = *(int *)(param_1 + 0x1c);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int *)(param_1 + 0x20) - iVar2 >> 2) * -0x55555555));
  }
  return;
}



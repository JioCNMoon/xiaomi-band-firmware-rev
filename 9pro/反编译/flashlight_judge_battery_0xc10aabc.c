// flashlight_judge_battery @ 0xc10aabc  (thumb)

void flashlight_judge_battery(int param_1,undefined1 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar2 = 0x20;
  iVar1 = func_0x0c0f9de2(param_1,9);
  iVar3 = *param_4;
  *(undefined4 *)(iVar1 + 8) = param_3;
  *(int *)(iVar1 + 0x10) = iVar3;
  *(int **)(iVar1 + 0x14) = param_4;
  *(undefined1 *)(iVar1 + 6) = param_2;
  if (iVar3 != 0) {
    iVar2 = iVar1 + 0x10;
    *(int *)(iVar3 + 0x14) = iVar2;
  }
  *param_4 = iVar1;
  iVar1 = *(int *)(param_1 + 0x2c);
  bVar4 = iVar1 == param_1;
  if (bVar4) {
    iVar1 = *(int *)(param_1 + 0x10);
    iVar2 = *(int *)(iVar1 + 0x98);
  }
  if (bVar4) {
    *(int *)(param_1 + 0x2c) = iVar2;
  }
  if (bVar4) {
    *(int *)(iVar1 + 0x98) = param_1;
  }
  return;
}



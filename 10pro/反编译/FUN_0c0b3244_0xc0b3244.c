// FUN_0c0b3244 @ 0xc0b3244  (thumb)

void FUN_0c0b3244(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_78 [4];
  undefined4 uStack_68;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == param_2) {
    return;
  }
  if (*(int *)(param_1 + 0x3c) <= param_2) {
    param_2 = *(int *)(param_1 + 0x3c);
  }
  iVar2 = *(int *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x38) < *(int *)(param_1 + 0x40)) {
    iVar2 = *(int *)(param_1 + 0x40);
  }
  if (iVar2 < param_2) {
    iVar2 = param_2;
  }
  if (iVar1 != iVar2) {
    iVar3 = param_1 + 0x58;
    if (param_3 == 0) {
      FUN_0c0a7210(iVar3,0);
      *(undefined4 *)(param_1 + 100) = 0xffffffff;
      *(int *)(param_1 + 0x34) = iVar2;
      FUN_0c078744(param_1);
      FUN_0c0a7210(iVar3,0);
      *(int *)(param_1 + 0x58) = param_1;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 100) = 0xffffffff;
      return;
    }
    if (*(int *)(param_1 + 100) != -1) {
      iVar1 = *(int *)(param_1 + 0x60);
    }
    *(int *)(param_1 + 0x34) = iVar2;
    *(int *)(param_1 + 0x5c) = iVar1;
    *(int *)(param_1 + 0x60) = iVar2;
    FUN_0c0a7210(iVar3,0);
    FUN_0c0a7118(aiStack_78);
    uStack_54 = 0;
    uStack_50 = 0x80000000;
    aiStack_78[1] = 0x1c065c15;
    uStack_68 = 0x1c065bd9;
    uStack_4c = 0x100;
    aiStack_78[0] = iVar3;
    uStack_48 = func_0x0c0c7f18(param_1,0,100);
    hYh(aiStack_78);
  }
  return;
}



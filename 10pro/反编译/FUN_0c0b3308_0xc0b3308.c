// FUN_0c0b3308 @ 0xc0b3308  (thumb)

void FUN_0c0b3308(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int aiStack_78 [4];
  undefined4 uStack_68;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  if ((*(byte *)(param_1 + 0x78) & 3) != 2) {
    return;
  }
  if (*(int *)(param_1 + 0x3c) <= param_2) {
    param_2 = *(int *)(param_1 + 0x3c);
  }
  if (param_2 < *(int *)(param_1 + 0x38)) {
    param_2 = *(int *)(param_1 + 0x38);
  }
  if (*(int *)(param_1 + 0x34) <= param_2) {
    param_2 = *(int *)(param_1 + 0x34);
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != param_2) {
    iVar2 = param_1 + 0x68;
    if (param_3 == 0) {
      FUN_0c0a7210(iVar2,0);
      *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
      *(int *)(param_1 + 0x40) = param_2;
      FUN_0c078744(param_1);
      FUN_0c0a7210(iVar2,0);
      *(int *)(param_1 + 0x68) = param_1;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
      return;
    }
    if (*(int *)(param_1 + 0x74) != -1) {
      iVar1 = *(int *)(param_1 + 0x70);
    }
    *(int *)(param_1 + 0x40) = param_2;
    *(int *)(param_1 + 0x6c) = iVar1;
    *(int *)(param_1 + 0x70) = param_2;
    FUN_0c0a7210(iVar2,0);
    FUN_0c0a7118(aiStack_78);
    uStack_54 = 0;
    uStack_50 = 0x80000000;
    aiStack_78[1] = 0x1c065c15;
    uStack_68 = 0x1c065bd9;
    uStack_4c = 0x100;
    aiStack_78[0] = iVar2;
    uStack_48 = func_0x0c0c7f18(param_1,0,100);
    hYh(aiStack_78);
  }
  return;
}



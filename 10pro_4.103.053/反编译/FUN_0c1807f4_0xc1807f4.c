// FUN_0c1807f4 @ 0xc1807f4  (thumb)

void FUN_0c1807f4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_98 [4];
  undefined4 uStack_88;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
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
      FUN_0c172504(iVar3,0);
      *(undefined4 *)(param_1 + 100) = 0xffffffff;
      *(int *)(param_1 + 0x34) = iVar2;
      FUN_0c13fc14(param_1);
      FUN_0c172504(iVar3,0);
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
    FUN_0c172504(iVar3,0);
    FUN_0c1723e0(aiStack_98);
    uStack_70 = 0;
    aiStack_98[1] = 0x1c06c335;
    uStack_68 = 0x43800000;
    uStack_88 = 0x1c06c2ed;
    uStack_6c = 0xcf000000;
    aiStack_98[0] = iVar3;
    uStack_64 = func_0x0c195d2c(param_1,0,100);
    FUN_0c172428(aiStack_98);
  }
  return;
}



// FUN_0c1808bc @ 0xc1808bc  (thumb)

void FUN_0c1808bc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int aiStack_98 [4];
  undefined4 uStack_88;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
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
      FUN_0c172504(iVar2,0);
      *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
      *(int *)(param_1 + 0x40) = param_2;
      FUN_0c13fc14(param_1);
      FUN_0c172504(iVar2,0);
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
    FUN_0c172504(iVar2,0);
    FUN_0c1723e0(aiStack_98);
    uStack_70 = 0;
    aiStack_98[1] = 0x1c06c335;
    uStack_68 = 0x43800000;
    uStack_88 = 0x1c06c2ed;
    uStack_6c = 0xcf000000;
    aiStack_98[0] = iVar2;
    uStack_64 = func_0x0c195d2c(param_1,0,100);
    FUN_0c172428(aiStack_98);
  }
  return;
}



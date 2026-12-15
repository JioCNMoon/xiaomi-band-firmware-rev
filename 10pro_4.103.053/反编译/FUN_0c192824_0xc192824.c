// FUN_0c192824 @ 0xc192824  (thumb)

void FUN_0c192824(undefined4 param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int aiStack_90 [8];
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_50;
  undefined2 uStack_48;
  
  sVar1 = func_0x0c195dac();
  uVar2 = func_0x0c19615c(param_1);
  iVar3 = FUN_0c143f18();
  if (1 < (ushort)(sVar1 - 0x2fU)) {
    return;
  }
  FUN_0c1898d0(uVar2,0);
  FUN_0c1923fc(iVar3);
  iStack_5c = func_0x0c195d2c(iVar3,0x60000,100);
  aiStack_90[0] = iStack_5c;
  if (iStack_5c == 0) {
    FUN_0c172504(iVar3,0x1c07e359);
    *(byte *)(iVar3 + 0x74) = *(byte *)(iVar3 + 0x74) | 1;
    return;
  }
  FUN_0c1723e0(aiStack_90);
  aiStack_90[1] = 0x1c07e359;
  uStack_68 = 0x3f800000;
  uStack_64 = 0xcf000000;
  uStack_60 = 0;
  uStack_70 = 0x1c05e7a9;
  uStack_48 = 0xffff;
  aiStack_90[0] = iVar3;
  iStack_50 = iStack_5c;
  FUN_0c172428(aiStack_90);
  return;
}



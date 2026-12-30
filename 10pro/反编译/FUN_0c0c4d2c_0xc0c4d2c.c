// FUN_0c0c4d2c @ 0xc0c4d2c  (thumb)

void FUN_0c0c4d2c(undefined4 param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int aiStack_70 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_34;
  undefined2 uStack_2c;
  
  sVar1 = func_0x0c0c8048();
  uVar2 = func_0x0c0c7db8(param_1);
  iVar3 = FUN_0c07c538();
  if (1 < (ushort)(sVar1 - 0x2cU)) {
    return;
  }
  FUN_0c0bc478(uVar2,0);
  FUN_0c0c4a2c(iVar3);
  iStack_40 = func_0x0c0c7f18(iVar3,0x60000,100);
  aiStack_70[0] = iStack_40;
  if (iStack_40 == 0) {
    FUN_0c0a7210(iVar3,0x1c0777d5);
    *(byte *)(iVar3 + 0x6c) = *(byte *)(iVar3 + 0x6c) | 1;
    return;
  }
  FUN_0c0a7118(aiStack_70);
  aiStack_70[1] = 0x1c0777d5;
  uStack_4c = 1;
  uStack_48 = 0x80000000;
  uStack_44 = 0;
  uStack_50 = 0x1c05a2c9;
  uStack_2c = 0xffff;
  aiStack_70[0] = iVar3;
  iStack_34 = iStack_40;
  hYh(aiStack_70);
  return;
}



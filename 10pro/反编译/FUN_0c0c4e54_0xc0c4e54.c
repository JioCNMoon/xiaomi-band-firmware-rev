// FUN_0c0c4e54 @ 0xc0c4e54  (thumb)

void FUN_0c0c4e54(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_78;
  int iStack_74;
  int aiStack_70 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_34;
  undefined2 uStack_2c;
  
  pcVar1 = pcRam2cce5c68;
  if (*(int *)(param_1 + 0x54) == param_2) {
    return;
  }
  FUN_0c0bb6f0(*(undefined4 *)(param_1 + 0x34));
  iVar2 = (*pcVar1)();
  if (param_2 < 0) {
    param_2 = param_2 + iVar2;
  }
  if ((param_2 <= iVar2) && (param_2 != 0x7fff)) {
    iVar2 = param_2;
  }
  *(int *)(param_1 + 0x54) = iVar2;
  FUN_0c079ba0(param_1);
  iVar3 = func_0x0c0c7f18(param_1,0,0x5a);
  aiStack_70[0] = iVar3;
  FUN_0c0bb714(*(undefined4 *)(param_1 + 0x34),iVar2,&iStack_78);
  iVar2 = iStack_74;
  iVar6 = *(int *)(iVar3 + 0xc);
  iVar3 = FUN_0c07a150(param_1);
  if (iVar2 < iVar3) {
    FUN_0c07b5e0(param_1,iStack_74,1);
  }
  iVar3 = FUN_0c077c28(param_1);
  iVar5 = iVar6 + iStack_74;
  iVar4 = FUN_0c07a150(param_1);
  iVar2 = iStack_78;
  if (iVar3 < iVar5 - iVar4) {
    FUN_0c07b5e0(param_1,(iStack_74 - iVar3) + iVar6,1);
    iVar2 = iStack_78;
    iVar3 = FUN_0c07aa8c(param_1);
    if (iVar3 <= iVar2) goto LAB_0c0c4ed2;
  }
  else {
    iVar3 = FUN_0c07aa8c(param_1);
    if (iVar3 <= iVar2) goto LAB_0c0c4ed2;
  }
  FUN_0c07b42c(param_1,iStack_78,1);
LAB_0c0c4ed2:
  iVar2 = FUN_0c077ba8(param_1);
  if (iVar2 < iStack_78 + iVar6) {
    FUN_0c07b42c(param_1,(iStack_78 - iVar2) + iVar6,1);
  }
  else {
    FUN_0c07b42c(param_1,0,1);
  }
  *(int *)(param_1 + 0x50) = iStack_78;
  iVar2 = func_0x0c0c7f18(param_1,0x60000,100);
  aiStack_70[0] = iVar2;
  if (iVar2 != 0) {
    FUN_0c0a7118(aiStack_70);
    aiStack_70[1] = 0x1c0777d5;
    uStack_48 = 0x80000000;
    uStack_44 = 0;
    uStack_2c = 0xffff;
    uStack_50 = 0x1c05a2c9;
    uStack_4c = 1;
    aiStack_70[0] = param_1;
    iStack_40 = iVar2;
    iStack_34 = iVar2;
    hYh(aiStack_70);
    FUN_0c0c4a2c(param_1);
    return;
  }
  FUN_0c0a7210(param_1,0x1c0777d5);
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) | 1;
  FUN_0c0c4a2c(param_1);
  return;
}



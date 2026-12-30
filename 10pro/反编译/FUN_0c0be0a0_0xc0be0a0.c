// FUN_0c0be0a0 @ 0xc0be0a0  (thumb)

void FUN_0c0be0a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int aiStack_80 [4];
  undefined4 uStack_70;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  
  iVar1 = FUN_0c07c548(param_1,0);
  if (iVar1 != 0) {
    uVar2 = FUN_0c0bb6f0();
    iVar3 = func_0x0c0c7ce8(iVar1,0,uVar2);
    if (iVar3 == 2) {
      iVar3 = FUN_0c077ba8(param_1);
      iVar4 = FUN_0c077b80(iVar1);
      iVar3 = (iVar3 - iVar4) / 2;
    }
    else if (iVar3 == 3) {
      iVar3 = FUN_0c077ba8(param_1);
      iVar4 = FUN_0c077b80(iVar1);
      iVar3 = iVar3 - iVar4;
    }
    else {
      iVar3 = 0;
    }
    FUN_0c0776a0(iVar1,iVar3);
    iVar3 = func_0x0c0c7f18(param_1,0,0x5a);
    aiStack_80[0] = iVar3;
    iVar4 = func_0x0c0c7f18(param_1,0,0x5c);
    iVar7 = *(int *)(iVar3 + 0xc);
    aiStack_80[0] = iVar4;
    iVar3 = FUN_0c077c28(param_1);
    iVar5 = func_0x0c0c7f18(param_1,0,100);
    aiStack_80[0] = iVar5;
    if (param_2 == 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
        FUN_0c0be000(param_1);
      }
      iVar3 = (iVar3 / 2 - iVar7 / 2) - *(int *)(param_1 + 0x38) * (iVar7 + iVar4);
    }
    else {
      iVar3 = iVar3 / 2 - iVar7 / 2;
      if (iVar5 != 0) {
        iVar6 = *(int *)(param_1 + 0x38);
        FUN_0c0a7118(aiStack_80);
        aiStack_80[1] = 0x1c070891;
        aiStack_80[0] = iVar1;
        uStack_5c = FUN_0c077a8c(iVar1);
        uStack_60 = 0x1c05a131;
        uStack_58 = 0x80000000;
        uStack_70 = 0x1c070c45;
        iStack_54 = iVar3 - iVar6 * (iVar4 + iVar7);
        iStack_50 = iVar5;
        hYh(aiStack_80);
        return;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
        FUN_0c0be000(param_1);
      }
      iVar3 = iVar3 - *(int *)(param_1 + 0x38) * (iVar4 + iVar7);
    }
    FUN_0c0a7210(iVar1,0x1c070891);
    FUN_0c0776d8(iVar1,iVar3);
  }
  return;
}



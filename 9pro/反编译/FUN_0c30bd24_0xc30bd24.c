// FUN_0c30bd24 @ 0xc30bd24  (thumb)

int FUN_0c30bd24(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_b8 [4];
  undefined4 uStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_9c;
  undefined1 auStack_70 [28];
  int iStack_54;
  
  iVar6 = *(int *)(param_1 + 8);
  FUN_0c464e94(iVar6);
  iVar2 = setKeepScreenOn(param_1,param_2,auStack_70);
  if ((0 < iVar2) || (iVar3 = FUN_0c30bb0c(param_1,param_2,0), iVar3 != 0)) {
    func_0x0c4349c0(auStack_b8,0,0x48);
    uStack_b4 = *(undefined4 *)(param_1 + 0x30);
    if (iVar2 < 1) {
      iStack_9c = 1;
    }
    else {
      iStack_9c = iStack_54 + 1;
    }
    iStack_b0 = param_2;
    iStack_ac = param_4;
    if ((param_4 < 1) || (*(int *)(iVar6 + 0xc0) < param_4)) {
      FUN_0c06b0e8(6,0x2c6f39b6,param_4);
      FUN_0c30241c(0x2c6f156c,0xb29);
    }
    if (0 < param_2) {
      uVar5 = *(int *)(iVar6 + 0xc0) * (param_2 + -1) + param_4;
      iVar3 = *(int *)(param_1 + 0x8c);
      uVar1 = (uint)(*(uint *)(param_1 + 0x88) < uVar5);
      iVar4 = iVar3 - uVar1;
      if (iVar3 < (int)uVar1) {
        iVar4 = 0;
      }
      if (iVar3 < (int)uVar1) {
        *(uint *)(param_1 + 0x88) = uVar5;
      }
      if (iVar3 < (int)uVar1) {
        *(int *)(param_1 + 0x8c) = iVar4;
      }
    }
    iVar3 = FUN_0c30b880(iVar6,param_3,auStack_b8,param_5);
    if ((0 < iVar3) && (FUN_0c30bb0c(param_1,param_2,iVar3,0), 0 < iVar2)) {
      FUN_0c30b790(iVar6,iVar2,1,0xb3e);
    }
  }
  return iVar3;
}



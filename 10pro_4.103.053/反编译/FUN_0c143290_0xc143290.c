// FUN_0c143290 @ 0xc143290  (thumb)

void FUN_0c143290(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_a0;
  int iStack_9c;
  int aiStack_98 [5];
  undefined4 uStack_84;
  undefined4 uStack_78;
  float fStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  
  FUN_0c141060();
  FUN_0c169cc8(param_1,&iStack_a0);
  aiStack_98[0] = param_1;
  if (iStack_a0 == 0) {
    if (iStack_9c == 0) {
      return;
    }
    if (param_2 != 1) {
LAB_0c143332:
      FUN_0c172504(param_1,0x1c02d261);
      FUN_0c172504(param_1,0x1c02d2b1);
      iVar2 = func_0x0c196174(param_1,9,0);
      if (iVar2 != 1) {
        return;
      }
      FUN_0c13d7ac(param_1);
      *(int *)(*(int *)(param_1 + 8) + 0x24) = *(int *)(*(int *)(param_1 + 8) + 0x24) + iStack_a0;
      *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + iStack_9c;
      FUN_0c13f734(param_1,iStack_a0,iStack_9c,1);
      iVar2 = func_0x0c196174(param_1,0xe,0);
      if (iVar2 != 1) {
        return;
      }
      FUN_0c13fc14(param_1);
      func_0x0c196174(param_1,0xd,0);
      return;
    }
    uVar1 = FUN_0c143e98(param_1);
    FUN_0c1723e0(aiStack_98);
    uStack_84 = 0x1c02d071;
  }
  else {
    if (param_2 != 1) goto LAB_0c143332;
    uVar1 = FUN_0c143e98(param_1);
    FUN_0c1723e0(aiStack_98);
    uStack_84 = 0x1c02d071;
    iVar2 = FUN_0c144710(uVar1);
    uStack_64 = FUN_0c1726cc(iVar2 >> 1,200,400);
    if (*(int *)(param_1 + 8) == 0) {
      fStack_70 = 0.0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x24);
      fStack_70 = (float)(longlong)iVar2;
      iStack_a0 = iStack_a0 + iVar2;
    }
    fStack_68 = (float)(longlong)iStack_a0;
    aiStack_98[1] = 0x1c02d2b1;
    uStack_78 = 0x1c05e5c1;
    uStack_6c = 0xcf000000;
    iVar2 = func_0x0c196174(param_1,9,aiStack_98);
    if (iVar2 != 1) {
      return;
    }
    FUN_0c172428(aiStack_98);
    if (iStack_9c == 0) {
      return;
    }
  }
  iVar2 = FUN_0c144738(uVar1);
  uStack_64 = FUN_0c1726cc(iVar2 >> 1,200,400);
  if (*(int *)(param_1 + 8) == 0) {
    fStack_70 = 0.0;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
    fStack_70 = (float)(longlong)iVar2;
    iStack_9c = iStack_9c + iVar2;
  }
  fStack_68 = (float)(longlong)iStack_9c;
  aiStack_98[1] = 0x1c02d261;
  uStack_78 = 0x1c05e5c1;
  uStack_6c = 0xcf000000;
  iVar2 = func_0x0c196174(param_1,9,aiStack_98);
  if (iVar2 == 1) {
    FUN_0c172428(aiStack_98);
  }
  return;
}



// FUN_0c9c31b8 @ 0xc9c31b8  (thumb)

void FUN_0c9c31b8(int param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_24;
  float fStack_20;
  undefined1 auStack_1c [8];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb98f78,0x2cb8991c,0x2cdbcf70);
    return;
  }
  piVar5 = *(int **)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 0xc);
  if ((iVar4 == 0) || (piVar5 == (int *)0x0)) {
    FUN_0c130d20(3,0x2ccb18bc,0x2cb8991c,0x2cdbcf58);
    iVar4 = FUN_0c9b2f3c();
  }
  else {
    uStack_24 = 0;
    auStack_1c._0_4_ = 0x10000;
    fStack_20 = 0.0;
    uVar2 = FUN_0c9c4eb8(*(undefined2 *)(iVar4 + 0x18));
    uVar1 = auStack_1c._0_4_;
    auStack_1c[1] = uVar2;
    iVar3 = *piVar5;
    if (-1 < iVar3) {
      fStack_20 = (float)(longlong)iVar3;
    }
    else {
      fStack_20 = 0.0;
    }
    if (-1 >= iVar3) {
      auStack_1c[3] = SUB41(uVar1,3);
      auStack_1c[2] = 0;
    }
    FUN_0c9c30a4(iVar4,&uStack_24,0);
    iVar4 = FUN_0c9b2f3c();
  }
  if (iVar4 != 1) {
    return;
  }
  FUN_0c9b3010(0x2ccb1cb0);
  return;
}



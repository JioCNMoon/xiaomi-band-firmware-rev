// FUN_0c9c3a8c @ 0xc9c3a8c  (thumb)

void FUN_0c9c3a8c(int param_1)

{
  uint uVar1;
  float fVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_24;
  float fStack_20;
  undefined1 auStack_1c [4];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb98f78,0x2cb8991c,0x2cdbcfd0);
  }
  else {
    iVar5 = *(int *)(param_1 + 0xc);
    if ((iVar5 == 0) || (*(byte **)(param_1 + 8) == (byte *)0x0)) {
      FUN_0c130d20(3,0x2ccb18bc,0x2cb8991c,0x2cdbcfd0);
      return;
    }
    bRam2013ffd0 = **(byte **)(param_1 + 8);
    uVar1 = (uint)bRam2013ffd0;
    uStack_24 = 0;
    auStack_1c = (undefined1  [4])0x10000;
    fStack_20 = 0.0;
    uVar3 = FUN_0c9c4eb8(*(undefined2 *)(iVar5 + 0x18));
    auStack_1c[1] = uVar3;
    iVar4 = FUN_0c9c1510((float)uVar1,0);
    fVar2 = (float)uVar1;
    if (iVar4 == 0) {
      auStack_1c[2] = 0;
      fVar2 = fStack_20;
    }
    fStack_20 = fVar2;
    FUN_0c9c30a4(iVar5,&uStack_24,0);
  }
  return;
}



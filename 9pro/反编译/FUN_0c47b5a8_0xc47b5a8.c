// FUN_0c47b5a8 @ 0xc47b5a8  (thumb)

void FUN_0c47b5a8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c79e88b,0x2c6a73d3);
  }
  else {
    uVar5 = param_1[6];
    FUN_0c06b0e8(6,0x2c79c01b,0x2c6a5183,0x2c79e88b,param_1[1],*param_1,uVar5);
    iVar4 = FUN_0c2382bc(param_1);
    if (iVar4 == 0) {
      FUN_0c06b0e8(6,0x2c6a5456,0x2c6a544b,0x2c79e88b,param_1[1],*param_1,uVar5);
    }
    else {
      iVar3 = *(int *)(*(int *)(iVar4 + 0x34) + 4);
      iVar2 = *(int *)(iVar4 + 0x34);
      while (iVar1 = iVar3, iVar2 != iVar4 + 0x30) {
        *(int *)(iVar2 + -0x24) = *(int *)(iVar2 + -0x24) + 1;
        iVar3 = *(int *)(iVar1 + 4);
        iVar2 = iVar1;
      }
    }
  }
  return;
}



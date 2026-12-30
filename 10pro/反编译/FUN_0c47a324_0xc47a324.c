// FUN_0c47a324 @ 0xc47a324  (thumb)

undefined4 FUN_0c47a324(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  uVar4 = param_1[6];
  FUN_0c130d20(6,0x2cba3a10,0x2cba48a8,0x2cd22cb4,param_1[1],*param_1,uVar4);
  iVar5 = FUN_0c477854(param_1);
  if (iVar5 == 0) {
    FUN_0c130d20(6,0x2cba2c84,0x2cba2854,0x2cd22cb4,param_1[1],*param_1,uVar4);
    uVar4 = 0xffffffff;
  }
  else {
    iVar3 = *(int *)(*(int *)(iVar5 + 0x34) + 4);
    iVar2 = *(int *)(iVar5 + 0x34);
    while (iVar1 = iVar3, iVar5 + 0x30 != iVar2) {
      *(int *)(iVar2 + -0x24) = *(int *)(iVar2 + -0x24) + 1;
      iVar3 = *(int *)(iVar1 + 4);
      iVar2 = iVar1;
    }
    uVar4 = 0;
  }
  return uVar4;
}



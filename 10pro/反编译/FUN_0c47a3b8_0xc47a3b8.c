// FUN_0c47a3b8 @ 0xc47a3b8  (thumb)

void FUN_0c47a3b8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = FUN_0c477854();
  if (iVar4 == 0) {
    FUN_0c130d20(6,0x2cba2c84,0x2cba2854,0x2cd22c90,param_1[1],*param_1);
  }
  else {
    iVar3 = *(int *)(*(int *)(iVar4 + 0x34) + 4);
    iVar2 = *(int *)(iVar4 + 0x34);
    while (iVar1 = iVar3, iVar4 + 0x30 != iVar2) {
      *(undefined8 *)(iVar2 + -0xc) = 0;
      *(undefined4 *)(iVar2 + -0x24) = 0;
      iVar3 = *(int *)(iVar1 + 4);
      iVar2 = iVar1;
    }
    FUN_0c130d20(6,0x2cba2cb4,0x2cba48a8,0x2cd22c90);
  }
  return;
}



// FUN_0c23843c @ 0xc23843c  (thumb)

void FUN_0c23843c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = FUN_0c2382bc();
  if (iVar4 == 0) {
    FUN_0c06b0e8(6,0x2c6a5456,0x2c6a544b,0x2c6a80d8,param_1[1],*param_1);
  }
  else {
    iVar3 = *(int *)(*(int *)(iVar4 + 0x34) + 4);
    iVar2 = *(int *)(iVar4 + 0x34);
    while (iVar1 = iVar3, iVar2 != iVar4 + 0x30) {
      *(undefined4 *)(iVar2 + -0xc) = 0;
      *(undefined4 *)(iVar2 + -8) = 0;
      *(undefined4 *)(iVar2 + -0x24) = 0;
      iVar3 = *(int *)(iVar1 + 4);
      iVar2 = iVar1;
    }
    FUN_0c06b0e8(6,0x2c6a5483,0x2c6a5183,0x2c6a80d8);
  }
  return;
}



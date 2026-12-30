// FUN_0c21273c @ 0xc21273c  (thumb)

void FUN_0c21273c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  iVar2 = *(int *)(param_1 + 0x28);
  uVar5 = FUN_0c1e167c(param_1,1,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),1);
  *(undefined8 *)(iVar2 + 0x50) = uVar5;
  FUN_0c210518(param_1,0x2cce77c8,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x50),
               *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x54),0x2cce77c8,0x2f);
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x50);
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x54);
  uVar6 = 0;
  uVar5 = FUN_0c1e81f0(param_1,&UNK_0c2becd9,0x2cb3b3f4,7,4,0,*(undefined8 *)(param_1 + 0x30));
  uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
  FUN_0c1d7698(param_1,uVar1,(int)uVar5,uVar1,0x2cb3b3f4,uVar6,uVar3,uVar4);
  FUN_0c210518(param_1,0x2cce7ab8,(int)uVar5,uVar1,0x2cce7ab8,3);
  return;
}



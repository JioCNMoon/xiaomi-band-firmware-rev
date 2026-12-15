// FUN_0c26f354 @ 0xc26f354  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c26f354(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  iVar2 = *(int *)(param_1 + 0x28);
  uVar5 = FUN_0c23c92c(param_1,1,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),1);
  *(undefined8 *)(iVar2 + 0x50) = uVar5;
  FUN_0c26d0d8(param_1,0x2cd88780,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x50),
               *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x54),0x2cd88780,0x2f);
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x50);
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x54);
  uVar6 = 0;
  uVar5 = FUN_0c242cc0(param_1,_FUN_0c26f3e4,0x2cbe2758,7,4,0,*(undefined8 *)(param_1 + 0x30));
  uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
  FUN_0c2338f8(param_1,uVar1,(int)uVar5,uVar1,0x2cbe2758,uVar6,uVar3,uVar4);
  FUN_0c26d0d8(param_1,0x2cd88a70,(int)uVar5,uVar1,0x2cd88a70,3);
  return;
}



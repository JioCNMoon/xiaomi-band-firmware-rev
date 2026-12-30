// FUN_0c0a7720 @ 0xc0a7720  (thumb)

int FUN_0c0a7720(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  
  sVar1 = *(short *)(param_1 + 0x46);
  sVar2 = *(short *)(param_1 + 0x48);
  sVar3 = *(short *)(param_1 + 0x4a);
  sVar4 = *(short *)(param_1 + 0x4c);
  uVar5 = FUN_0c0aa5f0(*(undefined4 *)(param_1 + 0x34),0,*(undefined4 *)(param_1 + 0x30),0,0x400);
  iVar6 = FUN_0c0aa12c(uVar5,(int)sVar1,(int)sVar2,(int)sVar3,(int)sVar4);
  return *(int *)(param_1 + 0x24) +
         ((*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x24)) * iVar6 >> 10);
}



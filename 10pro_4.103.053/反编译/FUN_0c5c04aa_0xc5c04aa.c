// FUN_0c5c04aa @ 0xc5c04aa  (thumb)

void FUN_0c5c04aa(undefined4 param_1,int param_2,undefined2 param_3,undefined4 param_4,int param_5)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  *(undefined4 *)(param_2 + 0x40) = param_1;
  *(undefined2 *)(param_2 + 0x38) = param_3;
  *(undefined2 *)(param_5 + 0x1d8) = param_3;
  *(undefined2 *)(*(int *)(param_2 + 0x28) + 0x1da) = *(undefined2 *)(param_2 + 0x3a);
  *(undefined4 *)(*(int *)(param_2 + 0x28) + 0x1e0) = *(undefined4 *)(param_2 + 0x40);
  uVar1 = uRam2cdbc288;
  *(undefined2 *)(*(int *)(param_2 + 0x28) + 0x1dc) = *(undefined2 *)(param_2 + 0x3c);
  FUN_0c287554(*(undefined4 *)(*(int *)(param_2 + 0x28) + 0xf4),*(int *)(param_2 + 0x28) + 0x1d0,
               uVar1);
  iVar4 = *(int *)(param_2 + 0x28);
  uVar2 = (uint)*(ushort *)(iVar4 + 0x1dc);
  iVar3 = (int)*(short *)(iVar4 + 0x1da);
  uVar5 = FUN_0ca9d35c(*(undefined4 *)(iVar4 + 0x1e0));
  FUN_0ca4ef40(6,0,0x2cc39924,0x2cc397c8,uVar5,iVar3,uVar2);
  return;
}



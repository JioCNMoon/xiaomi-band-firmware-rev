// FUN_0ca60b88 @ 0xca60b88  (thumb)

uint FUN_0ca60b88(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int aiStack_1c [2];
  
  iVar1 = *(int *)(param_1 + 0x44);
  aiStack_1c[0] = iVar1;
  if (param_3 == 0) {
    uVar2 = (uint)*(ushort *)(param_1 + 0x50);
    uVar3 = *(uint *)(iVar1 + 8);
    if (uVar3 <= uVar2) goto LAB_0ca60ba2;
  }
  else {
    iVar1 = FUN_0ca54ac8(iVar1,param_3);
    uVar2 = (uint)*(ushort *)(param_1 + 0x50);
    uVar3 = *(uint *)(iVar1 + 8);
    aiStack_1c[0] = iVar1;
    if (uVar3 <= uVar2) goto LAB_0ca60ba2;
  }
  aiStack_1c[0] = iVar1;
  aiStack_1c[0] = FUN_0ca54b20(iVar1,uVar3 - uVar2);
  uVar3 = *(uint *)(aiStack_1c[0] + 8);
LAB_0ca60ba2:
  FUN_0ca614e0(param_2 + 0x8c,aiStack_1c);
  FUN_0ca5c37c(param_1);
  return uVar3 & 0xffff;
}



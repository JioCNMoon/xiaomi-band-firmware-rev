// FUN_0c1405ec @ 0xc1405ec  (thumb)

uint FUN_0c1405ec(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int aiStack_1c [2];
  
  iVar1 = *(int *)(param_1 + 0x2c);
  aiStack_1c[0] = iVar1;
  if (param_3 == 0) {
    uVar2 = (uint)*(ushort *)(param_1 + 0x38);
    uVar3 = *(uint *)(iVar1 + 8);
    if (uVar3 <= uVar2) goto LAB_0c140604;
  }
  else {
    iVar1 = FUN_0c136450(iVar1,param_3);
    uVar2 = (uint)*(ushort *)(param_1 + 0x38);
    uVar3 = *(uint *)(iVar1 + 8);
    aiStack_1c[0] = iVar1;
    if (uVar3 <= uVar2) goto LAB_0c140604;
  }
  aiStack_1c[0] = iVar1;
  aiStack_1c[0] = FUN_0c1364a0(iVar1,uVar3 - uVar2);
  uVar3 = *(uint *)(aiStack_1c[0] + 8);
LAB_0c140604:
  FUN_0c141c88(param_2 + 0x94,aiStack_1c);
  FUN_0c13cacc(param_1);
  return uVar3 & 0xffff;
}



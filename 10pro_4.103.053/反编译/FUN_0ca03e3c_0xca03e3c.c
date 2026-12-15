// FUN_0ca03e3c @ 0xca03e3c  (thumb)

undefined8 FUN_0ca03e3c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 - 2U < *(uint *)(param_1 + 0x50)) {
    uVar3 = (param_2 - 2U) * (uint)*(byte *)(param_1 + 0x6d);
    iVar1 = uVar3 + *(uint *)(param_1 + 0x38);
    iVar2 = *(int *)(param_1 + 0x3c) + (uint)CARRY4(uVar3,*(uint *)(param_1 + 0x38));
  }
  else {
    iVar1 = -0x16;
    iVar2 = -1;
  }
  return CONCAT44(iVar2,iVar1);
}



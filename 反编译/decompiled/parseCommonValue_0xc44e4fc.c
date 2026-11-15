/* parseCommonValue @ 0xc44e4fc */

int parseCommonValue(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = func_0x0c4c95cc();
  iVar5 = *(int *)(param_1 + 0x1c);
  iVar6 = *(int *)(iVar1 + 0x1c);
  iVar2 = func_0x0c4c8684();
  iVar3 = func_0x0c4c949c(iVar1,0,0x12);
  iVar4 = func_0x0c4c949c(iVar1,0,0x30);
  iVar1 = func_0x0c4c949c(iVar1,0,0x34);
  if (iVar1 << 0x1d < 0) {
    iVar3 = iVar3 + iVar4;
  }
  return (iVar5 - (iVar6 - iVar2)) - iVar3;
}


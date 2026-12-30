// FUN_0c3a170c @ 0xc3a170c  (thumb)

void FUN_0c3a170c(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(byte *)(param_2 + 0x8e) - 1 & 0xff;
  if (7 < uVar2) {
    return;
  }
  uVar1 = *(ushort *)(uVar2 * 2 + 0x2cd12f04);
  iVar3 = (*(int *)(param_1 + 0x108) - (uint)*(ushort *)(param_1 + 0x106)) + (uint)uVar1;
  *(int *)(param_1 + 0x108) = iVar3;
  *(ushort *)(param_1 + 0x106) = uVar1;
  FUN_0c130d20(6,0x2cb78a20,0x2cb78308,iVar3,(uint)uVar1);
  return;
}



// FUN_0c3a171a @ 0xc3a171a  (FUN_0c3a2658)

void FUN_0c3a171a(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  
  uVar1 = *(ushort *)(param_3 * 2 + 0x2cd12f04);
  iVar2 = (*(int *)(param_1 + 0x108) - (uint)*(ushort *)(param_1 + 0x106)) + (uint)uVar1;
  *(int *)(param_1 + 0x108) = iVar2;
  *(ushort *)(param_1 + 0x106) = uVar1;
  func_0x0c130d20(6,0x2cb78a20,0x2cb78308,iVar2,(uint)uVar1);
  return;
}



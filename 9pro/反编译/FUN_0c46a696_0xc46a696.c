// FUN_0c46a696 @ 0xc46a696  (thumb)

void FUN_0c46a696(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c30eac0(param_1 + 4U & 0xffff,0);
  iVar3 = 3;
  *(undefined1 *)(iVar1 + 4 + (uint)*(ushort *)(iVar1 + 2)) = 3;
  iVar2 = FUN_0c46a684(iVar1,1);
  func_0x0c4349f0((uint)*(ushort *)(iVar2 + 2) + iVar1 + 4,param_2 + -3,param_1 + iVar3 & 0xffff);
  FUN_0c46a684(iVar1,0xffffffff);
  FUN_0c070790();
  return;
}



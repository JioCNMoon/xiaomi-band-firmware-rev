// FUN_0c6497b8 @ 0xc6497b8  (thumb)

int FUN_0c6497b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  
  uVar1 = *(ushort *)(param_4 + 4);
  iVar2 = FUN_0c2297a0(param_3,param_2,(uint)uVar1);
  iVar2 = (uint)uVar1 - iVar2;
  if (iVar2 != 0) {
    iVar2 = -1;
  }
  return iVar2;
}



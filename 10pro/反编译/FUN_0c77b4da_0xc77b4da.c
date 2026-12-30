// FUN_0c77b4da @ 0xc77b4da  (thumb)

void FUN_0c77b4da(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c77bc18(param_3);
  FUN_0c72a0f0(0x2cc83698,param_3,iVar1);
  if (iVar1 == 0) {
    FUN_0c77c2d8(5,0,param_3,0);
    return;
  }
  if ((*(uint *)(iVar1 + 8) & 0xff00) < 0x300) {
    FUN_0c77a2bc(iVar1);
    return;
  }
  *(ushort *)(iVar1 + 0xc) = *(ushort *)(iVar1 + 0xc) & 0xfeff;
  FUN_0c77c2d8(5,iVar1,*(uint *)(iVar1 + 8),1);
  FUN_0c77e200(iVar1,0);
  return;
}



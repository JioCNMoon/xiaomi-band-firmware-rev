// FUN_0c4cc378 @ 0xc4cc378  (thumb)

void FUN_0c4cc378(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = FUN_0c4cd4ac();
  if (iVar2 != 0) {
    uVar1 = *(ushort *)(iVar2 + 0x10);
    if ((uVar1 & 0xf) == 0) {
      FUN_0c4cd7cc(iVar2,0xb,param_2,param_3,&UNK_0c54c3e9,iVar2);
      uVar1 = *(ushort *)(iVar2 + 0x10);
    }
    if ((uVar1 & 0xf) == 2) {
      FUN_0c0e8d38(param_1,param_2,param_3,&UNK_0c54c3d9,iVar2);
      return;
    }
  }
  return;
}



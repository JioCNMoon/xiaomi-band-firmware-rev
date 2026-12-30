// FUN_0c734604 @ 0xc734604  (thumb)

void FUN_0c734604(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c73af4c(param_1,*(undefined2 *)(param_2 + 2),param_3,param_4,param_4);
  if (iVar1 != 0) {
    *(ushort *)(*(int *)(iVar1 + 4) + 0x4c) =
         ~((ushort)~(ushort)(((uint)*(ushort *)(param_2 + 4) << 0x11) >> 0x10) >> 1);
  }
  return;
}



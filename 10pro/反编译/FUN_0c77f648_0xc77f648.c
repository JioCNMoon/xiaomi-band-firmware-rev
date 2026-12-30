// FUN_0c77f648 @ 0xc77f648  (thumb)

void FUN_0c77f648(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  
  iVar1 = FUN_0c780230(*(undefined2 *)(param_3 + 0x6c));
  if (iVar1 != 0) {
    if (*(ushort *)(param_3 + 0x72) != 0) {
      FUN_0c77ee10(iVar1,(uint)*(ushort *)(param_3 + 0x72) << 8 | 1);
      status_init(param_3);
      return;
    }
    uVar2 = *(ushort *)(param_3 + 0x48);
    if (*(ushort *)(param_3 + 0x1c) <= *(ushort *)(param_3 + 0x48)) {
      uVar2 = *(ushort *)(param_3 + 0x1c);
    }
    *(ushort *)(iVar1 + 0x12) = uVar2;
    if ((int)((uint)*(byte *)(iVar1 + 0x15) << 0x1f) < 0) {
      FUN_0c780334(iVar1,0x3f);
      *(undefined1 *)(iVar1 + 0x14) = 1;
      *(byte *)(iVar1 + 0x15) = *(byte *)(iVar1 + 0x15) | 2;
      status_init(param_3);
      return;
    }
    *(undefined1 *)(iVar1 + 0x14) = 2;
  }
  status_init(param_3);
  return;
}



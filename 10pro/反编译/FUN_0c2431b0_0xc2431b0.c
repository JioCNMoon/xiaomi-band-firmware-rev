// FUN_0c2431b0 @ 0xc2431b0  (thumb)

int FUN_0c2431b0(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(ushort *)(param_2 + 0x1c0) & 0x100a) != 0x1000) {
    if ((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
      FUN_0c23f820(param_1,0x2cb41d8c);
    }
    *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) & 0xfd;
    FUN_0c23973c(param_1,1);
    FUN_0c2396f8(param_1,param_2,1);
    *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0xf7;
    iVar1 = FUN_0c25a4c0(param_1,param_2 + 0x240,0x2cb417c4,0x2cb41db0);
    if (iVar1 == 0) {
      *(int *)(param_2 + 0x2d0) = *(int *)(param_2 + 0x2d0) + 1;
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1e;
    }
    return iVar1;
  }
  FUN_0c23f74c(param_1,0x2cb41d6c);
  return 8;
}


